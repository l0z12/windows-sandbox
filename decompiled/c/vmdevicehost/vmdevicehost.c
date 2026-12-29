// Binary: vmdevicehost.dll
// Group:  vmdevicehost.c
// Functions: 792

// ==================== 0x18000114c: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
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
    v24 = &unk_1800273F8;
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
    v27 = &word_18002696D;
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
    v30 = &unk_1800273F8;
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
    v33 = &word_18002696D;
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
    v36 = &word_18002696D;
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
    v39 = &unk_1800273F8;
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
    v41 = &word_18002696D;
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
    v44 = &word_18002696D;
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


// ==================== 0x180001404: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
    v24 = &word_18002696D;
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
    v28 = &unk_1800273F8;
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
    v31 = &word_18002696D;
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
    v34 = &unk_1800273F8;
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
    v37 = &word_18002696D;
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
    v40 = &word_18002696D;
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
    v43 = &unk_1800273F8;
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
    v45 = &word_18002696D;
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
    v48 = &word_18002696D;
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


// ==================== 0x1800017d0: `dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext'' ====================
void *`dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext''()
{
  _BYTE *v0; // rbx

  v0 = *((_BYTE **)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v0[2608] = 0;
  memset_0(v0 + 2610, 0, 0xCAu);
  return memset_0(v0 + 2812, 0, 0x4Au);
}


// ==================== 0x180001a40: HDV::`dynamic initializer for 'g_Module'' ====================
int HDV::`dynamic initializer for 'g_Module''()
{
  return atexit((void (__cdecl *)())HDV::`dynamic atexit destructor for 'g_Module'');
}


// ==================== 0x180001a60: HDV::`dynamic initializer for 'g_VmDeviceHostDllEtwTrace'' ====================
int HDV::`dynamic initializer for 'g_VmDeviceHostDllEtwTrace''()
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
  HDV::g_VmDeviceHostDllEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&HDV::g_VmDeviceHostDllEtwTrace + v4 + 42) = &MSVML_WORKER_DEBUG_INFO;
      *((_QWORD *)&HDV::g_VmDeviceHostDllEtwTrace + v4 + 41) = &MSVML_WORKER_DEBUG_WARNING;
      *((_QWORD *)&HDV::g_VmDeviceHostDllEtwTrace + v4 + 40) = &MSVML_WORKER_DEBUG_ERROR;
      *((_QWORD *)&HDV::g_VmDeviceHostDllEtwTrace + v4 + 39) = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_18003B3B0 = 0;
  qword_18003B3A8 = 0;
  qword_18003B3A0 = 0;
  qword_18003B398 = 0;
  return atexit((void (__cdecl *)())HDV::`dynamic atexit destructor for 'g_VmDeviceHostDllEtwTrace'');
}


// ==================== 0x180001b50: HDV::Globals::`dynamic initializer for 'DeviceHosts'' ====================
int HDV::Globals::`dynamic initializer for 'DeviceHosts''()
{
  return atexit((void (__cdecl *)())HDV::Globals::`dynamic atexit destructor for 'DeviceHosts'');
}


// ==================== 0x180001bd0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001bf4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001c04: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001c20: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001c50: dllmain_crt_dispatch ====================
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


// ==================== 0x180001ca8: dllmain_crt_process_attach ====================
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


// ==================== 0x180001dc0: dllmain_crt_process_detach ====================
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


// ==================== 0x180001e48: dllmain_dispatch ====================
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
      JUMPOUT(0x180001F26LL);
  }
  return v7;
}


// ==================== 0x180001f80: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001fd0: __dyn_tls_init ====================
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
      for ( i = &off_1800261F0; i != (__int64 (__fastcall **)())&unk_1800261F8; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}


// ==================== 0x180002074: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1800020b8: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x1800020dc: __scrt_acquire_startup_lock ====================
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


// ==================== 0x18000211c: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180002158: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180002174: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800021a4: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800021c0: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180002228: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180002260: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x18000227c: __scrt_initialize_crt ====================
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


// ==================== 0x1800022bc: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180002346LL);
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


// ==================== 0x180002350: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( LOWORD(_ImageBase.unused) != 23117 )
    return false;
  v2 = (int *)((char *)&_ImageBase.unused + (int)off_18000003C);
  if ( *v2 != 17744 || *(__int16 *)((char *)&word_180000018 + (int)off_18000003C) != 523 )
    return false;
  v3 = a1 - (_QWORD)&_ImageBase;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)((char *)&word_180000014 + (int)off_18000003C) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)((char *)&word_180000006 + (int)off_18000003C)];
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


// ==================== 0x1800023f0: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x18000241c: __scrt_uninitialize_crt ====================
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


// ==================== 0x18000244c: _onexit ====================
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


// ==================== 0x18000248c: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800024ac: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800025a4: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800025b8: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x1800025cc: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x1800025f0: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002600: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002610: __scrt_fastfail ====================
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


// ==================== 0x180002808: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002928: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}


// ==================== 0x180002944: __report_securityfailure ====================
void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&GS_ContextRecord);
  GS_ContextRecord.Rip = retaddr;
  GS_ContextRecord.Rsp = (DWORD64)&v2;
  qword_18003B450 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_18003B444 = 1;
  dword_18003B458 = 1;
  unk_18003B460 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}


// ==================== 0x1800029e8: capture_current_context ====================
struct _IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rdi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
  if ( result != nullptr )
    return (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
                                                     0,
                                                     ImageBase,
                                                     Rip,
                                                     result,
                                                     ContextRecord,
                                                     &HandlerData,
                                                     &EstablisherFrame,
                                                     nullptr);
  return result;
}


// ==================== 0x180002a6c: capture_previous_context ====================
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


// ==================== 0x180002af8: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002b20: __isa_available_init ====================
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


// ==================== 0x180002cd4: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002ce0: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002cf4: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002d16: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002d22: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002d2e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002d46: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002d52: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002d5e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002d6a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002d76: __stdio_common_vsnwprintf_s ====================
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


// ==================== 0x180002d82: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002d8e: __stdio_common_vswprintf_s ====================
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


// ==================== 0x180002d9a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002da6: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002db2: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002dbe: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002dca: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002dd6: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002de2: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002dee: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002e00: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002e0c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002e18: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002e24: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002e30: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002e3c: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002e48: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002e54: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002e60: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002e78: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002e84: _vsnwprintf_s ====================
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


// ==================== 0x180002ef4: _vsnwprintf ====================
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


// ==================== 0x180002f5c: vswprintf_s ====================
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


// ==================== 0x180002fba: __tailMerge_vid_dll ====================
__int64 __fastcall _tailMerge_vid_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_vid_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003039: __imp_load_VidMapMemoryBlockPageRangeEx ====================
__int64 __fastcall load_VidMapMemoryBlockPageRangeEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vid_dll(a1, a2, a3, a4);
}


// ==================== 0x18000304b: __imp_load_VidUnmapMemoryBlockPageRange ====================
__int64 __fastcall load_VidUnmapMemoryBlockPageRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vid_dll(a1, a2, a3, a4);
}


// ==================== 0x180003060: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x1800030d0: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180003130: __tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_hyperv_compute_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800031af: __imp_load_HcsCreateOperation ====================
__int64 __fastcall load_HcsCreateOperation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800031c1: __imp_load_HcsWaitForOperationResult ====================
__int64 __fastcall load_HcsWaitForOperationResult(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800031d3: __imp_load_HcsCloseOperation ====================
__int64 __fastcall load_HcsCloseOperation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800031e5: __imp_load_HcsGetComputeSystemProperties ====================
__int64 __fastcall load_HcsGetComputeSystemProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_hyperv_compute_l1_2_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800031f1: __tailMerge_vmwpctrl_dll ====================
__int64 __fastcall _tailMerge_vmwpctrl_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_vmwpctrl_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003270: __imp_load_GetVmWorkerProcess ====================
__int64 __fastcall load_GetVmWorkerProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vmwpctrl_dll(a1, a2, a3, a4);
}


// ==================== 0x180003284: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180003290: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800032a0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800032d0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003300: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003380: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003414: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003420: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003468: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800034a0: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800034d8: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x180003620: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800036a4: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v21, (unsigned int)LastErrorFail);
  v12 = *(_QWORD *)v11;
  v20 = *(_DWORD *)(v11 + 8);
  v19 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, a3, v13, v15, a6, &v19, nullptr, v17, v18);
}


// ==================== 0x180003724: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x1800037ec: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000384c: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800038b0: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003914: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  _BYTE v18[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x180003978: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003c0c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003eec: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800041ac: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800042c8: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180004350: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x1800043d0: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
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


// ==================== 0x180004434: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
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


// ==================== 0x180004570: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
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
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(v5, &v13, v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x1800046a4: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x1800046f0: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180005340: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x1800054bc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
      wil::details::in1diag3::_FailFast_Unexpected(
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


// ==================== 0x18000588c: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  const char *v18; // r9
  unsigned int v19; // r8d
  const char *v20; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v21; // rcx
  HANDLE v22; // rbx
  char *v23; // rax
  unsigned int v24; // r8d
  char *v25; // rdi
  unsigned int v26; // esi
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  __int64 v35; // rax
  unsigned int v36; // r8d
  const char *v37; // r9
  unsigned int v38; // r8d
  const char *v39; // r9
  int v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v45; // [rsp+40h] [rbp-C0h] BYREF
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
  v43 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v43, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v13, (const char *)(unsigned int)ValueInternal, 304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v15, (const char *)v14, v40);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v16, (const char *)v14, v41);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v17, v18);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return v14;
  }
  v21 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v43);
  if ( 4 * v43 != 0 )
  {
    *a2 = v21;
    v22 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v21 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v23 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v13);
  v25 = v23;
  if ( v23 != nullptr )
  {
    v45 = 0;
    v28 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v45, Name, v23);
    v26 = v28;
    if ( v28 >= 0 )
    {
      *((_QWORD *)v25 + 2) = v45.m128i_i64[0];
      v35 = v45.m128i_i64[1];
      *((_QWORD *)v25 + 1) = v6;
      v22 = nullptr;
      v45 = 0u;
      *((_QWORD *)v25 + 3) = v35;
      *(_DWORD *)v25 = 1;
      memset_0(v25 + 40, 0, 0x108u);
      *((_QWORD *)v25 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v25 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v25 + 232), 0, 0);
      *((_QWORD *)v25 + 34) = 0;
      *((_QWORD *)v25 + 35) = 0;
      *((_QWORD *)v25 + 36) = 0;
      *((_QWORD *)v25 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v25;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v36, v37);
      if ( v22 != nullptr && !CloseHandle(v22) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v38, v39);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v25);
  }
  else
  {
    v26 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v24, (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v26, v42);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
  return v26;
}


// ==================== 0x180005c70: ?AttachToProcess@?$VmDllModule@VVmDeviceHostModule@HDV@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<HDV::VmDeviceHostModule>::AttachToProcess(
        Vml::VmDllModule<HDV::VmDeviceHostModule> *this,
        HINSTANCE a2)
{
  Vml::VmModule<HDV::VmDeviceHostModule> *v2; // rcx

  try
  {
    Vml::VmModule<HDV::VmDeviceHostModule>::Initialize(this, a2);
  }
  catch ( ... )
  {
    Vml::VmModule<HDV::VmDeviceHostModule>::Finalize(v2);
    throw;
  }
}


// ==================== 0x180005c94: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180005e50: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180005e64: ?DllMain@?$VmDllModule@VVmDeviceHostModule@HDV@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<HDV::VmDeviceHostModule>::DllMain(
        Vml::VmDllModule<HDV::VmDeviceHostModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<HDV::VmDeviceHostModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      Vml::VmModule<HDV::VmDeviceHostModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x180005e9c: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180005f7c: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180006048: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000606c: ?Finalize@?$VmModule@VVmDeviceHostModule@HDV@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<HDV::VmDeviceHostModule>::Finalize(Vml::VmModule<HDV::VmDeviceHostModule> *this)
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
  if ( ((__int64 (__fastcall *)(void ***))HDV::g_Module[6])(&HDV::g_Module) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(void ***))HDV::g_Module[5])(&HDV::g_Module);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)v2 = 0;
    EventUnregister(v3);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}


// ==================== 0x180006160: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x1800063f0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180006470: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1800064a0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180006614: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
// Hidden C++ exception states: #wind=1
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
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
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      v1);
  if ( fPending )
  {
    if ( GetModuleFileNameW(&_ImageBase, Vml::Details::g_ModulePath, 0x104u) == 0 )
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
  return Vml::Details::g_ModuleName;
}


// ==================== 0x180006750: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180006794: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18002696D;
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


// ==================== 0x180006a5c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180006ac8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180006b24: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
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
  return (const struct Vml::VmpModuleInfo *)v2;
}


// ==================== 0x180006e20: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180006f64: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x18000705c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180007128: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x1800072bc: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000748c: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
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


// ==================== 0x180007518: ?Initialize@?$VmModule@VVmDeviceHostModule@HDV@@@Vml@@QEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmModule<HDV::VmDeviceHostModule>::Initialize(
        Vml::VmModule<HDV::VmDeviceHostModule> *this,
        HINSTANCE a2)
{
  __int128 *v2; // rbx
  Vml *v3; // rcx
  void *v4; // rax
  const WCHAR *CurrentModuleName; // rax
  const struct wil::FailureInfo *v6; // rdx
  const struct wil::FailureInfo *v7; // rdx
  HMODULE phModule; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v9[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (Vml::VmModuleBase *)&HDV::g_Module;
  VmlDebugSetDefaultTraceFilter();
  _InterlockedExchange64(
    (volatile __int64 *)&g_TraceOutput,
    (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
  if ( wil::details::g_pfnLoggingCallback != nullptr
    && (char *)wil::details::g_pfnLoggingCallback != (char *)VmlpTraceWilFailure )
  {
    memset_0(v9, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v9, v7);
  }
  v2 = (__int128 *)ProviderId;
  wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))VmlpTraceWilFailure;
  if ( ProviderId == nullptr )
  {
    v2 = &HDV::g_VmDeviceHostDllEtwTrace;
    ProviderId = (LPCGUID)&HDV::g_VmDeviceHostDllEtwTrace;
  }
  Vml::VmpModuleInfo::Initalize();
  if ( EventRegister((LPCGUID)v2, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)v2 + 2) == 0 )
  {
    _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
    g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v2;
    g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
  }
  if ( ((__int64 (__fastcall *)(void ***))HDV::g_Module[6])(&HDV::g_Module) != 0 )
  {
    v4 = (void *)((__int64 (__fastcall *)(void ***))HDV::g_Module[5])(&HDV::g_Module);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(v4);
  }
  phModule = nullptr;
  CurrentModuleName = Vml::GetCurrentModuleName(v3);
  GetModuleHandleExW(1u, CurrentModuleName, &phModule);
  if ( wil::details::g_pfnTelemetryCallback != nullptr
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)VmWorkerTrace::FallbackTelemetryCallback )
  {
    memset_0(v9, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v9, v6);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))VmWorkerTrace::FallbackTelemetryCallback;
  *((_DWORD *)VmWorkerTrace::Instance() + 5) = 2;
}


// ==================== 0x1800076c4: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800079dc: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180007a78: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x180007b80: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180007cbc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180007d18: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x180007e2c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180007eec: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007f94: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x1800080e0: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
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


// ==================== 0x180008178: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x1800082c0: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x18000830c: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x18000841c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180008440: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180008454: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180008590: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800085b0: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1800085d0: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180008624: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000867c: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180008740: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x1800088bc: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180008cd4: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x18000908c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180009228: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800093e0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1800094e0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800094f4: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180009514: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180009534: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180009560: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x1800095e0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180009660: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180009874: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x1800099a8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180009ed8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180009fcc: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x18000a074: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x18000a104: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000a1fc: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x18000a310: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000a3a8: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x18000a48c: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x18000a4b0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000a4dc: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000a4f8: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x18000a7c0: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x18000a834: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x18000a8c0: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  volatile __int64 __near *volatile *v0; // rdi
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
  volatile __int64 *v11; // [rsp+68h] [rbp+27h] BYREF
  WCHAR Value[12]; // [rsp+70h] [rbp+2Fh] BYREF

  v0 = &g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_1800272D0;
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
    v11 = nullptr;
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


// ==================== 0x18000abd0: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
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
          _InterlockedExchange64((volatile __int64 *)&(&g_TraceEnabled)[v6], *v9);
          break;
        case 2u:
          _InterlockedOr64((volatile signed __int64 *)&(&g_TraceEnabled)[v6], *v9);
          break;
        case 3u:
          _InterlockedAnd64((volatile signed __int64 *)&(&g_TraceEnabled)[v6], ~*v9);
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


// ==================== 0x18000ac60: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  volatile __int64 __near *volatile v4; // rax
  struct _VML_ETW_TRACE *v5; // r8
  char v6; // bl

  v1 = a1 & 0x1F;
  v2 = ((unsigned __int64)a1 >> 5) & 0x1F;
  v3 = a1 >> 14;
  v4 = (&g_TraceEnabled)[v2];
  if ( _bittest64((const __int64 *)&v4, (unsigned __int8)v1) )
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


// ==================== 0x18000ad44: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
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


// ==================== 0x18000aeb0: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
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


// ==================== 0x18000b270: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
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


// ==================== 0x18000b308: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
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
        JUMPOUT(0x18000B50CLL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x18000b520: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x18000b670: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000b6b0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180032528;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800324B0, v2);
}


// ==================== 0x18000b710: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000b77c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000b82c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000b858: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000b964: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000b974: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000b990: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXPEAX@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXPEAX@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAXPEAX@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(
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


// ==================== 0x18000bbc0: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x18000bbe0: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000bc08: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18000bc20: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000bc40: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000bc64: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000bd60: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000bd6c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x18000be10: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000bf00: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000bf98: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x18000c018: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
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


// ==================== 0x18000c094: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x18000c0b0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x18000c1c0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000c1dc: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000c3d0: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<HDV::VmDeviceHostModule>::DllMain(
           (Vml::VmDllModule<HDV::VmDeviceHostModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}


// ==================== 0x18000c3f0: HdvCreateDeviceInstance ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvCreateDeviceInstance(
        HDV_HOST deviceHostHandle,
        HDV_DEVICE_TYPE deviceType,
        const GUID *deviceClassId,
        const GUID *deviceInstanceId,
        const void *deviceInterface,
        void *deviceContext,
        HDV_DEVICE *deviceHandle)
{
  _QWORD *DeviceHost; // rax
  const char *v12; // r9
  HRESULT result; // eax
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( deviceHandle == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
      (const char *)0x80004003LL,
      v14);
  *deviceHandle = nullptr;
  if ( deviceClassId == nullptr || deviceInstanceId == nullptr || deviceInterface == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
      (const char *)0x80004003LL,
      v14);
  try
  {
    v16 = 0;
    DeviceHost = (_QWORD *)HDV::GetDeviceHost(&v15);
    (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, const GUID *, const GUID *, const void *, void *))(*(_QWORD *)*DeviceHost + 64LL))(
      *DeviceHost,
      &v16,
      (unsigned int)deviceType,
      deviceClassId,
      deviceInstanceId,
      deviceInterface,
      deviceContext);
    if ( v15 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    *deviceHandle = (HDV_DEVICE)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xCC,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v12);
  }
  return result;
}


// ==================== 0x18000c550: HdvCreateGuestMemoryAperture ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvCreateGuestMemoryAperture(
        HDV_DEVICE requestor,
        UINT64 guestPhysicalAddress,
        UINT32 byteCount,
        BOOL writeProtected,
        PVOID *mappedAddress)
{
  PVOID *v8; // rbx
  _QWORD *DeviceInstance; // rax
  const char *v10; // r9
  HRESULT result; // eax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v8 = mappedAddress;
    if ( mappedAddress == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v12);
    if ( byteCount == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x133,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80070057LL,
        v12);
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(&mappedAddress, requestor);
    *v8 = (PVOID)(*(__int64 (__fastcall **)(_QWORD, UINT64, _QWORD, BOOL))(*(_QWORD *)*DeviceInstance + 56LL))(
                   *DeviceInstance,
                   guestPhysicalAddress,
                   byteCount,
                   writeProtected);
    if ( mappedAddress != nullptr )
      (*((void (__fastcall **)(PVOID *))*mappedAddress + 2))(mappedAddress);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x13C,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v10);
  }
  return result;
}


// ==================== 0x18000c620: HdvCreateSectionBackedMmioRange ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvCreateSectionBackedMmioRange(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *DeviceInstance; // rax
  const char *v11; // r9
  __int64 result; // rax
  _QWORD v13[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(v13, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int, __int64, __int64))(*(_QWORD *)*DeviceInstance + 112LL))(
      *DeviceInstance,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
    if ( v13[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x200,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v11);
  }
  return result;
}


// ==================== 0x18000c6c0: HdvDeliverGuestInterrupt ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvDeliverGuestInterrupt(HDV_DEVICE requestor, UINT64 msiAddress, UINT32 msiData)
{
  _QWORD *DeviceInstance; // rax
  const char *v6; // r9
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(&v9, requestor);
    (*(void (__fastcall **)(_QWORD, UINT64, _QWORD))(*(_QWORD *)*DeviceInstance + 72LL))(
      *DeviceInstance,
      msiAddress,
      msiData);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x16A,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v6);
  }
  return result;
}


// ==================== 0x18000c730: HdvDestroyGuestMemoryAperture ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvDestroyGuestMemoryAperture(HDV_DEVICE requestor, PVOID mappedAddress)
{
  _QWORD *DeviceInstance; // rax
  const char *v4; // r9
  HRESULT result; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    if ( mappedAddress == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14C,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v6);
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(&v8, requestor);
    (*(void (__fastcall **)(_QWORD, PVOID))(*(_QWORD *)*DeviceInstance + 64LL))(*DeviceInstance, mappedAddress);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x153,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v4);
  }
  return result;
}


// ==================== 0x18000c7b0: HdvDestroySectionBackedMmioRange ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvDestroySectionBackedMmioRange(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *DeviceInstance; // rax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(&v9, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*DeviceInstance + 120LL))(*DeviceInstance, a2, a3);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x219,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v6);
  }
  return result;
}


// ==================== 0x18000c820: HdvInitializeDeviceHost ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HdvInitializeDeviceHost(HCS_SYSTEM computeSystem, HDV_HOST *deviceHostHandle)
{
  const char *v3; // r9
  HRESULT result; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( deviceHostHandle == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v5);
    v5 = 0;
    HDV::CreateDeviceHost(
      (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)&v5,
      computeSystem);
    *deviceHostHandle = (HDV_HOST)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x36,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v3);
  }
  return result;
}


// ==================== 0x18000c8c0: HdvInitializeDeviceHostEx ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HdvInitializeDeviceHostEx(HCS_SYSTEM__ *a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v6);
    v6 = 0;
    HDV::CreateDeviceHost((struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)&v6, a1);
    *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v4);
  }
  return result;
}


// ==================== 0x18000c960: HdvInitializeDeviceHostForProxy ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall HdvInitializeDeviceHostForProxy(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( a2 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v8);
    v9[1] = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v9[0] = 0;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a2)(a2, &GUID_e31aa49b_0914_465e_b145_1b9ba13efb10, v9);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v5,
        v8);
    v8 = 0;
    HDV::CreateDeviceHostForProxy((struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)&v8);
    *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6F,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v6);
  }
  return result;
}


// ==================== 0x18000caa0: HdvInitializeDeviceHostForProxyEx ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall HdvInitializeDeviceHostForProxyEx(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a2 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x85,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v9);
    v10[1] = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v10[0] = 0;
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a2)(
           a2,
           &GUID_e31aa49b_0914_465e_b145_1b9ba13efb10,
           v10);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v6,
        v9);
    v9 = 0;
    HDV::CreateDeviceHostForProxy((struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)&v9);
    *a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v10[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x18000cbe0: HdvProxyDeviceHost ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall HdvProxyDeviceHost(HCS_SYSTEM__ *a1, __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  int v8; // eax
  struct IVmDeviceHost *v9; // rsi
  HDV::VirtualMachine *v10; // rbx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  struct IVmDeviceHost *v15; // [rsp+38h] [rbp-50h] BYREF
  HDV::VirtualMachine *v16; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v17 = a2;
    if ( a2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v15 = nullptr;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IVmDeviceHost **))a2)(
           a2,
           &GUID_78523d62_d919_47ca_9cd7_08139172d685,
           &v15);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v8,
        v13);
    v9 = v15;
    v16 = (HDV::VirtualMachine *)operator new(0x18u);
    v10 = HDV::VirtualMachine::VirtualMachine(v16, a1, (enum HDV::VirtualMachineFlags)1);
    v16 = v10;
    v14 = 0;
    HDV::VirtualMachine::GetDeviceHostSupportFromVmId(v10, &v14);
    HDV::VirtualMachine::RegisterDeviceHost(
      v10,
      (const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)&v14,
      v9,
      a3,
      a4);
    if ( v14 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v10 != nullptr )
      operator delete(v10);
    if ( v15 != nullptr )
      (*(void (__fastcall **)(struct IVmDeviceHost *))(*(_QWORD *)v15 + 16LL))(v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE4,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v11);
  }
  return result;
}


// ==================== 0x18000cd40: HdvReadGuestMemory ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvReadGuestMemory(HDV_DEVICE requestor, UINT64 guestPhysicalAddress, UINT32 byteCount, BYTE *buffer)
{
  __int64 v5; // rbx
  __int64 **DeviceInstance; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  HRESULT result; // eax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    v5 = byteCount;
    if ( buffer == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v12[0]);
    if ( byteCount == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80070057LL,
        v12[0]);
    DeviceInstance = (__int64 **)HDV::GetDeviceInstance(&v14, requestor);
    v8 = *DeviceInstance;
    v9 = **DeviceInstance;
    v12[0] = v5;
    v12[1] = buffer;
    (*(void (__fastcall **)(__int64 *, UINT64, _QWORD *))(v9 + 40))(v8, guestPhysicalAddress, v12);
    if ( v14 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x100,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v10);
  }
  return result;
}


// ==================== 0x18000ce10: HdvRegisterDoorbell ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvRegisterDoorbell(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *DeviceInstance; // rax
  const char *v10; // r9
  __int64 result; // rax
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(v12, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*DeviceInstance + 80LL))(
      *DeviceInstance,
      a2,
      a3,
      a4,
      a5,
      a6);
    if ( v12[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18B,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v10);
  }
  return result;
}


// ==================== 0x18000cea0: HdvRegisterDoorbellPage ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvRegisterDoorbellPage(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *DeviceInstance; // rax
  const char *v8; // r9
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(v10, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*DeviceInstance + 88LL))(
      *DeviceInstance,
      a2,
      a3,
      a4);
    if ( v10[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A6,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v8);
  }
  return result;
}


// ==================== 0x18000cf20: HdvTeardownDeviceHost ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvTeardownDeviceHost(HDV_HOST deviceHostHandle)
{
  int v1; // ebx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  const char *v5; // r9
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (int)deviceHostHandle;
  AcquireSRWLockExclusive(&HDV::Globals::Lock);
  try
  {
    if ( v1 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A,
        (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
        (const char *)0x80070006LL,
        (int)&HDV::Globals::Lock);
    v2 = (unsigned int)(v1 - 1);
    v3 = HDV::Globals::DeviceHosts;
    if ( ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3 <= v2 )
      std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Xrange();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(HDV::Globals::DeviceHosts + 8 * v2) + 56LL))(*(_QWORD *)(HDV::Globals::DeviceHosts + 8 * v2));
    v4 = *(_QWORD *)(v3 + 8 * v2);
    *(_QWORD *)(v3 + 8 * v2) = 0;
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    CoUninitialize();
    ReleaseSRWLockExclusive(&HDV::Globals::Lock);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x9E,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v5);
  }
  return result;
}


// ==================== 0x18000d020: HdvUnregisterDoorbell ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvUnregisterDoorbell(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *DeviceInstance; // rax
  const char *v9; // r9
  __int64 result; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(v11, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*DeviceInstance + 96LL))(
      *DeviceInstance,
      a2,
      a3,
      a4,
      a5);
    if ( v11[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C3,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v9);
  }
  return result;
}


// ==================== 0x18000d0a0: HdvUnregisterDoorbellPage ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HdvUnregisterDoorbellPage(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *DeviceInstance; // rax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    DeviceInstance = (_QWORD *)HDV::GetDeviceInstance(&v9, a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*DeviceInstance + 104LL))(*DeviceInstance, a2, a3);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DB,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           v6);
  }
  return result;
}


// ==================== 0x18000d110: HdvWriteGuestMemory ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HdvWriteGuestMemory(
        HDV_DEVICE requestor,
        UINT64 guestPhysicalAddress,
        UINT32 byteCount,
        const BYTE *buffer)
{
  __int64 v5; // rbx
  __int64 **DeviceInstance; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  HRESULT result; // eax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    v5 = byteCount;
    if ( buffer == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80004003LL,
        v12[0]);
    if ( byteCount == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
        (const char *)0x80070057LL,
        v12[0]);
    DeviceInstance = (__int64 **)HDV::GetDeviceInstance(&v14, requestor);
    v8 = *DeviceInstance;
    v9 = **DeviceInstance;
    v12[0] = v5;
    v12[1] = buffer;
    (*(void (__fastcall **)(__int64 *, UINT64, _QWORD *))(v9 + 48))(v8, guestPhysicalAddress, v12);
    if ( v14 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x11C,
             (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
             v10);
  }
  return result;
}


// ==================== 0x18000d1e0: RtlpImageNtHeader ====================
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


// ==================== 0x18000d23c: VmlDebugTrace ====================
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


// ==================== 0x18000d310: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  volatile __int64 __near *volatile v1; // rdx

  v1 = (&g_TraceEnabled)[(a1 >> 5) & 0x1F];
  if ( _bittest64((const __int64 *)&v1, a1 & 0x1F)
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


// ==================== 0x18000d388: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x18000d47c: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000d524: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000d5e0: ?<lambda_invoker_cdecl>@<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>@@CA@XZ ====================
void __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x18000d770: ?FallbackTelemetryCallback@VmWorkerTrace@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmWorkerTrace::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmWorkerTrace *v4; // rax
  __int64 v5; // rdx

  v4 = VmWorkerTrace::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmWorkerTrace *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}


// ==================== 0x18000d7b0: ?GetDelegateThreadState@VmModuleBase@Vml@@UEAAPEAXXZ ====================
void *__fastcall Vml::VmModuleBase::GetDelegateThreadState(Vml::VmModuleBase *this)
{
  return nullptr;
}


// ==================== 0x18000d7bc: ?Instance@VmWorkerTrace@@KAPEAV1@XZ ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_18003BF30 = 0;
    dword_18003BF3C = 0;
    Context = &qword_18003BF28;
    qword_18003BF28 = (__int64)&VmWorkerTrace::`vftable';
    byte_18003BF38 = 0;
    CallbackContext = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_18003BF30 = (__int64)CallbackContext;
    byte_18003BF38 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_18003BF3C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18003BF28 + 8))(&qword_18003BF28);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_18003BF28);
  }
  return (VmWorkerTrace *)Context;
}


// ==================== 0x18000d8d0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000d910: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000d94c: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18002B3B7,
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


// ==================== 0x18000daac: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18002B281,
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


// ==================== 0x18000deac: ?_Xinvalid_argument@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xinvalid_argument(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a2);
  throw (std::invalid_argument *)pExceptionObject;
}


// ==================== 0x18000ded4: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000df00: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x18000df2c: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000e088: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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


// ==================== 0x18000e100: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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


// ==================== 0x18000e170: ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@0@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::_Destroy_range<std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>(
        struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *a1,
        struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *const a2,
        struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *a3)
{
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v4; // rbx

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      if ( *(_QWORD *)v4 != 0 )
        (*(void (__fastcall **)(_QWORD, struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *const, struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *))(**(_QWORD **)v4 + 16LL))(
          *(_QWORD *)v4,
          a2,
          a3);
      v4 = (struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *)((char *)v4 + 8);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x18000e1b8: ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z ====================
// Hidden C++ exception states: #wind=5
struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *__fastcall std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy> const &>(
        std::vector<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>>> *this,
        struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *const a2,
        const struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *a3)
{
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v4; // rdi
  unsigned __int64 v5; // r15
  __int64 v6; // rax
  struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  void *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  struct Schema::Version *v15; // rbx
  unsigned __int64 v16; // r15
  __int64 v17; // rcx
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v18; // rdx
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v19; // rcx
  __int64 v20; // rax
  char *v21; // rdx
  __int64 v22; // rax
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v23; // rcx
  char *v24; // rdx
  __int64 v25; // rax
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v26; // rdi
  struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *v27; // rsi
  void *v28; // rcx
  unsigned __int64 v29; // rdx
  std::allocator<struct Schema::Version> *v31; // rcx
  unsigned __int64 v32; // [rsp+20h] [rbp-58h]
  struct Schema::Version *v33; // [rsp+28h] [rbp-50h]
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v34; // [rsp+30h] [rbp-48h]
  __int64 v35; // [rsp+38h] [rbp-40h]

  v4 = a2;
  v5 = (unsigned __int64)a2 - HDV::Globals::DeviceHosts;
  v6 = ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v7 = (struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *)(v6 + 1);
  v35 = v6 + 1;
  v8 = (qword_18003BF60 - HDV::Globals::DeviceHosts) >> 3;
  v9 = v8 >> 1;
  if ( v8 > 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_41;
  v10 = v6 + 1;
  if ( v9 + v8 >= (unsigned __int64)v7 )
    v10 = v9 + v8;
  if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_41;
  v11 = 8 * v10;
  v32 = v10;
  if ( 8 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_40;
      v15 = (struct Schema::Version *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v15 - 1) = v12;
      goto LABEL_13;
    }
LABEL_41:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 == 0 )
  {
    v15 = nullptr;
    v32 = v10;
LABEL_13:
    v33 = v15;
    goto LABEL_14;
  }
  v15 = (struct Schema::Version *)operator new(8 * v10);
  v33 = v15;
  v32 = v10;
LABEL_14:
  v16 = v5 & 0xFFFFFFFFFFFFFFF8uLL;
  try
  {
    v17 = *(_QWORD *)a3;
    *(_QWORD *)((char *)v15 + v16) = *(_QWORD *)a3;
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v34 = (struct Schema::Version *)((char *)v15 + v16);
    v18 = qword_18003BF58;
    v19 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)HDV::Globals::DeviceHosts;
    if ( v4 == qword_18003BF58 )
    {
      if ( (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)HDV::Globals::DeviceHosts != qword_18003BF58 )
      {
        v7 = (struct Schema::Version *)((char *)v15 - HDV::Globals::DeviceHosts);
        do
        {
          v20 = *(_QWORD *)v19;
          *(_QWORD *)v19 = 0;
          *(_QWORD *)((char *)v7 + (_QWORD)v19) = v20;
          v19 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)v19 + 8);
        }
        while ( v19 != v18 );
      }
    }
    else
    {
      if ( (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)HDV::Globals::DeviceHosts != v4 )
      {
        v21 = (char *)v15 - HDV::Globals::DeviceHosts;
        do
        {
          v22 = *(_QWORD *)v19;
          *(_QWORD *)v19 = 0;
          *(_QWORD *)&v21[(_QWORD)v19] = v22;
          v19 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)v19 + 8);
        }
        while ( v19 != v4 );
      }
      v34 = v15;
      v23 = qword_18003BF58;
      if ( v4 != qword_18003BF58 )
      {
        v24 = (char *)v15 + v16 - (_QWORD)v4;
        do
        {
          v25 = *(_QWORD *)v4;
          *(_QWORD *)v4 = 0;
          *(_QWORD *)&v24[(_QWORD)v4 + 8] = v25;
          v4 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)v4 + 8);
        }
        while ( v4 != v23 );
      }
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>(
      v34,
      (struct Schema::Version *)((char *)v15 + v16 + 8),
      v7);
    std::allocator<Schema::Version>::deallocate(v31, v33, v32);
    throw;
  }
  v26 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)HDV::Globals::DeviceHosts;
  if ( HDV::Globals::DeviceHosts != 0 )
  {
    v27 = qword_18003BF58;
    while ( v26 != v27 )
    {
      if ( *(_QWORD *)v26 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v26 + 16LL))(*(_QWORD *)v26);
      v26 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)v26 + 8);
    }
    v28 = (void *)HDV::Globals::DeviceHosts;
    v29 = (qword_18003BF60 - HDV::Globals::DeviceHosts) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v29 < 0x1000 )
      goto LABEL_38;
    v13 = v29 + 39;
    v14 = HDV::Globals::DeviceHosts - *(_QWORD *)(HDV::Globals::DeviceHosts - 8LL);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v28 = *(void **)(HDV::Globals::DeviceHosts - 8LL);
LABEL_38:
      operator delete(v28);
      goto LABEL_39;
    }
LABEL_40:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_39:
  HDV::Globals::DeviceHosts = v15;
  qword_18003BF58 = (struct Schema::Version *)((char *)v15 + 8 * v35);
  qword_18003BF60 = (__int64)v15 + v11;
  return (struct Schema::Version *)((char *)v15 + v16);
}


// ==================== 0x18000e42c: ??$_Emplace_reallocate@AEBV?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z ====================
// Hidden C++ exception states: #wind=5
struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *__fastcall std::vector<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> const &>(
        std::vector<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>> *this,
        struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *const a2,
        const struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *a3)
{
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v4; // rdi
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r15
  void *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  struct Schema::Version *v15; // rbx
  __int64 v16; // r14
  char *v17; // r12
  __int64 v18; // rcx
  struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *v19; // r8
  struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *v20; // rcx
  signed __int64 v21; // rdx
  __int64 v22; // rax
  signed __int64 v23; // rdx
  __int64 v24; // rax
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v25; // rcx
  char *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rdi
  _QWORD *v29; // r14
  char *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // r8
  std::allocator<struct Schema::Version> *v34; // rcx
  unsigned __int64 v35; // [rsp+20h] [rbp-58h]
  struct Schema::Version *v36; // [rsp+28h] [rbp-50h]
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v37; // [rsp+30h] [rbp-48h]
  __int64 v38; // [rsp+38h] [rbp-40h]

  v4 = a2;
  v6 = ((__int64)a2 - *(_QWORD *)this) >> 3;
  v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v38 = v7 + 1;
  v8 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v9 = v8 >> 1;
  if ( v8 > 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_41;
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
    v10 = v9 + v8;
  if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_41;
  v11 = 8 * v10;
  v35 = v10;
  if ( 8 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_40;
      v15 = (struct Schema::Version *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v15 - 1) = v12;
      goto LABEL_13;
    }
LABEL_41:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 == 0 )
  {
    v15 = nullptr;
    v35 = v10;
LABEL_13:
    v36 = v15;
    goto LABEL_14;
  }
  v15 = (struct Schema::Version *)operator new(8 * v10);
  v36 = v15;
  v35 = v10;
LABEL_14:
  v16 = 8 * v6;
  v17 = (char *)v15 + 8 * v6;
  try
  {
    v18 = *(_QWORD *)a3;
    *(_QWORD *)v17 = *(_QWORD *)a3;
    if ( v18 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v37 = (struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *)v17;
    v19 = *((struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> **)this
          + 1);
    v20 = *(struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> **)this;
    if ( v4 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v15 - v20;
        do
        {
          v22 = *(_QWORD *)v20;
          *(_QWORD *)v20 = 0;
          *(_QWORD *)((char *)v20 + v21) = v22;
          v20 = (struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *)((char *)v20 + 8);
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != v4 )
      {
        v23 = v15 - v20;
        do
        {
          v24 = *(_QWORD *)v20;
          *(_QWORD *)v20 = 0;
          *(_QWORD *)((char *)v20 + v23) = v24;
          v20 = (struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *)((char *)v20 + 8);
        }
        while ( v20 != v4 );
      }
      v37 = v15;
      v25 = *((struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> **)this + 1);
      if ( v4 != v25 )
      {
        v26 = (char *)v15 + v16 - (_QWORD)v4;
        do
        {
          v27 = *(_QWORD *)v4;
          *(_QWORD *)v4 = 0;
          *(_QWORD *)&v26[(_QWORD)v4 + 8] = v27;
          v4 = (struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *)((char *)v4 + 8);
        }
        while ( v4 != v25 );
      }
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>(
      v37,
      (struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *const)(v17 + 8),
      v19);
    std::allocator<Schema::Version>::deallocate(v34, v36, v35);
    throw;
  }
  v28 = *(_QWORD **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v29 = *((_QWORD **)this + 1);
    while ( v28 != v29 )
    {
      if ( *v28 != 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 16LL))(*v28);
      ++v28;
    }
    v30 = *(char **)this;
    v31 = (*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v31 < 0x1000 )
      goto LABEL_38;
    v13 = v31 + 39;
    v32 = *((char **)v30 - 1);
    v14 = (char *)(v30 - v32);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v30 = v32;
LABEL_38:
      operator delete(v30);
      goto LABEL_39;
    }
LABEL_40:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_39:
  *(_QWORD *)this = v15;
  *((_QWORD *)this + 1) = (char *)v15 + 8 * v38;
  *((_QWORD *)this + 2) = (char *)v15 + v11;
  return (struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *)v17;
}


// ==================== 0x18000e67c: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> *v6; // rdi
  __int64 v7; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> **)v3;
    v7 = *((_QWORD *)v6 + 8);
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    operator delete(v6);
  }
}


// ==================== 0x18000e6ec: ??$insert@U?$pair@U?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@$0A@@?$map@U?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@UGuidPairLess@DeviceHost@HDV@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@U?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@1@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,HDV::DeviceHost::GuidPairLess,std::allocator<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::insert<std::pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,0>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 inserted; // rsi
  __int64 v7; // rbx
  char v8; // di
  __int64 v9; // rbx
  _OWORD *v10; // r8
  __int64 v11; // rax
  __m128i v13; // [rsp+20h] [rbp-58h]
  __m128i v14[3]; // [rsp+40h] [rbp-38h] BYREF

  inserted = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v13 = (__m128i)(unsigned __int64)v7;
  v8 = 0;
  while ( *(_BYTE *)(v7 + 25) == 0 )
  {
    v13.m128i_i64[0] = v7;
    if ( (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()(a1, v7 + 32, a3) != 0 )
    {
      v13.m128i_i32[2] = 0;
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v13.m128i_i32[2] = 1;
      inserted = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  if ( *(_BYTE *)(inserted + 25) != 0
    || (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()(a1, a3, inserted + 32) != 0 )
  {
    if ( a1[1] == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v9 = *a1;
    v14[0] = (__m128i)(unsigned __int64)a1;
    v10 = operator new(0x48u);
    v10[2] = *(_OWORD *)a3;
    v10[3] = *(_OWORD *)(a3 + 16);
    v11 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = 0;
    *((_QWORD *)v10 + 8) = v11;
    *(_QWORD *)v10 = v9;
    *((_QWORD *)v10 + 1) = v9;
    *((_QWORD *)v10 + 2) = v9;
    *((_WORD *)v10 + 12) = 0;
    v14[0] = v13;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(
                 a1,
                 (__int64)v14,
                 (__int64)v10);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x18000f120: ??RGuidPairLess@DeviceHost@HDV@@QEBA_NAEBU?$pair@U_GUID@@U1@@std@@0@Z ====================
__int64 __fastcall HDV::DeviceHost::GuidPairLess::operator()(__int64 a1, UUID *a2, UUID *a3)
{
  unsigned int v5; // eax
  RPC_STATUS Status; // [rsp+20h] [rbp-18h] BYREF

  Status = 0;
  v5 = UuidCompare(a2, a3, &Status);
  if ( v5 == 0 )
    v5 = UuidCompare(a2 + 1, a3 + 1, &Status);
  return v5 >> 31;
}


// ==================== 0x18000f280: ?AddRef@DeviceHost@HDV@@UEAAKXZ ====================
unsigned int __fastcall HDV::DeviceHost::AddRef(HDV::DeviceHost *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (HDV::DeviceHost *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x18000f2c0: ?AddRef@DeviceHost@HDV@@W7EAAKXZ ====================
unsigned int __fastcall HDV::DeviceHost::AddRef(__int64 a1)
{
  return HDV::DeviceHost::AddRef((HDV::DeviceHost *)(a1 - 8));
}


// ==================== 0x18000f2d0: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x18000f458: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x18000f594: ?CreateDeviceHost@HDV@@YA?AV?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@PEAUHCS_SYSTEM__@@W4HDV_DEVICE_HOST_FLAGS@@@Z ====================
// Hidden C++ exception states: #wind=7
struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *__fastcall HDV::CreateDeviceHost(
        struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *a1,
        HCS_SYSTEM__ *a2,
        char a3)
{
  HRESULT v6; // eax
  HDV::DeviceHost *v7; // rax
  const type_info *v8; // rdx
  HDV::DeviceHost *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  std::vector<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>>> *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v20; // [rsp+20h] [rbp-40h]
  void *v21; // [rsp+28h] [rbp-38h]
  unsigned int v22; // [rsp+38h] [rbp-28h] BYREF
  RTL_SRWLOCK *v23; // [rsp+40h] [rbp-20h] BYREF
  char v24; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v6 = CoInitializeEx(nullptr, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12E,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)(unsigned int)v6,
      v20);
  BYTE1(v20) = 1;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)a1 = 0;
  v21 = operator new(0xD0u);
  memset_0(v21, 0, 0xD0u);
  v7 = HDV::DeviceHost::DeviceHost((HDV::DeviceHost *)v21, a2, (HDV::DeviceHostFlags)(a3 & 1));
  v9 = v7;
  if ( v7 != nullptr )
    v10 = (HDV::DeviceHost *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8);
  else
    v10 = nullptr;
  Vml::VmSharableObject::AddUserInternal(v10, v8);
  if ( v9 != nullptr )
    v9 = (HDV::DeviceHost *)((char *)v9 + 24);
  v11 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v9;
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  AcquireSRWLockExclusive(&HDV::Globals::Lock);
  v23 = &HDV::Globals::Lock;
  v12 = 0;
  v13 = ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3;
  if ( v13 != 0 )
  {
    v14 = 0;
    do
    {
      if ( *(_QWORD *)(HDV::Globals::DeviceHosts + 8 * v14) == 0 )
        break;
      v14 = ++v12;
    }
    while ( v12 < v13 );
  }
  v22 = v12;
  if ( v12 == -1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v20);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1, v12 + 1);
  if ( v22 == ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3 )
  {
    if ( qword_18003BF58 == (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)qword_18003BF60 )
    {
      std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy> const &>(
        v15,
        qword_18003BF58,
        a1);
    }
    else
    {
      v16 = *(_QWORD *)a1;
      *(_QWORD *)qword_18003BF58 = *(_QWORD *)a1;
      if ( v16 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      qword_18003BF58 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)qword_18003BF58 + 8);
    }
  }
  else
  {
    v17 = *(_QWORD *)a1;
    v18 = *(_QWORD *)(HDV::Globals::DeviceHosts + 8LL * v22);
    *(_QWORD *)(HDV::Globals::DeviceHosts + 8LL * v22) = *(_QWORD *)a1;
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    if ( v18 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  ReleaseSRWLockExclusive(&HDV::Globals::Lock);
  v23 = (RTL_SRWLOCK *)&v22;
  v24 = 1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
  v24 = 0;
  wil::details::lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >::~lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >(&v23);
  return a1;
}


// ==================== 0x18000f7fc: ?CreateDeviceHostForProxy@HDV@@YA?AV?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIVmDeviceHostSupport@@Uerr_exception_policy@wil@@@3@AEBU_GUID@@W4HDV_DEVICE_HOST_FLAGS@@@Z ====================
// Hidden C++ exception states: #wind=7
struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *__fastcall HDV::CreateDeviceHostForProxy(
        struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *a1,
        __int64 a2,
        const _GUID *a3,
        char a4)
{
  HRESULT v8; // eax
  HDV::DeviceHost *v9; // rax
  const type_info *v10; // rdx
  HDV::DeviceHost *v11; // rbx
  Vml::VmSharableObject *v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  std::vector<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>>> *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v22; // [rsp+20h] [rbp-40h]
  void *v23; // [rsp+28h] [rbp-38h]
  unsigned int v24; // [rsp+38h] [rbp-28h] BYREF
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-20h] BYREF
  char v26; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v8 = CoInitializeEx(nullptr, 0);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x156,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)(unsigned int)v8,
      v22);
  BYTE1(v22) = 1;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)a1 = 0;
  v23 = operator new(0xD0u);
  memset_0(v23, 0, 0xD0u);
  v9 = HDV::DeviceHost::DeviceHost((HDV::DeviceHost *)v23, a3, (enum HDV::DeviceHostFlags)(a4 & 1));
  v11 = v9;
  if ( v9 != nullptr )
    v12 = (HDV::DeviceHost *)((char *)v9 + *(int *)(*((_QWORD *)v9 + 1) + 4LL) + 8);
  else
    v12 = nullptr;
  Vml::VmSharableObject::AddUserInternal(v12, v10);
  if ( v11 != nullptr )
    v11 = (HDV::DeviceHost *)((char *)v11 + 24);
  v13 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v11;
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  AcquireSRWLockExclusive(&HDV::Globals::Lock);
  v25 = &HDV::Globals::Lock;
  v14 = 0;
  v15 = ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3;
  if ( v15 != 0 )
  {
    v16 = 0;
    do
    {
      if ( *(_QWORD *)(HDV::Globals::DeviceHosts + 8 * v16) == 0 )
        break;
      v16 = ++v14;
    }
    while ( v14 < v15 );
  }
  v24 = v14;
  if ( v14 == -1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v22);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1, v14 + 1);
  if ( v24 == ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3 )
  {
    if ( qword_18003BF58 == (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)qword_18003BF60 )
    {
      std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy> const &>(
        v17,
        qword_18003BF58,
        a1);
    }
    else
    {
      v18 = *(_QWORD *)a1;
      *(_QWORD *)qword_18003BF58 = *(_QWORD *)a1;
      if ( v18 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      qword_18003BF58 = (struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)((char *)qword_18003BF58 + 8);
    }
  }
  else
  {
    v19 = *(_QWORD *)a1;
    v20 = *(_QWORD *)(HDV::Globals::DeviceHosts + 8LL * v24);
    *(_QWORD *)(HDV::Globals::DeviceHosts + 8LL * v24) = *(_QWORD *)a1;
    if ( v19 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    if ( v20 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  ReleaseSRWLockExclusive(&HDV::Globals::Lock);
  v25 = (RTL_SRWLOCK *)&v24;
  v26 = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, a2);
  v26 = 0;
  wil::details::lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >::~lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >(&v25);
  return a1;
}


// ==================== 0x18000fa70: ?CreateDeviceInstance@DeviceHost@HDV@@UEAA?AV?$com_ptr_t@UIExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@W4HDV_DEVICE_TYPE@@AEBU_GUID@@1PEBXPEAX@Z ====================
// Hidden C++ exception states: #wind=9
__int64 *__fastcall HDV::DeviceHost::CreateDeviceInstance(
        __int64 a1,
        __int64 *a2,
        int a3,
        const _GUID *a4,
        _GUID *a5,
        void *a6,
        void *a7)
{
  HDV::PciExtensibleDevice *v10; // rax
  const type_info *v11; // rdx
  HDV::PciExtensibleDevice *v12; // rbx
  Vml::VmSharableObject *v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // rax
  _GUID v16; // xmm1
  __int64 v17; // rsi
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  void (__fastcall *v21)(__int64, _QWORD); // r8
  struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  unsigned int v26; // eax
  int v27; // r8d
  int v28; // [rsp+20h] [rbp-A1h]
  char *v29; // [rsp+28h] [rbp-99h]
  __int128 v30; // [rsp+40h] [rbp-81h] BYREF
  _GUID *v31; // [rsp+50h] [rbp-71h]
  _OWORD v32[2]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v33; // [rsp+80h] [rbp-41h]
  __int128 v34; // [rsp+88h] [rbp-39h]
  _GUID *v35; // [rsp+98h] [rbp-29h]
  char v36; // [rsp+A0h] [rbp-21h]
  _QWORD v37[2]; // [rsp+A8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v37[0] = 0;
  if ( a3 != 1 )
  {
    v26 = wil::verify_hresult<long>((wil *)0x80070057LL);
    LODWORD(v29) = v27;
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xE4,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)v26,
      (int)"Invalid device type: %u",
      v29);
  }
  *(_QWORD *)&v30 = operator new(0x168u);
  memset_0((void *)v30, 0, 0x168u);
  v10 = HDV::PciExtensibleDevice::PciExtensibleDevice(
          (HDV::PciExtensibleDevice *)v30,
          a4,
          a5,
          a6,
          a7,
          *(_BYTE *)(a1 + 96));
  v12 = v10;
  if ( v10 != nullptr )
    v13 = (HDV::PciExtensibleDevice *)((char *)v10 + *(int *)(*((_QWORD *)v10 + 1) + 4LL) + 8);
  else
    v13 = nullptr;
  Vml::VmSharableObject::AddUserInternal(v13, v11);
  v14 = ((unsigned __int64)v12 + 24) & -(__int64)(v12 != nullptr);
  v37[0] = v14;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  v37[1] = a1 + 40;
  v15 = (__int64 *)(a1 + 48);
  v16 = *a5;
  v32[0] = *a4;
  v32[1] = v16;
  v33 = v14;
  if ( v14 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v15 = (__int64 *)(a1 + 48);
  }
  if ( *(_BYTE *)(std::map<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,HDV::DeviceHost::GuidPairLess,std::allocator<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::insert<std::pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,0>(
                    v15,
                    (__int64)&v30,
                    (__int64)v32)
                + 8) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x800700B7LL,
      v28);
  if ( v33 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  *(_QWORD *)&v30 = a1 - 24;
  *((_QWORD *)&v30 + 1) = a4;
  v31 = a5;
  v34 = v30;
  v35 = a5;
  v36 = 1;
  v17 = 0;
  v18 = *(_QWORD *)(a1 + 64);
  v19 = (*(_QWORD *)(a1 + 72) - v18) >> 3;
  if ( v19 != 0 )
  {
    v20 = 0;
    do
    {
      if ( *(_QWORD *)(v18 + 8 * v20) == 0 )
        break;
      v17 = (unsigned int)(v17 + 1);
      v20 = (unsigned int)v17;
    }
    while ( (unsigned int)v17 < v19 );
  }
  v21 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 32LL);
  LODWORD(v30) = *(_QWORD *)(a1 + 16);
  DWORD1(v30) = v17 + 1;
  if ( (_DWORD)v30 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v28);
  v21(v14, v30);
  v22 = *(struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> **)(a1 + 72);
  v23 = *(_QWORD *)(a1 + 64);
  if ( (unsigned int)v17 == ((__int64)v22 - v23) >> 3 )
  {
    if ( v22 == *(struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> **)(a1 + 80) )
    {
      std::vector<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> const &>(
        (std::vector<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>> *)(a1 + 64),
        v22,
        (const struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *)v37);
      v14 = v37[0];
    }
    else
    {
      *(_QWORD *)v22 = v14;
      if ( v14 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *(_QWORD *)(a1 + 72) += 8LL;
    }
  }
  else
  {
    v24 = *(_QWORD *)(v23 + 8 * v17);
    *(_QWORD *)(v23 + 8 * v17) = v14;
    if ( v14 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    if ( v24 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  *a2 = v14;
  if ( a1 != -40 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 40));
  return a2;
}


// ==================== 0x18000fd64: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x18000fe58: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x18000ff70: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x1800100cc: ?GetDeviceHost@HDV@@YA?AV?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@PEAX@Z ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall HDV::GetDeviceHost(_QWORD *a1, int a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  AcquireSRWLockShared(&HDV::Globals::Lock);
  if ( a2 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v7);
  v4 = (unsigned int)(a2 - 1);
  if ( ((__int64)qword_18003BF58 - HDV::Globals::DeviceHosts) >> 3 <= v4 )
    std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Xrange();
  v5 = *(_QWORD *)(HDV::Globals::DeviceHosts + 8 * v4);
  *a1 = v5;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  ReleaseSRWLockShared(&HDV::Globals::Lock);
  return a1;
}


// ==================== 0x1800101b0: ?GetDeviceInstance@DeviceHost@HDV@@UEAAJAEBU_GUID@@0PEAPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HDV::DeviceHost::GetDeviceInstance(RTL_SRWLOCK *this, __m128i *a2, __m128i *a3, IUnknown **a4)
{
  RTL_SRWLOCK *v8; // r14
  __int64 v9; // rcx
  __int64 *v10; // rbx
  UUID *v11; // rdi
  char v12; // al
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  int v14; // eax
  const char *v15; // r9
  IUnknown *v16; // rax
  __int64 result; // rax
  int v18[4]; // [rsp+20h] [rbp-68h] BYREF
  __m128i v19; // [rsp+30h] [rbp-58h]
  _QWORD v20[2]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = this + 4;
  AcquireSRWLockShared(this + 4);
  v20[1] = v8;
  *(__m128i *)v18 = *a2;
  v19 = *a3;
  v10 = *((__int64 **)this + 5);
  v11 = (UUID *)v10[1];
  while ( v11[1].Data4[1] == 0 )
  {
    if ( (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()(v9, v11 + 2, (UUID *)v18) != 0 )
    {
      v11 = *(UUID **)&v11[1].Data1;
    }
    else
    {
      v10 = (__int64 *)v11;
      v11 = *(UUID **)&v11->Data1;
    }
  }
  if ( *((_BYTE *)v10 + 25) != 0
    || (v12 = HDV::DeviceHost::GuidPairLess::operator()(v9, (UUID *)v18, (UUID *)v10 + 2)) != 0 )
  {
    v10 = *((__int64 **)this + 5);
  }
  else if ( v10 != *((__int64 **)this + 5) )
  {
LABEL_24:
    try
    {
      if ( v12 != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x115,
          (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
          (const char *)0x80070490LL,
          v18[0]);
      v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v10[8];
      v20[0] = 0;
      v14 = (**v13)(v13, &GUID_00000000_0000_0000_c000_000000000046, v20);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C7E,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v14,
          v18[0]);
      v16 = (IUnknown *)v20[0];
      v20[0] = 0;
      *a4 = v16;
      if ( v8 != nullptr )
        ReleaseSRWLockShared(v8);
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x11A,
                             (unsigned int)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
                             v15);
    }
    return result;
  }
  v12 = 1;
  goto LABEL_24;
}


// ==================== 0x180010320: ?GetDeviceInstance@DeviceHost@HDV@@UEBA?AV?$com_ptr_t@UIExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@PEAX@Z ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall HDV::DeviceHost::GetDeviceInstance(RTL_SRWLOCK *a1, _QWORD *a2, __int64 a3)
{
  int v3; // ebx
  RTL_SRWLOCK *v6; // rdi
  unsigned __int64 v7; // rcx
  _QWORD *Ptr; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+74h] [rbp+1Ch]

  v13 = HIDWORD(a3);
  v3 = a3;
  v6 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  if ( v3 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v11);
  if ( v13 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
      (const char *)0x80070006LL,
      v11);
  v7 = (unsigned int)(v13 - 1);
  Ptr = a1[8].Ptr;
  if ( ((char *)a1[9].Ptr - (char *)Ptr) >> 3 <= v7 )
    std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Xrange();
  v9 = Ptr[v7];
  *a2 = v9;
  if ( v9 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  if ( v6 != nullptr )
    ReleaseSRWLockShared(v6);
  return a2;
}


// ==================== 0x180010428: ?GetDeviceInstance@HDV@@YA?AV?$com_ptr_t@UIExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@PEAX@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HDV::GetDeviceInstance(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  HDV::GetDeviceHost(&v6, a2);
  v4 = v6;
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, a1, a2);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}


// ==================== 0x1800104c0: ?GetHandle@DeviceHost@HDV@@UEBAPEAXXZ ====================
void *__fastcall HDV::DeviceHost::GetHandle(HDV::DeviceHost *this)
{
  return *((void **)this + 2);
}


// ==================== 0x1800104cc: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x180010650: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x180010780: ?InnerAddRef@PciExtensibleDevice@HDV@@UEAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::InnerAddRef(HDV::PciExtensibleDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (HDV::PciExtensibleDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x1800107b0: ?InnerQueryInterface@DeviceHost@HDV@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::DeviceHost::InnerQueryInterface(HDV::DeviceHost *this, const _GUID *a2, void **a3)
{
  unsigned __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0x78523D62u
      && a2->Data2 == 0xD919u
      && a2->Data3 == 0x47CAu
      && *(_QWORD *)a2->Data4 == 0x85D672911308D79CuLL )
    {
      v4 = (unsigned __int64)this + 32;
    }
    else
    {
      if ( a2->Data1 != 0xDE19E64E
        || a2->Data2 != 0xF4F2u
        || a2->Data3 != 0x4874u
        || *(_QWORD *)a2->Data4 != 0xB955F922A91F37BAuLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 24;
    }
    this = (HDV::DeviceHost *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(HDV::DeviceHost *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180010850: ?InnerRelease@DeviceHost@HDV@@UEAAKXZ ====================
unsigned int __fastcall HDV::DeviceHost::InnerRelease(HDV::DeviceHost *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (HDV::DeviceHost *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(HDV::DeviceHost *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x180010890: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(
           this,
           (void *)0xDA4,
           (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
           a4,
           v5,
           retaddr);
}


// ==================== 0x1800108bc: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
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


// ==================== 0x1800108fc: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x1800109b0: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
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


// ==================== 0x1800109f0: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180010aa4: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180010b2c: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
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
      goto LABEL_14;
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
    goto LABEL_13;
  }
  if ( (BYTE3(*((_QWORD *)this + 2)) & 7) == 6 )
  {
    if ( (*((_QWORD *)this + 2) & 0x8000000) == 0 )
      goto LABEL_14;
LABEL_13:
    Vml::VmSharableObject::NotifyUnprepared(this, a2);
    goto LABEL_14;
  }
  wil::details::in1diag3::Log_Hr(retaddr, a2, a3, (const char *)0x8000FFFFLL);
  if ( ((unsigned __int8)g_TraceEnabled & 1) != 0 && g_TraceEventEnabled != nullptr && g_TraceEventEnabled(0) != 0 )
    VmlDebugTrace(
      0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\common\\vml\\VmSharableObject.h",
      3560,
      "lifecycleState",
      v4);
LABEL_14:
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


// ==================== 0x180010c50: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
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


// ==================== 0x180010c90: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x180010d40: ?QueryInterface@DeviceHost@HDV@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::DeviceHost::QueryInterface(HDV::DeviceHost *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  HDV::DeviceHost *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (HDV::DeviceHost *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return HDV::DeviceHost::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180010d70: ?QueryInterface@DeviceHost@HDV@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::DeviceHost::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return HDV::DeviceHost::QueryInterface((HDV::DeviceHost *)(a1 - 8), a2, a3);
}


// ==================== 0x180010d80: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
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


// ==================== 0x180010df0: ?Register@DeviceHost@HDV@@UEAAXAEBV?$com_ptr_t@UIVmDeviceHostSupport@@Uerr_exception_policy@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=6
void __fastcall HDV::DeviceHost::Register(
        HDV::DeviceHost *this,
        const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *a2)
{
  __int64 v4; // rdi
  void (__fastcall *v5)(__int64, const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *, unsigned __int64, _QWORD); // rbx
  DWORD CurrentProcessId; // eax
  void *v7; // rdi
  int v8; // eax
  void *v9; // rbx
  HDV::IPC::DeviceHostCallHandler *v10; // rbx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  _QWORD v12[3]; // [rsp+38h] [rbp-38h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v13[0] = nullptr;
  v4 = *((_QWORD *)this + 3);
  v5 = *(void (__fastcall **)(__int64, const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *, unsigned __int64, _QWORD))(*(_QWORD *)v4 + 16LL);
  CurrentProcessId = GetCurrentProcessId();
  v5(v4, a2, ((unsigned __int64)this + 8) & -(__int64)(this != (HDV::DeviceHost *)24), CurrentProcessId);
  v7 = (void *)(((unsigned __int64)this + 8) & -(__int64)(this != (HDV::DeviceHost *)24));
  v13[1] = v7;
  if ( v7 != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
  v12[0] = 0;
  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v7)(v7, &GUID_de19e64e_f4f2_4874_ba37_1fa922f955b9, v12);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C7E,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v8,
      (int)v13);
  v9 = operator new(0x50u);
  v12[1] = v9;
  memset_0(v9, 0, 0x50u);
  v10 = HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler(
          (HDV::IPC::DeviceHostCallHandler *)v9,
          nullptr,
          (const struct wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy> *)v12);
  v12[2] = v10;
  if ( v12[0] != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  v11 = *((void (__fastcall ****)(_QWORD, __int64))this + 11);
  *((_QWORD *)this + 11) = v10;
  if ( v11 != nullptr )
    (**v11)(v11, 1);
}


// ==================== 0x180010f80: ?Register@DeviceHost@HDV@@UEAAXXZ ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::DeviceHost::Register(HDV::DeviceHost *this)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3), &v2);
  HDV::DeviceHost::Register(
    this,
    (const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)&v2);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}


// ==================== 0x180011000: ?Release@PciExtensibleDevice@HDV@@UEAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::Release(HDV::PciExtensibleDevice *this)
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


// ==================== 0x180011050: ?Release@DeviceHost@HDV@@W7EAAKXZ ====================
unsigned int __fastcall HDV::DeviceHost::Release(__int64 a1)
{
  return HDV::PciExtensibleDevice::Release((HDV::PciExtensibleDevice *)(a1 - 8));
}


// ==================== 0x180011060: ?SetHandle@DeviceHost@HDV@@UEAAXPEAX@Z ====================
void __fastcall HDV::DeviceHost::SetHandle(HDV::DeviceHost *this, void *a2)
{
  *((_QWORD *)this + 2) = a2;
}


// ==================== 0x18001106c: ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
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


// ==================== 0x1800110a0: ?Unregister@DeviceHost@HDV@@UEAAXXZ ====================
void __fastcall HDV::DeviceHost::Unregister(HDV::DeviceHost *this)
{
  volatile signed __int32 *v1; // rbx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v1 = *((volatile signed __int32 **)this + 4);
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = 0;
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v3 != nullptr )
    (**v3)(v3, 1);
}


// ==================== 0x180011128: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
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


// ==================== 0x1800111d0: ?_Delete_this@?$_Ref_count_obj2@$$CBURawJson@Marshal@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<Marshal::RawJson const>::_Delete_this(
        std::_Ref_count_obj2<struct Marshal::RawJson const> *this)
{
  if ( this != nullptr )
    (*(void (__fastcall **)(std::_Ref_count_obj2<struct Marshal::RawJson const> *, __int64))(*(_QWORD *)this + 16LL))(
      this,
      1);
}


// ==================== 0x1800111f8: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Extract(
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


// ==================== 0x18001166c: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180011684: ?_Xrange@?$vector@V?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDeviceHost@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::_Xrange()
{
  std::_Xout_of_range("invalid vector subscript");
}


// ==================== 0x18001169c: ?deallocate@?$allocator@UVersion@Schema@@@std@@QEAAXQEAUVersion@Schema@@_K@Z ====================
void __fastcall std::allocator<Schema::Version>::deallocate(
        std::allocator<struct Schema::Version> *this,
        struct Schema::Version *const a2,
        __int64 a3)
{
  struct Schema::Version *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(8 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 8 * a3 + 39);
      __debugbreak();
    }
    v3 = *((struct Schema::Version **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x1800116ec: ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@UGuidPairLess@DeviceHost@HDV@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@U1@@std@@V?$com_ptr_t@VExtensibleDevice@HDV@@Uerr_exception_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBU?$pair@U_GUID@@U1@@2@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,HDV::DeviceHost::GuidPairLess,std::allocator<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>,0>>::erase(
        __int64 **this,
        UUID *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // rbp
  __int64 **v12; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  __int64 *v15; // rdi
  __int64 *v16; // rbx
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  __int64 *v20; // rdx
  __int64 v21; // r8
  __int64 *v22; // rcx
  __int64 k; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 m; // rcx
  __int64 *v27; // rcx
  __int64 *v28; // rdi
  __int64 v29; // rcx

  v4 = *this;
  v5 = (*this)[1];
  v6 = *this;
  v7 = *this;
  if ( *(_BYTE *)(v5 + 25) == 0 )
  {
    do
    {
      if ( (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()((__int64)this, (UUID *)(v5 + 32), a2) != 0 )
      {
        v5 = *(_QWORD *)(v5 + 16);
      }
      else
      {
        if ( *((_BYTE *)v6 + 25) != 0
          && (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()((__int64)this, a2, (UUID *)(v5 + 32)) != 0 )
        {
          v6 = (__int64 *)v5;
        }
        v4 = (__int64 *)v5;
        v5 = *(_QWORD *)v5;
      }
    }
    while ( *(_BYTE *)(v5 + 25) == 0 );
    v7 = *this;
  }
  v8 = v7 + 1;
  if ( *((_BYTE *)v6 + 25) == 0 )
    v8 = v6;
  v9 = (__int64 *)*v8;
  while ( *((_BYTE *)v9 + 25) == 0 )
  {
    if ( (unsigned __int8)HDV::DeviceHost::GuidPairLess::operator()((__int64)this, a2, (UUID *)v9 + 2) != 0 )
    {
      v6 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  v10 = v4;
  v11 = 0;
  while ( v10 != v6 )
  {
    ++v11;
    v12 = (__int64 **)v10[2];
    if ( *((_BYTE *)v12 + 25) != 0 )
    {
      for ( i = v10[1]; *(_BYTE *)(i + 25) == 0 && v10 == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
        v10 = (__int64 *)i;
      v10 = (__int64 *)i;
    }
    else
    {
      v10 = (__int64 *)v10[2];
      for ( j = *v12; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v10 = j;
    }
  }
  v15 = *this;
  if ( v4 == (__int64 *)**this && *((_BYTE *)v6 + 25) != 0 )
  {
    v16 = (__int64 *)v15[1];
    while ( *((_BYTE *)v16 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>>> *)this,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *>> *)this,
        (struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *> *)v16[2]);
      v17 = v16;
      v16 = (__int64 *)*v16;
      v18 = v17[8];
      if ( v18 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      operator delete(v17);
    }
    v15[1] = (__int64)v15;
    *v15 = (__int64)v15;
    v15[2] = (__int64)v15;
    *(this + 1) = nullptr;
  }
  else
  {
    while ( v4 != v6 )
    {
      v20 = v4;
      v21 = v4[2];
      if ( *(_BYTE *)(v21 + 25) != 0 )
      {
        v22 = v4 + 1;
        for ( k = v4[1]; *(_BYTE *)(k + 25) == 0 && v4 == *(__int64 **)(k + 16); k = *(_QWORD *)(k + 8) )
          v4 = (__int64 *)k;
        v4 = (__int64 *)k;
        v24 = *v22;
        if ( *(_BYTE *)(v24 + 25) == 0 )
        {
          v25 = v20;
          do
          {
            if ( v25 != *(__int64 **)(v24 + 16) )
              break;
            v25 = (__int64 *)v24;
            v24 = *(_QWORD *)(v24 + 8);
          }
          while ( *(_BYTE *)(v24 + 25) == 0 );
        }
      }
      else
      {
        v4 = (__int64 *)v4[2];
        for ( m = *(_QWORD *)v21; *(_BYTE *)(m + 25) == 0; m = *(_QWORD *)m )
          v4 = (__int64 *)m;
        v27 = *(__int64 **)v21;
        if ( *(_BYTE *)(*(_QWORD *)v21 + 25LL) == 0 )
        {
          do
            v27 = (__int64 *)*v27;
          while ( *((_BYTE *)v27 + 25) == 0 );
        }
      }
      v28 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Extract(
              this,
              v20);
      v29 = v28[8];
      if ( v29 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      operator delete(v28);
    }
  }
  return v11;
}


// ==================== 0x180011918: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXPEAX@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXPEAX@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXPEAX@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXPEAX@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,void *>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<void * const, void *>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<void * const, void *>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<void * const, void *>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<void * const, void *>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<void * const, void *>, void *> *v6; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,void *>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<void * const, void *>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<void * const, void *>, void *> **)v3;
    operator delete(v6);
  }
}


// ==================== 0x180011df0: ?AddRef@PciExtensibleDevice@HDV@@WJI@EAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::AddRef(__int64 a1)
{
  return HDV::DeviceHost::AddRef((HDV::DeviceHost *)(a1 - 152));
}


// ==================== 0x180011e10: ?AddRef@PciExtensibleDevice@HDV@@WKA@EAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::AddRef(__int64 a1)
{
  return HDV::DeviceHost::AddRef((HDV::DeviceHost *)(a1 - 160));
}


// ==================== 0x180011e30: ?GetDetails@PciExtensibleDevice@HDV@@UEAAJPEAUHDV_PCI_PNP_ID@@PEAPEAUtagSAFEARRAY@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HDV::PciExtensibleDevice::GetDetails(
        HDV::PciExtensibleDevice *this,
        HDV_PCI_PNP_ID *a2,
        tagSAFEARRAY **a3)
{
  HRESULT v6; // eax
  void *v7; // r15
  const char *v8; // rdi
  __int64 (__fastcall *v9)(_QWORD, HDV_PCI_PNP_ID *, _QWORD, void *); // rbx
  unsigned int ElementCount; // eax
  unsigned int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-48h]
  void *ppvData[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)0x80004003LL,
      v14);
  if ( a3 == nullptr || *a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)0x80004003LL,
      v14);
  *(_OWORD *)ppvData = 0;
  ppvData[0] = *a3;
  ppvData[1] = nullptr;
  v6 = SafeArrayAccessData((SAFEARRAY *)ppvData[0], &ppvData[1]);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B2,
      (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
      (const char *)(unsigned int)v6,
      v14);
  v7 = ppvData[1];
  v8 = (char *)this - 104;
  if ( *((_QWORD *)this - 10) > 7u )
    v8 = *(const char **)v8;
  v9 = *((__int64 (__fastcall **)(_QWORD, HDV_PCI_PNP_ID *, _QWORD, void *))this + 6);
  ElementCount = Vml::VmSafeArrayAccessor::GetElementCount((Vml::VmSafeArrayAccessor *)ppvData);
  try
  {
    v11 = v9(*((_QWORD *)this - 14), a2, ElementCount, v7);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v11,
      (int)"DeviceId = %ws",
      v8);
    if ( ppvData[0] != nullptr )
      SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8B,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v12);
  }
  return result;
}


// ==================== 0x180011fa4: ?GetElementCount@VmSafeArrayAccessor@Vml@@QEBAIXZ ====================
__int64 __fastcall Vml::VmSafeArrayAccessor::GetElementCount(SAFEARRAY **this)
{
  LONG v1; // ebx
  LONG v3; // edi
  HRESULT UBound; // eax
  unsigned int v5; // r8d
  HRESULT LBound; // eax
  unsigned int v7; // r8d
  LONG plUbound; // [rsp+20h] [rbp-18h] BYREF
  LONG plLbound; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  plUbound = 0;
  if ( *this != nullptr )
  {
    UBound = SafeArrayGetUBound(*this, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x8C0, v5, (const char *)(unsigned int)UBound, plUbound);
    v3 = plUbound;
  }
  else
  {
    v3 = 0;
  }
  plLbound = 0;
  if ( *this != nullptr )
  {
    LBound = SafeArrayGetLBound(*this, 1u, &plLbound);
    if ( LBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x8E0, v7, (const char *)(unsigned int)LBound, plUbound);
    v1 = plLbound;
  }
  return (unsigned int)(v3 - v1 + 1);
}


// ==================== 0x180012070: ?GetIpcDeviceId@PciExtensibleDevice@HDV@@UEAAJPEA_K@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::GetIpcDeviceId(HDV::PciExtensibleDevice *this, unsigned __int64 *a2)
{
  *a2 = *((_QWORD *)this - 9);
  return 0;
}


// ==================== 0x180012090: ?Initialize@PciExtensibleDevice@HDV@@UEAAJPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HDV::PciExtensibleDevice::Initialize(HDV::PciExtensibleDevice *this, IUnknown *a2)
{
  HDV::ExtensibleDevice *v3; // rcx
  const char *v4; // rbx
  unsigned int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (HDV::PciExtensibleDevice *)((char *)this - 152);
  try
  {
    HDV::ExtensibleDevice::Initialize(v3, a2);
    v4 = (char *)this - 104;
    if ( *((_QWORD *)this - 10) > 7u )
      v4 = *(const char **)v4;
    v5 = (*((__int64 (__fastcall **)(_QWORD))this + 3))(*((_QWORD *)this - 14));
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v5,
      (int)"DeviceId = %ws",
      v4,
      (char *)this - 176,
      1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v6);
  }
  return result;
}


// ==================== 0x180012120: ?InnerQueryInterface@PciExtensibleDevice@HDV@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::InnerQueryInterface(
        HDV::PciExtensibleDevice *this,
        const _GUID *a2,
        void **a3)
{
  unsigned __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xDC679CF1
      && a2->Data2 == 0xF97Fu
      && a2->Data3 == 0x435Eu
      && *(_QWORD *)a2->Data4 == 0x34119D86288C01BBLL )
    {
      v4 = (unsigned __int64)this + 176;
    }
    else if ( a2->Data1 == 0x229967BEu
           && a2->Data2 == 0xE2F5u
           && a2->Data3 == 0x4B61u
           && *(_QWORD *)a2->Data4 == 0x6CC84776EDC7668ELL )
    {
      v4 = (unsigned __int64)this + 184;
    }
    else
    {
      if ( a2->Data1 != 0x9CF23F9E
        || a2->Data2 != 0xB3F6u
        || a2->Data3 != 0x4AEDu
        || *(_QWORD *)a2->Data4 != 0xBA6AED899B9E5AB7uLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 24;
    }
    this = (HDV::PciExtensibleDevice *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(HDV::PciExtensibleDevice *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x1800121f0: ?QueryInterface@PciExtensibleDevice@HDV@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::QueryInterface(HDV::PciExtensibleDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  HDV::PciExtensibleDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (HDV::PciExtensibleDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return HDV::PciExtensibleDevice::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180012220: ?QueryInterface@PciExtensibleDevice@HDV@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return HDV::PciExtensibleDevice::QueryInterface((HDV::PciExtensibleDevice *)(a1 - 152), a2, a3);
}


// ==================== 0x180012240: ?QueryInterface@PciExtensibleDevice@HDV@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return HDV::PciExtensibleDevice::QueryInterface((HDV::PciExtensibleDevice *)(a1 - 160), a2, a3);
}


// ==================== 0x180012260: ?ReadConfigSpace@PciExtensibleDevice@HDV@@UEAAJIPEAI@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::ReadConfigSpace(
        HDV::PciExtensibleDevice *this,
        __int64 a2,
        unsigned int *a3)
{
  const char *v3; // rbx
  unsigned int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
        (const char *)0x80004003LL,
        v7);
    v3 = (char *)this - 104;
    if ( *((_QWORD *)this - 10) > 7u )
      v3 = *(const char **)v3;
    v4 = (*((__int64 (__fastcall **)(_QWORD))this + 9))(*((_QWORD *)this - 14));
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v4,
      (int)"DeviceId = %ws",
      v3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB3,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v5);
  }
  return result;
}


// ==================== 0x1800122f0: ?ReadInterceptedMemory@PciExtensibleDevice@HDV@@UEAAJW4HDV_PCI_BAR_SELECTOR@@_KIPEAE@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::ReadInterceptedMemory(
        HDV::PciExtensibleDevice *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  const char *v5; // rbx
  unsigned int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a5 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
        (const char *)0x80004003LL,
        v9);
    v5 = (char *)this - 104;
    if ( *((_QWORD *)this - 10) > 7u )
      v5 = *(const char **)v5;
    v6 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, unsigned __int8 *))this + 11))(
           *((_QWORD *)this - 14),
           a2,
           a3,
           a4,
           a5);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v6,
      (int)"DeviceId = %ws",
      v5);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD7,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x180012390: ?Release@PciExtensibleDevice@HDV@@WJI@EAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::Release(__int64 a1)
{
  return HDV::PciExtensibleDevice::Release((HDV::PciExtensibleDevice *)(a1 - 152));
}


// ==================== 0x1800123b0: ?Release@PciExtensibleDevice@HDV@@WKA@EAAKXZ ====================
unsigned int __fastcall HDV::PciExtensibleDevice::Release(__int64 a1)
{
  return HDV::PciExtensibleDevice::Release((HDV::PciExtensibleDevice *)(a1 - 160));
}


// ==================== 0x1800123d0: ?SetConfiguration@PciExtensibleDevice@HDV@@UEAAJPEAUtagSAFEARRAY@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HDV::PciExtensibleDevice::SetConfiguration(HDV::PciExtensibleDevice *this, tagSAFEARRAY *a2)
{
  HRESULT v3; // eax
  void *v4; // r14
  const char *v5; // rdi
  __int64 (__fastcall *v6)(_QWORD, _QWORD, void *); // rbx
  unsigned int ElementCount; // eax
  unsigned int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *ppvData[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)0x80004003LL,
      v11);
  ppvData[0] = a2;
  ppvData[1] = nullptr;
  v3 = SafeArrayAccessData(a2, &ppvData[1]);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B2,
      (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
      (const char *)(unsigned int)v3,
      v11);
  v4 = ppvData[1];
  v5 = (char *)this - 104;
  if ( *((_QWORD *)this - 10) > 7u )
    v5 = *(const char **)v5;
  v6 = *((__int64 (__fastcall **)(_QWORD, _QWORD, void *))this + 5);
  ElementCount = Vml::VmSafeArrayAccessor::GetElementCount((SAFEARRAY **)ppvData);
  try
  {
    v8 = v6(*((_QWORD *)this - 14), ElementCount, v4);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v8,
      (int)"DeviceId = %ws",
      v5);
    if ( ppvData[0] != nullptr )
      SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x72,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v9);
  }
  return result;
}


// ==================== 0x180012510: ?SetPartition@PciExtensibleDevice@HDV@@UEAAJPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::SetPartition(HDV::PciExtensibleDevice *this, void *a2)
{
  HANDLE *v3; // rsi
  char *v4; // rdi
  DWORD LastError; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  const char *v8; // r9
  const char *v10; // r9
  int *v11; // rdx
  int v12[10]; // [rsp+0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h]

  v3 = (HANDLE *)((char *)this - 40);
  v4 = *((char **)this - 5);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)0x8000FFFFLL,
        v12[8]);
    }
    catch ( ... )
    {
      v11 = v12;
      v11[20] = wil::details::in1diag3::Return_CaughtException(
                  *((wil::details::in1diag3 **)v11 + 9),
                  (void *)0x10D,
                  (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                  v10);
      return v14;
    }
  }
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v4);
    SetLastError(LastError);
  }
  *v3 = (HANDLE)-1LL;
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( !DuplicateHandle(v7, a2, CurrentProcess, v3, 0, false, 2u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      v8);
  return 0;
}


// ==================== 0x180012620: ?SetVirtualBus@PciExtensibleDevice@HDV@@UEAAJPEAX@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::SetVirtualBus(HDV::PciExtensibleDevice *this, void *a2)
{
  HANDLE *v3; // rsi
  char *v4; // rdi
  DWORD LastError; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  const char *v8; // r9
  const char *v10; // r9
  int *v11; // rdx
  int v12[10]; // [rsp+0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h]

  v3 = (HANDLE *)((char *)this - 48);
  v4 = *((char **)this - 6);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)0x8000FFFFLL,
        v12[8]);
    }
    catch ( ... )
    {
      v11 = v12;
      v11[20] = wil::details::in1diag3::Return_CaughtException(
                  *((wil::details::in1diag3 **)v11 + 9),
                  (void *)0x101,
                  (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                  v10);
      return v14;
    }
  }
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v4);
    SetLastError(LastError);
  }
  *v3 = (HANDLE)-1LL;
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( !DuplicateHandle(v7, a2, CurrentProcess, v3, 0, false, 2u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4A,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      v8);
  return 0;
}


// ==================== 0x180012730: ?Start@PciExtensibleDevice@HDV@@UEAAJXZ ====================
__int64 __fastcall HDV::PciExtensibleDevice::Start(HDV::PciExtensibleDevice *this)
{
  const char *v1; // rbx
  unsigned int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this - 104;
  if ( *((_QWORD *)this - 10) > 7u )
    v1 = *(const char **)v1;
  try
  {
    v2 = (*((__int64 (**)(void))this + 7))();
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v2,
      (int)"DeviceId = %ws",
      v1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x99,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v3);
  }
  return result;
}


// ==================== 0x1800127a0: ?Stop@PciExtensibleDevice@HDV@@UEAAJXZ ====================
__int64 __fastcall HDV::PciExtensibleDevice::Stop(HDV::PciExtensibleDevice *this)
{
  (*((void (__fastcall **)(_QWORD))this + 8))(*((_QWORD *)this - 14));
  return 0;
}


// ==================== 0x1800127c0: ?Teardown@PciExtensibleDevice@HDV@@UEAAJXZ ====================
__int64 __fastcall HDV::PciExtensibleDevice::Teardown(HDV::PciExtensibleDevice *this)
{
  (*((void (__fastcall **)(_QWORD))this + 4))(*((_QWORD *)this - 14));
  HDV::ExtensibleDevice::Teardown((HDV::PciExtensibleDevice *)((char *)this - 152));
  return 0;
}


// ==================== 0x1800127f4: ?Throw_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Throw_IfFailedMsg(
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
    wil::details::in1diag3::_Throw_HrMsg(this, a2, a3, retaddr, v7, a5, (const char *)&a6, v8);
  }
  return (unsigned int)a4;
}


// ==================== 0x180012860: ?WriteConfigSpace@PciExtensibleDevice@HDV@@UEAAJII@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::WriteConfigSpace(HDV::PciExtensibleDevice *this)
{
  const char *v1; // rbx
  unsigned int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this - 104;
  if ( *((_QWORD *)this - 10) > 7u )
    v1 = *(const char **)v1;
  try
  {
    v2 = (*((__int64 (**)(void))this + 10))();
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0xBF,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v2,
      (int)"DeviceId = %ws",
      v1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v3);
  }
  return result;
}


// ==================== 0x1800128d0: ?WriteInterceptedMemory@PciExtensibleDevice@HDV@@UEAAJW4HDV_PCI_BAR_SELECTOR@@_KIPEBE@Z ====================
__int64 __fastcall HDV::PciExtensibleDevice::WriteInterceptedMemory(
        HDV::PciExtensibleDevice *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const unsigned __int8 *a5)
{
  const char *v5; // rbx
  unsigned int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a5 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
        (const char *)0x80004003LL,
        v9);
    v5 = (char *)this - 104;
    if ( *((_QWORD *)this - 10) > 7u )
      v5 = *(const char **)v5;
    v6 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, const unsigned __int8 *))this + 12))(
           *((_QWORD *)this - 14),
           a2,
           a3,
           a4,
           a5);
    wil::details::in1diag3::Throw_IfFailedMsg(
      retaddr,
      (void *)0xE7,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
      (const char *)v6,
      (int)"DeviceId = %ws",
      v5);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEB,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x180012964: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<3>(
    this,
    a2,
    (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x18001298c: ?_Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z ====================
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


// ==================== 0x1800129c8: ??$FormatString@$0BF@@Details@Marshal@@YAXAEAY0BF@GPEBGZZ ====================
void Marshal::Details::FormatString<21>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x15u, a2, (va_list)&v3) > 0x14 )
    abort();
}


// ==================== 0x180012a2c: ??$FormatString@$0CA@@Details@Marshal@@YAXAEAY0CA@GPEBGZZ ====================
void Marshal::Details::FormatString<32>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x20u, a2, (va_list)&v3) >= 0x20 )
    abort();
}


// ==================== 0x180012a90: ??$FormatString@$0CH@@Details@Marshal@@YAXAEAY0CH@GPEBGZZ ====================
void Marshal::Details::FormatString<39>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x27u, a2, (va_list)&v3) > 0x26 )
    abort();
}


// ==================== 0x180012af4: ??$FromJson@UProperties@System@Compute@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAUProperties@System@Compute@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=8
_BYTE *__fastcall Marshal::FromJson<Compute::System::Properties,>(__int64 a1, Marshal::JsonParser *a2)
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
  v19[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum Config::Containers::SystemType,enum Schema::Responses::System::OsType,std::wstring,std::wstring,std::wstring,bool,_GUID,std::wstring,bool,std::wstring,enum Schema::Responses::System::State,bool,enum Compute::System::NotificationType,Marshal::DelayedBase<Schema::Responses::System::MemoryInformationForVm,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::GuestMemoryInfo,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<_GUID,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Compute::Containers::Statistics,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<std::vector<Schema::Responses::System::ProcessDetails>,Marshal::Details::DelayedJsonTraits>,bool,Marshal::ModifiedType<vmstd::optional<_GUID>,Marshal::ModifierList<>>,std::wstring,Marshal::DelayedBase<std::vector<Resource::Memory::SharedMemoryRegionInfo>,Marshal::Details::DelayedJsonTraits>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>,unsigned int,unsigned int,Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>,unsigned int,bool,Schema::Responses::System::MemoryTopology,Schema::Responses::System::ManagementVtlImageProperties,unsigned int,Marshal::ModifiedType<vmstd::optional<unsigned int>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v19[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v16[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum Config::Containers::SystemType,enum Schema::Responses::System::OsType,std::wstring,std::wstring,std::wstring,bool,_GUID,std::wstring,bool,std::wstring,enum Schema::Responses::System::State,bool,enum Compute::System::NotificationType,Marshal::DelayedBase<Schema::Responses::System::MemoryInformationForVm,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::GuestMemoryInfo,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<_GUID,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Compute::Containers::Statistics,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<std::vector<Schema::Responses::System::ProcessDetails>,Marshal::Details::DelayedJsonTraits>,bool,Marshal::ModifiedType<vmstd::optional<_GUID>,Marshal::ModifierList<>>,std::wstring,Marshal::DelayedBase<std::vector<Resource::Memory::SharedMemoryRegionInfo>,Marshal::Details::DelayedJsonTraits>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>,unsigned int,unsigned int,Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>,unsigned int,bool,Schema::Responses::System::MemoryTopology,Schema::Responses::System::ManagementVtlImageProperties,unsigned int,Marshal::ModifiedType<vmstd::optional<unsigned int>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v16[1] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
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


// ==================== 0x180012ca4: ??$FromJsonGeneric@E$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAEAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x180012cf4: ??$FromJsonGeneric@I$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAIAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x180012d40: ??$FromJsonGeneric@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAU_GUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x180012de8: ??$FromJsonGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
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


// ==================== 0x180012e5c: ??$FromJsonGeneric@W4CacheMode@Resources@Common@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4CacheMode@Resources@Common@Schema@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Schema::Common::Resources::CacheMode,>(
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
    Marshal::Details::EnumIndexFromString(&v12, &v13, a3, &Schema::Common::Resources::CacheMode_EnumData);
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


// ==================== 0x180012f10: ??$FromJsonGeneric@W4NotificationType@System@Compute@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4NotificationType@System@Compute@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Compute::System::NotificationType,>(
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
  Marshal::Details::EnumIndexFromString(&v11, &v12, a3, &Compute::System::NotificationType_EnumData);
  result = 0;
  if ( v11.m128i_i8[4] != 0 )
  {
    *a2 = v11.m128i_i32[0];
    return 1;
  }
  return result;
}


// ==================== 0x180012fc4: ??$FromJsonGeneric@W4OsType@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4OsType@System@Responses@Schema@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Schema::Responses::System::OsType,>(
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
  Marshal::Details::EnumIndexFromString(&v11, &v12, a3, &Schema::Responses::System::OsType_EnumData);
  result = 0;
  if ( v11.m128i_i8[4] != 0 )
  {
    *a2 = v11.m128i_i32[0];
    return 1;
  }
  return result;
}


// ==================== 0x180013078: ??$FromJsonGeneric@W4State@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4State@System@Responses@Schema@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Schema::Responses::System::State,>(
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
  Marshal::Details::EnumIndexFromString(&v11, &v12, a3, &Schema::Responses::System::State_EnumData);
  result = 0;
  if ( v11.m128i_i8[4] != 0 )
  {
    *a2 = v11.m128i_i32[0];
    return 1;
  }
  return result;
}


// ==================== 0x18001312c: ??$FromJsonGeneric@W4SystemType@Containers@Config@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4SystemType@Containers@Config@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Config::Containers::SystemType,>(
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
  Marshal::Details::EnumIndexFromString(&v11, &v12, a3, &Config::Containers::SystemType_EnumData);
  result = 0;
  if ( v11.m128i_i8[4] != 0 )
  {
    *a2 = v11.m128i_i32[0];
    return 1;
  }
  return result;
}


// ==================== 0x1800131e0: ??$FromJsonGeneric@_K$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEA_KAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x180013208: ??$FromJsonGeneric@_N$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEA_NAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x180013264: ??$FromJsonValue@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *v7; // rsi
  __int64 *v8; // r14
  __int64 *v9; // rdi
  char v10; // si
  bool i; // al
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 inserted; // rbx
  char *v17; // rdi
  __int64 v18; // rax
  __int64 **v19; // rcx
  __int64 j; // rcx
  __int64 *k; // rcx
  __int64 *v22; // rdi
  __int64 v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v25; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>> *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v31[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v32[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v34; // [rsp+D0h] [rbp-30h]
  _QWORD v35[3]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v36; // [rsp+F0h] [rbp-10h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v7 = *(_QWORD **)a2;
    v8 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *)v8[2]);
      v9 = v8;
      v8 = (__int64 *)*v8;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 9));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 5));
      operator delete(v9);
    }
    v7[1] = v7;
    *v7 = v7;
    v7[2] = v7;
    *((_QWORD *)a2 + 1) = 0;
  }
  v10 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      (Marshal::JsonParser *)((char *)this + 32));
    v12 = v32;
    if ( v34 > 7 )
      v12 = (_QWORD *)v32[0];
    v25.m128i_i64[0] = (__int64)v12;
    v25.m128i_i64[1] = v33;
    v35[1] = *((_QWORD *)a3 + 1);
    v35[2] = a3;
    v35[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v36 = v25;
    v31[0] = 0;
    v13 = v32;
    if ( v34 > 7 )
      v13 = (_QWORD *)v32[0];
    *(_QWORD *)&v26 = v13;
    *((_QWORD *)&v26 + 1) = v33;
    *(__int128 *)v23 = v26;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<unsigned char,>(v23, v31, v35) == 0 )
      goto LABEL_36;
    v14 = *(_QWORD *)a2;
    v15 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v24.m128i_i64[0] = v15;
    v24.m128i_i64[1] = 0;
    inserted = v14;
    while ( *(_BYTE *)(v15 + 25) == 0 )
    {
      v24.m128i_i64[0] = v15;
      if ( *(_BYTE *)(v15 + 32) >= v31[0] )
      {
        v24.m128i_i32[2] = 1;
        inserted = v15;
        v15 = *(_QWORD *)v15;
      }
      else
      {
        v24.m128i_i32[2] = 0;
        v15 = *(_QWORD *)(v15 + 16);
      }
    }
    if ( *(_BYTE *)(inserted + 25) != 0 || v31[0] < *(_BYTE *)(inserted + 32) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x222222222222222LL )
        std::_Throw_tree_length_error();
      v27 = a2;
      v28 = 0;
      v17 = (char *)operator new(0x78u);
      v17[32] = v31[0];
      memset_0(v17 + 40, 0, 0x50u);
      *((_QWORD *)v17 + 7) = 0;
      *((_QWORD *)v17 + 8) = 7;
      *((_WORD *)v17 + 20) = 0;
      *(_OWORD *)(v17 + 72) = 0;
      *((_QWORD *)v17 + 11) = 0;
      *((_QWORD *)v17 + 12) = 7;
      *((_WORD *)v17 + 36) = 0;
      *((_DWORD *)v17 + 26) = 0;
      v17[108] = 0;
      *((_DWORD *)v17 + 28) = 0;
      *(_QWORD *)v17 = v14;
      *((_QWORD *)v17 + 1) = v14;
      *((_QWORD *)v17 + 2) = v14;
      *((_WORD *)v17 + 12) = 0;
      v28 = 0;
      *(__m128i *)v23 = v24;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(
                   a2,
                   (__int64)v23,
                   (__int64)v17);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v35, (Marshal::UnmarshalError)16);
      goto LABEL_36;
    }
    *(_QWORD *)&v29 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,unsigned char,bool,bool,bool,bool,enum Schema::Common::Resources::CacheMode>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v29 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(_QWORD *)&v30 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,unsigned char,bool,bool,bool,bool,enum Schema::Common::Resources::CacheMode>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v30 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum Config::Containers::SystemType,enum Schema::Responses::System::OsType,std::wstring,std::wstring,std::wstring,bool,_GUID,std::wstring,bool,std::wstring,enum Schema::Responses::System::State,bool,enum Compute::System::NotificationType,Marshal::DelayedBase<Schema::Responses::System::MemoryInformationForVm,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::GuestMemoryInfo,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<_GUID,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Compute::Containers::Statistics,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<std::vector<Schema::Responses::System::ProcessDetails>,Marshal::Details::DelayedJsonTraits>,bool,Marshal::ModifiedType<vmstd::optional<_GUID>,Marshal::ModifierList<>>,std::wstring,Marshal::DelayedBase<std::vector<Resource::Memory::SharedMemoryRegionInfo>,Marshal::Details::DelayedJsonTraits>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>,unsigned int,unsigned int,Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>,unsigned int,bool,Schema::Responses::System::MemoryTopology,Schema::Responses::System::ManagementVtlImageProperties,unsigned int,Marshal::ModifiedType<vmstd::optional<unsigned int>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(__int128 *)v23 = v29;
    v24 = (__m128i)v30;
    if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)&v24, (__int64)v23) == 0 )
    {
      v18 = inserted;
      v19 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v19 + 25) != 0 )
      {
        for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v18 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v18 = j;
      }
      else
      {
        for ( k = *v19; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          ;
      }
      v22 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Extract(
              a2,
              (__int64 *)inserted);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v22 + 9));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v22 + 5));
      operator delete(v22);
LABEL_36:
      v10 = 0;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
  }
  return v10;
}


// ==================== 0x180013608: ??$FromJsonValue@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=3
char __fastcall ??$FromJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  char v10; // si
  bool i; // al
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 inserted; // rbx
  char *v17; // rdi
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 **v20; // rcx
  __int64 j; // rcx
  __int64 *k; // rcx
  __int64 *v23; // rbx
  __int64 v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v25; // [rsp+40h] [rbp-C0h] BYREF
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>> *v26; // [rsp+60h] [rbp-A0h]
  char *v27; // [rsp+68h] [rbp-98h]
  __m128i v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v32[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v35; // [rsp+D0h] [rbp-30h]
  _QWORD v36[3]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v37; // [rsp+F0h] [rbp-10h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v7 = *(_QWORD **)a2;
    v8 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *)v8[2]);
      v9 = v8;
      v8 = (__int64 *)*v8;
      std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)(v9 + 5));
      operator delete(v9);
    }
    v7[1] = v7;
    *v7 = v7;
    v7[2] = v7;
    *((_QWORD *)a2 + 1) = 0;
  }
  v10 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      (Marshal::JsonParser *)((char *)this + 32));
    v12 = v33;
    if ( v35 > 7 )
      v12 = (_QWORD *)v33[0];
    v28.m128i_i64[0] = (__int64)v12;
    v28.m128i_i64[1] = v34;
    v36[1] = *((_QWORD *)a3 + 1);
    v36[2] = a3;
    v36[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v37 = v28;
    v32[0] = 0;
    v13 = v33;
    if ( v35 > 7 )
      v13 = (_QWORD *)v33[0];
    *(_QWORD *)&v29 = v13;
    *((_QWORD *)&v29 + 1) = v34;
    *(__int128 *)v24 = v29;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<unsigned char,>(v24, v32, v36) == 0 )
      goto LABEL_36;
    v14 = *(_QWORD *)a2;
    v15 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v25.m128i_i64[0] = v15;
    v25.m128i_i64[1] = 0;
    inserted = v14;
    while ( *(_BYTE *)(v15 + 25) == 0 )
    {
      v25.m128i_i64[0] = v15;
      if ( *(_BYTE *)(v15 + 32) >= v32[0] )
      {
        v25.m128i_i32[2] = 1;
        inserted = v15;
        v15 = *(_QWORD *)v15;
      }
      else
      {
        v25.m128i_i32[2] = 0;
        v15 = *(_QWORD *)(v15 + 16);
      }
    }
    if ( *(_BYTE *)(inserted + 25) != 0 || v32[0] < *(_BYTE *)(inserted + 32) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x492492492492492LL )
        std::_Throw_tree_length_error();
      v26 = a2;
      v27 = nullptr;
      v17 = (char *)operator new(0x38u);
      v27 = v17;
      v17[32] = v32[0];
      *(_OWORD *)(v17 + 40) = 0;
      v24[0] = (__int64)(v17 + 40);
      *((_QWORD *)v17 + 5) = 0;
      *((_QWORD *)v17 + 6) = 0;
      v18 = operator new(0x78u);
      *v18 = v18;
      v18[1] = v18;
      v18[2] = v18;
      *((_WORD *)v18 + 12) = 257;
      *((_QWORD *)v17 + 5) = v18;
      *(_QWORD *)v17 = v14;
      *((_QWORD *)v17 + 1) = v14;
      *((_QWORD *)v17 + 2) = v14;
      *((_WORD *)v17 + 12) = 0;
      v27 = nullptr;
      *(__m128i *)v24 = v25;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(
                   a2,
                   (__int64)v24,
                   (__int64)v17);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v36, (Marshal::UnmarshalError)16);
      goto LABEL_36;
    }
    *(_QWORD *)&v30 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v30 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(_QWORD *)&v31 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v31 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v24 = v30;
    v25 = (__m128i)v31;
    if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)&v25, (__int64)v24) == 0 )
    {
      v19 = inserted;
      v20 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v20 + 25) != 0 )
      {
        for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v19 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v19 = j;
      }
      else
      {
        for ( k = *v20; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          ;
      }
      v23 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Extract(
              a2,
              (__int64 *)inserted);
      std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)(v23 + 5));
      operator delete(v23);
LABEL_36:
      v10 = 0;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  }
  return v10;
}


// ==================== 0x180013998: ??$FromJsonValue@UCacheQueryStatsResponse@System@Responses@Schema@@@Marshal@@YA_NAEAVJsonParser@0@PEAV?$DelayedBase@UCacheQueryStatsResponse@System@Responses@Schema@@UDelayedJsonTraits@Details@Marshal@@@0@AEBVUnmarshalContext@0@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::FromJsonValue<Schema::Responses::System::CacheQueryStatsResponse>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Marshal::DelayedBase<struct Schema::Responses::System::CacheQueryStatsResponse, struct Marshal::Details::DelayedJsonTraits> *a3,
        const Marshal::UnmarshalContext *a4)
{
  __int64 v6; // rax
  struct std::shared_ptr<struct Marshal::RawJson const> *v7; // rax
  volatile signed __int32 *v8; // rbx
  struct std::shared_ptr<struct Marshal::RawJson const> *v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  _BYTE v13[8]; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-58h]
  _BYTE v15[8]; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-48h]
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF

  v17[0] = 0;
  v17[1] = _xmm;
  LOWORD(v17[0]) = 0;
  v6 = Marshal::JsonParser::SkipValue(this);
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
    *(const unsigned __int16 *const *)v6,
    *(_QWORD *)(v6 + 8));
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) != 0 && *((_QWORD *)a2 + 2) != 0 )
  {
    v7 = (struct std::shared_ptr<struct Marshal::RawJson const> *)std::make_shared<Marshal::RawJson const,Marshal::RawJson>(
                                                                    v13,
                                                                    v17);
    std::shared_ptr<Marshal::RawJson const>::operator=((Marshal::JsonParser *)((char *)a2 + 32), v7);
    v8 = v14;
  }
  else
  {
    v9 = (struct std::shared_ptr<struct Marshal::RawJson const> *)std::make_shared<Marshal::RawJson const,Marshal::RawJson>(
                                                                    v15,
                                                                    v17);
    std::shared_ptr<Marshal::RawJson const>::operator=((Marshal::JsonParser *)((char *)a2 + 16), v9);
    v10 = v16;
    if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    *((_QWORD *)a2 + 4) = 0;
    v8 = *((volatile signed __int32 **)a2 + 5);
    *((_QWORD *)a2 + 5) = 0;
  }
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  *(_QWORD *)a2 = 0;
  v11 = *((volatile signed __int32 **)a2 + 1);
  *((_QWORD *)a2 + 1) = 0;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *((_QWORD *)a2 + 6) = 0;
  *((_DWORD *)a2 + 14) = *(_DWORD *)(*((_QWORD *)a3 + 1) + 24LL);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  return 1;
}


// ==================== 0x180013b58: ??$FromJsonValue@UGuestConnectionInfo@System@Responses@Schema@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAU?$optional@UGuestConnectionInfo@System@Responses@Schema@@@vmstd@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@@Z ====================
char __fastcall Marshal::FromJsonValue<Schema::Responses::System::GuestConnectionInfo,>(
        Marshal::JsonParser *this,
        std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *a2,
        __int64 a3)
{
  _BYTE *v4; // rbx
  __int64 v8[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v9[2]; // [rsp+48h] [rbp-19h] BYREF
  __m128i v10; // [rsp+58h] [rbp-9h] BYREF
  __int64 v11; // [rsp+68h] [rbp+7h]
  int v12; // [rsp+70h] [rbp+Fh]
  int v13; // [rsp+74h] [rbp+13h]
  __m128i v14; // [rsp+78h] [rbp+17h] BYREF
  __m128i v15; // [rsp+88h] [rbp+27h]
  __m128i v16; // [rsp+98h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+47h]
  int v18; // [rsp+B0h] [rbp+4Fh]

  v4 = (char *)a2 + 96;
  if ( Marshal::JsonParser::PeekValueType(this) == 5 )
  {
    Marshal::JsonParser::ParseNull(this);
    v11 = 0;
    v12 = 0;
    *v4 = 0;
    v13 = 0;
    v10 = 0;
    memset_0(&v14, 0, 0x40u);
    v17 = 0;
    v18 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    std::vector<Schema::Version>::operator=(
      a2,
      (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v10);
    *((_DWORD *)a2 + 6) = v12;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)((char *)a2 + 32),
      (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14);
    Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)&v14);
    std::vector<Schema::Version>::~vector<Schema::Version>((std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v10);
    return 1;
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a3 + 8) + 24LL) & 8) == 0 || *v4 == 0 )
    {
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v10 = 0;
      memset_0(&v14, 0, 0x40u);
      v17 = 0;
      v18 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      std::vector<Schema::Version>::operator=(
        a2,
        (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v10);
      *((_DWORD *)a2 + 6) = v12;
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
        (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)((char *)a2 + 32),
        (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14);
      *v4 = 1;
      Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)&v14);
      std::vector<Schema::Version>::~vector<Schema::Version>((std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v10);
      if ( *v4 == 0 )
        __fastfail(5u);
    }
    v8[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v8[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v9[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v9[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    return Marshal::Details::ObjectFromJson(this, (__int64)v9, (__int64)v8);
  }
}


// ==================== 0x180013d38: ??$FromJsonValue@UGuestPhysicalAddressRange@System@Responses@Schema@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUGuestPhysicalAddressRange@System@Responses@Schema@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<Schema::Responses::System::GuestPhysicalAddressRange,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::GuestPhysicalAddressRange *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x180013db0: ??$FromJsonValue@UNumaNode@System@Responses@Schema@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUNumaNode@System@Responses@Schema@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<Schema::Responses::System::NumaNode,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::NumaNode *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = &unk_1800322A8;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x180013e28: ??$FromJsonValue@UVersion@Schema@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUVersion@Schema@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<Schema::Version,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Version *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x180013ea0: ??$FromJsonVoid@E$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned char,>(
        __int64 this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned char,>(this, a2, a3);
}


// ==================== 0x180013eb0: ??$FromJsonVoid@I$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned int,>(
        __int64 this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned int,>(this, a2, a3);
}


// ==================== 0x180013ec0: ??$FromJsonVoid@U?$optional@I@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::FromJsonVoid<vmstd::optional<unsigned int>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  _BYTE *v5; // rbx

  v5 = (char *)a2 + 4;
  if ( Marshal::JsonParser::PeekValueType(this) == 5 )
  {
    Marshal::JsonParser::ParseNull(this);
    *(_DWORD *)a2 = 0;
    *v5 = 0;
    return 1;
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 || *v5 == 0 )
    {
      *(_DWORD *)a2 = 0;
      *v5 = 1;
    }
    return Marshal::Details::FromJsonGeneric<unsigned int,>((__int64)this, a2, a3);
  }
}


// ==================== 0x180013f40: ??$FromJsonVoid@U?$optional@UGuestConnectionInfo@System@Responses@Schema@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>(
        Marshal::JsonParser *this,
        std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Schema::Responses::System::GuestConnectionInfo,>(this, a2, a3);
}


// ==================== 0x180013f50: ??$FromJsonVoid@U?$optional@USiloProperties@System@Compute@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::FromJsonVoid<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        _QWORD *a3,
        const Marshal::UnmarshalContext *a4)
{
  _BYTE *v5; // rbx
  __int64 v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10[2]; // [rsp+40h] [rbp-40h] BYREF
  char v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+51h] [rbp-2Fh]
  __int16 v13; // [rsp+55h] [rbp-2Bh]
  char v14; // [rsp+57h] [rbp-29h]
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  __m128i v16; // [rsp+68h] [rbp-18h]

  v5 = (char *)a2 + 40;
  if ( Marshal::JsonParser::PeekValueType(this) == 5 )
  {
    Marshal::JsonParser::ParseNull(this);
    *v5 = 0;
    v11 = 0;
    v15 = 0;
    LOWORD(v15) = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v16 = (__m128i)_xmm;
    *(_BYTE *)a2 = 0;
    std::wstring::operator=(
      (Marshal::JsonParser *)((char *)a2 + 8),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    return 1;
  }
  else
  {
    if ( (*(_BYTE *)(a3[1] + 24LL) & 8) == 0 || *v5 == 0 )
    {
      v11 = 0;
      v12 = 0;
      v15 = 0;
      LOWORD(v15) = 0;
      v13 = 0;
      v14 = 0;
      v16 = (__m128i)_xmm;
      *(_BYTE *)a2 = 0;
      std::wstring::operator=(
        (Marshal::JsonParser *)((char *)a2 + 8),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      *v5 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      if ( *v5 == 0 )
        __fastfail(5u);
    }
    v9[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v9[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v10[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v10[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    return Marshal::Details::ObjectFromJson(this, (__int64)v10, (__int64)v9);
  }
}


// ==================== 0x1800140d0: ??$FromJsonVoid@U?$optional@U_GUID@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::FromJsonVoid<vmstd::optional<_GUID>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  _BYTE *v5; // rbx

  v5 = (char *)a2 + 16;
  if ( Marshal::JsonParser::PeekValueType(this) == 5 )
  {
    Marshal::JsonParser::ParseNull(this);
    *v5 = 0;
    *(__m128i *)a2 = (__m128i)0LL;
    return 1;
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 || *v5 == 0 )
    {
      *v5 = 1;
      *(__m128i *)a2 = (__m128i)0LL;
    }
    return Marshal::Details::FromJsonGeneric<_GUID,>(this, (unsigned __int16 *)a2, a3);
  }
}


// ==================== 0x180014160: ??$FromJsonVoid@UGuestPhysicalAddressRange@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
__int64 __fastcall Marshal::Details::FromJsonVoid<Schema::Responses::System::GuestPhysicalAddressRange,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::GuestPhysicalAddressRange *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Schema::Responses::System::GuestPhysicalAddressRange,>(this, a2, a3, a4);
}


// ==================== 0x180014170: ??$FromJsonVoid@UManagementVtlImageProperties@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::FromJsonVoid<Schema::Responses::System::ManagementVtlImageProperties,>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = &unk_180032428;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x1800141f0: ??$FromJsonVoid@UMemoryTopology@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::FromJsonVoid<Schema::Responses::System::MemoryTopology,>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x180014270: ??$FromJsonVoid@UNumaNode@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
__int64 __fastcall Marshal::Details::FromJsonVoid<Schema::Responses::System::NumaNode,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::NumaNode *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Schema::Responses::System::NumaNode,>(this, a2, a3, a4);
}


// ==================== 0x180014280: ??$FromJsonVoid@UVersion@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
__int64 __fastcall Marshal::Details::FromJsonVoid<Schema::Version,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Schema::Version *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Schema::Version,>(this, a2, a3, a4);
}


// ==================== 0x180014290: ??$FromJsonVoid@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<_GUID,>(
        Marshal::JsonParser *this,
        unsigned __int16 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<_GUID,>(this, a2, a3);
}


// ==================== 0x1800142a0: ??$FromJsonVoid@V?$DelayedBase@UIdledProcessorResponse@System@Responses@Schema@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Marshal::DelayedBase<struct Schema::Responses::System::CacheQueryStatsResponse, struct Marshal::Details::DelayedJsonTraits> *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Schema::Responses::System::CacheQueryStatsResponse>(this, a2, a3, a4);
}


// ==================== 0x1800142b0: ??$FromJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<std::wstring,>(
        Marshal::JsonParser *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3,
        const struct Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<std::wstring,>(this, a2, a3);
}


// ==================== 0x1800142c0: ??$FromJsonVoid@V?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@U?$ModifierList@$$V@Marshal@@U34@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::FromJsonVoid<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return ??$FromJsonValue_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
           this,
           a2,
           a3);
}


// ==================== 0x1800142e0: ??$FromJsonVoid@V?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@U?$ModifierList@$$V@Marshal@@U34@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::FromJsonVoid<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return ??$FromJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
           this,
           a2,
           a3);
}


// ==================== 0x180014300: ??$FromJsonVoid@V?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::GuestPhysicalAddressRange *a3,
        const Marshal::UnmarshalContext *a4)
{
  const Marshal::UnmarshalContext *v7; // r9
  _QWORD *v8; // rdx
  const struct std::_Value_init_tag *v9; // r8
  unsigned __int64 v10; // rcx
  __int64 j; // rax
  bool v13; // si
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
        std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Emplace_reallocate<>(
          a2,
          (struct Schema::Responses::System::GuestPhysicalAddressRange *const)v16);
      }
      else
      {
        *(_QWORD *)v16 = 0;
        *(_QWORD *)(v16 + 8) = 0;
        *((_QWORD *)a2 + 1) += 16LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<Schema::Responses::System::GuestPhysicalAddressRange,>(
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
          std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Resize_reallocate<std::_Value_init_tag>(
            a2,
            (unsigned __int64)v8,
            v9);
        }
      }
    }
    else
    {
      *((_QWORD *)a2 + 1) = (char *)v9 + 16;
    }
    return Marshal::FromJsonValue<Schema::Responses::System::GuestPhysicalAddressRange,>(
             this,
             *(Marshal::JsonParser **)a2,
             a3,
             v7);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x180014450: ??$FromJsonVoid@V?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        struct Schema::Responses::System::NumaNode *a3,
        const Marshal::UnmarshalContext *a4)
{
  const struct std::_Value_init_tag *v7; // r8
  const Marshal::UnmarshalContext *v8; // r9
  _OWORD *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  _OWORD *j; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  bool v17; // si
  bool i; // al
  const Marshal::UnmarshalContext *v19; // r9
  __int64 v20; // rdx

  if ( Marshal::JsonParser::PeekValueType(this) == 2 )
  {
    v17 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v20 = *((_QWORD *)a2 + 1);
      if ( v20 == *((_QWORD *)a2 + 2) )
      {
        std::vector<Schema::Responses::System::NumaNode>::_Emplace_reallocate<>(
          a2,
          (struct Schema::Responses::System::NumaNode *const)v20);
      }
      else
      {
        *(_QWORD *)v20 = 0;
        *(_QWORD *)(v20 + 8) = 0;
        *(_QWORD *)(v20 + 16) = 0;
        *(_QWORD *)(v20 + 24) = 0;
        *((_QWORD *)a2 + 1) += 32LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<Schema::Responses::System::NumaNode,>(
                              this,
                              (Marshal::JsonParser *)(*((_QWORD *)a2 + 1) - 32LL),
                              a3,
                              v19) == 0 )
      {
        std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)(*((_QWORD *)a2 + 1) - 24LL));
        *((_QWORD *)a2 + 1) -= 32LL;
        v17 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v17;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v9 = *((_OWORD **)a2 + 1);
    v10 = *(_QWORD *)a2;
    v11 = ((__int64)v9 - *(_QWORD *)a2) >> 5;
    if ( v11 <= 1 )
    {
      if ( v11 == 0 )
      {
        if ( (__int64)(*((_QWORD *)a2 + 2) - v10) >> 5 != 0 )
        {
          v14 = 1;
          v15 = (_QWORD *)v9 + 3;
          do
          {
            *v9 = 0;
            v9[1] = 0;
            v9 += 2;
            *((_DWORD *)v15 - 5) = 0;
            *(v15 - 2) = 0;
            *(v15 - 1) = 0;
            *v15 = 0;
            v15 += 4;
            --v14;
          }
          while ( v14 != 0 );
          *((_QWORD *)a2 + 1) = v9;
        }
        else
        {
          std::vector<Schema::Responses::System::NumaNode>::_Resize_reallocate<std::_Value_init_tag>(a2, v10, v7);
        }
      }
    }
    else
    {
      v12 = v10 + 32;
      for ( j = (_OWORD *)(v10 + 32); j != v9; j += 2 )
        std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)((char *)j + 8));
      *((_QWORD *)a2 + 1) = v12;
    }
    return Marshal::FromJsonValue<Schema::Responses::System::NumaNode,>(this, *(Marshal::JsonParser **)a2, a3, v8);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x1800145f0: ??$FromJsonVoid@V?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<Schema::Version>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        struct Schema::Version *a3,
        const Marshal::UnmarshalContext *a4)
{
  const Marshal::UnmarshalContext *v7; // r9
  _QWORD *v8; // rdx
  const struct std::_Value_init_tag *v9; // r8
  unsigned __int64 v10; // rcx
  __int64 j; // rax
  bool v13; // si
  bool i; // al
  const Marshal::UnmarshalContext *v15; // r9
  struct Schema::Version *v16; // rdx

  if ( Marshal::JsonParser::PeekValueType(this) == 2 )
  {
    v13 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v16 = *((struct Schema::Version **)a2 + 1);
      if ( v16 == *((struct Schema::Version **)a2 + 2) )
      {
        std::vector<Schema::Version>::_Emplace_reallocate<>(a2, v16);
      }
      else
      {
        *(_QWORD *)v16 = 0;
        *((_QWORD *)a2 + 1) += 8LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<Schema::Version,>(
                              this,
                              (Marshal::JsonParser *)(*((_QWORD *)a2 + 1) - 8LL),
                              a3,
                              v15) == 0 )
      {
        *((_QWORD *)a2 + 1) -= 8LL;
        v13 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v13;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v8 = *((_QWORD **)a2 + 1);
    v9 = *(const struct std::_Value_init_tag **)a2;
    v10 = ((__int64)v8 - *(_QWORD *)a2) >> 3;
    if ( v10 <= 1 )
    {
      if ( v10 == 0 )
      {
        if ( (__int64)(*((_QWORD *)a2 + 2) - (_QWORD)v9) >> 3 != 0 )
        {
          for ( j = 1; j != 0; --j )
            *v8++ = 0;
          *((_QWORD *)a2 + 1) = v8;
        }
        else
        {
          std::vector<Schema::Version>::_Resize_reallocate<std::_Value_init_tag>(a2, (unsigned __int64)v8, v9);
        }
      }
    }
    else
    {
      *((_QWORD *)a2 + 1) = (char *)v9 + 8;
    }
    return Marshal::FromJsonValue<Schema::Version,>(this, *(Marshal::JsonParser **)a2, a3, v7);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x180014730: ??$FromJsonVoid@W4CacheMode@Resources@Common@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Schema::Common::Resources::CacheMode,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Schema::Common::Resources::CacheMode,>(this, a2, a3);
}


// ==================== 0x180014740: ??$FromJsonVoid@W4NotificationType@System@Compute@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Compute::System::NotificationType,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Compute::System::NotificationType,>(this, a2, a3);
}


// ==================== 0x180014750: ??$FromJsonVoid@W4OsType@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Schema::Responses::System::OsType,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Schema::Responses::System::OsType,>(this, a2, a3);
}


// ==================== 0x180014760: ??$FromJsonVoid@W4State@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Schema::Responses::System::State,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Schema::Responses::System::State,>(this, a2, a3);
}


// ==================== 0x180014770: ??$FromJsonVoid@W4SystemType@Containers@Config@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Config::Containers::SystemType,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Config::Containers::SystemType,>(this, a2, a3);
}


// ==================== 0x180014780: ??$FromJsonVoid@_K$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned __int64,>(
        __int64 this,
        _QWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned __int64,>(this, a2, a3);
}


// ==================== 0x180014790: ??$FromJsonVoid@_N$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<bool,>(
        Marshal::JsonParser *this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3,
        const struct Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<bool,>(this, a2, a3);
}


// ==================== 0x18001479c: ??$HexToUInt@G@Details@Marshal@@YA_NPEBGPEAG@Z ====================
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


// ==================== 0x180014860: ??$IsDefaultVoid@E@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned char>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (unsigned __int8)a2;
}


// ==================== 0x180014870: ??$IsDefaultVoid@W4OsType@System@Responses@Schema@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<enum Schema::Responses::System::OsType>(
        Marshal::Details *this,
        const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x180014880: ??$IsDefaultVoid@U?$optional@I@vmstd@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<vmstd::optional<unsigned int>>(Marshal::Details *this, const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *((_BYTE *)this + 4) == 0;
}


// ==================== 0x1800148b0: ??$IsDefaultVoid@U?$optional@UGuestConnectionInfo@System@Responses@Schema@@@vmstd@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *((_BYTE *)this + 96) == 0;
}


// ==================== 0x1800148e0: ??$IsDefaultVoid@U?$optional@USiloProperties@System@Compute@@@vmstd@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<vmstd::optional<Compute::System::SiloProperties>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *((_BYTE *)this + 40) == 0;
}


// ==================== 0x180014910: ??$IsDefaultVoid@U?$optional@U_GUID@@@vmstd@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<vmstd::optional<_GUID>>(Marshal::Details *this, const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *((_BYTE *)this + 16) == 0;
}


// ==================== 0x180014940: ??$IsDefaultVoid@V?$DelayedBase@UStatistics@Containers@Compute@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<Marshal::DelayedBase<Compute::Containers::Statistics,Marshal::Details::DelayedJsonTraits>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return false;
}


// ==================== 0x180014960: ??$IsDefaultVoid@U_GUID@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x1800149b0: ??$IsDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x180014a20: ??$IsDefaultVoid@V?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<std::vector<Schema::Responses::System::NumaNode>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *(_QWORD *)this == *((_QWORD *)this + 1);
}


// ==================== 0x180014a50: ??$IsDefaultVoid@_K@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned __int64>(Marshal::Details *this, const void *a2)
{
  return *(_QWORD *)this == (_QWORD)a2;
}


// ==================== 0x180014a60: ??$IsDefaultVoid@_N@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<bool>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (a2 != nullptr);
}


// ==================== 0x180014a74: ??$ParseJsonName@E$$V@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAEAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ParseJsonName<unsigned char,>(__m128i *a1, _BYTE *a2, Marshal::UnmarshalContext *a3)
{
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 v6; // rsi
  char v7; // bl
  unsigned __int64 v8; // rdx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-88h] BYREF
  Marshal::UnmarshalError v11; // [rsp+24h] [rbp-84h] BYREF
  Marshal::UnmarshalContext *v12; // [rsp+28h] [rbp-80h]
  wchar_t *EndPtr; // [rsp+30h] [rbp-78h] BYREF
  wchar_t String[32]; // [rsp+40h] [rbp-68h] BYREF

  try
  {
    v12 = a3;
    v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    if ( v5 + 1 > 0x20 )
      goto LABEL_10;
    v6 = v5;
    memmove_0(String, (const void *)a1->m128i_i64[0], 2 * v5);
    if ( v6 >= 32 )
      _report_rangecheckfailure();
    v7 = 0;
    String[v6] = 0;
    EndPtr = nullptr;
    v8 = wcstoull(String, &EndPtr, 10);
    if ( *EndPtr != 0 )
    {
LABEL_10:
      pExceptionObject = 2;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    if ( (unsigned __int8)v8 == v8 )
    {
      *a2 = v8;
      v7 = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
    }
    result = v7;
  }
  catch ( Marshal::UnmarshalError v11 )
  {
    Marshal::UnmarshalContext::ReportError(v12, v11);
    return 0;
  }
  return result;
}


// ==================== 0x180014b7c: ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v9; // esi
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  va_list v12; // r9
  _DWORD v13[4]; // [rsp+50h] [rbp-1038h] BYREF
  _BYTE v14[4096]; // [rsp+60h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::PrintLoggingMessage((wil::details *)v14, v10, v11, v12);
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v13,
    (const struct wil::details::ResultStatus *)v14);
}


// ==================== 0x180014c40: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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


// ==================== 0x180014cb0: ??$SetDefaultVoid@E@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned char>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = (_BYTE)a2;
}


// ==================== 0x180014cc0: ??$SetDefaultVoid@W4CacheMode@Resources@Common@Schema@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<enum Schema::Common::Resources::CacheMode>(
        Marshal::Details *this,
        void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x180014cd0: ??$SetDefaultVoid@U?$optional@I@vmstd@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<vmstd::optional<unsigned int>>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = 0;
}


// ==================== 0x180014cf0: ??$SetDefaultVoid@U?$optional@UGuestConnectionInfo@System@Responses@Schema@@@vmstd@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>>(
        Marshal::Details *this,
        void *a2)
{
  __m128i v3; // [rsp+20h] [rbp-79h] BYREF
  __int64 v4; // [rsp+30h] [rbp-69h]
  int v5; // [rsp+38h] [rbp-61h]
  int v6; // [rsp+3Ch] [rbp-5Dh]
  _QWORD v7[6]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v8; // [rsp+70h] [rbp-29h]
  int v9; // [rsp+78h] [rbp-21h]
  _BYTE v10[28]; // [rsp+80h] [rbp-19h] BYREF
  int v11; // [rsp+9Ch] [rbp+3h]
  _QWORD v12[6]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+37h]
  int v14; // [rsp+D8h] [rbp+3Fh]
  char v15; // [rsp+E0h] [rbp+47h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  memset_0(v10, 0, 0x68u);
  v11 = 0;
  memset_0(v12, 0, 0x40u);
  v13 = 0;
  v14 = 0;
  v4 = 0;
  v5 = 0;
  v15 = 0;
  memset(v12, 0, sizeof(v12));
  v6 = 0;
  v3 = 0;
  memset_0(v7, 0, 0x40u);
  v8 = 0;
  v9 = 0;
  memset(v7, 0, sizeof(v7));
  std::vector<Schema::Version>::operator=(
    this,
    (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v3);
  *((_DWORD *)this + 6) = v5;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::Details *)((char *)this + 32),
    (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v7);
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)v7);
  std::vector<Schema::Version>::~vector<Schema::Version>((std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v3);
  *((_BYTE *)this + 96) = 0;
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)v12);
  std::vector<Schema::Version>::~vector<Schema::Version>((std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)v10);
}


// ==================== 0x180014e00: ??$SetDefaultVoid@U?$optional@USiloProperties@System@Compute@@@vmstd@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<vmstd::optional<Compute::System::SiloProperties>>(
        Marshal::Details *this,
        void *a2)
{
  _OWORD v3[2]; // [rsp+28h] [rbp-58h] BYREF
  char v4; // [rsp+48h] [rbp-38h]
  int v5; // [rsp+49h] [rbp-37h]
  __int16 v6; // [rsp+4Dh] [rbp-33h]
  char v7; // [rsp+4Fh] [rbp-31h]
  _OWORD v8[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+70h] [rbp-10h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(_BYTE *)this = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8[0] = 0;
  LOWORD(v8[0]) = 0;
  v3[0] = 0;
  v9 = 0;
  v8[1] = _xmm;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  std::wstring::operator=(
    (Marshal::Details *)((char *)this + 8),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  *((_BYTE *)this + 40) = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
}


// ==================== 0x180014ec0: ??$SetDefaultVoid@U?$optional@U_GUID@@@vmstd@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<vmstd::optional<_GUID>>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *((_BYTE *)this + 16) = 0;
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x180014ef0: ??$SetDefaultVoid@UManagementVtlImageProperties@System@Responses@Schema@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Schema::Responses::System::ManagementVtlImageProperties>(
        Marshal::Details *this,
        void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &Schema::Responses::System::ManagementVtlImageProperties_FieldData;
  if ( &Schema::Responses::System::ManagementVtlImageProperties_FieldData != &Schema::Responses::System::MemoryTopology_FieldData )
  {
    v4 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != &Schema::Responses::System::MemoryTopology_FieldData );
  }
}


// ==================== 0x180014f70: ??$SetDefaultVoid@UMemoryTopology@System@Responses@Schema@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Schema::Responses::System::MemoryTopology>(
        Marshal::Details *this,
        void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &Schema::Responses::System::MemoryTopology_FieldData;
  if ( &Schema::Responses::System::MemoryTopology_FieldData != (const struct Marshal::FieldData __near *const *)&Schema::Responses::System::OsType_EnumData_Names )
  {
    v4 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != (const struct Marshal::FieldData __near *const *)&Schema::Responses::System::OsType_EnumData_Names );
  }
}


// ==================== 0x180014ff0: ??$SetDefaultVoid@U_GUID@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<_GUID>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x180015020: ??$SetDefaultVoid@V?$DelayedBase@UCacheQueryStatsResponse@System@Responses@Schema@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>>(
        volatile signed __int32 **this,
        void *a2)
{
  volatile signed __int32 *v3; // rbx
  __m128i v4; // [rsp+20h] [rbp-48h] BYREF
  __m128i v5; // [rsp+30h] [rbp-38h] BYREF
  __m128i v6; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp-18h]
  __int64 v8; // [rsp+58h] [rbp-10h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast((Marshal::Details *)this);
  v3 = *(this + 1);
  v8 = 0;
  v7 = nullptr;
  *this = nullptr;
  *(this + 1) = nullptr;
  v5 = 0;
  v6 = 0;
  v4 = 0;
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::shared_ptr<Marshal::RawJson const>::operator=(
    (std::shared_ptr<struct Marshal::RawJson const> *)(this + 2),
    (struct std::shared_ptr<struct Marshal::RawJson const> *)&v5);
  std::shared_ptr<Marshal::RawJson const>::operator=(
    (std::shared_ptr<struct Marshal::RawJson const> *)(this + 4),
    (struct std::shared_ptr<struct Marshal::RawJson const> *)&v6);
  *(this + 6) = v7;
  *((_DWORD *)this + 14) = v8;
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)&v4);
}


// ==================== 0x1800150f0: ??$SetDefaultVoid@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>(
        Marshal::Details *this,
        void *a2)
{
  _QWORD v2[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]
  __int64 v4; // [rsp+58h] [rbp-10h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v4 = 0;
  v3 = 0;
  memset(v2, 0, sizeof(v2));
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
    this,
    (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v2);
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)v2);
}


// ==================== 0x180015150: ??$SetDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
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


// ==================== 0x180015190: ??$SetDefaultVoid@V?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::map<unsigned char,Config::Containers::MappedVirtualDisk>>(
        Marshal::Details *this,
        void *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  __int64 *v5; // r15
  __int64 *v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v10 = 0;
  v3 = operator new(0x78u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v9 = v3;
  if ( this != (Marshal::Details *)&v9 )
  {
    v4 = *(_QWORD **)this;
    v5 = *(__int64 **)(*(_QWORD *)this + 8LL);
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>(
        this,
        this,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *)v5[2]);
      v6 = v5;
      v5 = (__int64 *)*v5;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 9));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 5));
      operator delete(v6);
    }
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v7 = *(_QWORD **)this;
    *(_QWORD *)this = v9;
    v8 = v10;
    v10 = 0;
    *((_QWORD *)this + 1) = v8;
    v9 = v7;
  }
  std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)&v9);
}


// ==================== 0x180015280: ??$SetDefaultVoid@V?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::map<unsigned char,Compute::System::MappedVirtualDiskController>>(
        Marshal::Details *this,
        void *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 *v5; // r14
  __int64 *v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v10 = 0;
  v3 = operator new(0x38u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v9 = v3;
  if ( this != (Marshal::Details *)&v9 )
  {
    v4 = *(_QWORD **)this;
    v5 = *(__int64 **)(*(_QWORD *)this + 8LL);
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>(
        this,
        this,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *)v5[2]);
      v6 = v5;
      v5 = (__int64 *)*v5;
      std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)(v6 + 5));
      operator delete(v6);
    }
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v7 = *(_QWORD **)this;
    *(_QWORD *)this = v9;
    v8 = v10;
    v10 = 0;
    *((_QWORD *)this + 1) = v8;
    v9 = v7;
  }
  std::map<unsigned char,Compute::System::MappedVirtualDiskController>::~map<unsigned char,Compute::System::MappedVirtualDiskController>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Compute::System::MappedVirtualDiskController, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>>, 0>> *)&v9);
}


// ==================== 0x180015360: ??$SetDefaultVoid@V?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>>(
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
          _o__invalid_parameter_noinfo_noreturn(v7, v6);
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
  std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)&v8);
}


// ==================== 0x180015400: ??$SetDefaultVoid@V?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<Schema::Responses::System::NumaNode>>(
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
    std::vector<Schema::Responses::System::NumaNode>::_Tidy(this);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  std::vector<Schema::Responses::System::NumaNode>::_Tidy((std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *)&v3);
}


// ==================== 0x180015460: ??$SetDefaultVoid@V?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<Schema::Version>>(Marshal::Details *this, void *a2)
{
  __m128i v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = 0;
  v2 = 0;
  std::vector<Schema::Version>::operator=(
    this,
    (std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v2);
  std::vector<Schema::Version>::~vector<Schema::Version>((std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *)&v2);
}


// ==================== 0x1800154a0: ??$SetDefaultVoid@_K@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned __int64>(Marshal::Details *this, void *a2)
{
  *(_QWORD *)this = a2;
}


// ==================== 0x1800154b0: ??$SetDefaultVoid@_N@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<bool>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = a2 != nullptr;
}


// ==================== 0x1800154c0: ??$ToJsonValue@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::Details *this,
        __int64 ***a2,
        unsigned __int64 a3)
{
  _QWORD *v4; // rcx
  int v5; // ebp
  unsigned __int64 v7; // r9
  bool v8; // cc
  __int64 *j; // rbx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 **v12; // rax
  __int64 *i; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  __m128i v18; // [rsp+30h] [rbp-78h]
  __m128i v19; // [rsp+40h] [rbp-68h]
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v21; // [rsp+60h] [rbp-48h] BYREF
  __m128i v22[3]; // [rsp+70h] [rbp-38h] BYREF

  v4 = *(_QWORD **)this;
  v5 = a3;
  v7 = v4[2];
  if ( v7 >= v4[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v4);
  }
  else
  {
    v8 = v4[3] <= 7u;
    v4[2] = v7 + 1;
    if ( !v8 )
      v4 = (_QWORD *)*v4;
    *(_DWORD *)((char *)v4 + 2 * v7) = 123;
  }
  *((_BYTE *)this + 8) = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v10 = *(_QWORD **)this;
      v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v11 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v10);
      }
      else
      {
        v8 = v10[3] <= 7u;
        v10[2] = v11 + 1;
        if ( !v8 )
          v10 = (_QWORD *)*v10;
        *(_DWORD *)((char *)v10 + 2 * v11) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    Marshal::Details::WriteJsonName(this, (struct Marshal::JsonWriter *)*((unsigned __int8 *)j + 32), a3);
    v18.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,unsigned char,bool,bool,bool,bool,enum Schema::Common::Resources::CacheMode>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v18.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v19.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,unsigned char,bool,bool,bool,bool,enum Schema::Common::Resources::CacheMode>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v19.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,enum Config::Containers::SystemType,enum Schema::Responses::System::OsType,std::wstring,std::wstring,std::wstring,bool,_GUID,std::wstring,bool,std::wstring,enum Schema::Responses::System::State,bool,enum Compute::System::NotificationType,Marshal::DelayedBase<Schema::Responses::System::MemoryInformationForVm,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::GuestMemoryInfo,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<_GUID,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Compute::Containers::Statistics,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<std::vector<Schema::Responses::System::ProcessDetails>,Marshal::Details::DelayedJsonTraits>,bool,Marshal::ModifiedType<vmstd::optional<_GUID>,Marshal::ModifierList<>>,std::wstring,Marshal::DelayedBase<std::vector<Resource::Memory::SharedMemoryRegionInfo>,Marshal::Details::DelayedJsonTraits>,Marshal::ModifiedType<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>,unsigned int,unsigned int,Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>,Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>,unsigned int,bool,Schema::Responses::System::MemoryTopology,Schema::Responses::System::ManagementVtlImageProperties,unsigned int,Marshal::ModifiedType<vmstd::optional<unsigned int>,Marshal::ModifierList<>>,Marshal::ModifiedType<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v20[0] = &Config::Containers::MappedVirtualDisk_FieldData;
    v20[1] = &Schema::Responses::System::ManagementVtlImageProperties_FieldData;
    v21 = v18;
    v22[0] = v19;
    Marshal::Details::ObjectToJson((_DWORD)this, (_DWORD)j + 40, v5, (unsigned int)v20, (__int64)v22, (__int64)&v21);
    v12 = (__int64 **)j[2];
    if ( *((_BYTE *)v12 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v14 + 25) == 0; v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  v15 = *(_QWORD **)this;
  v16 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v16 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v15);
  }
  else
  {
    v8 = v15[3] <= 7u;
    v15[2] = v16 + 1;
    if ( !v8 )
      v15 = (_QWORD *)*v15;
    *(_DWORD *)((char *)v15 + 2 * v16) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}


// ==================== 0x1800156a0: ??$ToJsonValue@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::Details *this,
        __int64 ***a2,
        unsigned __int64 a3)
{
  _QWORD *v4; // rcx
  int v5; // ebp
  unsigned __int64 v7; // r9
  bool v8; // cc
  __int64 *j; // rbx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 **v12; // rax
  __int64 *i; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  __m128i v18; // [rsp+30h] [rbp-78h]
  __m128i v19; // [rsp+40h] [rbp-68h]
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v21; // [rsp+60h] [rbp-48h] BYREF
  __m128i v22[3]; // [rsp+70h] [rbp-38h] BYREF

  v4 = *(_QWORD **)this;
  v5 = a3;
  v7 = v4[2];
  if ( v7 >= v4[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v4);
  }
  else
  {
    v8 = v4[3] <= 7u;
    v4[2] = v7 + 1;
    if ( !v8 )
      v4 = (_QWORD *)*v4;
    *(_DWORD *)((char *)v4 + 2 * v7) = 123;
  }
  *((_BYTE *)this + 8) = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v10 = *(_QWORD **)this;
      v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v11 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v10);
      }
      else
      {
        v8 = v10[3] <= 7u;
        v10[2] = v11 + 1;
        if ( !v8 )
          v10 = (_QWORD *)*v10;
        *(_DWORD *)((char *)v10 + 2 * v11) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    Marshal::Details::WriteJsonName(this, (struct Marshal::JsonWriter *)*((unsigned __int8 *)j + 32), a3);
    v18.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v18.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v19.m128i_i64[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v19.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v20[0] = &Compute::System::MappedVirtualDiskController_FieldData;
    v20[1] = &Compute::System::Properties_FieldData;
    v21 = v18;
    v22[0] = v19;
    Marshal::Details::ObjectToJson((_DWORD)this, (_DWORD)j + 40, v5, (unsigned int)v20, (__int64)v22, (__int64)&v21);
    v12 = (__int64 **)j[2];
    if ( *((_BYTE *)v12 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v14 + 25) == 0; v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  v15 = *(_QWORD **)this;
  v16 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v16 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v15);
  }
  else
  {
    v8 = v15[3] <= 7u;
    v15[2] = v16 + 1;
    if ( !v8 )
      v15 = (_QWORD *)*v15;
    *(_DWORD *)((char *)v15 + 2 * v16) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}


// ==================== 0x180015880: ??$ToJsonValue@U_GUID@@$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBU_GUID@@AEBVMarshalContext@0@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::ToJsonValue<_GUID,>(
        Marshal *this,
        struct Marshal::JsonWriter *a2,
        const _GUID *a3,
        const struct Marshal::MarshalContext *a4)
{
  unsigned __int64 v5; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  _QWORD v8[4]; // [rsp+78h] [rbp-B0h] BYREF
  wchar_t Src[40]; // [rsp+A0h] [rbp-88h] BYREF

  Marshal::Details::FormatString<39>(
    Src,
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
  while ( Src[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    Src,
    v5);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v8, v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  return 1;
}


// ==================== 0x1800159a0: ??$ToJsonVoid@E$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x1800159d0: ??$ToJsonVoid@I$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x180015a00: ??$ToJsonVoid@U?$optional@I@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<vmstd::optional<unsigned int>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const unsigned __int64 *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( *((_BYTE *)a2 + 4) != 0 )
  {
    v6 = *(unsigned int *)a2;
    Marshal::Details::WriteJson<unsigned __int64>(this, (struct Marshal::JsonWriter *)&v6, a3);
    return 1;
  }
  else
  {
    std::wstring::append(
      *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this,
      L"null");
  }
  return v4;
}


// ==================== 0x180015a40: ??$ToJsonVoid@U?$optional@UGuestConnectionInfo@System@Responses@Schema@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<vmstd::optional<Schema::Responses::System::GuestConnectionInfo>,Marshal::ModifierList<>>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  __m128i v5; // xmm1
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF
  __m128i v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  if ( *((_BYTE *)a2 + 96) != 0 )
  {
    v7[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v7[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v8.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v8.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v5 = v8;
    v8.m128i_i64[0] = (__int64)&Schema::Responses::System::GuestConnectionInfo_FieldData;
    v8.m128i_i64[1] = (__int64)&Schema::Responses::System::GuestPhysicalAddressRange_FieldData;
    v9 = v5;
    Marshal::Details::ObjectToJson((_DWORD)this, (_DWORD)a2, (_DWORD)a3, (unsigned int)&v8, (__int64)&v9, (__int64)v7);
    return 1;
  }
  else
  {
    std::wstring::append(*this, L"null");
  }
  return v4;
}


// ==================== 0x180015af0: ??$ToJsonVoid@U?$optional@USiloProperties@System@Compute@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<vmstd::optional<Compute::System::SiloProperties>,Marshal::ModifierList<>>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  __m128i v5; // xmm1
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF
  __m128i v9; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  if ( *((_BYTE *)a2 + 40) != 0 )
  {
    v7[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v7[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v8.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v8.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v5 = v8;
    v8.m128i_i64[0] = (__int64)&Compute::System::SiloProperties_FieldData;
    v8.m128i_i64[1] = (__int64)&Compute::System::MappedVirtualDiskController_ClassData;
    v9 = v5;
    Marshal::Details::ObjectToJson((_DWORD)this, (_DWORD)a2, (_DWORD)a3, (unsigned int)&v8, (__int64)&v9, (__int64)v7);
    return 1;
  }
  else
  {
    std::wstring::append(*this, L"null");
  }
  return v4;
}


// ==================== 0x180015ba0: ??$ToJsonVoid@U?$optional@U_GUID@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<vmstd::optional<_GUID>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const _GUID *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl

  v4 = 0;
  if ( *((_BYTE *)a2 + 16) != 0 )
  {
    Marshal::ToJsonValue<_GUID,>(this, a2, a3, a4);
    return 1;
  }
  else
  {
    std::wstring::append(
      *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this,
      L"null");
  }
  return v4;
}


// ==================== 0x180015be0: ??$ToJsonVoid@UGuestPhysicalAddressRange@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Schema::Responses::System::GuestPhysicalAddressRange,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Responses::System::GuestPhysicalAddressRange_FieldData;
  v7.m128i_i64[1] = (__int64)&Schema::Responses::System::GuestConnectionInfo_ClassData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x180015c70: ??$ToJsonVoid@UManagementVtlImageProperties@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Schema::Responses::System::ManagementVtlImageProperties,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)&unk_180032428;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Responses::System::ManagementVtlImageProperties_FieldData;
  v7.m128i_i64[1] = (__int64)&Schema::Responses::System::MemoryTopology_FieldData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x180015d00: ??$ToJsonVoid@UMemoryTopology@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Schema::Responses::System::MemoryTopology,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Responses::System::MemoryTopology_FieldData;
  v7.m128i_i64[1] = (__int64)&Schema::Responses::System::OsType_EnumData_Names;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x180015d90: ??$ToJsonVoid@UNumaNode@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Schema::Responses::System::NumaNode,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,bool,bool,unsigned __int64,unsigned __int64,unsigned __int64,Marshal::ModifiedType<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)&unk_1800322A8;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Responses::System::NumaNode_FieldData;
  v7.m128i_i64[1] = (__int64)&Schema::Responses::System::ManagementVtlImageProperties_ClassData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x180015e20: ??$ToJsonVoid@UVersion@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Schema::Version,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Version_FieldData;
  v7.m128i_i64[1] = (__int64)&Schema::Common::Resources::CacheMode_EnumData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x180015eb0: ??$ToJsonVoid@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ToJsonVoid<_GUID,>(
        Marshal *this,
        struct Marshal::JsonWriter *a2,
        const _GUID *a3,
        const struct Marshal::MarshalContext *a4)
{
  return Marshal::ToJsonValue<_GUID,>(this, a2, a3, a4);
}


// ==================== 0x180015ec0: ??$ToJsonVoid@V?$DelayedBase@UCacheQueryStatsResponse@System@Responses@Schema@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<Marshal::DelayedBase<Schema::Responses::System::CacheQueryStatsResponse,Marshal::Details::DelayedJsonTraits>,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::MarshalContext *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  const struct Marshal::RawJson *v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // cc
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  Marshal::Details *v14; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v14 = this;
  if ( *(_QWORD *)a2 != 0 )
    return (**((__int64 (__fastcall ***)(Marshal::Details *, _QWORD, const struct Marshal::MarshalContext *, const struct Marshal::MarshalContext *, Marshal::Details *))a2
             + 6))(
             this,
             *(_QWORD *)a2,
             a3,
             a4,
             v14);
  v7 = *((const struct Marshal::RawJson **)a2 + 2);
  if ( v7 != nullptr )
    return Marshal::Details::DelayedJsonTraits::WriteRaw(
             (const struct Marshal::Details::DelayedJsonTraits::WriteState *)&v14,
             v7,
             a3);
  v8 = *(_QWORD **)this;
  v9 = v8[2];
  if ( v9 >= v8[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v8);
  }
  else
  {
    v10 = v8[3] <= 7u;
    v8[2] = v9 + 1;
    if ( !v10 )
      v8 = (_QWORD *)*v8;
    *(_DWORD *)((char *)v8 + 2 * v9) = 123;
  }
  v11 = *(_QWORD **)this;
  *((_BYTE *)this + 8) = 1;
  v12 = v11[2];
  if ( v12 >= v11[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v11);
  }
  else
  {
    v10 = v11[3] <= 7u;
    v11[2] = v12 + 1;
    if ( !v10 )
      v11 = (_QWORD *)*v11;
    *(_DWORD *)((char *)v11 + 2 * v12) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return v4;
}


// ==================== 0x180015f90: ??$ToJsonVoid@V?$DelayedBase@U_GUID@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<Marshal::DelayedBase<_GUID,Marshal::Details::DelayedJsonTraits>,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::MarshalContext *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  const struct Marshal::RawJson *v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  Marshal::Details *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v9 = this;
  if ( *(_QWORD *)a2 != 0 )
    return (**((__int64 (__fastcall ***)(Marshal::Details *, _QWORD, const struct Marshal::MarshalContext *, const struct Marshal::MarshalContext *))a2
             + 6))(
             this,
             *(_QWORD *)a2,
             a3,
             a4);
  v6 = *((const struct Marshal::RawJson **)a2 + 2);
  if ( v6 == nullptr )
  {
    v8[1] = 0;
    v8[0] = &unk_1800273F8;
    ((void (__fastcall *)(Marshal::Details *, _QWORD *, const struct Marshal::MarshalContext *, const struct Marshal::MarshalContext *))Marshal::JsonWriter::WriteValue)(
      this,
      v8,
      a3,
      a4);
    return v4;
  }
  return Marshal::Details::DelayedJsonTraits::WriteRaw(
           (const struct Marshal::Details::DelayedJsonTraits::WriteState *)&v9,
           v6,
           a3);
}


// ==================== 0x180016000: ??$ToJsonVoid@V?$DelayedBase@V?$vector@USharedMemoryRegionInfo@Memory@Resource@@V?$allocator@USharedMemoryRegionInfo@Memory@Resource@@@std@@@std@@UDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<Marshal::DelayedBase<std::vector<Resource::Memory::SharedMemoryRegionInfo>,Marshal::Details::DelayedJsonTraits>,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::MarshalContext *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  const struct Marshal::RawJson *v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // cc
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  Marshal::Details *v14; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v14 = this;
  if ( *(_QWORD *)a2 != 0 )
    return (**((__int64 (__fastcall ***)(Marshal::Details *, _QWORD, const struct Marshal::MarshalContext *, const struct Marshal::MarshalContext *, Marshal::Details *))a2
             + 6))(
             this,
             *(_QWORD *)a2,
             a3,
             a4,
             v14);
  v7 = *((const struct Marshal::RawJson **)a2 + 2);
  if ( v7 != nullptr )
    return Marshal::Details::DelayedJsonTraits::WriteRaw(
             (const struct Marshal::Details::DelayedJsonTraits::WriteState *)&v14,
             v7,
             a3);
  v8 = *(_QWORD **)this;
  v9 = v8[2];
  if ( v9 >= v8[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v8);
  }
  else
  {
    v10 = v8[3] <= 7u;
    v8[2] = v9 + 1;
    if ( !v10 )
      v8 = (_QWORD *)*v8;
    *(_DWORD *)((char *)v8 + 2 * v9) = 91;
  }
  v11 = *(_QWORD **)this;
  *((_BYTE *)this + 8) = 1;
  v12 = v11[2];
  if ( v12 >= v11[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v11);
  }
  else
  {
    v10 = v11[3] <= 7u;
    v11[2] = v12 + 1;
    if ( !v10 )
      v11 = (_QWORD *)*v11;
    *(_DWORD *)((char *)v11 + 2 * v12) = 93;
  }
  *((_BYTE *)this + 8) = 0;
  return v4;
}


// ==================== 0x1800160d0: ??$ToJsonVoid@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::MarshalContext *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  const struct Marshal::RawJson *v6; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v8 = this;
  if ( *(_QWORD *)a2 != 0 )
    return (**((__int64 (__fastcall ***)(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **, _QWORD, const struct Marshal::MarshalContext *, const struct Marshal::MarshalContext *))a2
             + 6))(
             this,
             *(_QWORD *)a2,
             a3,
             a4);
  v6 = *((const struct Marshal::RawJson **)a2 + 2);
  if ( v6 == nullptr )
  {
    std::wstring::append(*this, L"null");
    return v4;
  }
  return Marshal::Details::DelayedJsonTraits::WriteRaw(
           (const struct Marshal::Details::DelayedJsonTraits::WriteState *)&v8,
           v6,
           a3);
}


// ==================== 0x180016130: ??$ToJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<std::wstring,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        const struct Marshal::MarshalContext *a4)
{
  Marshal::Details::WriteJson<std::wstring>(this, a2, a3);
  return 1;
}


// ==================== 0x180016150: ??$ToJsonVoid@V?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@U?$ModifierList@$$V@Marshal@@U34@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        __int64 ***a2,
        unsigned __int64 a3,
        const struct Marshal::MarshalContext *a4)
{
  return ??$ToJsonValue_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
           this,
           a2,
           a3);
}


// ==================== 0x180016170: ??$ToJsonVoid@V?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@U?$ModifierList@$$V@Marshal@@U34@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::map<unsigned char,Compute::System::MappedVirtualDiskController>,Marshal::ModifierList<>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        __int64 ***a2,
        unsigned __int64 a3,
        const struct Marshal::MarshalContext *a4)
{
  return ??$ToJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
           this,
           a2,
           a3);
}


// ==================== 0x180016190: ??$ToJsonVoid@V?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<Schema::Responses::System::GuestPhysicalAddressRange>,Marshal::ModifierList<>>(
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
           (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<Schema::Responses::System::GuestPhysicalAddressRange,>::Value,
           (const struct Marshal::Details::JsonTypeData *)0x10,
           v6);
}


// ==================== 0x1800161d0: ??$ToJsonVoid@V?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<Schema::Responses::System::NumaNode>,Marshal::ModifierList<>>(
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
           (const void *)((a2[1] - *a2) >> 5),
           a3,
           v5,
           (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<Schema::Responses::System::NumaNode,>::Value,
           (const struct Marshal::Details::JsonTypeData *)0x20,
           v6);
}


// ==================== 0x180016210: ??$ToJsonVoid@V?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<Schema::Version>,Marshal::ModifierList<>>(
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
           (const void *)((a2[1] - *a2) >> 3),
           a3,
           v5,
           (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<Schema::Version,>::Value,
           (const struct Marshal::Details::JsonTypeData *)8,
           v6);
}


// ==================== 0x180016250: ??$ToJsonVoid@W4CacheMode@Resources@Common@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ToJsonVoid<enum Schema::Common::Resources::CacheMode,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(unsigned int *)a2;
  if ( (unsigned int)v5 > 4 )
    Marshal::Details::FailFast(nullptr);
  v6 = (const unsigned __int16 *)*(&Schema::Common::Resources::CacheMode_EnumData_Names + v5);
  memset(v10, 0, sizeof(v10));
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v6,
    v7);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v10, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return 1;
}


// ==================== 0x1800162d0: ??$ToJsonVoid@W4NotificationType@System@Compute@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<enum Compute::System::NotificationType,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(unsigned int *)a2;
  if ( (unsigned int)v5 > 0x1F )
    Marshal::Details::FailFast(nullptr);
  v6 = Compute::System::NotificationType_EnumData_Names[v5];
  memset(v10, 0, sizeof(v10));
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v6,
    v7);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v10, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return 1;
}


// ==================== 0x180016350: ??$ToJsonVoid@W4OsType@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<enum Schema::Responses::System::OsType,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(unsigned int *)a2;
  if ( (unsigned int)v5 > 2 )
    Marshal::Details::FailFast(nullptr);
  v6 = (const unsigned __int16 *)*(&Schema::Responses::System::OsType_EnumData_Names + v5);
  memset(v10, 0, sizeof(v10));
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v6,
    v7);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v10, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return 1;
}


// ==================== 0x1800163d0: ??$ToJsonVoid@W4State@System@Responses@Schema@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<enum Schema::Responses::System::State,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(unsigned int *)a2;
  if ( (unsigned int)v5 > 6 )
    Marshal::Details::FailFast(nullptr);
  v6 = Schema::Responses::System::State_EnumData_Names[v5];
  memset(v10, 0, sizeof(v10));
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v6,
    v7);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v10, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return 1;
}


// ==================== 0x180016450: ??$ToJsonVoid@W4SystemType@Containers@Config@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<enum Config::Containers::SystemType,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  _QWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(unsigned int *)a2;
  if ( (unsigned int)v5 > 2 )
    Marshal::Details::FailFast(nullptr);
  v6 = Config::Containers::SystemType_EnumData_Names[v5];
  memset(v10, 0, sizeof(v10));
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v6,
    v7);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v10, v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return 1;
}


// ==================== 0x1800164d0: ??$ToJsonVoid@_K$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x180016500: ??$ToJsonVoid@_N$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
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
  std::wstring::append(v4, v5);
  return 1;
}


// ==================== 0x180016534: ??$WriteJson@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXAEAVJsonWriter@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::WriteJson<std::wstring>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        __int64 a4)
{
  struct Marshal::JsonWriter *v4; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v4 = *(struct Marshal::JsonWriter **)a2;
  v5[0] = v4;
  v5[1] = *((_QWORD *)a2 + 2);
  ((void (__fastcall *)(Marshal::Details *, _QWORD *, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *, __int64))Marshal::JsonWriter::WriteValue)(
    this,
    v5,
    a3,
    a4);
}


// ==================== 0x180016574: ??$WriteJson@_K@Details@Marshal@@YAXAEAVJsonWriter@1@AEB_K@Z ====================
void __fastcall Marshal::Details::WriteJson<unsigned __int64>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        const unsigned __int16 **a2,
        const unsigned __int64 *a3)
{
  unsigned __int16 v4[32]; // [rsp+20h] [rbp-58h] BYREF

  Marshal::Details::FormatString<32>(v4, L"%llu", *a2);
  std::wstring::append(*this, v4);
}


// ==================== 0x1800165c8: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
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


// ==================== 0x180016688: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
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


// ==================== 0x1800166c0: ??$_Destroy_range@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@YAXPEAUNumaNode@System@Responses@Schema@@QEAU1234@AEAV?$allocator@UNumaNode@System@Responses@Schema@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<Schema::Responses::System::NumaNode>>(
        struct Schema::Responses::System::NumaNode *a1,
        struct Schema::Responses::System::NumaNode *const a2,
        std::allocator<struct Schema::Responses::System::NumaNode> *a3)
{
  struct Schema::Responses::System::NumaNode *v4; // rbx

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((struct Schema::Responses::System::NumaNode *)((char *)v4 + 8));
      v4 = (struct Schema::Responses::System::NumaNode *)((char *)v4 + 32);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x1800166fc: ??$_Emplace_reallocate@$$V@?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@AEAAPEAUGuestPhysicalAddressRange@System@Responses@Schema@@QEAU2345@@Z ====================
struct Schema::Responses::System::GuestPhysicalAddressRange *__fastcall std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Emplace_reallocate<>(
        std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *this,
        struct Schema::Responses::System::GuestPhysicalAddressRange *const Src)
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
  struct Schema::Responses::System::GuestPhysicalAddressRange *v15; // rbx
  struct Schema::Responses::System::GuestPhysicalAddressRange *v16; // rax
  char *v17; // rsi
  struct Schema::Responses::System::GuestPhysicalAddressRange *v18; // r8
  struct Schema::Responses::System::GuestPhysicalAddressRange *v19; // rdx
  struct Schema::Responses::System::GuestPhysicalAddressRange *v20; // rcx
  size_t v21; // r8
  std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange> *v22; // rcx
  struct Schema::Responses::System::GuestPhysicalAddressRange *result; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-38h]
  struct Schema::Responses::System::GuestPhysicalAddressRange *v25; // [rsp+28h] [rbp-30h]

  v4 = (unsigned __int64)Src - *(_QWORD *)this;
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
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
  v24 = v10;
  if ( 16 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13);
        __debugbreak();
      }
      v15 = (struct Schema::Responses::System::GuestPhysicalAddressRange *)(((unsigned __int64)v12 + 39)
                                                                          & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v15 - 1) = v12;
      goto LABEL_14;
    }
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v16 = (struct Schema::Responses::System::GuestPhysicalAddressRange *)operator new(v11);
    v15 = v16;
    v25 = v16;
    v24 = v10;
    goto LABEL_25;
  }
  v15 = nullptr;
  v24 = v10;
LABEL_14:
  v25 = v15;
LABEL_25:
  try
  {
    v17 = (char *)v15 + (v4 & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)v17 = 0;
    *((_QWORD *)v17 + 1) = 0;
    v18 = *((struct Schema::Responses::System::GuestPhysicalAddressRange **)this + 1);
    v19 = *(struct Schema::Responses::System::GuestPhysicalAddressRange **)this;
    v20 = v15;
    if ( Src == v18 )
    {
      v21 = v18 - v19;
    }
    else
    {
      memmove_0(v15, v19, (size_t)Src - *(_QWORD *)this);
      v20 = (struct Schema::Responses::System::GuestPhysicalAddressRange *)(v17 + 16);
      v21 = *((_QWORD *)this + 1) - (_QWORD)Src;
      v19 = Src;
    }
    memmove_0(v20, v19, v21);
    std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Change_array(this, v15, v6, v10);
    result = (struct Schema::Responses::System::GuestPhysicalAddressRange *)v17;
  }
  catch ( ... )
  {
    std::allocator<Schema::Responses::System::GuestPhysicalAddressRange>::deallocate(v22, v25, v24);
    throw;
  }
  return result;
}


// ==================== 0x180016860: ??$_Emplace_reallocate@$$V@?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@AEAAPEAUNumaNode@System@Responses@Schema@@QEAU2345@@Z ====================
struct Schema::Responses::System::NumaNode *__fastcall std::vector<Schema::Responses::System::NumaNode>::_Emplace_reallocate<>(
        std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *this,
        struct Schema::Responses::System::NumaNode *const a2)
{
  unsigned __int64 v4; // r15
  __int64 v5; // rax
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct Schema::Responses::System::NumaNode *v15; // r10
  struct Schema::Responses::System::NumaNode *v16; // rax
  unsigned __int64 v17; // r15
  char *v18; // r14
  struct Schema::Responses::System::NumaNode *v19; // r11
  struct Schema::Responses::System::NumaNode *v20; // r8
  _QWORD *v21; // r9
  signed __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // r9
  signed __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  struct Schema::Responses::System::NumaNode *v31; // r11
  _QWORD *v32; // r9
  char *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  std::allocator<struct Schema::Responses::System::NumaNode> *v37; // r8
  struct Schema::Responses::System::NumaNode *result; // rax
  std::allocator<struct Schema::Responses::System::NumaNode> *v39; // rcx
  unsigned __int64 v40; // [rsp+20h] [rbp-48h]
  struct Schema::Responses::System::NumaNode *v41; // [rsp+28h] [rbp-40h]
  struct Schema::Responses::System::NumaNode *v42; // [rsp+30h] [rbp-38h]
  struct Schema::Responses::System::NumaNode *v43; // [rsp+38h] [rbp-30h]

  v4 = (unsigned __int64)a2 - *(_QWORD *)this;
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v5 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v8 = v7 >> 1;
  v9 = 0x7FFFFFFFFFFFFFFLL - (v7 >> 1);
  if ( v7 <= v9 )
  {
    v10 = v6;
    if ( v8 + v7 >= v6 )
      v10 = v8 + v7;
    if ( v10 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v11 = 32 * v10;
      v40 = v10;
      if ( 32 * v10 < 0x1000 )
      {
        if ( v11 != 0 )
        {
          v16 = (struct Schema::Responses::System::NumaNode *)operator new(v11);
          v15 = v16;
          v41 = v16;
        }
        else
        {
          v15 = nullptr;
          v41 = nullptr;
        }
        v40 = v10;
        goto LABEL_15;
      }
      if ( v11 + 39 >= v11 )
      {
        v12 = operator new(v11 + 39);
        if ( v12 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn(v14, v13);
          __debugbreak();
        }
        v15 = (struct Schema::Responses::System::NumaNode *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v15 - 1) = v12;
        v41 = v15;
LABEL_15:
        v17 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
        v18 = (char *)v15 + v17;
        v43 = (struct Schema::Responses::System::NumaNode *)((char *)v15 + v17 + 32);
        try
        {
          *(_QWORD *)v18 = 0;
          *((_QWORD *)v18 + 1) = 0;
          *((_QWORD *)v18 + 2) = 0;
          *((_QWORD *)v18 + 3) = 0;
          v42 = (struct Schema::Responses::System::NumaNode *)((char *)v15 + v17);
          v19 = *((struct Schema::Responses::System::NumaNode **)this + 1);
          v20 = *(struct Schema::Responses::System::NumaNode **)this;
          if ( a2 == v19 )
          {
            if ( v20 != v19 )
            {
              v21 = (_QWORD *)((char *)v15 + 24);
              v22 = v20 - v15;
              do
              {
                *((_DWORD *)v21 - 6) = *(_DWORD *)((char *)v21 + v22 - 24);
                *((_DWORD *)v21 - 5) = *(_DWORD *)((char *)v21 + v22 - 20);
                v23 = *(_QWORD *)((char *)v21 + v22);
                *(_QWORD *)((char *)v21 + v22) = 0;
                v24 = *(_QWORD *)((char *)v21 + v22 - 8);
                *(_QWORD *)((char *)v21 + v22 - 8) = 0;
                v25 = *(_QWORD *)((char *)v21 + v22 - 16);
                *(_QWORD *)((char *)v21 + v22 - 16) = 0;
                *(v21 - 2) = v25;
                *(v21 - 1) = v24;
                *v21 = v23;
                v21 += 4;
              }
              while ( (struct Schema::Responses::System::NumaNode *)((char *)v21 + v22 - 24) != v19 );
            }
          }
          else
          {
            if ( v20 != a2 )
            {
              v26 = (_QWORD *)((char *)v15 + 24);
              v27 = v20 - v15;
              do
              {
                *((_DWORD *)v26 - 6) = *(_DWORD *)((char *)v26 + v27 - 24);
                *((_DWORD *)v26 - 5) = *(_DWORD *)((char *)v26 + v27 - 20);
                v28 = *(_QWORD *)((char *)v26 + v27);
                *(_QWORD *)((char *)v26 + v27) = 0;
                v29 = *(_QWORD *)((char *)v26 + v27 - 8);
                *(_QWORD *)((char *)v26 + v27 - 8) = 0;
                v30 = *(_QWORD *)((char *)v26 + v27 - 16);
                *(_QWORD *)((char *)v26 + v27 - 16) = 0;
                *(v26 - 2) = v30;
                *(v26 - 1) = v29;
                *v26 = v28;
                v26 += 4;
              }
              while ( (struct Schema::Responses::System::NumaNode *const)((char *)v26 + v27 - 24) != a2 );
            }
            v42 = v15;
            v31 = *((struct Schema::Responses::System::NumaNode **)this + 1);
            if ( a2 != v31 )
            {
              v32 = v18 + 56;
              v33 = (char *)((struct Schema::Responses::System::NumaNode *const)((char *)a2 - v17) - v15);
              do
              {
                *((_DWORD *)v32 - 6) = *(_DWORD *)((char *)v32 + (_QWORD)v33 - 56);
                *((_DWORD *)v32 - 5) = *(_DWORD *)((char *)v32 + (_QWORD)v33 - 52);
                v34 = *(_QWORD *)((char *)v32 + (_QWORD)v33 - 32);
                *(_QWORD *)((char *)v32 + (_QWORD)v33 - 32) = 0;
                v35 = *(_QWORD *)((char *)v32 + (_QWORD)v33 - 40);
                *(_QWORD *)((char *)v32 + (_QWORD)v33 - 40) = 0;
                v36 = *(_QWORD *)((char *)v32 + (_QWORD)v33 - 48);
                *(_QWORD *)((char *)v32 + (_QWORD)v33 - 48) = 0;
                *(v32 - 2) = v36;
                *(v32 - 1) = v35;
                *v32 = v34;
                v32 += 4;
              }
              while ( (struct Schema::Responses::System::NumaNode *)&v33[(_QWORD)v32 - 56] != v31 );
            }
          }
          std::vector<Schema::Responses::System::NumaNode>::_Change_array(this, v15, v6, v10);
          result = (struct Schema::Responses::System::NumaNode *)v18;
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<Schema::Responses::System::NumaNode>>(v42, v43, v37);
          std::allocator<Schema::Responses::System::NumaNode>::deallocate(v39, v41, v40);
          throw;
        }
        return result;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x180016ae0: ??$_Emplace_reallocate@$$V@?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@AEAAPEAUVersion@Schema@@QEAU23@@Z ====================
struct Schema::Version *__fastcall std::vector<Schema::Version>::_Emplace_reallocate<>(
        std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *this,
        struct Schema::Version *const a2)
{
  __int64 v4; // r15
  __int64 v5; // rax
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  void *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  struct Schema::Version *v14; // rbx
  _DWORD *v15; // rsi
  struct Schema::Version *v16; // r8
  struct Schema::Version *v17; // rdx
  struct Schema::Version *v18; // rcx
  size_t v19; // r8
  std::allocator<struct Schema::Version> *v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // r8
  __int64 v25; // [rsp+20h] [rbp-38h]
  struct Schema::Version *v26; // [rsp+28h] [rbp-30h]

  v4 = ((__int64)a2 - *(_QWORD *)this) >> 3;
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  if ( v5 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v8 = v7 >> 1;
  if ( v7 > 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    goto LABEL_25;
  v9 = v5 + 1;
  if ( v8 + v7 >= v6 )
    v9 = v8 + v7;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v10 = 8 * v9;
  v25 = v9;
  if ( 8 * v9 >= 0x1000 )
  {
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( v11 == nullptr )
        goto LABEL_24;
      v14 = (struct Schema::Version *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v11;
      goto LABEL_13;
    }
LABEL_25:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v10 != 0 )
  {
    v14 = (struct Schema::Version *)operator new(8 * v9);
    v26 = v14;
    v25 = v9;
    goto LABEL_31;
  }
  v14 = nullptr;
  v25 = v9;
LABEL_13:
  v26 = v14;
LABEL_31:
  try
  {
    v15 = (_DWORD *)((char *)v14 + 8 * v4);
    *v15 = 0;
    v15[1] = 0;
    v16 = *((struct Schema::Version **)this + 1);
    v17 = *(struct Schema::Version **)this;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, (size_t)a2 - *(_QWORD *)this);
      v18 = (struct Schema::Version *)(v15 + 2);
      v19 = *((_QWORD *)this + 1) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
  }
  catch ( ... )
  {
    std::allocator<Schema::Version>::deallocate(v20, v26, v25);
    throw;
  }
  v21 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v22 = (*((_QWORD *)this + 2) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v22 < 0x1000 )
    {
LABEL_22:
      operator delete(v21);
      goto LABEL_23;
    }
    v12 = v22 + 39;
    v23 = *((char **)v21 - 1);
    v13 = (char *)(v21 - v23);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v21 = v23;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
LABEL_23:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + 8 * v6;
  *((_QWORD *)this + 2) = (char *)v14 + v10;
  return (struct Schema::Version *)v15;
}


// ==================== 0x180016c8c: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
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
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v16; // rbx
  __int64 v17; // rdi
  char *v18; // r13
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // r8
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v20; // rcx
  char *v21; // rdx
  signed __int64 v22; // rcx
  char *v23; // rdx
  signed __int64 v24; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v25; // rdx
  char *v26; // rcx
  char *v27; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // rsi
  char *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v34; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v36; // [rsp+20h] [rbp-68h]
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
          v16 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v11);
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
        v16 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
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
          v36 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
          v19 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v20 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this;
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
            v25 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v25 )
            {
              v26 = v18 + 64;
              v27 = (char *)((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v17)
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
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v27[(_QWORD)v26 - 64] != v25 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
            v36,
            (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)(v18 + 40),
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
        return (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x180016fe8: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *v3; // rsi
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *v6; // rdi

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *)((char *)v6 + 72));
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x180017050: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> **)v3;
    std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x1800170b4: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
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


// ==================== 0x1800171e8: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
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


// ==================== 0x180017338: ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z ====================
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
  unsigned __int64 v21; // [rsp+20h] [rbp-38h]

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


// ==================== 0x1800174e0: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  size_t v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  struct Schema::Responses::System::GuestPhysicalAddressRange *v16; // rdx
  std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange> *v17; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-28h]

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  v5 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v6 = v5 >> 1;
  if ( v5 > 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
    goto LABEL_18;
  v7 = v6 + v5;
  if ( v6 + v5 == 0 )
  {
    v7 = 1;
    v18 = 1;
    v8 = 16;
LABEL_11:
    v12 = operator new(v8);
    goto LABEL_13;
  }
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_18;
  v8 = 16 * v7;
  v18 = v7;
  if ( 16 * v7 < 0x1000 )
  {
    if ( v8 == 0 )
    {
      v12 = nullptr;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  if ( v8 + 39 < v8 )
LABEL_18:
    __scrt_throw_std_bad_array_new_length();
  v9 = operator new(v8 + 39);
  if ( v9 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v11, v10);
    __debugbreak();
  }
  v12 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v12 - 1) = v9;
LABEL_13:
  v13 = &v12[2 * v4];
  try
  {
    v14 = 1 - v4;
    if ( v4 != 1 )
    {
      do
      {
        *v13 = 0;
        v13[1] = 0;
        v13 += 2;
        --v14;
      }
      while ( v14 != 0 );
    }
    memmove_0(v12, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
    v15 = v7;
    v16 = (struct Schema::Responses::System::GuestPhysicalAddressRange *)v12;
    v17 = this;
  }
  catch ( ... )
  {
    std::allocator<Schema::Responses::System::GuestPhysicalAddressRange>::deallocate(
      v17,
      (struct Schema::Responses::System::GuestPhysicalAddressRange *const)v12,
      v18);
    throw;
  }
  std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Change_array(v17, v16, 1u, v15);
}


// ==================== 0x180017618: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<Schema::Responses::System::NumaNode>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  size_t v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // r10
  _OWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // r11
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  struct Schema::Responses::System::NumaNode *v23; // rdx
  std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *v24; // rcx
  std::allocator<struct Schema::Responses::System::NumaNode> *v25; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-28h]
  struct Schema::Responses::System::NumaNode *v27; // [rsp+28h] [rbp-20h]
  struct Schema::Responses::System::NumaNode *v28; // [rsp+30h] [rbp-18h]
  struct Schema::Responses::System::NumaNode *v29; // [rsp+38h] [rbp-10h]

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  v5 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v6 = v5 >> 1;
  if ( v5 > 0x7FFFFFFFFFFFFFFLL - (v5 >> 1) )
    goto LABEL_22;
  v7 = v6 + v5;
  if ( v6 + v5 == 0 )
  {
    v7 = 1;
    v26 = 1;
    v8 = 32;
LABEL_11:
    v12 = operator new(v8);
    goto LABEL_13;
  }
  if ( v7 > 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_22;
  v8 = 32 * v7;
  v26 = v7;
  if ( 32 * v7 < 0x1000 )
  {
    if ( v8 == 0 )
    {
      v12 = nullptr;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  if ( v8 + 39 < v8 )
LABEL_22:
    __scrt_throw_std_bad_array_new_length();
  v9 = operator new(v8 + 39);
  if ( v9 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v11, v10);
    __debugbreak();
  }
  v12 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v12 - 1) = v9;
LABEL_13:
  v27 = (struct Schema::Responses::System::NumaNode *)v12;
  v13 = &v12[4 * v4];
  v29 = (struct Schema::Responses::System::NumaNode *)v13;
  try
  {
    v28 = (struct Schema::Responses::System::NumaNode *)&v12[4 * v4];
    v14 = 1 - v4;
    if ( v4 != 1 )
    {
      v15 = (_QWORD *)v13 + 3;
      do
      {
        *v13 = 0;
        v13[1] = 0;
        *((_DWORD *)v15 - 5) = 0;
        *(v15 - 2) = 0;
        *(v15 - 1) = 0;
        *v15 = 0;
        v13 += 2;
        v28 = (struct Schema::Responses::System::NumaNode *)v13;
        v15 += 4;
        --v14;
      }
      while ( v14 != 0 );
    }
    v16 = *((_QWORD **)this + 1);
    if ( *(_QWORD **)this != v16 )
    {
      v17 = v12 + 3;
      v18 = *(_QWORD *)this - (_QWORD)v12;
      do
      {
        *((_DWORD *)v17 - 6) = *(_DWORD *)((char *)v17 + v18 - 24);
        *((_DWORD *)v17 - 5) = *(_DWORD *)((char *)v17 + v18 - 20);
        v19 = *(_QWORD *)((char *)v17 + v18);
        *(_QWORD *)((char *)v17 + v18) = 0;
        v20 = *(_QWORD *)((char *)v17 + v18 - 8);
        *(_QWORD *)((char *)v17 + v18 - 8) = 0;
        v21 = *(_QWORD *)((char *)v17 + v18 - 16);
        *(_QWORD *)((char *)v17 + v18 - 16) = 0;
        *(v17 - 2) = v21;
        *(v17 - 1) = v20;
        *v17 = v19;
        v17 += 4;
      }
      while ( (_QWORD *)((char *)v17 + v18 - 24) != v16 );
    }
    v22 = v7;
    v23 = (struct Schema::Responses::System::NumaNode *)v12;
    v24 = this;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Schema::Responses::System::NumaNode>>(
      v29,
      v28,
      (std::allocator<struct Schema::Responses::System::NumaNode> *)1);
    std::allocator<Schema::Responses::System::NumaNode>::deallocate(v25, v27, v26);
    throw;
  }
  std::vector<Schema::Responses::System::NumaNode>::_Change_array(v24, v23, 1u, v22);
}


// ==================== 0x1800177cc: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<Schema::Version>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct Schema::Version, class std::allocator<struct Schema::Version>> *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  size_t v8; // rcx
  __int64 v9; // r14
  void *v10; // rax
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  _QWORD *v13; // rbx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  std::allocator<struct Schema::Version> *v16; // rcx
  char *v17; // rcx
  unsigned __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // [rsp+20h] [rbp-18h]

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  v5 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v6 = v5 >> 1;
  if ( v5 > 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) )
    goto LABEL_23;
  v7 = v6 + v5;
  if ( v6 + v5 == 0 )
  {
    v20 = 1;
    v8 = 8;
    v9 = 1;
LABEL_10:
    v13 = operator new(v8);
    goto LABEL_12;
  }
  if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_23;
  v8 = 8 * v7;
  v9 = v7;
  v20 = v7;
  if ( 8 * v7 < 0x1000 )
  {
    if ( v8 == 0 )
    {
      v13 = nullptr;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  if ( v8 + 39 < v8 )
LABEL_23:
    __scrt_throw_std_bad_array_new_length();
  v10 = operator new(v8 + 39);
  if ( v10 == nullptr )
    goto LABEL_22;
  v13 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v13 - 1) = v10;
LABEL_12:
  v14 = &v13[v4];
  try
  {
    v15 = 1 - v4;
    if ( v4 != 1 )
    {
      do
      {
        *v14 = 0;
        v14[1] = 0;
        v14 += 2;
        --v15;
      }
      while ( v15 != 0 );
    }
    memmove_0(v13, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<Schema::Version>::deallocate(v16, (struct Schema::Version *const)v13, v20);
    throw;
  }
  v17 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v18 = (*((_QWORD *)this + 2) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v18 < 0x1000 )
    {
LABEL_20:
      operator delete(v17);
      goto LABEL_21;
    }
    v11 = v18 + 39;
    v19 = *((char **)v17 - 1);
    v12 = (char *)(v17 - v19);
    if ( (unsigned __int64)(v12 - 8) <= 0x1F )
    {
      v17 = v19;
      goto LABEL_20;
    }
LABEL_22:
    _o__invalid_parameter_noinfo_noreturn(v12, v11);
    __debugbreak();
  }
LABEL_21:
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = v13 + 1;
  *((_QWORD *)this + 2) = &v13[v9];
}


// ==================== 0x180017948: ??$make_shared@$$CBURawJson@Marshal@@U12@@std@@YA?AV?$shared_ptr@$$CBURawJson@Marshal@@@0@$$QEAURawJson@Marshal@@@Z ====================
__int64 __fastcall std::make_shared<Marshal::RawJson const,Marshal::RawJson>(__int64 a1, __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x30u);
  *(_OWORD *)v5 = 0;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Marshal::RawJson const>::`vftable';
  *((_OWORD *)v5 + 1) = 0;
  *((_QWORD *)v5 + 4) = 0;
  *((_QWORD *)v5 + 5) = 0;
  *((_OWORD *)v5 + 1) = *(_OWORD *)a2;
  *((_OWORD *)v5 + 2) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 24) = 7;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = v5;
  *(_QWORD *)a1 = v5 + 4;
  return a1;
}


// ==================== 0x180018ab8: ??4?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEAAAEAV01@$$QEAV01@@Z ====================
struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *__fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *this,
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rbx

  v2 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0;
  v6 = *((volatile signed __int32 **)this + 1);
  *(_QWORD *)this = v2;
  *((_QWORD *)this + 1) = v5;
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  std::shared_ptr<Marshal::RawJson const>::operator=(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)this + 16),
    (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)a2 + 16));
  std::shared_ptr<Marshal::RawJson const>::operator=(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)this + 32),
    (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)a2 + 32));
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  return this;
}


// ==================== 0x180018b68: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x180018c08: ??4?$shared_ptr@$$CBURawJson@Marshal@@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
struct std::shared_ptr<struct Marshal::RawJson const> *__fastcall std::shared_ptr<Marshal::RawJson const>::operator=(
        std::shared_ptr<struct Marshal::RawJson const> *this,
        struct std::shared_ptr<struct Marshal::RawJson const> *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx

  v2 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  v4 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0;
  v5 = *((volatile signed __int32 **)this + 1);
  *(_QWORD *)this = v2;
  *((_QWORD *)this + 1) = v4;
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return this;
}


// ==================== 0x180018c84: ??4?$vector@UVersion@Schema@@V?$allocator@UVersion@Schema@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
char **__fastcall std::vector<Schema::Version>::operator=(char **this, char **a2)
{
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  unsigned __int64 v7; // rdx
  char *v8; // rcx

  if ( this != a2 )
  {
    v4 = *this;
    if ( v4 != nullptr )
    {
      v5 = (*(this + 2) - v4) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v5 >= 0x1000 )
      {
        v6 = *((char **)v4 - 1);
        v7 = v5 + 39;
        v8 = (char *)(v4 - v6);
        if ( (unsigned __int64)(v8 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v8, v7);
          __debugbreak();
        }
        v4 = v6;
      }
      operator delete(v4);
      *this = nullptr;
      *(this + 1) = nullptr;
      *(this + 2) = nullptr;
    }
    *this = *a2;
    *(this + 1) = a2[1];
    *(this + 2) = a2[2];
    *a2 = nullptr;
    a2[1] = nullptr;
    a2[2] = nullptr;
  }
  return this;
}


// ==================== 0x180018d70: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x180018e28: ?ArrayToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBX_KAEBVMarshalContext@2@PEBUBaseTypeData@12@PEBUJsonTypeData@12@2@Z ====================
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


// ==================== 0x180018f60: ?Assign@VmSid@Vml@@QEAAXPEAX@Z ====================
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


// ==================== 0x180019064: ?BeginAggregate@JsonParser@Marshal@@AEAA_NDDW4ParseError@12@@Z ====================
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


// ==================== 0x180019188: ?EnumIndexFromString@Details@Marshal@@YA?AU?$optional@I@vmstd@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@AEBUEnumData@2@@Z ====================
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
  __m128i v17; // [rsp+20h] [rbp-88h]
  __m128i v18; // [rsp+20h] [rbp-88h]
  __m128i *v21; // [rsp+40h] [rbp-68h]
  unsigned int *v22; // [rsp+48h] [rbp-60h]
  __m128i v23; // [rsp+50h] [rbp-58h] BYREF
  __m128i v24[4]; // [rsp+60h] [rbp-48h] BYREF

  v4 = *((unsigned int *)a4 + 10);
  v5 = -1;
  v6 = (unsigned int *)a4[2];
  v21 = a2;
  v8 = a3;
  v9 = a1;
  v10 = &v6[v4];
  v22 = v10;
  if ( *((_DWORD *)a4 + 10) != 0 )
  {
    v11 = *a4;
    v23 = *a2;
    do
    {
      v12 = &v6[v4 >> 1];
      v13 = -1;
      do
        ++v13;
      while ( *(_WORD *)(*(_QWORD *)(v11 + 8LL * *v12) + 2 * v13) != 0 );
      v17.m128i_i64[1] = v13;
      v17.m128i_i64[0] = *(_QWORD *)(v11 + 8LL * *v12);
      v24[0] = v17;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(v24, &v23) >= 0 )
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
    a2 = v21;
    v10 = v22;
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
  v23 = v18;
  v24[0] = v15;
  if ( (unsigned __int8)Marshal::Details::StringEqual(&v23, v24, v8) == 0 )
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


// ==================== 0x1800192e8: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x1800192f8: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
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
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(&v32, &v36) >= 0 )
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
          v27 = (unsigned int)Marshal::Details::StringCompareCaseInsensitive(&v31, &v32) == 0;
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


// ==================== 0x180019518: ?GetDacl@VmSecurityDescriptor@Vml@@QEBAPEBU_ACL@@XZ ====================
const _ACL *__fastcall Vml::VmSecurityDescriptor::GetDacl(void **this)
{
  void *v1; // rcx
  const char *v2; // r9
  unsigned __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF
  BOOL v6; // [rsp+2Ch] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *this;
  v5 = false;
  v6 = false;
  v4 = 0;
  if ( !GetSecurityDescriptorDacl(v1, &v5, (PACL *)&v4, &v6) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDB1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v2);
  return (const _ACL *)(v4 & -(__int64)v5);
}


// ==================== 0x1800195a0: ?GetDeviceHostSupportFromVmId@VirtualMachine@HDV@@UEAA?AV?$com_ptr_t@UIVmDeviceHostSupport@@Uerr_exception_policy@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall HDV::VirtualMachine::GetDeviceHostSupportFromVmId(__int64 a1, _QWORD *a2)
{
  int VmWorkerProcess; // eax
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  VmWorkerProcess = GetVmWorkerProcess(a1 + 8, &GUID_f33463e1_7d59_11d9_9916_0008744f51f3, &v7);
  if ( VmWorkerProcess < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
      (const char *)(unsigned int)VmWorkerProcess,
      v6);
  *a2 = 0;
  v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(v7, &GUID_e31aa49b_0914_465e_b145_1b9ba13efb10, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C7E,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return a2;
}


// ==================== 0x180019670: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x1800196c8: ?GrantAccess@VmDacl@Vml@@QEAAXPEAXKK@Z ====================
void __fastcall Vml::VmDacl::GrantAccess(ACL **this, WCHAR *a2, DWORD a3)
{
  ACL *v4; // r8
  DWORD v5; // eax
  ACL *v6; // rcx
  PACL NewAcl; // [rsp+20h] [rbp-40h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+28h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  memset(&pListOfExplicitEntries.grfInheritance, 0, 32);
  NewAcl = nullptr;
  pListOfExplicitEntries.grfAccessPermissions = a3;
  v4 = *this;
  pListOfExplicitEntries.Trustee.ptstrName = a2;
  pListOfExplicitEntries.grfAccessMode = GRANT_ACCESS;
  v5 = SetEntriesInAclW(1u, &pListOfExplicitEntries, v4, &NewAcl);
  if ( v5 != 0 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x1713,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      (const char *)v5,
      (unsigned int)NewAcl);
  v6 = *this;
  *this = NewAcl;
  if ( v6 != nullptr )
    LocalFree(v6);
}


// ==================== 0x180019788: ?HexToArray@Details@Marshal@@YA_NPEBGPEAE_K@Z ====================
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


// ==================== 0x180019834: ?InitializeComSecurity@VirtualMachine@HDV@@CAXXZ ====================
// Hidden C++ exception states: #wind=16
static void __fastcall HDV::VirtualMachine::InitializeComSecurity()
{
  HANDLE CurrentProcess; // rax
  const char *v1; // r9
  void **Information; // rbx
  void **v3; // rbx
  HLOCAL v4; // rax
  const char *v5; // r9
  const char *v6; // r9
  const char *v7; // r9
  const char *v8; // r9
  const _ACL *Dacl; // rax
  DWORD SidLengthRequired; // r15d
  HLOCAL v11; // rax
  const char *v12; // r9
  void *v13; // rbx
  const char *v14; // r9
  HLOCAL v15; // r14
  const unsigned __int16 *v16; // rdx
  ACL *v17; // rbx
  const char *v18; // r9
  PSECURITY_DESCRIPTOR v19; // rbx
  HRESULT v20; // eax
  const char *v21; // r9
  DWORD dwAuthnLevel; // [rsp+28h] [rbp-E0h]
  DWORD dwAuthnLevela; // [rsp+28h] [rbp-E0h]
  const char *dwImpLevel; // [rsp+30h] [rbp-D8h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h]
  HANDLE TokenHandle; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL TokenHandle_8[2]; // [rsp+70h] [rbp-98h] BYREF
  PSID pOwner; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-78h]
  _OWORD v31[2]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v32[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v33; // [rsp+D8h] [rbp-30h]
  PSID pGroup; // [rsp+E8h] [rbp-20h] BYREF
  int v35; // [rsp+F0h] [rbp-18h]
  _OWORD v36[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v37[2]; // [rsp+118h] [rbp+10h] BYREF
  HLOCAL v38; // [rsp+138h] [rbp+30h] BYREF
  int v39; // [rsp+140h] [rbp+38h]
  _OWORD v40[2]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v41[2]; // [rsp+168h] [rbp+60h] BYREF
  HLOCAL hMem[2]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v43[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v44[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  TokenHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1CE7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v1);
  memset_0(&pOwner, 0, 0x50u);
  pOwner = nullptr;
  v30 = 7;
  v31[0] = 0;
  v31[1] = _xmm;
  LOWORD(v31[0]) = 0;
  v32[0] = 0;
  v32[1] = _xmm;
  LOWORD(v32[0]) = 0;
  v26 = 0;
  Information = (void **)Vml::VmAccessToken::_GetInformation((Vml::VmAccessToken *)&TokenHandle, TokenUser);
  pSecurityDescriptor[1] = Information;
  Vml::VmSid::Assign((Vml::VmSid *)&pOwner, *Information);
  if ( Information != nullptr )
    LocalFree(Information);
  memset_0(&pGroup, 0, 0x50u);
  pGroup = nullptr;
  v35 = 7;
  v36[0] = 0;
  v36[1] = _xmm;
  LOWORD(v36[0]) = 0;
  v37[0] = 0;
  v37[1] = _xmm;
  LOWORD(v37[0]) = 0;
  v26 = 0;
  v3 = (void **)Vml::VmAccessToken::_GetInformation((Vml::VmAccessToken *)&TokenHandle, TokenPrimaryGroup);
  pSecurityDescriptor[1] = v3;
  Vml::VmSid::Assign((Vml::VmSid *)&pGroup, *v3);
  if ( v3 != nullptr )
    LocalFree(v3);
  v26 = 0;
  pSecurityDescriptor[1] = nullptr;
  v4 = LocalAlloc(0x40u, 0x28u);
  if ( v4 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v5);
  pSecurityDescriptor[1] = v4;
  if ( !InitializeSecurityDescriptor(v4, 1u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB98,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v6);
  Vml::VmSecurityDescriptor::MakeAbsolute((Vml::VmSecurityDescriptor *)&pSecurityDescriptor[1]);
  if ( !SetSecurityDescriptorOwner(pSecurityDescriptor[1], pOwner, false) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD50,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v7);
  Vml::VmSecurityDescriptor::MakeAbsolute((Vml::VmSecurityDescriptor *)&pSecurityDescriptor[1]);
  if ( !SetSecurityDescriptorGroup(pSecurityDescriptor[1], pGroup, false) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD91,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v8);
  *(_OWORD *)TokenHandle_8 = 0;
  Dacl = Vml::VmSecurityDescriptor::GetDacl(&pSecurityDescriptor[1]);
  Vml::VmDacl::VmDacl((Vml::VmDacl *)TokenHandle_8, Dacl);
  Vml::VmDacl::GrantAccess((ACL **)TokenHandle_8, (WCHAR *)pOwner, 3u);
  memset_0(&v38, 0, 0x50u);
  v33 = 0u;
  SidLengthRequired = GetSidLengthRequired(2u);
  v11 = LocalAlloc(0x40u, SidLengthRequired);
  v13 = v11;
  if ( v11 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v12);
  *(_QWORD *)&v33 = v11;
  if ( GetSidLengthRequired(2u) > SidLengthRequired )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\vm\\inc\\WpSecurity.h",
      (const char *)0x8007007ALL,
      dwAuthnLevel);
  if ( !InitializeSid(v13, (PSID_IDENTIFIER_AUTHORITY)&pIdentifierAuthority, 2u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\vm\\inc\\WpSecurity.h",
      v14);
  *GetSidSubAuthority(v13, 0) = 83;
  *GetSidSubAuthority(v13, 1u) = 0;
  v38 = nullptr;
  v39 = 7;
  v40[0] = 0;
  v40[1] = _xmm;
  LOWORD(v40[0]) = 0;
  v41[0] = 0;
  v41[1] = _xmm;
  LOWORD(v41[0]) = 0;
  Vml::VmSid::Assign((Vml::VmSid *)&v38, v13);
  v15 = v38;
  Vml::VmDacl::GrantAccess((ACL **)TokenHandle_8, (WCHAR *)v38, 3u);
  memset_0(hMem, 0, 0x50u);
  Vml::VmSid::VmSid((Vml::VmSid *)hMem, v16);
  Vml::VmDacl::GrantAccess((ACL **)TokenHandle_8, (WCHAR *)hMem[0], 3u);
  v17 = (ACL *)TokenHandle_8[0];
  Vml::VmSecurityDescriptor::MakeAbsolute((Vml::VmSecurityDescriptor *)&pSecurityDescriptor[1]);
  if ( !SetSecurityDescriptorDacl(pSecurityDescriptor[1], true, v17, false) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v18);
  Vml::VmSecurityDescriptor::MakeAbsolute((Vml::VmSecurityDescriptor *)&pSecurityDescriptor[1]);
  v19 = pSecurityDescriptor[1];
  v20 = CoInitializeSecurity(pSecurityDescriptor[1], -1, nullptr, nullptr, 5u, 2u, nullptr, 0x5002u, nullptr);
  if ( v20 == -2147417831 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x84,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
      (const char *)0x80010119LL,
      (int)"COM security already initialized",
      dwImpLevel);
    v20 = 0;
  }
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
      (const char *)(unsigned int)v20,
      dwAuthnLevela);
  if ( hMem[0] != nullptr )
    LocalFree(hMem[0]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  if ( v15 != nullptr )
    LocalFree(v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  if ( TokenHandle_8[0] != nullptr )
    LocalFree(TokenHandle_8[0]);
  if ( v19 != nullptr )
    LocalFree(v19);
  if ( pGroup != nullptr )
    LocalFree(pGroup);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  if ( pOwner != nullptr )
    LocalFree(pOwner);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  if ( TokenHandle != nullptr && !CloseHandle(TokenHandle) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1004,
      (__int64)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v21);
}


// ==================== 0x180019eac: ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>(this, a2, a3, a5, v8, retaddr, v9);
  return v6;
}


// ==================== 0x180019f04: ?MakeAbsolute@VmSecurityDescriptor@Vml@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSecurityDescriptor::MakeAbsolute(
        PSECURITY_DESCRIPTOR *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  PSECURITY_DESCRIPTOR v5; // rcx
  const char *v6; // r9
  char *v7; // rax
  const char *v8; // r9
  HLOCAL v9; // rdi
  const char *v10; // r9
  PSECURITY_DESCRIPTOR v11; // rcx
  unsigned int lpdwDaclSize; // [rsp+28h] [rbp-19h]
  WORD pControl[2]; // [rsp+68h] [rbp+27h] BYREF
  DWORD dwSaclSize; // [rsp+6Ch] [rbp+2Bh] BYREF
  DWORD dwDaclSize; // [rsp+70h] [rbp+2Fh] BYREF
  DWORD dwAbsoluteSecurityDescriptorSize; // [rsp+74h] [rbp+33h] BYREF
  DWORD dwRevision; // [rsp+78h] [rbp+37h] BYREF
  __int128 v18; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  pControl[0] = 0;
  dwRevision = 0;
  v5 = *this;
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Win32(retaddr, a2, a3, a4, lpdwDaclSize);
  if ( !GetSecurityDescriptorControl(v5, pControl, &dwRevision) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC64,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v6);
  if ( (pControl[0] & 0x8000) != 0 )
  {
    dwAbsoluteSecurityDescriptorSize = 0;
    dwDaclSize = 0;
    dwSaclSize = 0;
    *(_DWORD *)pControl = 0;
    dwRevision = 0;
    MakeAbsoluteSD(
      *this,
      nullptr,
      &dwAbsoluteSecurityDescriptorSize,
      nullptr,
      &dwDaclSize,
      nullptr,
      &dwSaclSize,
      nullptr,
      (LPDWORD)pControl,
      nullptr,
      &dwRevision);
    v18 = 0;
    v7 = (char *)LocalAlloc(
                   0,
                   dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize + *(_DWORD *)pControl + dwRevision);
    v9 = v7;
    *(_QWORD *)&v18 = v7;
    if ( v7 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x18E6,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v8);
    if ( !MakeAbsoluteSD(
            *this,
            v7,
            &dwAbsoluteSecurityDescriptorSize,
            (PACL)&v7[dwAbsoluteSecurityDescriptorSize],
            &dwDaclSize,
            (PACL)&v7[dwAbsoluteSecurityDescriptorSize + dwDaclSize],
            &dwSaclSize,
            &v7[dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize],
            (LPDWORD)pControl,
            &v7[dwAbsoluteSecurityDescriptorSize + dwDaclSize + dwSaclSize + *(unsigned int *)pControl],
            &dwRevision) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x18FA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v10);
    v11 = *this;
    *this = v9;
    if ( v11 != nullptr )
      LocalFree(v11);
  }
}


// ==================== 0x18001a100: ?NextElement@JsonParser@Marshal@@AEAA_NDW4ParseError@12@@Z ====================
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


// ==================== 0x18001a1ac: ?ObjectFromJson@Details@Marshal@@YA_NAEAVJsonParser@2@PEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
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


// ==================== 0x18001a5e8: ?ObjectToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBXAEBVMarshalContext@2@V?$ArrayView@UFieldData@Marshal@@@12@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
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
  unsigned __int16 *v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-88h]
  __int64 v31; // [rsp+28h] [rbp-80h]
  __m128i v32; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v33; // [rsp+40h] [rbp-68h]
  __int64 v34; // [rsp+48h] [rbp-60h]
  __m128i v35; // [rsp+50h] [rbp-58h]

  v7 = *(unsigned __int16 **)a1;
  v34 = a3;
  v9 = a5;
  v30 = a2;
  v10 = *((_QWORD *)v7 + 2);
  v31 = (__int64)a5;
  v33 = a6;
  if ( v10 >= *((_QWORD *)v7 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v7,
      a2,
      (__int64)a5,
      0x7Bu);
    a2 = v30;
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
      a2 = v30;
      v15 += 8;
      v9 = (_QWORD *)v31;
      v14 += 32;
      v16 = 44;
      if ( v14 == v12 )
        goto LABEL_29;
    }
    v16 = 44;
LABEL_11:
    v18 = *(unsigned __int16 **)a1;
    v19 = a1[8];
    *(__int32 *)((char *)&v32.m128i_i32[2] + 1) = 0;
    *(__int16 *)((char *)&v32.m128i_i16[6] + 1) = 0;
    v20 = *((_QWORD *)v18 + 2);
    v32.m128i_i8[15] = 0;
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
    v35.m128i_i64[0] = *(_QWORD *)v14;
    do
      ++v21;
    while ( *(_WORD *)(v22 + 2 * v21) != 0 );
    v35.m128i_i64[1] = v21;
    v32 = v35;
    Marshal::JsonWriter::WriteValue(a1, &v32, v9, v16, v30, v31);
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
    v26 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))(v15 + *v33))(a1, v17, v34);
    if ( (*(_BYTE *)(v14 + 12) & 1) == 0 || v26 != 0 )
    {
      ++v13;
    }
    else
    {
      std::wstring::resize(
        *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1,
        v20);
      a1[8] = v19;
    }
    goto LABEL_28;
  }
LABEL_29:
  v27 = *(unsigned __int16 **)a1;
  v28 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v28 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v27,
      v28,
      (__int64)v9,
      0x7Du);
  }
  else
  {
    v11 = *((_QWORD *)v27 + 3) <= 7u;
    *((_QWORD *)v27 + 2) = v28 + 1;
    if ( !v11 )
      v27 = *(unsigned __int16 **)v27;
    *(_DWORD *)&v27[v28] = 125;
  }
  a1[8] = 0;
  return v13 != 0;
}


// ==================== 0x18001a81c: ?ParseBoolean@JsonParser@Marshal@@QEAA_NXZ ====================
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


// ==================== 0x18001a9e4: ?ParseJsonSimple@Details@Marshal@@YA_KAEAVJsonParser@2@U?$Tag@_K@12@@Z ====================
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


// ==================== 0x18001aa78: ?ParseNull@JsonParser@Marshal@@QEAAXXZ ====================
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


// ==================== 0x18001ab48: ?ParseNumber@JsonParser@Marshal@@QEAA?AUNumber@12@XZ ====================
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
  const char *v30; // rdx
  const char *v31; // rcx
  __int64 v32; // xmm0_8
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r8
  __int64 v36; // rax
  __int64 j; // r9
  bool v38; // cf
  int v40; // [rsp+20h] [rbp-58h] BYREF
  int v41; // [rsp+24h] [rbp-54h] BYREF
  int v42; // [rsp+28h] [rbp-50h] BYREF
  int pExceptionObject; // [rsp+30h] [rbp-48h] BYREF
  _OWORD *v44; // [rsp+38h] [rbp-40h]
  char *v45; // [rsp+40h] [rbp-38h] BYREF

  v44 = a2;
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
        v40 = 14;
        throw (Marshal::JsonParser::ParseException *)&v40;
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
    v41 = 14;
    throw (Marshal::JsonParser::ParseException *)&v41;
  }
LABEL_42:
  if ( v4 != 0 && v9 > 0x8000000000000000uLL )
    v10 = 1;
  v23 = v44;
  *v44 = 0;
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
    v45 = nullptr;
    *v28 = 0;
    _o_wcstod(v24, &v45);
    if ( v24 == v45 )
      std::_Xinvalid_argument(v31, v30);
    if ( *v29 == 34 )
      std::_Xout_of_range("stod argument out of range");
    v33 = (v45 - v24) >> 1;
    *(_QWORD *)v23 = v32;
    if ( v33 != a1[10] )
    {
      v42 = 14;
      throw (Marshal::JsonParser::ParseException *)&v42;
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
  v34 = v11 + a1[2];
  v35 = a1[1];
  v36 = v35;
  if ( v35 >= v34 )
    v36 = v11 + a1[2];
  a1[3] = v36;
  for ( j = 2 * v34; ; j += 2 )
  {
    v38 = v35 < v34;
    if ( v35 <= v34 )
      break;
    if ( *(_WORD *)(*a1 + j) != 9 && *(_WORD *)(*a1 + j) != 10 && *(_WORD *)(*a1 + j) != 13 && *(_WORD *)(*a1 + j) != 32 )
    {
      v38 = v35 < v34;
      break;
    }
    ++v34;
  }
  if ( !v38 )
    v35 = v34;
  a1[2] = v35;
  return v23;
}


// ==================== 0x18001af44: ?ParseObjectKey@JsonParser@Marshal@@AEAAXXZ ====================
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


// ==================== 0x18001b000: ?ParseSizeCheckedGuid@Details@Marshal@@YA_NPEBGPEAU_GUID@@@Z ====================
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


// ==================== 0x18001b138: ?ParseString@JsonParser@Marshal@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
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


// ==================== 0x18001b4e8: ?PeekValueType@JsonParser@Marshal@@QEAA?AW4ValueType@12@XZ ====================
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


// ==================== 0x18001b580: ?RegisterDeviceHost@VirtualMachine@HDV@@UEAAXAEBV?$com_ptr_t@UIVmDeviceHostSupport@@Uerr_exception_policy@wil@@@wil@@PEAUIVmDeviceHost@@KPEA_K@Z ====================
// Hidden C++ exception states: #wind=9
void __fastcall HDV::VirtualMachine::RegisterDeviceHost(
        HDV::VirtualMachine *this,
        const wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *a2,
        struct IVmDeviceHost *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  DWORD SidLengthRequired; // ebx
  HLOCAL v10; // rax
  const char *v11; // r9
  void *v12; // rdi
  const char *v13; // r9
  DWORD v14; // ebx
  DWORD v15; // ebx
  DWORD v16; // ebx
  DWORD v17; // ebx
  const unsigned __int16 *v18; // rdx
  HANDLE CurrentProcess; // rax
  DWORD SecurityInfo; // eax
  const _ACL *Dacl; // rax
  unsigned __int16 *v22; // rdi
  void *v23; // rbx
  HLOCAL v24; // rax
  const char *v25; // r9
  HLOCAL v26; // rcx
  const _ACL *v27; // rax
  unsigned __int16 *v28; // rdi
  void *v29; // rbx
  HLOCAL v30; // rax
  const char *v31; // r9
  HLOCAL v32; // rcx
  ACL *v33; // rbx
  HANDLE v34; // rax
  DWORD v35; // eax
  int v36; // eax
  unsigned int ppsidGroup; // [rsp+20h] [rbp-E0h]
  _QWORD v38[5]; // [rsp+48h] [rbp-B8h] BYREF
  bool v39; // [rsp+70h] [rbp-90h] BYREF
  int v40; // [rsp+74h] [rbp-8Ch] BYREF
  HLOCAL v41[2]; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem[2]; // [rsp+88h] [rbp-78h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int16 v46; // [rsp+C0h] [rbp-40h]
  HLOCAL v47; // [rsp+D0h] [rbp-30h] BYREF
  int v48; // [rsp+D8h] [rbp-28h]
  _OWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v50[2]; // [rsp+100h] [rbp+0h] BYREF
  HLOCAL v51[2]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v52[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v53[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v54[96]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v39 = a4 == GetCurrentProcessId();
  memset_0(&v47, 0, 0x50u);
  v44 = 0;
  SidLengthRequired = GetSidLengthRequired(6u);
  v10 = LocalAlloc(0x40u, SidLengthRequired);
  v12 = v10;
  if ( v10 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v11);
  *(_QWORD *)&v44 = v10;
  if ( GetSidLengthRequired(6u) > SidLengthRequired )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"onecore\\vm\\inc\\WpSecurity.h",
      (const char *)0x8007007ALL,
      ppsidGroup);
  if ( !InitializeSid(v12, (PSID_IDENTIFIER_AUTHORITY)&pIdentifierAuthority, 6u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\vm\\inc\\WpSecurity.h",
      v13);
  *GetSidSubAuthority(v12, 0) = 83;
  *GetSidSubAuthority(v12, 1u) = 1;
  v14 = *((_DWORD *)this + 2);
  *GetSidSubAuthority(v12, 2u) = v14;
  v15 = *((_DWORD *)this + 3);
  *GetSidSubAuthority(v12, 3u) = v15;
  v16 = *((_DWORD *)this + 4);
  *GetSidSubAuthority(v12, 4u) = v16;
  v17 = *((_DWORD *)this + 5);
  *GetSidSubAuthority(v12, 5u) = v17;
  v47 = nullptr;
  v48 = 7;
  v49[0] = 0;
  v49[1] = _xmm;
  LOWORD(v49[0]) = 0;
  v50[0] = 0;
  v50[1] = _xmm;
  LOWORD(v50[0]) = 0;
  Vml::VmSid::Assign((Vml::VmSid *)&v47, v12);
  memset_0(v51, 0, 0x50u);
  Vml::VmSid::VmSid((Vml::VmSid *)v51, v18);
  ppSecurityDescriptor[1] = nullptr;
  ppSecurityDescriptor[0] = nullptr;
  *(_OWORD *)hMem = 0;
  Vml::VmDacl::VmDacl((Vml::VmDacl *)hMem, nullptr);
  *(_OWORD *)v41 = 0;
  Vml::VmDacl::VmDacl((Vml::VmDacl *)v41, nullptr);
  if ( v39 )
  {
    CurrentProcess = GetCurrentProcess();
    SecurityInfo = GetSecurityInfo(
                     CurrentProcess,
                     SE_KERNEL_OBJECT,
                     4u,
                     nullptr,
                     nullptr,
                     nullptr,
                     nullptr,
                     ppSecurityDescriptor);
    if ( SecurityInfo != 0 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0xAB,
        (unsigned int)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
        (const char *)SecurityInfo,
        ppsidGroup);
    Dacl = Vml::VmSecurityDescriptor::GetDacl(ppSecurityDescriptor);
    v22 = (unsigned __int16 *)Dacl;
    v23 = nullptr;
    if ( Dacl != nullptr )
    {
      v24 = LocalAlloc(0, Dacl->AclSize);
      v23 = v24;
      if ( v24 == nullptr )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x169B,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
          v25);
      memcpy_0(v24, v22, v22[1]);
    }
    v26 = hMem[0];
    hMem[0] = v23;
    if ( v26 != nullptr )
      LocalFree(v26);
    v27 = Vml::VmSecurityDescriptor::GetDacl(ppSecurityDescriptor);
    v28 = (unsigned __int16 *)v27;
    v29 = nullptr;
    if ( v27 != nullptr )
    {
      v30 = LocalAlloc(0, v27->AclSize);
      v29 = v30;
      if ( v30 == nullptr )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x169B,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
          v31);
      memcpy_0(v30, v28, v28[1]);
    }
    v32 = v41[0];
    v41[0] = v29;
    if ( v32 != nullptr )
      LocalFree(v32);
  }
  v40 = 0;
  if ( v39 )
  {
    Vml::VmDacl::GrantAccess((ACL **)v41, (WCHAR *)v47, 0x68u);
    Vml::VmDacl::GrantAccess((ACL **)v41, (WCHAR *)v51[0], 0x68u);
    v33 = (ACL *)v41[0];
    v34 = GetCurrentProcess();
    v35 = SetSecurityInfo(v34, SE_KERNEL_OBJECT, 4u, nullptr, nullptr, v33, nullptr);
    if ( v35 != 0 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
        (const char *)v35,
        ppsidGroup);
  }
  memset_0(v54, 0, 0x58u);
  v38[0] = &v39;
  v38[1] = &v40;
  v38[2] = hMem;
  v38[3] = &v47;
  v38[4] = v51;
  *(_QWORD *)&v44 = retaddr;
  *((_QWORD *)&v44 + 1) = "onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp";
  v45 = 0;
  v46 = 194;
  wil::scope_exit_log<<lambda_cb6dee5f54144bf5afea358614203135> >(v54, &v44, v38);
  v36 = (*(__int64 (__fastcall **)(_QWORD, struct IVmDeviceHost *, _QWORD, unsigned __int64 *))(**(_QWORD **)a2 + 24LL))(
          *(_QWORD *)a2,
          a3,
          a4,
          a5);
  if ( v36 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"onecore\\vm\\dv\\host\\lib\\virtualmachine.cpp",
      (const char *)(unsigned int)v36,
      ppsidGroup);
  v40 = 40;
  wil::details::lambda_call_log<<lambda_cb6dee5f54144bf5afea358614203135> >::reset(v54);
  if ( v41[0] != nullptr )
    LocalFree(v41[0]);
  if ( hMem[0] != nullptr )
    LocalFree(hMem[0]);
  if ( ppSecurityDescriptor[0] != nullptr )
    LocalFree(ppSecurityDescriptor[0]);
  if ( v51[0] != nullptr )
    LocalFree(v51[0]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
  if ( v47 != nullptr )
    LocalFree(v47);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v49);
}


// ==================== 0x18001bb38: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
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


// ==================== 0x18001bc50: ?SkipValue@JsonParser@Marshal@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ ====================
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


// ==================== 0x18001bef4: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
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


// ==================== 0x18001bf9c: ?StringEqual@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEBVUnmarshalContext@2@@Z ====================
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


// ==================== 0x18001c064: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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

  LODWORD(v6) = 87;
  wil::details::ReportFailure_Win32<0>(
    this,
    (void *)0xC60,
    (__int64)"onecore\\vm\\common\\vml\\VmSecurity.h",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x18001c094: ?WriteJsonName@Details@Marshal@@YAXAEAVJsonWriter@2@_K@Z ====================
void __fastcall Marshal::Details::WriteJsonName(unsigned __int16 **this, struct Marshal::JsonWriter *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // rdx
  bool v9; // cc
  _QWORD v10[2]; // [rsp+20h] [rbp-58h] BYREF
  wchar_t v11[24]; // [rsp+30h] [rbp-48h] BYREF

  Marshal::Details::FormatString<21>(v11, L"%llu", (const unsigned __int16 *)a2);
  v10[0] = v11;
  v5 = -1;
  do
    ++v5;
  while ( v11[v5] != 0 );
  v10[1] = v5;
  ((void (__fastcall *)(unsigned __int16 **, _QWORD *, __int64, __int64))Marshal::JsonWriter::WriteValue)(
    this,
    v10,
    v3,
    v4);
  v7 = *this;
  v8 = *((_QWORD *)*this + 2);
  if ( v8 >= *((_QWORD *)*this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v7,
      v8,
      v6,
      0x3Au);
  }
  else
  {
    v9 = *((_QWORD *)v7 + 3) <= 7u;
    *((_QWORD *)v7 + 2) = v8 + 1;
    if ( !v9 )
      v7 = *(unsigned __int16 **)v7;
    *(_DWORD *)&v7[v8] = 58;
  }
}


// ==================== 0x18001c154: ?WriteRaw@DelayedJsonTraits@Details@Marshal@@SA_NAEBUWriteState@123@AEBURawJson@3@AEBVMarshalContext@3@@Z ====================
static char __fastcall Marshal::Details::DelayedJsonTraits::WriteRaw(
        unsigned __int16 ***a1,
        const struct Marshal::RawJson *a2,
        const struct Marshal::MarshalContext *a3)
{
  const struct Marshal::RawJson *v4; // r9
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // cc
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  const struct Marshal::RawJson *v12; // rcx
  const struct Marshal::RawJson *v13; // rcx
  unsigned __int64 v14; // r10
  const struct Marshal::RawJson *v15; // rcx
  const struct Marshal::RawJson *v16; // rcx
  char v17; // cl
  __int64 v18; // r9
  const struct Marshal::RawJson *v19; // rax

  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v4 = *(const struct Marshal::RawJson **)a2;
  v5 = **a1;
  v6 = *((_QWORD *)a2 + 2);
  v7 = *((_QWORD *)v5 + 2);
  if ( v6 > *((_QWORD *)v5 + 3) - v7 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
      (unsigned __int16 **)v5,
      v6,
      (__int64)a3,
      v4,
      v6);
  }
  else
  {
    v8 = *((_QWORD *)v5 + 3) <= 7u;
    v9 = v6 + v7;
    *((_QWORD *)v5 + 2) = v6 + v7;
    if ( !v8 )
      v5 = *(unsigned __int16 **)v5;
    memmove_0(&v5[v7], v4, 2 * v6);
    v5[v9] = 0;
  }
  v10 = *((_QWORD *)a2 + 2);
  if ( v10 == 0 )
    return 1;
  v11 = *((_QWORD *)a2 + 3);
  v12 = a2;
  if ( v11 > 7 )
    v12 = *(const struct Marshal::RawJson **)a2;
  if ( *(_WORD *)v12 != 123 )
    goto LABEL_34;
  v13 = a2;
  if ( v11 > 7 )
    v13 = *(const struct Marshal::RawJson **)a2;
  v14 = *((_QWORD *)a2 + 2);
  if ( *((_WORD *)v13 + v10 - 1) != 125 )
  {
LABEL_34:
    v15 = a2;
    if ( v11 > 7 )
      v15 = *(const struct Marshal::RawJson **)a2;
    if ( *(_WORD *)v15 != 91 )
      return 1;
    v16 = a2;
    if ( v11 > 7 )
      v16 = *(const struct Marshal::RawJson **)a2;
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_WORD *)v16 + v10 - 1) != 93 )
      return 1;
  }
  v17 = 1;
  v18 = 1;
  if ( v14 <= 1 )
    return 0;
  while ( 1 )
  {
    v19 = a2;
    if ( v11 > 7 )
      v19 = *(const struct Marshal::RawJson **)a2;
    if ( *((_WORD *)v19 + v18) != 9
      && *((_WORD *)v19 + v18) != 10
      && *((_WORD *)v19 + v18) != 13
      && *((_WORD *)v19 + v18) != 32 )
    {
      break;
    }
    if ( ++v18 >= v14 )
      return 0;
  }
  return v17;
}


// ==================== 0x18001c290: ?WriteValue@JsonWriter@Marshal@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z ====================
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


// ==================== 0x18001c504: ?_Buy_nonzero@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *v7; // rax

  if ( a2 > 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v3 = 40 * a2;
  if ( 40 * a2 < 0x1000 )
  {
    v7 = nullptr;
    if ( v3 != 0 )
      v7 = operator new(40 * a2);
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
  *((_QWORD *)this + 2) = &v7[v3 / 8];
}


// ==================== 0x18001c5a4: ?_Change_array@?$vector@UGuestPhysicalAddressRange@System@Responses@Schema@@V?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@@std@@AEAAXQEAUGuestPhysicalAddressRange@System@Responses@Schema@@_K1@Z ====================
void __fastcall std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::_Change_array(
        char **this,
        struct Schema::Responses::System::GuestPhysicalAddressRange *const a2,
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
        _o__invalid_parameter_noinfo_noreturn(v12, v11);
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


// ==================== 0x18001c640: ?_Change_array@?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@AEAAXQEAUNumaNode@System@Responses@Schema@@_K1@Z ====================
void __fastcall std::vector<Schema::Responses::System::NumaNode>::_Change_array(
        std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *this,
        struct Schema::Responses::System::NumaNode *const a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // r14
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // rcx

  v4 = *(_QWORD *)this;
  if ( *(_QWORD *)this != 0 )
  {
    v9 = *((_QWORD *)this + 1);
    while ( v4 != v9 )
    {
      std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)(v4 + 8));
      v4 += 32;
    }
    v10 = *(char **)this;
    v11 = (*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v13 = v11 + 39;
      v14 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13);
        __debugbreak();
      }
      v10 = v12;
    }
    operator delete(v10);
  }
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = (char *)a2 + 32 * a3;
  *((_QWORD *)this + 2) = (char *)a2 + 32 * a4;
}


// ==================== 0x18001c700: ?_Destroy@?$_Ref_count_obj2@$$CBURawJson@Marshal@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<Marshal::RawJson const>::_Destroy(
        std::_Ref_count_obj2<struct Marshal::RawJson const> *this)
{
  std::wstring::~wstring((std::_Ref_count_obj2<struct Marshal::RawJson const> *)((char *)this + 16));
}


// ==================== 0x18001c710: ?_GetInformation@VmAccessToken@Vml@@AEBAPEAXW4_TOKEN_INFORMATION_CLASS@@@Z ====================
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
      (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
      v5);
  *(_QWORD *)&v10 = v4;
  if ( !GetTokenInformation(*this, a2, v4, uBytes, (PDWORD)&uBytes) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x199C,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v7);
  return v6;
}


// ==================== 0x18001c804: ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z ====================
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


// ==================== 0x18001cb1c: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x18001cb3c: ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAXXZ ====================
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
        _o__invalid_parameter_noinfo_noreturn(v8, v7);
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


// ==================== 0x18001cbec: ?_Tidy@?$vector@UNumaNode@System@Responses@Schema@@V?$allocator@UNumaNode@System@Responses@Schema@@@std@@@std@@AEAAXXZ ====================
void __fastcall std::vector<Schema::Responses::System::NumaNode>::_Tidy(
        std::vector<struct Schema::Responses::System::NumaNode, class std::allocator<struct Schema::Responses::System::NumaNode>> *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  unsigned __int64 v7; // rdx
  char *v8; // rcx

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this != 0 )
  {
    v3 = *((_QWORD *)this + 1);
    while ( v1 != v3 )
    {
      std::vector<Schema::Responses::System::GuestPhysicalAddressRange>::~vector<Schema::Responses::System::GuestPhysicalAddressRange>((std::vector<struct Schema::Responses::System::GuestPhysicalAddressRange, class std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange>> *)(v1 + 8));
      v1 += 32;
    }
    v4 = *(char **)this;
    v5 = (*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v5 >= 0x1000 )
    {
      v6 = *((char **)v4 - 1);
      v7 = v5 + 39;
      v8 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v7);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
}


// ==================== 0x18001cc84: ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}


// ==================== 0x18001cc9c: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z ====================
unsigned __int16 **__fastcall std::wstring::append(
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


// ==================== 0x18001cd30: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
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


// ==================== 0x18001ce4c: ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z ====================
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


// ==================== 0x18001ce9c: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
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
      _o__invalid_parameter_noinfo_noreturn(v4, 40 * a3 + 39);
      __debugbreak();
    }
    v3 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x18001ceec: ?deallocate@?$allocator@UGuestPhysicalAddressRange@System@Responses@Schema@@@std@@QEAAXQEAUGuestPhysicalAddressRange@System@Responses@Schema@@_K@Z ====================
void __fastcall std::allocator<Schema::Responses::System::GuestPhysicalAddressRange>::deallocate(
        std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange> *this,
        struct Schema::Responses::System::GuestPhysicalAddressRange *const a2,
        __int64 a3)
{
  struct Schema::Responses::System::GuestPhysicalAddressRange *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(16 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((struct Schema::Responses::System::GuestPhysicalAddressRange **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x18001cf3c: ?deallocate@?$allocator@UNumaNode@System@Responses@Schema@@@std@@QEAAXQEAUNumaNode@System@Responses@Schema@@_K@Z ====================
void __fastcall std::allocator<Schema::Responses::System::NumaNode>::deallocate(
        std::allocator<struct Schema::Responses::System::NumaNode> *this,
        struct Schema::Responses::System::NumaNode *const a2,
        __int64 a3)
{
  struct Schema::Responses::System::NumaNode *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(32 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((struct Schema::Responses::System::NumaNode **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x18001cf8c: ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ ====================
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


// ==================== 0x18001d00c: ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z ====================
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


// ==================== 0x18001d354: ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z ====================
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
      (void *)0xD4,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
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
    (void *)0xD4,
    (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
    nullptr,
    nullptr,
    a6,
    v11,
    nullptr);
  SetLastError(LastError);
  return (unsigned int)LastError;
}


// ==================== 0x18001d42c: ??$ReportFailure_GetLastErrorMsg@$0A@@details@wil@@YAKPEAXIPEBD1101PEAD@Z ====================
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
  wil::details::ReportFailure_Msg<0>(this, (unsigned __int16 *)v10, v9, v15, v17, (char *)a6, &v19, a7, a8, v18);
}


// ==================== 0x18001d4c0: ??$ReportFailure_Win32Msg@$0A@@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Win32Msg<0>(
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
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // r10d
  __int64 v13; // xmm0_8
  const char *v14; // r9
  wil::details *v15; // r11
  const char *v16; // [rsp+20h] [rbp-58h]
  char *v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  unsigned int v20[6]; // [rsp+60h] [rbp-18h] BYREF

  v10 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v10 = (unsigned __int16)a7 | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v20, v10);
  v13 = *(_QWORD *)v11;
  v19 = *(_DWORD *)(v11 + 8);
  v18 = v13;
  wil::details::ReportFailure_Msg<0>(v15, (unsigned __int16 *)v12, (unsigned int)v14, v14, v16, a6, &v18, a8, a9, v17);
}


// ==================== 0x18001d904: ??_9IVmDeviceVirtualizationServices@@$BCI@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{40,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
}


// ==================== 0x18001d918: ??_9IVmDeviceVirtualizationServices@@$BDA@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{48,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
}


// ==================== 0x18001d92c: ??_9IVmDeviceVirtualizationServices@@$BEA@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{64,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
}


// ==================== 0x18001d940: ??_9IVmDeviceVirtualizationServices@@$BEI@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{72,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
}


// ==================== 0x18001d954: ??_9IVmDeviceVirtualizationServices@@$BFA@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{80,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
}


// ==================== 0x18001d968: ??_9IVmDeviceVirtualizationServices@@$BFI@AA ====================
__int64 __fastcall  IVmDeviceVirtualizationServices::`vcall'{88,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
}


// ==================== 0x18001d9c0: ?CreateGuestMemoryAperture@ExtensibleDevice@HDV@@UEAAPEAX_KIH@Z ====================
// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall HDV::ExtensibleDevice::CreateGuestMemoryAperture(
        RTL_SRWLOCK *this,
        unsigned __int64 a2,
        unsigned int a3,
        int a4)
{
  __int16 v4; // r15
  const char *v6; // rsi
  unsigned __int64 v7; // rdi
  int v8; // ebx
  unsigned int v9; // eax
  unsigned __int64 v10; // r15
  RTL_SRWLOCK *v11; // rdi
  const char *v12; // r9
  __int64 *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 inserted; // rcx
  __int64 *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-69h]
  __m128i v20; // [rsp+40h] [rbp-59h]
  __m128i v21; // [rsp+60h] [rbp-39h] BYREF
  RTL_SRWLOCK *v22; // [rsp+70h] [rbp-29h]
  __int64 *v23; // [rsp+78h] [rbp-21h]
  char v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h] BYREF
  __int64 v26; // [rsp+90h] [rbp-9h] BYREF
  int v27; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = a2;
  v6 = (const char *)(a2 >> 12);
  v7 = ((a3 + a2 + 4095) >> 12) - (a2 >> 12);
  v27 = 5 - (a4 != 0);
  v26 = 0;
  v25 = 0;
  v8 = a4 != 0 ? 119 : 114;
  v9 = VidMapMemoryBlockPageRangeEx(
         *((_QWORD *)this + 15),
         -1,
         a2 >> 12,
         (unsigned int)((a3 + a2 + 4095) >> 12) - (unsigned int)(a2 >> 12),
         &v27,
         &v26,
         &v25);
  LODWORD(v19) = v7;
  wil::details::in1diag3::Throw_IfWin32BoolFalseMsg(
    retaddr,
    (void *)0xD0,
    (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
    (const char *)v9,
    (__int64)"%llx:%lx (%c)",
    v6,
    v19,
    v8);
  v22 = this;
  v23 = &v25;
  v24 = 1;
  v10 = v26 + (v4 & 0xFFF);
  v11 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v13 = (__int64 *)(this + 17);
  v14 = *v13;
  v15 = *(_QWORD *)(*v13 + 8);
  v20 = (__m128i)(unsigned __int64)v15;
  inserted = *v13;
  while ( *(_BYTE *)(v15 + 25) == 0 )
  {
    v20.m128i_i64[0] = v15;
    if ( *(_QWORD *)(v15 + 32) >= v10 )
    {
      v20.m128i_i32[2] = 1;
      inserted = v15;
      v15 = *(_QWORD *)v15;
    }
    else
    {
      v20.m128i_i32[2] = 0;
      v15 = *(_QWORD *)(v15 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || v10 < *(_QWORD *)(inserted + 32) )
  {
    if ( v13[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v17 = (__int64 *)operator new(0x30u);
    v17[4] = v10;
    v17[5] = 0;
    *v17 = v14;
    v17[1] = v14;
    v17[2] = v14;
    *((_WORD *)v17 + 12) = 0;
    v21 = v20;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,void *>>>::_Insert_node(
                 v13,
                 (__int64)&v21,
                 (__int64)v17);
  }
  if ( *(_QWORD *)(inserted + 40) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDE,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      v12);
  *(_QWORD *)(inserted + 40) = v25;
  if ( v11 != nullptr )
    ReleaseSRWLockExclusive(v11);
  return v10;
}


// ==================== 0x18001dbe0: ?CreateSectionBackedMmioRange@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_K1W4HDV_MMIO_MAPPING_FLAGS@@PEAX1@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::CreateSectionBackedMmioRange(
        HDV::ExtensibleDevice *this,
        HDV_PCI_BAR_SELECTOR a2,
        __int64 a3,
        __int64 a4,
        enum HDV_MMIO_MAPPING_FLAGS a5)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-78h]
  __int128 v8; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v7);
  AcquireSRWLockShared((PSRWLOCK)this + 12);
  if ( *((_QWORD *)this + 13) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      v7);
  v8 = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  v6 =  IVmDeviceVirtualizationServices::`vcall'{80,{flat}}(*((_QWORD *)this + 13));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v6,
      a5);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  if ( this != (HDV::ExtensibleDevice *)-96LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
}


// ==================== 0x18001dd30: ?DeliverGuestInterrupt@ExtensibleDevice@HDV@@UEAAX_KI@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall HDV::ExtensibleDevice::DeliverGuestInterrupt(RTL_SRWLOCK *this, __int64 a2, int a3)
{
  RTL_SRWLOCK *v6; // rbp
  const char *v7; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  __int64 InBuffer; // [rsp+48h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+54h] [rbp-34h]
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = this + 12;
  AcquireSRWLockShared(this + 12);
  v12 = v6;
  v11 = 0;
  InBuffer = a2;
  v10 = a3;
  BytesReturned = 0;
  if ( !DeviceIoControl(*((HANDLE *)this + 14), 0x22404Cu, &InBuffer, 0x10u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x118,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      v7);
  if ( v6 != nullptr )
    ReleaseSRWLockShared(v6);
}


// ==================== 0x18001de10: ?DestroyGuestMemoryAperture@ExtensibleDevice@HDV@@UEAAXPEAX@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall HDV::ExtensibleDevice::DestroyGuestMemoryAperture(RTL_SRWLOCK *this, const char *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  const char *v8; // rsi
  __int64 **v9; // rcx
  __int64 *v10; // rdx
  __int64 *i; // rcx
  __int64 *j; // rcx
  __int64 *v13; // rax
  unsigned int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v5 = *((__int64 **)this + 17);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    if ( v6[4] >= (unsigned __int64)a2 )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v7 + 25) != 0 || (unsigned __int64)a2 < v7[4] || v7 == v5 )
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x57,
      (unsigned int)"%p",
      a2);
  v8 = (const char *)v7[5];
  v9 = (__int64 **)v7[2];
  v10 = v7;
  if ( *((_BYTE *)v9 + 25) != 0 )
  {
    for ( i = (__int64 *)v7[1]; *((_BYTE *)i + 25) == 0 && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      v7 = i;
  }
  else
  {
    for ( j = *v9; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
      ;
  }
  v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>>::_Extract(
          (_QWORD *)this + 17,
          v10);
  operator delete(v13);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  v14 = VidUnmapMemoryBlockPageRange(*((_QWORD *)this + 15), v8);
  wil::details::in1diag3::Throw_IfWin32BoolFalseMsg(
    retaddr,
    (void *)0xFE,
    (unsigned int)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
    (const char *)v14,
    (__int64)"%p (%p)",
    v8,
    a2);
}


// ==================== 0x18001dfa0: ?DestroySectionBackedMmioRange@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_K@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::DestroySectionBackedMmioRange(
        HDV::ExtensibleDevice *this,
        HDV_PCI_BAR_SELECTOR a2)
{
  int v3; // eax
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17B,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v4[0]);
  AcquireSRWLockShared((PSRWLOCK)this + 12);
  if ( *((_QWORD *)this + 13) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      v4[0]);
  *(_OWORD *)v4 = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)v4);
  v3 =  IVmDeviceVirtualizationServices::`vcall'{88,{flat}}(*((_QWORD *)this + 13));
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v3,
      v4[0]);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)v4);
  if ( this != (HDV::ExtensibleDevice *)-96LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
}


// ==================== 0x18001e0b0: ?GetHandle@ExtensibleDevice@HDV@@UEBAPEAXXZ ====================
void *__fastcall HDV::ExtensibleDevice::GetHandle(HDV::ExtensibleDevice *this)
{
  return *((void **)this + 10);
}


// ==================== 0x18001e0bc: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x18001e5c8: ?GuidToString@Vml@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned int *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdi
  _OWORD *v5; // rcx
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  std::wstring::resize(a1, 0x24u);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v4 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  CommonUtilities::GuidToString((__int64)v7, a2);
  v5 = v7;
  if ( v7[3] > 7u )
    v5 = (_OWORD *)v7[0];
  *(_OWORD *)v4 = *v5;
  *((_OWORD *)v4 + 1) = v5[1];
  *((_OWORD *)v4 + 2) = v5[2];
  *((_OWORD *)v4 + 3) = v5[3];
  *((_QWORD *)v4 + 8) = *((_QWORD *)v5 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return a1;
}


// ==================== 0x18001e6a4: ?Initialize@ExtensibleDevice@HDV@@IEAAXPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::Initialize(RTL_SRWLOCK *this, IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  char *v5; // r14
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r12
  __int64 (__fastcall *v9)(__int64, RTL_SRWLOCK *); // r13
  char *v10; // rbp
  DWORD LastError; // ebx
  int v12; // eax
  __int64 v13; // r14
  __int64 (__fastcall *v14)(__int64, RTL_SRWLOCK *); // r15
  char *v15; // rbp
  DWORD v16; // ebx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-48h]
  int v19; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_BYTE *)this + 88) == 0 )
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)0x80004003LL,
        v18);
    AcquireSRWLockExclusive(this + 12);
    v19 = (_DWORD)this + 96;
    QueryInterface = a2->lpVtbl->QueryInterface;
    v5 = (char *)(this + 13);
    v6 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0;
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, RTL_SRWLOCK *))QueryInterface)(
           a2,
           &GUID_5bb5ff1d_7db6_4651_9681_f7f37e037b3c,
           this + 13);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)(unsigned int)v7,
        v19);
    v8 = *(_QWORD *)v5;
    v9 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(**(_QWORD **)v5 + 56LL);
    v10 = *((char **)this + 14);
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v10);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 14) = -1;
    v12 = v9(v8, this + 14);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)(unsigned int)v12,
        v19);
    v13 = *(_QWORD *)v5;
    v14 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v13 + 96LL);
    v15 = *((char **)this + 15);
    if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v16 = GetLastError();
      CloseHandle(v15);
      SetLastError(v16);
    }
    *((_QWORD *)this + 15) = -1;
    v17 = v14(v13, this + 15);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
        (const char *)(unsigned int)v17,
        v19);
    if ( this != (RTL_SRWLOCK *)-96LL )
      ReleaseSRWLockExclusive(this + 12);
  }
}


// ==================== 0x18001e8a0: ?ReadGuestMemory@ExtensibleDevice@HDV@@UEAAX_KV?$span@E$0?0@gsl@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::ReadGuestMemory(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  __int128 pExceptionObject; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      pExceptionObject);
  if ( *a3 != *(_QWORD *)a3 )
  {
    pExceptionObject = 0;
    v6 = 0;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  AcquireSRWLockShared((PSRWLOCK)(a1 + 96));
  if ( *(_QWORD *)(a1 + 104) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      pExceptionObject);
  pExceptionObject = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)&pExceptionObject);
  v4 =  IVmDeviceVirtualizationServices::`vcall'{40,{flat}}(*(_QWORD *)(a1 + 104));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v4,
      pExceptionObject);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)&pExceptionObject);
  if ( a1 != -96 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 96));
}


// ==================== 0x18001e9f0: ?RegisterDoorbell@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_K11PEAX@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::RegisterDoorbell(
        HDV::ExtensibleDevice *this,
        HDV_PCI_BAR_SELECTOR a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-68h]
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v7);
  AcquireSRWLockShared((PSRWLOCK)this + 12);
  if ( *((_QWORD *)this + 13) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      v7);
  v8 = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  v6 =  IVmDeviceVirtualizationServices::`vcall'{64,{flat}}(*((_QWORD *)this + 13));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v6,
      a5);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  if ( this != (HDV::ExtensibleDevice *)-96LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
}


// ==================== 0x18001eb30: ?RegisterDoorbellPage@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_KPEAX@Z ====================
void __fastcall HDV::ExtensibleDevice::RegisterDoorbellPage(
        HDV::ExtensibleDevice *this,
        __int64 a2,
        __int64 a3,
        void *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13A,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v4);
  (*(void (__fastcall **)(HDV::ExtensibleDevice *, __int64, __int64, _QWORD, unsigned __int64, void *))(*(_QWORD *)this + 80LL))(
    this,
    a2,
    a3 << 12,
    0,
    0xFFFFFFFF80000000uLL,
    a4);
}


// ==================== 0x18001eb90: ?SetHandle@ExtensibleDevice@HDV@@UEAAXPEAX@Z ====================
void __fastcall HDV::ExtensibleDevice::SetHandle(HDV::ExtensibleDevice *this, void *a2)
{
  *((_QWORD *)this + 10) = a2;
}


// ==================== 0x18001eb9c: ?Teardown@ExtensibleDevice@HDV@@IEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall HDV::ExtensibleDevice::Teardown(HDV::ExtensibleDevice *this)
{
  __int64 v2; // rcx
  char *v3; // rsi
  DWORD LastError; // ebx
  char *v5; // rsi
  DWORD v6; // ebx

  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((char **)this + 14);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v3);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 14) = -1;
  v5 = *((char **)this + 15);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = GetLastError();
    CloseHandle(v5);
    SetLastError(v6);
  }
  *((_QWORD *)this + 15) = -1;
}


// ==================== 0x18001ec5c: ?Throw_IfWin32BoolFalseMsg@in1diag3@details@wil@@YAHPEAXIPEBDH1ZZ ====================
__int64 wil::details::in1diag3::Throw_IfWin32BoolFalseMsg(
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

  if ( (_DWORD)a4 == 0 )
    wil::details::in1diag3::_Throw_GetLastErrorMsg(this, a2, a3, retaddr, a5, (const char *)&a6, v7);
  return (unsigned int)a4;
}


// ==================== 0x18001ecb0: ?Throw_Win32Msg@in1diag3@details@wil@@YAXPEAXIPEBDK1ZZ ====================
void __noreturn wil::details::in1diag3::Throw_Win32Msg(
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
  wil::details::ReportFailure_Win32Msg<0>(this, a2, a3, a4, v6, retaddr, v7, a5, (char *)&a6, v8);
}


// ==================== 0x18001ece0: ?UnregisterDoorbell@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_K11@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HDV::ExtensibleDevice::UnregisterDoorbell(
        HDV::ExtensibleDevice *this,
        HDV_PCI_BAR_SELECTOR a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-58h]
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x148,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v7);
  AcquireSRWLockShared((PSRWLOCK)this + 12);
  if ( *((_QWORD *)this + 13) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      v7);
  v8 = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  v6 =  IVmDeviceVirtualizationServices::`vcall'{72,{flat}}(*((_QWORD *)this + 13));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v6,
      a5);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)&v8);
  if ( this != (HDV::ExtensibleDevice *)-96LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
}


// ==================== 0x18001ee00: ?UnregisterDoorbellPage@ExtensibleDevice@HDV@@UEAAXW4HDV_PCI_BAR_SELECTOR@@_K@Z ====================
void __fastcall HDV::ExtensibleDevice::UnregisterDoorbellPage(HDV::ExtensibleDevice *this, __int64 a2, __int64 a3)
{
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      v3);
  (*(void (__fastcall **)(HDV::ExtensibleDevice *, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)this + 96LL))(
    this,
    a2,
    a3 << 12,
    0,
    0xFFFFFFFF80000000uLL);
}


// ==================== 0x18001ee50: ?WriteGuestMemory@ExtensibleDevice@HDV@@UEAAX_KV?$span@$$CBE$0?0@gsl@@@Z ====================
void __fastcall HDV::ExtensibleDevice::WriteGuestMemory(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  __int128 pExceptionObject; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 88) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"onecore\\vm\\dv\\host\\lib\\extensibledevice.cpp",
      (const char *)0x80070005LL,
      pExceptionObject);
  if ( *a3 != *(_QWORD *)a3 )
  {
    pExceptionObject = 0;
    v6 = 0;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  AcquireSRWLockShared((PSRWLOCK)(a1 + 96));
  if ( *(_QWORD *)(a1 + 104) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)0x8007139FLL,
      pExceptionObject);
  pExceptionObject = 0;
  HDV::Utils::ComCallTracker::ComCallTracker((HDV::Utils::ComCallTracker *)&pExceptionObject);
  v4 =  IVmDeviceVirtualizationServices::`vcall'{48,{flat}}(*(_QWORD *)(a1 + 104));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\vm\\dv\\host\\lib\\ExtensibleDevice.h",
      (const char *)(unsigned int)v4,
      pExceptionObject);
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)&pExceptionObject);
  if ( a1 != -96 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 96));
}


// ==================== 0x18001efa0: ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18001efc0: ?_Throw_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD01PEAD@Z ====================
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


// ==================== 0x18001eff0: ?what@narrowing_error@gsl@@UEBAPEBDXZ ====================
const char *__fastcall gsl::narrowing_error::what(gsl::narrowing_error *this)
{
  return "narrowing_error";
}


// ==================== 0x18001f150: ?TimerCallback@ComCallTracker@Utils@HDV@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall HDV::Utils::ComCallTracker::TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _DWORD *Context,
        PTP_TIMER Timer)
{
  if ( Context != nullptr )
    CoCancelCall(Context[2], 0);
}


// ==================== 0x18001f180: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x18001f1c4: ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCallHandlerThread@Details@IPC@HDV@@U?$default_delete@VCallHandlerThread@Details@IPC@HDV@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCallHandlerThread@Details@IPC@HDV@@U?$default_delete@VCallHandlerThread@Details@IPC@HDV@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCallHandlerThread@Details@IPC@HDV@@U?$default_delete@VCallHandlerThread@Details@IPC@HDV@@@std@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>>(
        HDV::IPC::Details::CallHandlerThread **a1,
        HDV::IPC::Details::CallHandlerThread **a2,
        struct std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>> *a3)
{
  HDV::IPC::Details::CallHandlerThread **v4; // rbx
  HDV::IPC::Details::CallHandlerThread *v5; // rdi

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      v5 = *v4;
      if ( *v4 != nullptr )
      {
        HDV::IPC::Details::CallHandlerThread::~CallHandlerThread(*v4);
        operator delete(v5);
      }
      ++v4;
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x18001f314: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$unique_ptr@VCallHandlerThread@Details@IPC@HDV@@U?$default_delete@VCallHandlerThread@Details@IPC@HDV@@@std@@@std@@V?$allocator@V?$unique_ptr@VCallHandlerThread@Details@IPC@HDV@@U?$default_delete@VCallHandlerThread@Details@IPC@HDV@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>, class std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v5; // r13
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r14
  void *v10; // rax
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  struct Schema::Version *v13; // rdi
  struct std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>> *v14; // r8
  struct Schema::Version *v15; // rcx
  signed __int64 v16; // rdx
  __int64 v17; // rax
  HDV::IPC::Details::CallHandlerThread **v18; // rbx
  HDV::IPC::Details::CallHandlerThread **v19; // r13
  HDV::IPC::Details::CallHandlerThread *v20; // r15
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // r8
  std::allocator<struct Schema::Version> *v24; // rcx
  HDV::IPC::Details::CallHandlerThread **v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-38h]

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  v6 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v7 = v6 >> 1;
  if ( v6 > 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    goto LABEL_31;
  v8 = v7 + v6;
  if ( v7 + v6 >= a2 )
  {
    v26 = v7 + v6;
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_31;
  }
  else
  {
    v8 = a2;
    v26 = a2;
  }
  v9 = 8 * v8;
  if ( 8 * v8 < 0x1000 )
  {
    if ( v9 != 0 )
      v13 = (struct Schema::Version *)operator new(8 * v8);
    else
      v13 = nullptr;
    goto LABEL_36;
  }
  if ( v9 + 39 < v9 )
LABEL_31:
    __scrt_throw_std_bad_array_new_length();
  v10 = operator new(v9 + 39);
  if ( v10 == nullptr )
    goto LABEL_30;
  v13 = (struct Schema::Version *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v13 - 1) = v10;
LABEL_36:
  try
  {
    v25 = (HDV::IPC::Details::CallHandlerThread **)((char *)v13 + 8 * v5);
    if ( a2 != v5 )
    {
      memset_0((char *)v13 + 8 * v5, 0, 8 * (a2 - v5));
      v25 = (HDV::IPC::Details::CallHandlerThread **)((char *)v13 + 8 * v5 + 8 * (a2 - v5));
    }
    v14 = *((struct std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>> **)this
          + 1);
    v15 = *(struct Schema::Version **)this;
    if ( *(struct std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>> **)this != v14 )
    {
      v16 = v13 - v15;
      do
      {
        v17 = *(_QWORD *)v15;
        *(_QWORD *)v15 = 0;
        *(_QWORD *)((char *)v15 + v16) = v17;
        v15 = (struct Schema::Version *)((char *)v15 + 8);
      }
      while ( v15 != v14 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>>(
      (HDV::IPC::Details::CallHandlerThread **)v13 + v5,
      v25,
      v14);
    std::allocator<Schema::Version>::deallocate(v24, v13, v26);
    throw;
  }
  v18 = *(HDV::IPC::Details::CallHandlerThread ***)this;
  if ( *(_QWORD *)this != 0 )
  {
    v19 = *((HDV::IPC::Details::CallHandlerThread ***)this + 1);
    while ( v18 != v19 )
    {
      v20 = *v18;
      if ( *v18 != nullptr )
      {
        HDV::IPC::Details::CallHandlerThread::~CallHandlerThread(*v18);
        operator delete(v20);
      }
      ++v18;
    }
    v21 = *(char **)this;
    v22 = (*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v22 < 0x1000 )
      goto LABEL_28;
    v11 = v22 + 39;
    v23 = *((char **)v21 - 1);
    v12 = (char *)(v21 - v23);
    if ( (unsigned __int64)(v12 - 8) <= 0x1F )
    {
      v21 = v23;
LABEL_28:
      operator delete(v21);
      goto LABEL_29;
    }
LABEL_30:
    _o__invalid_parameter_noinfo_noreturn(v12, v11);
    __debugbreak();
  }
LABEL_29:
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = (char *)v13 + 8 * a2;
  *((_QWORD *)this + 2) = (char *)v13 + v9;
}


// ==================== 0x18001fefc: ?DispatchCall@CallHandlerThread@Details@IPC@HDV@@AEAAJ_KIAEBTInputDataType@Methods@34@PEATOutputDataType@634@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall HDV::IPC::Details::CallHandlerThread::DispatchCall(
        HDV::IPC::Details::CallHandlerThread *this,
        __int64 a2,
        int a3,
        const union HDV::IPC::Methods::InputDataType *a4,
        union HDV::IPC::Methods::OutputDataType *a5)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // eax
  int v12; // eax
  const char *v13; // r9
  size_t v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v19; // eax
  int v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-30h] BYREF
  int v23; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v22 = 0;
    v7 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(**((_QWORD **)this + 6) + 72LL))(
                                                                  *((_QWORD *)this + 6),
                                                                  &v21,
                                                                  a2);
    v22 = 0;
    v8 = (**v7)(v7, &GUID_dc679cf1_f97f_435e_bb01_8c28869d1134, &v22);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v8,
        v20);
    if ( v21 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( a3 == 1 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 80LL))(
              v22,
              *(unsigned int *)a4,
              *((unsigned int *)a4 + 1));
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x73,
          (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
          (const char *)(unsigned int)v17,
          v20);
      goto LABEL_24;
    }
    if ( a3 == 2 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, union HDV::IPC::Methods::OutputDataType *))(*(_QWORD *)v22 + 72LL))(
              v22,
              *(unsigned int *)a4,
              a5);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6E,
          (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
          (const char *)(unsigned int)v16,
          v20);
      goto LABEL_24;
    }
    if ( a3 != 3 )
    {
      if ( a3 != 4 )
      {
        v19 = wil::verify_hresult<long>((wil *)0x80070057LL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8B,
          (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
          (const char *)v19,
          v20);
      }
      if ( *((_DWORD *)a4 + 4) > 8u )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
          (const char *)0x80070057LL,
          v20);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 88LL))(
              v22,
              *(unsigned int *)a4,
              *((_QWORD *)a4 + 1));
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7B,
          (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
          (const char *)(unsigned int)v12,
          (int)a5);
LABEL_24:
      if ( v22 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      return 0;
    }
    if ( *((_DWORD *)a4 + 4) > 8u )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
        (const char *)0x80070057LL,
        v20);
    v14 = *((unsigned int *)a4 + 4);
    if ( a4 == (const union HDV::IPC::Methods::InputDataType *)-20LL )
    {
      if ( MEMORY[0xFFFFFFFFFFFFFFFC] == 0 )
      {
LABEL_19:
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v22 + 96LL))(
                v22,
                *(unsigned int *)a4,
                *((_QWORD *)a4 + 1),
                *((unsigned int *)a4 + 4));
        if ( v15 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x87,
            (__int64)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
            (const char *)(unsigned int)v15,
            (int)&v23);
        goto LABEL_24;
      }
    }
    else if ( v14 <= 8 )
    {
      if ( *((_DWORD *)a4 + 4) != 0 )
        memmove_0(&v23, (char *)a4 + 20, v14);
      goto LABEL_19;
    }
    gsl::details::terminate(retaddr);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x90,
                           (unsigned int)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
                           v13);
  }
}


// ==================== 0x18002019c: ??$_Reallocate_grow_by@V<lambda_1>@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_1>@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z ====================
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
  _QWORD *v17; // rdi
  char *v18; // r14
  _QWORD *v19; // rbx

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


// ==================== 0x18002097c: ?_Throw_Cpp_error@std@@YAXH@Z ====================
void __fastcall __noreturn std::_Throw_Cpp_error()
{
  const std::error_category *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  v0 = std::generic_category();
  std::system_error::system_error(
    (std::system_error *)pExceptionObject,
    *(_DWORD *)(v2 + 4 * v1 + 167448),
    v0,
    *(const char **)(v2 + 8 * v1 + 152832));
  throw (std::system_error *)pExceptionObject;
}


// ==================== 0x1800209d0: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x1800209f0: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}


// ==================== 0x180020a20: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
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


// ==================== 0x180020a68: ?generic_category@std@@YAAEBVerror_category@1@XZ ====================
void ***__fastcall std::generic_category()
{
  return &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
}


// ==================== 0x180020a80: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Generic_error_category::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  int *v4; // rax
  const char *v5; // rdx

  v4 = (int *)&unk_180025540;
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


// ==================== 0x180020ad0: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x180020ae0: _Cnd_do_broadcast_at_thread_exit ====================
void __cdecl Cnd_do_broadcast_at_thread_exit()
{
  char *v0; // rbx
  DWORD CurrentThreadId; // ebp
  int v2; // ecx
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  int v5; // eax
  _DWORD *v6; // rax
  __int64 v7; // rcx

  v0 = (char *)&unk_18003BF70;
  CurrentThreadId = GetCurrentThreadId();
  EnterCriticalSection(&stru_18003C340);
  do
  {
    v2 = *((_DWORD *)v0 + 200);
    v3 = 0;
    if ( v2 != 0 )
    {
      v4 = v0 + 16;
      do
      {
        if ( v3 >= 20 )
          break;
        v5 = v2;
        if ( *v4 != 0 && *((_DWORD *)v4 - 2) == CurrentThreadId )
        {
          v6 = (_DWORD *)v4[2];
          if ( v6 != nullptr )
            *v6 = 1;
          v7 = *v4;
          if ( (*(_DWORD *)(*v4 + 28LL))-- == 1 )
          {
            *(_DWORD *)(v7 + 24) = -1;
            ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 16));
          }
          WakeAllConditionVariable((PCONDITION_VARIABLE)(v4[1] + 8LL));
          *v4 = 0;
          v5 = --*((_DWORD *)v0 + 200);
        }
        ++v3;
        v4 += 5;
        v2 = v5;
      }
      while ( v5 != 0 );
    }
    v0 = *((char **)v0 + 101);
  }
  while ( v0 != nullptr );
  LeaveCriticalSection(&stru_18003C340);
}


// ==================== 0x180020d40: _alloca_probe ====================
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


// ==================== 0x180020d94: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180020eb8: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800020CC;
}


// ==================== 0x180020f8e: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x180020fa0: `Vml::VmDllModule<HDV::VmDeviceHostModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<HDV::VmDeviceHostModule>::AttachToProcess'::`1'::catch$0(
        Vml::VmModule<HDV::VmDeviceHostModule> *a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a2 + 56) != 0 )
    Vml::VmModule<HDV::VmDeviceHostModule>::Finalize(a1);
  throw;
}


// ==================== 0x180020fc8: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180020fec: `Vml::GetCurrentModuleName'::`1'::dtor$0 ====================
void __fastcall `Vml::GetCurrentModuleName'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x180020ffe: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 48));
}


// ==================== 0x180021010: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x180021022: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x180021034: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x180021058: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18002106a: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x1800210cf: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x1800210e1: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x1800210f3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18002115c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x1800211cf: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x180021227: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x180021290: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x180021303: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x180021376: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x18002139a: HdvRegisterDoorbell$dtor$0 ====================
void __fastcall HdvRegisterDoorbell$dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 64));
}


// ==================== 0x1800213ac: HdvCreateDeviceInstance$catch$4 ====================
__int64 __fastcall HdvCreateDeviceInstance$catch$4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0xCC,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800213eb: HdvCreateGuestMemoryAperture$dtor$0 ====================
void __fastcall HdvCreateGuestMemoryAperture$dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 96));
}


// ==================== 0x1800213fd: HdvCreateGuestMemoryAperture$catch$2 ====================
__int64 __fastcall HdvCreateGuestMemoryAperture$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x13C,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021439: HdvCreateSectionBackedMmioRange$catch$2 ====================
__int64 __fastcall HdvCreateSectionBackedMmioRange$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x200,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021475: HdvUnregisterDoorbellPage$dtor$0 ====================
void __fastcall HdvUnregisterDoorbellPage$dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 72));
}


// ==================== 0x180021487: HdvDeliverGuestInterrupt$catch$2 ====================
__int64 __fastcall HdvDeliverGuestInterrupt$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16A,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800214c3: `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::dtor$1 ====================
void __fastcall `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 56));
}


// ==================== 0x1800214d5: HdvDestroyGuestMemoryAperture$catch$2 ====================
__int64 __fastcall HdvDestroyGuestMemoryAperture$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x153,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021511: HdvDestroySectionBackedMmioRange$catch$2 ====================
__int64 __fastcall HdvDestroySectionBackedMmioRange$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x219,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002154d: HdvInitializeDeviceHost$catch$2 ====================
__int64 __fastcall HdvInitializeDeviceHost$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x36,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021589: HdvInitializeDeviceHostEx$catch$2 ====================
__int64 __fastcall HdvInitializeDeviceHostEx$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x54,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800215c5: `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::dtor$0 ====================
void __fastcall `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 48));
}


// ==================== 0x1800215d7: `HDV::VirtualMachine::GetDeviceHostSupportFromVmId'::`1'::dtor$0 ====================
void __fastcall `HDV::VirtualMachine::GetDeviceHostSupportFromVmId'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 40));
}


// ==================== 0x1800215e9: HdvInitializeDeviceHostForProxy$catch$8 ====================
__int64 __fastcall HdvInitializeDeviceHostForProxy$catch$8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x6F,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021625: HdvInitializeDeviceHostForProxyEx$catch$8 ====================
__int64 __fastcall HdvInitializeDeviceHostForProxyEx$catch$8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x8C,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021661: HdvProxyDeviceHost$dtor$4 ====================
void __fastcall HdvProxyDeviceHost$dtor$4(__int64 a1, __int64 a2)
{
  std::unique_ptr<HDV::VirtualMachine>::~unique_ptr<HDV::VirtualMachine>((std::unique_ptr<class HDV::VirtualMachine, struct std::default_delete<class HDV::VirtualMachine>> *)(a2 + 64));
}


// ==================== 0x180021673: HdvProxyDeviceHost$dtor$6 ====================
void __fastcall HdvProxyDeviceHost$dtor$6(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}


// ==================== 0x180021697: HdvProxyDeviceHost$catch$11 ====================
__int64 __fastcall HdvProxyDeviceHost$catch$11(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0xE4,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800216d6: `HDV::DeviceHost::Register'::`1'::dtor$1 ====================
void __fastcall `HDV::DeviceHost::Register'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 88));
}


// ==================== 0x1800216e8: HdvReadGuestMemory$catch$2 ====================
__int64 __fastcall HdvReadGuestMemory$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x100,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021724: HdvRegisterDoorbell$catch$2 ====================
__int64 __fastcall HdvRegisterDoorbell$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x18B,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021760: HdvRegisterDoorbellPage$catch$2 ====================
__int64 __fastcall HdvRegisterDoorbellPage$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1A6,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002179c: `HDV::ExtensibleDevice::Initialize'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 32));
}


// ==================== 0x1800217ae: HdvTeardownDeviceHost$catch$5 ====================
__int64 __fastcall HdvTeardownDeviceHost$catch$5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x9E,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800217ea: HdvUnregisterDoorbell$catch$2 ====================
__int64 __fastcall HdvUnregisterDoorbell$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1C3,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021826: HdvUnregisterDoorbellPage$catch$2 ====================
__int64 __fastcall HdvUnregisterDoorbellPage$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x1DB,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021862: HdvWriteGuestMemory$catch$2 ====================
__int64 __fastcall HdvWriteGuestMemory$catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x11C,
                           (unsigned int)"onecore\\vm\\dv\\host\\dll\\exports.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002189e: `std::vector<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> > >::_Emplace_reallocate<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> const &>'::`1'::catch$6 ====================
void __fastcall __noreturn `std::vector<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> > >::_Emplace_reallocate<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> const &>'::`1'::catch$6(
        __int64 a1,
        __int64 a2,
        struct std::allocator<class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *a3)
{
  std::allocator<struct Schema::Version> *v4; // rcx

  std::_Destroy_range<std::allocator<wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>>(
    *(struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> **)(a2 + 48),
    *(struct wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy> *const *)(a2 + 64),
    a3);
  std::allocator<Schema::Version>::deallocate(v4, *(struct Schema::Version *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x1800218d5: `std::map<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,HDV::DeviceHost::GuidPairLess,std::allocator<std::pair<std::pair<_GUID,_GUID> const ,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> > > >::insert<std::pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> >,0>'::`1'::dtor$2 ====================
void __fastcall `std::map<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>,HDV::DeviceHost::GuidPairLess,std::allocator<std::pair<std::pair<_GUID,_GUID> const ,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> > > >::insert<std::pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy> >,0>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,_GUID> const,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<struct std::pair<_GUID, _GUID> const, class wil::com_ptr_t<class HDV::ExtensibleDevice, struct wil::err_exception_policy>>, void *>>> *)(a2 + 64));
}


// ==================== 0x1800218e7: `HDV::DeviceHost::DeviceHost'::`1'::dtor$0 ====================
void __fastcall `HDV::DeviceHost::DeviceHost'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 48) + 128LL));
  }
}


// ==================== 0x18002191b: `HDV::DeviceHost::DeviceHost'::`1'::dtor$1 ====================
void __fastcall `HDV::DeviceHost::DeviceHost'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<HDV::DeviceHost,Vml::VmComMultiInstanceObject<HDV::DeviceHost>,0>::~VmComObjectBase<HDV::DeviceHost,Vml::VmComMultiInstanceObject<HDV::DeviceHost>,0>(*(Vml::VmComObjectBase<HDV::DeviceHost, class Vml::VmComMultiInstanceObject<HDV::DeviceHost>, 0> **)(a2 + 48));
}


// ==================== 0x18002192d: `HDV::DeviceHost::DeviceHost'::`1'::dtor$3 ====================
void __fastcall `HDV::DeviceHost::DeviceHost'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::shared_ptr<HDV::IVirtualMachine>::~shared_ptr<HDV::IVirtualMachine>((std::shared_ptr<class HDV::IVirtualMachine> *)(*(_QWORD *)(a2 + 48) + 48LL));
}


// ==================== 0x180021943: `HDV::DeviceHost::DeviceHost'::`1'::dtor$7 ====================
void __fastcall `HDV::DeviceHost::DeviceHost'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40));
}


// ==================== 0x180021967: `HDV::CreateDeviceHostForProxy'::`1'::dtor$0 ====================
__int64 __fastcall `HDV::CreateDeviceHostForProxy'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_92211bb715831cb4dd2f2d4b669ec0ab> >::~lambda_call<<lambda_92211bb715831cb4dd2f2d4b669ec0ab> >(a2 + 32);
}


// ==================== 0x180021979: `HDV::CreateDeviceHostForProxy'::`1'::dtor$1 ====================
void __fastcall `HDV::CreateDeviceHostForProxy'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>(*(wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> **)(a2 + 48));
  }
}


// ==================== 0x1800219a6: `HDV::CreateDeviceHostForProxy'::`1'::dtor$2 ====================
void __fastcall `HDV::CreateDeviceHostForProxy'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x1800219b8: `HDV::CreateDeviceHostForProxy'::`1'::dtor$3 ====================
__int64 __fastcall `HDV::CreateDeviceHostForProxy'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >::~lambda_call<<lambda_2658ff9cd78cf80c297a69f041a3188d> >(a2 + 64);
}


// ==================== 0x1800219ca: `HDV::CreateDeviceHostForProxy'::`1'::dtor$5 ====================
void __fastcall `HDV::CreateDeviceHostForProxy'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40));
}


// ==================== 0x1800219ee: `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$0 ====================
void __fastcall `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 168));
}


// ==================== 0x180021a00: `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$1 ====================
void __fastcall `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 176));
}


// ==================== 0x180021a12: `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$2 ====================
void __fastcall `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>::~pair<std::pair<_GUID,_GUID>,wil::com_ptr_t<HDV::ExtensibleDevice,wil::err_exception_policy>>((std::pair<struct std::pair<_GUID, _GUID>, class wil::com_ptr_t<HDV::ExtensibleDevice, struct wil::err_exception_policy>> *)(a2 + 96));
}


// ==================== 0x180021a24: `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$3 ====================
__int64 __fastcall `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_b6e83dea4f4a70dfcc35175ef7a84f17> >::~lambda_call<<lambda_b6e83dea4f4a70dfcc35175ef7a84f17> >(a2 + 136);
}


// ==================== 0x180021a36: `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$5 ====================
void __fastcall `HDV::DeviceHost::CreateDeviceInstance'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}


// ==================== 0x180021a5a: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0(
        __int64 a1,
        wil::details::in1diag3 **a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[5], a2, a3, a4);
  return 0;
}


// ==================== 0x180021a88: `HDV::DeviceHost::GetDeviceInstance'::`1'::dtor$0 ====================
void __fastcall `HDV::DeviceHost::GetDeviceInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x180021a9a: `HDV::DeviceHost::GetDeviceInstance'::`1'::dtor$0_0 ====================
void __fastcall `HDV::DeviceHost::GetDeviceInstance'::`1'::dtor$0_0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 96));
}


// ==================== 0x180021aac: `HDV::DeviceHost::GetDeviceInstance'::`1'::catch$7 ====================
__int64 __fastcall `HDV::DeviceHost::GetDeviceInstance'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x11A,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\devicehost.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021aeb: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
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


// ==================== 0x180021b26: `HDV::DeviceHost::Register'::`1'::dtor$4 ====================
void __fastcall `HDV::DeviceHost::Register'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::unique_ptr<HDV::IPC::IDeviceHostCallHandler>::~unique_ptr<HDV::IPC::IDeviceHostCallHandler>((std::unique_ptr<class HDV::IPC::IDeviceHostCallHandler, struct std::default_delete<class HDV::IPC::IDeviceHostCallHandler>> *)(a2 + 72));
  }
}


// ==================== 0x180021b53: `HDV::DeviceHost::Register'::`1'::dtor$7 ====================
void __fastcall `HDV::DeviceHost::Register'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}


// ==================== 0x180021b77: `HDV::DeviceHost::Register'::`1'::dtor$0 ====================
void __fastcall `HDV::DeviceHost::Register'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(a2 + 32));
}


// ==================== 0x180021b89: `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$0 ====================
void __fastcall `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 96) + 280LL));
  }
}


// ==================== 0x180021bc3: `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$1 ====================
void __fastcall `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<HDV::DeviceHost,Vml::VmComMultiInstanceObject<HDV::DeviceHost>,0>::~VmComObjectBase<HDV::DeviceHost,Vml::VmComMultiInstanceObject<HDV::DeviceHost>,0>(*(Vml::VmComObjectBase<HDV::DeviceHost, class Vml::VmComMultiInstanceObject<HDV::DeviceHost>, 0> **)(a2 + 96));
}


// ==================== 0x180021bd5: `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$2 ====================
void __fastcall `HDV::PciExtensibleDevice::PciExtensibleDevice'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  HDV::ExtensibleDevice::~ExtensibleDevice((HDV::ExtensibleDevice *)(*(_QWORD *)(a2 + 96) + 24LL));
}


// ==================== 0x180021beb: `HDV::PciExtensibleDevice::SetConfiguration'::`1'::dtor$0 ====================
void __fastcall `HDV::PciExtensibleDevice::SetConfiguration'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor((Vml::VmSafeArrayAccessor *)(a2 + 56));
}


// ==================== 0x180021bfd: `HDV::PciExtensibleDevice::GetDetails'::`1'::catch$1 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::GetDetails'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x8B,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021c39: `HDV::PciExtensibleDevice::Initialize'::`1'::dtor$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_ba4fa7d8ffdf27abf9b9daa2e8ffdcef> >::~lambda_call<<lambda_ba4fa7d8ffdf27abf9b9daa2e8ffdcef> >(a2 + 48);
}


// ==================== 0x180021c4b: `HDV::PciExtensibleDevice::Initialize'::`1'::catch$2 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::Initialize'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x53,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021c87: `HDV::PciExtensibleDevice::ReadConfigSpace'::`1'::catch$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::ReadConfigSpace'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xB3,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021cc3: `HDV::PciExtensibleDevice::ReadInterceptedMemory'::`1'::catch$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::ReadInterceptedMemory'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xD7,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021cff: `HDV::PciExtensibleDevice::SetConfiguration'::`1'::catch$1 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::SetConfiguration'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x72,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021d3b: `HDV::PciExtensibleDevice::SetPartition'::`1'::catch$2 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::SetPartition'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x10D,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021d77: `HDV::PciExtensibleDevice::SetVirtualBus'::`1'::catch$2 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::SetVirtualBus'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x101,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021db3: `HDV::PciExtensibleDevice::Start'::`1'::catch$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::Start'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x99,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021def: `HDV::PciExtensibleDevice::WriteConfigSpace'::`1'::catch$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::WriteConfigSpace'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xC3,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021e2b: `HDV::PciExtensibleDevice::WriteInterceptedMemory'::`1'::catch$0 ====================
__int64 __fastcall `HDV::PciExtensibleDevice::WriteInterceptedMemory'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xEB,
                           (unsigned int)"onecore\\vm\\dv\\host\\lib\\pciextensibledevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021e67: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 200));
}


// ==================== 0x180021e79: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 128));
  }
}


// ==================== 0x180021ea9: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$4 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 136),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
}


// ==================== 0x180021edd: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 64));
}


// ==================== 0x180021eef: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$16 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  std::_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Tidy_guard<class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 112));
}


// ==================== 0x180021f01: `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$17 ====================
void __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::dtor$17(__int64 a1, __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Uninitialized_backout_al<class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 176));
}


// ==================== 0x180021f13: `Marshal::FromJson<Compute::System::Properties>'::`1'::catch$20 ====================
__int64 __fastcall `Marshal::FromJson<Compute::System::Properties>'::`1'::catch$20(__int64 a1, __int64 a2)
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


// ==================== 0x1800220ae: `Marshal::Details::FromJsonGeneric<unsigned __int64>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<unsigned __int64>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 32));
  return 0;
}


// ==================== 0x1800220df: `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180022110: `Marshal::Details::ParseJsonName<unsigned char>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::ParseJsonName<unsigned char>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 40),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180022141: `Marshal::Details::FromJsonGeneric<enum Config::Containers::SystemType>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<enum Config::Containers::SystemType>'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 112),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180022172: `Marshal::FromJsonValue<unsigned char,Compute::System::MappedVirtualDiskController,std::less<void>,std::allocator<std::pair<unsigned char const ,Compute::System::MappedVirtualDiskController> > >'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJsonValue<unsigned char,Compute::System::MappedVirtualDiskController,std::less<void>,std::allocator<std::pair<unsigned char const ,Compute::System::MappedVirtualDiskController> > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 184));
}


// ==================== 0x180022184: `Marshal::FromJsonValue<unsigned char,Config::Containers::MappedVirtualDisk,std::less<void>,std::allocator<std::pair<unsigned char const ,Config::Containers::MappedVirtualDisk> > >'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJsonValue<unsigned char,Config::Containers::MappedVirtualDisk,std::less<void>,std::allocator<std::pair<unsigned char const ,Config::Containers::MappedVirtualDisk> > >'::`1'::dtor$5(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>>> *)(a2 + 128));
}


// ==================== 0x180022196: `Marshal::FromJsonValue<unsigned char,Compute::System::MappedVirtualDiskController,std::less<void>,std::allocator<std::pair<unsigned char const ,Compute::System::MappedVirtualDiskController> > >'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJsonValue<unsigned char,Compute::System::MappedVirtualDiskController,std::less<void>,std::allocator<std::pair<unsigned char const ,Compute::System::MappedVirtualDiskController> > >'::`1'::dtor$5(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>>> *)(a2 + 96));
}


// ==================== 0x1800221a8: `Marshal::FromJsonValue<void>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJsonValue<void>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 80));
}


// ==================== 0x1800221ba: `Marshal::ToJsonValue<_GUID>'::`1'::dtor$0 ====================
void __fastcall `Marshal::ToJsonValue<_GUID>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x1800221cc: `Marshal::Details::ToJsonVoid<enum Config::Containers::SystemType>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ToJsonVoid<enum Config::Containers::SystemType>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 32));
}


// ==================== 0x1800221de: `std::vector<Schema::Responses::System::GuestPhysicalAddressRange,std::allocator<Schema::Responses::System::GuestPhysicalAddressRange> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<Schema::Responses::System::GuestPhysicalAddressRange,std::allocator<Schema::Responses::System::GuestPhysicalAddressRange> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<struct Schema::Responses::System::GuestPhysicalAddressRange> *a1,
        __int64 a2)
{
  std::allocator<Schema::Responses::System::GuestPhysicalAddressRange>::deallocate(
    a1,
    *(struct Schema::Responses::System::GuestPhysicalAddressRange *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180022208: `std::vector<Schema::Responses::System::NumaNode,std::allocator<Schema::Responses::System::NumaNode> >::_Emplace_reallocate<>'::`1'::catch$7 ====================
void __fastcall __noreturn `std::vector<Schema::Responses::System::NumaNode,std::allocator<Schema::Responses::System::NumaNode> >::_Emplace_reallocate<>'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        std::allocator<struct Schema::Responses::System::NumaNode> *a3)
{
  std::allocator<struct Schema::Responses::System::NumaNode> *v4; // rcx

  std::_Destroy_range<std::allocator<Schema::Responses::System::NumaNode>>(
    *(struct Schema::Responses::System::NumaNode **)(a2 + 48),
    *(struct Schema::Responses::System::NumaNode *const *)(a2 + 56),
    a3);
  std::allocator<Schema::Responses::System::NumaNode>::deallocate(
    v4,
    *(struct Schema::Responses::System::NumaNode *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18002223f: `std::vector<Schema::Version,std::allocator<Schema::Version> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<Schema::Version,std::allocator<Schema::Version> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<struct Schema::Version> *a1,
        __int64 a2)
{
  std::allocator<Schema::Version>::deallocate(a1, *(struct Schema::Version *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180022269: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 32),
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 72),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x1800222a0: `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0(
        std::allocator<unsigned int> *a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(unsigned int *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x1800222ca: `std::vector<Schema::Responses::System::NumaNode,std::allocator<Schema::Responses::System::NumaNode> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$4 ====================
void __fastcall __noreturn `std::vector<Schema::Responses::System::NumaNode,std::allocator<Schema::Responses::System::NumaNode> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$4(
        __int64 a1,
        __int64 a2,
        std::allocator<struct Schema::Responses::System::NumaNode> *a3)
{
  std::allocator<struct Schema::Responses::System::NumaNode> *v4; // rcx

  std::_Destroy_range<std::allocator<Schema::Responses::System::NumaNode>>(
    *(struct Schema::Responses::System::NumaNode **)(a2 + 56),
    *(struct Schema::Responses::System::NumaNode *const *)(a2 + 48),
    a3);
  std::allocator<Schema::Responses::System::NumaNode>::deallocate(
    v4,
    *(struct Schema::Responses::System::NumaNode *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180022301: `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0 ====================
void __fastcall `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<bool>::~vector<bool>(*(std::vector<bool, class std::allocator<bool>> **)(a2 + 40));
}


// ==================== 0x180022313: `Compute::System::Properties::Properties'::`1'::dtor$0 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 80));
}


// ==================== 0x180022325: `Compute::System::Properties::Properties'::`1'::dtor$1 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 40LL));
}


// ==================== 0x18002233b: `Compute::System::Properties::Properties'::`1'::dtor$2 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 72LL));
}


// ==================== 0x180022351: `Compute::System::Properties::Properties'::`1'::dtor$3 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 104LL));
}


// ==================== 0x180022367: `Compute::System::Properties::Properties'::`1'::dtor$4 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 160LL));
}


// ==================== 0x180022380: `Compute::System::Properties::Properties'::`1'::dtor$5 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 200LL));
}


// ==================== 0x180022399: `Compute::System::Properties::Properties'::`1'::dtor$6 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 248LL));
}


// ==================== 0x1800223b2: `Compute::System::Properties::Properties'::`1'::dtor$7 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 312LL));
}


// ==================== 0x1800223cb: `Compute::System::Properties::Properties'::`1'::dtor$8 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 376LL));
}


// ==================== 0x1800223e4: `Compute::System::Properties::Properties'::`1'::dtor$9 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 440LL));
}


// ==================== 0x1800223fd: `Compute::System::Properties::Properties'::`1'::dtor$10 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 504LL));
}


// ==================== 0x180022416: `Compute::System::Properties::Properties'::`1'::dtor$11 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 80) + 592LL));
}


// ==================== 0x18002242f: `Compute::System::Properties::Properties'::`1'::dtor$12 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 624LL));
}


// ==================== 0x180022448: `Compute::System::Properties::Properties'::`1'::dtor$13 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  vmstd::optional<Schema::Responses::System::GuestConnectionInfo>::~optional<Schema::Responses::System::GuestConnectionInfo>((vmstd::optional<struct Schema::Responses::System::GuestConnectionInfo> *)(*(_QWORD *)(a2 + 80) + 688LL));
}


// ==================== 0x180022461: `Compute::System::Properties::Properties'::`1'::dtor$14 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(*(_QWORD *)(a2 + 80) + 792LL));
}


// ==================== 0x18002247a: `Compute::System::Properties::Properties'::`1'::dtor$15 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$15(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 848LL));
}


// ==================== 0x180022493: `Compute::System::Properties::Properties'::`1'::dtor$16 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  Marshal::DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::IdledProcessorResponse,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::IdledProcessorResponse, struct Marshal::Details::DelayedJsonTraits> *)(*(_QWORD *)(a2 + 80) + 912LL));
}


// ==================== 0x1800224ac: `Compute::System::Properties::Properties'::`1'::dtor$18 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$18(__int64 a1, __int64 a2)
{
  Schema::Responses::System::MemoryTopology::~MemoryTopology((Schema::Responses::System::MemoryTopology *)(*(_QWORD *)(a2 + 80) + 984LL));
}


// ==================== 0x1800224c5: `Compute::System::Properties::Properties'::`1'::dtor$21 ====================
void __fastcall `Compute::System::Properties::Properties'::`1'::dtor$21(__int64 a1, __int64 a2)
{
  Schema::Responses::System::ManagementVtlImageProperties::~ManagementVtlImageProperties((Schema::Responses::System::ManagementVtlImageProperties *)(*(_QWORD *)(a2 + 80) + 1040LL));
}


// ==================== 0x1800224de: `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$0 ====================
void __fastcall `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_OPERATION__ *,void (*)(HCS_OPERATION__ *),&void HcsCloseOperation(HCS_OPERATION__ *),wistd::integral_constant<unsigned __int64,0>,HCS_OPERATION__ *,HCS_OPERATION__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCS_OPERATION__ *,void (*)(HCS_OPERATION__ *),&void HcsCloseOperation(HCS_OPERATION__ *),wistd::integral_constant<unsigned __int64,0>,HCS_OPERATION__ *,HCS_OPERATION__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HCS_OPERATION__ *, void (*)(HCS_OPERATION__ *), &void HcsCloseOperation(HCS_OPERATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, HCS_OPERATION__ *, HCS_OPERATION__ *, 0, std::nullptr_t>>> *)(a2 + 176));
}


// ==================== 0x1800224f0: `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$1 ====================
void __fastcall `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x180022502: `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$2 ====================
void __fastcall `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Compute::System::Properties::~Properties((Compute::System::Properties *)(a2 + 192));
}


// ==================== 0x180022514: `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$3 ====================
void __fastcall `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 32));
}


// ==================== 0x180022526: `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$8 ====================
void __fastcall `HDV::VirtualMachine::VirtualMachine'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Marshal::JsonParser::~JsonParser((Marshal::JsonParser *)(a2 + 80));
}


// ==================== 0x180022538: `Vml::VmDacl::VmDacl'::`1'::dtor$1 ====================
void __fastcall `Vml::VmDacl::VmDacl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>(*(Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> **)(a2 + 48));
}


// ==================== 0x18002254a: `Vml::VmSid::VmSid'::`1'::dtor$0 ====================
void __fastcall `Vml::VmSid::VmSid'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 32) + 16LL));
}


// ==================== 0x180022560: `Vml::VmSid::VmSid'::`1'::dtor$1 ====================
void __fastcall `Vml::VmSid::VmSid'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 32) + 48LL));
}


// ==================== 0x180022576: `Vml::VmSid::Assign'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmSid::Assign'::`1'::catch$0(__int64 a1, __int64 a2)
{
  LocalFree(*(HLOCAL *)(a2 + 72));
  throw;
}


// ==================== 0x1800225a3: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$0 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAccessToken::~VmAccessToken((Vml::VmAccessToken *)(a2 + 96));
}


// ==================== 0x1800225b5: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$1 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 128));
}


// ==================== 0x1800225c7: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$2 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 224));
}


// ==================== 0x1800225d9: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$3 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 80));
}


// ==================== 0x1800225eb: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$4 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 104));
}


// ==================== 0x1800225fd: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$5 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 304));
}


// ==================== 0x18002260f: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$6 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 384));
}


// ==================== 0x180022621: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$7 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x180022637: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$8 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176));
}


// ==================== 0x18002264d: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$16 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x180022663: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$17 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$17(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x180022679: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$25 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$25(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 208));
}


// ==================== 0x18002268b: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$26 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$26(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 320));
}


// ==================== 0x1800226a1: `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$27 ====================
void __fastcall `HDV::VirtualMachine::InitializeComSecurity'::`1'::dtor$27(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 352));
}


// ==================== 0x1800226b7: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$4 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 120));
}


// ==================== 0x1800226c9: `Marshal::Details::ObjectFromJson'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ObjectFromJson'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 280));
}


// ==================== 0x1800226db: `Marshal::JsonParser::ParseNumber'::`1'::catch$0 ====================
void __fastcall __noreturn `Marshal::JsonParser::ParseNumber'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 44) = 14;
  throw (Marshal::JsonParser::ParseException *)(a2 + 44);
}


// ==================== 0x180022706: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$0 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 208));
}


// ==================== 0x180022718: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$1 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 288));
}


// ==================== 0x18002272a: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$2 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 152));
}


// ==================== 0x18002273c: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$3 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 136));
}


// ==================== 0x18002274e: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$5 ====================
__int64 __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call_log<<lambda_cb6dee5f54144bf5afea358614203135> >::~lambda_call_log<<lambda_cb6dee5f54144bf5afea358614203135> >(a2 + 368);
}


// ==================== 0x180022760: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$6 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 168));
}


// ==================== 0x180022772: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$7 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 224));
}


// ==================== 0x180022788: `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$8 ====================
void __fastcall `HDV::VirtualMachine::RegisterDeviceHost'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 256));
}


// ==================== 0x18002279e: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x1800227b0: `Marshal::JsonParser::SkipValue'::`1'::dtor$0 ====================
void __fastcall `Marshal::JsonParser::SkipValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 208));
}


// ==================== 0x1800227c2: `Vml::VmAccessToken::_GetInformation'::`1'::dtor$0 ====================
void __fastcall `Vml::VmAccessToken::_GetInformation'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 56));
}


// ==================== 0x1800227d4: `wil::details::lambda_call_log<<lambda_cb6dee5f54144bf5afea358614203135> >::reset'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::lambda_call_log<<lambda_cb6dee5f54144bf5afea358614203135> >::reset'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]

  wil::details::ReportFailure_CaughtException<2>(
    *(wil::details **)(*(_QWORD *)(a2 + 80) + 8LL),
    (void *)*(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 32LL),
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL),
    a4,
    v5,
    **(char ***)(a2 + 80));
  return 0;
}


// ==================== 0x180022816: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 104) + 48LL));
}


// ==================== 0x18002282c: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$1 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 104) + 104LL));
}


// ==================== 0x180022842: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$2 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 104) + 112LL));
}


// ==================== 0x180022858: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$3 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 104) + 120LL));
}


// ==================== 0x18002286e: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$4 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::map<void *,void *>::~map<void *,void *>((std::map<void *, void *, struct std::less<void *>, class std::allocator<struct std::pair<void * const, void *>>> *)(*(_QWORD *)(a2 + 104) + 136LL));
}


// ==================== 0x180022887: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$5 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x180022899: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$6 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x1800228ab: `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$7 ====================
void __fastcall `HDV::ExtensibleDevice::ExtensibleDevice'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x1800228bd: `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$0 ====================
__int64 __fastcall `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_d1a6562343241fea37b64697b82825bd> >::~lambda_call<<lambda_d1a6562343241fea37b64697b82825bd> >(a2 + 112);
}


// ==================== 0x1800228cf: `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$1 ====================
void __fastcall `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 168));
}


// ==================== 0x1800228e1: `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$7 ====================
void __fastcall `HDV::ExtensibleDevice::CreateGuestMemoryAperture'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<void * const,void *>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<void * const,void *>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, void *>, void *>>> *)(a2 + 96));
}


// ==================== 0x1800228f3: `HDV::ExtensibleDevice::CreateSectionBackedMmioRange'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::CreateSectionBackedMmioRange'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x180022905: `HDV::ExtensibleDevice::CreateSectionBackedMmioRange'::`1'::dtor$1 ====================
void __fastcall `HDV::ExtensibleDevice::CreateSectionBackedMmioRange'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)(a2 + 64));
}


// ==================== 0x180022917: `HDV::ExtensibleDevice::DeliverGuestInterrupt'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::DeliverGuestInterrupt'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x180022929: `HDV::ExtensibleDevice::DestroyGuestMemoryAperture'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::DestroyGuestMemoryAperture'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x18002293b: `HDV::ExtensibleDevice::DestroySectionBackedMmioRange'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::DestroySectionBackedMmioRange'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 48));
}


// ==================== 0x18002294d: `HDV::ExtensibleDevice::WriteGuestMemory'::`1'::dtor$1 ====================
void __fastcall `HDV::ExtensibleDevice::WriteGuestMemory'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)(a2 + 32));
}


// ==================== 0x18002295f: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180022971: `Vml::GuidToString'::`1'::dtor$0 ====================
void __fastcall `Vml::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x18002299e: `HDV::ExtensibleDevice::WriteGuestMemory'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::WriteGuestMemory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x1800229b0: `HDV::ExtensibleDevice::UnregisterDoorbell'::`1'::dtor$0 ====================
void __fastcall `HDV::ExtensibleDevice::UnregisterDoorbell'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x1800229c2: `HDV::ExtensibleDevice::UnregisterDoorbell'::`1'::dtor$1 ====================
void __fastcall `HDV::ExtensibleDevice::UnregisterDoorbell'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HDV::Utils::ComCallTracker::~ComCallTracker((HDV::Utils::ComCallTracker *)(a2 + 48));
}


// ==================== 0x1800229d4: `std::vector<std::unique_ptr<HDV::IPC::Details::CallHandlerThread,std::default_delete<HDV::IPC::Details::CallHandlerThread> >,std::allocator<std::unique_ptr<HDV::IPC::Details::CallHandlerThread,std::default_delete<HDV::IPC::Details::CallHandlerThread> > > >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<std::unique_ptr<HDV::IPC::Details::CallHandlerThread,std::default_delete<HDV::IPC::Details::CallHandlerThread> >,std::allocator<std::unique_ptr<HDV::IPC::Details::CallHandlerThread,std::default_delete<HDV::IPC::Details::CallHandlerThread> > > >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        struct std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>> *a3)
{
  std::allocator<struct Schema::Version> *v4; // rcx

  std::_Destroy_range<std::allocator<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>>(
    *(HDV::IPC::Details::CallHandlerThread ***)(a2 + 56),
    *(HDV::IPC::Details::CallHandlerThread ***)(a2 + 40),
    a3);
  std::allocator<Schema::Version>::deallocate(v4, *(struct Schema::Version *const *)(a2 + 32), *(_QWORD *)(a2 + 48));
  throw;
}


// ==================== 0x180022a0b: `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$0 ====================
void __fastcall `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 80) + 8LL));
}


// ==================== 0x180022a21: `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$1 ====================
void __fastcall `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 80) + 16LL));
}


// ==================== 0x180022a37: `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$2 ====================
void __fastcall `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(*(_QWORD *)(a2 + 80) + 24LL));
}


// ==================== 0x180022a4d: `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$3 ====================
void __fastcall `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>::~com_ptr_t<IVmDeviceHostSupport,wil::err_exception_policy>((wil::com_ptr_t<struct IVmDeviceHostSupport, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 80) + 48LL));
}


// ==================== 0x180022a63: `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$13 ====================
__int64 __fastcall `HDV::IPC::Details::CallHandlerThread::CallHandlerThread'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_45678d834d77c51b55c2efcbf1b2d714> >,std::default_delete<std::tuple<<lambda_45678d834d77c51b55c2efcbf1b2d714> > > >::~unique_ptr<std::tuple<<lambda_45678d834d77c51b55c2efcbf1b2d714> >,std::default_delete<std::tuple<<lambda_45678d834d77c51b55c2efcbf1b2d714> > > >(a2 + 88);
}


// ==================== 0x180022a75: `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$1 ====================
void __fastcall `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, int (*)(void const *), &int UnmapViewOfFile(void const *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 80) + 16LL));
}


// ==================== 0x180022a8b: `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$2 ====================
void __fastcall `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::vector<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>::~vector<std::unique_ptr<HDV::IPC::Details::CallHandlerThread>>((std::vector<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>, class std::allocator<class std::unique_ptr<HDV::IPC::Details::CallHandlerThread, struct std::default_delete<HDV::IPC::Details::CallHandlerThread>>>> *)(*(_QWORD *)(a2 + 80) + 56LL));
}


// ==================== 0x180022aa1: `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$10 ====================
void __fastcall `HDV::IPC::DeviceHostCallHandler::DeviceHostCallHandler'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}


// ==================== 0x180022ac5: `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::catch$5 ====================
__int64 __fastcall `HDV::IPC::Details::CallHandlerThread::DispatchCall'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x90,
                           (unsigned int)"onecore\\vm\\dv\\host\\ipc\\devicehostcallhandler.cpp",
                           a4);
  return 0;
}


// ==================== 0x180022b01: `std::_System_error::_System_error'::`1'::dtor$5 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 80));
}


// ==================== 0x180022b13: `std::_System_error::_System_error'::`1'::dtor$6 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 96));
}


// ==================== 0x180022b25: `std::system_error::system_error'::`1'::dtor$0 ====================
void __fastcall `std::system_error::system_error'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 48));
}


// ==================== 0x180022bf0: HDV::`dynamic atexit destructor for 'g_Module'' ====================
void HDV::`dynamic atexit destructor for 'g_Module''()
{
  ;
}


// ==================== 0x180022c00: HDV::`dynamic atexit destructor for 'g_VmDeviceHostDllEtwTrace'' ====================
void HDV::`dynamic atexit destructor for 'g_VmDeviceHostDllEtwTrace''()
{
  ;
}


// ==================== 0x180022c10: HDV::Globals::`dynamic atexit destructor for 'DeviceHosts'' ====================
void HDV::Globals::`dynamic atexit destructor for 'DeviceHosts''()
{
  std::vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>::~vector<wil::com_ptr_t<HDV::IDeviceHost,wil::err_exception_policy>>((std::vector<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<struct HDV::IDeviceHost, struct wil::err_exception_policy>>> *)&HDV::Globals::DeviceHosts);
}

