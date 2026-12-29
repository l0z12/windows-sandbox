// Binary: mskeyprotcli.dll
// Group:  mskeyprotcli.c
// Functions: 706

// ==================== 0x180001010: ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<4> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapSz<unsigned short> *a7)
{
  __int64 v7; // rcx
  __int64 v8; // r8

  v7 = -1;
  if ( *(_QWORD *)a7 != 0 )
  {
    v8 = -1;
    while ( *(_WORD *)(*(_QWORD *)a7 + 2 * v8++ + 2) != 0 )
      ;
  }
  if ( *(_QWORD *)a6 != 0 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(*(_QWORD *)a6 + v7) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(&dword_180036040, a2, 0);
}


// ==================== 0x180001108: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<char> *a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const struct _tlgWrapSz<char> *a14,
        const struct _tlgWrapperByVal<4> *a15,
        const struct _tlgWrapSz<char> *a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const struct _tlgWrapSz<char> *a19,
        const struct _tlgWrapSz<unsigned short> *a20)
{
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax

  v21 = -1;
  if ( *(_QWORD *)a20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_WORD *)(*(_QWORD *)a20 + 2 * v22) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a19 + v23) != 0 );
  }
  if ( *(_QWORD *)a17 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_WORD *)(*(_QWORD *)a17 + 2 * v24) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a16 + v25) != 0 );
  }
  if ( *(_QWORD *)a14 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a14 + v26) != 0 );
  }
  if ( *(_QWORD *)a12 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a12 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a10 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a10 + v28) != 0 );
  }
  if ( *(_QWORD *)a8 != 0 )
  {
    do
      ++v21;
    while ( *(_BYTE *)(*(_QWORD *)a8 + v21) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x1800013c0: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<char> *a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const struct _tlgWrapSz<char> *a14,
        const struct _tlgWrapperByVal<4> *a15,
        const struct _tlgWrapSz<char> *a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const struct _tlgWrapSz<char> *a19,
        const struct _tlgWrapSz<unsigned short> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapperByVal<4> *a22,
        const struct _tlgWrapSz<char> *a23)
{
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax

  v24 = -1;
  if ( *(_QWORD *)a23 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a23 + v25) != 0 );
  }
  if ( *(_QWORD *)a20 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_WORD *)(*(_QWORD *)a20 + 2 * v26) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_BYTE *)(*(_QWORD *)a19 + v27) != 0 );
  }
  if ( *(_QWORD *)a17 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(*(_QWORD *)a17 + 2 * v28) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v29 = -1;
    do
      ++v29;
    while ( *(_BYTE *)(*(_QWORD *)a16 + v29) != 0 );
  }
  if ( *(_QWORD *)a14 != 0 )
  {
    v30 = -1;
    do
      ++v30;
    while ( *(_BYTE *)(*(_QWORD *)a14 + v30) != 0 );
  }
  if ( *(_QWORD *)a12 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_WORD *)(*(_QWORD *)a12 + 2 * v31) != 0 );
  }
  if ( *(_QWORD *)a10 != 0 )
  {
    v32 = -1;
    do
      ++v32;
    while ( *(_BYTE *)(*(_QWORD *)a10 + v32) != 0 );
  }
  if ( *(_QWORD *)a8 != 0 )
  {
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a8 + v24) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x1800016d4: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x180001750: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x1800017e0: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapSz<unsigned short> *a9)
{
  __int64 v10; // rcx
  __int64 v11; // rax

  v10 = -1;
  if ( *(_QWORD *)a9 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_WORD *)(*(_QWORD *)a9 + 2 * v11) != 0 );
  }
  if ( *(_QWORD *)a8 != 0 )
  {
    do
      ++v10;
    while ( *(_BYTE *)(*(_QWORD *)a8 + v10) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x1800018dc: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapSz<char> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapSz<char> *a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapSz<char> *a18,
        const struct _tlgWrapSz<unsigned short> *a19)
{
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax

  v20 = -1;
  if ( *(_QWORD *)a19 != 0 )
  {
    v21 = -1;
    do
      ++v21;
    while ( *(_WORD *)(*(_QWORD *)a19 + 2 * v21) != 0 );
  }
  if ( *(_QWORD *)a18 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(*(_QWORD *)a18 + v22) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( *(_WORD *)(*(_QWORD *)a16 + 2 * v23) != 0 );
  }
  if ( *(_QWORD *)a15 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a15 + v24) != 0 );
  }
  if ( *(_QWORD *)a13 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a13 + v25) != 0 );
  }
  if ( *(_QWORD *)a11 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v26) != 0 );
  }
  if ( *(_QWORD *)a9 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_BYTE *)(*(_QWORD *)a9 + v27) != 0 );
  }
  if ( *(_QWORD *)a7 != 0 )
  {
    do
      ++v20;
    while ( *(_BYTE *)(*(_QWORD *)a7 + v20) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x180001b80: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapSz<char> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapSz<char> *a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapSz<char> *a18,
        const struct _tlgWrapSz<unsigned short> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapSz<char> *a22)
{
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax

  v23 = -1;
  if ( *(_QWORD *)a22 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a22 + v24) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_WORD *)(*(_QWORD *)a19 + 2 * v25) != 0 );
  }
  if ( *(_QWORD *)a18 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a18 + v26) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a16 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a15 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a15 + v28) != 0 );
  }
  if ( *(_QWORD *)a13 != 0 )
  {
    v29 = -1;
    do
      ++v29;
    while ( *(_BYTE *)(*(_QWORD *)a13 + v29) != 0 );
  }
  if ( *(_QWORD *)a11 != 0 )
  {
    v30 = -1;
    do
      ++v30;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v30) != 0 );
  }
  if ( *(_QWORD *)a9 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(*(_QWORD *)a9 + v31) != 0 );
  }
  if ( *(_QWORD *)a7 != 0 )
  {
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a7 + v23) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}


// ==================== 0x18000208c: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5)
{
  __int64 v5; // rax

  if ( *(_QWORD *)a5 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(*(_QWORD *)a5 + v5) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x18000215c: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5)
{
  __int64 v5; // rax

  if ( *(_QWORD *)a5 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(*(_QWORD *)a5 + v5) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x180002400: ATL::`dynamic initializer for 'g_strheap'' ====================
int ATL::`dynamic initializer for 'g_strheap''()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  byte_180037100 = 0;
  ATL::g_strheap = &ATL::CWin32Heap::`vftable';
  qword_1800370F8 = (__int64)ProcessHeap;
  return atexit((void (__cdecl *)())ATL::`dynamic atexit destructor for 'g_strheap'');
}


// ==================== 0x180002450: ATL::`dynamic initializer for 'g_strmgr'' ====================
int ATL::`dynamic initializer for 'g_strmgr''()
{
  return atexit((void (__cdecl *)())ATL::`dynamic atexit destructor for 'g_strmgr'');
}


// ==================== 0x180002470: ATL::`dynamic initializer for '_AtlBaseModule'' ====================
int __fastcall ATL::`dynamic initializer for '_AtlBaseModule''(ATL::CAtlBaseModule *a1)
{
  ATL::CAtlBaseModule::CAtlBaseModule(a1);
  return atexit((void (__cdecl *)())ATL::`dynamic atexit destructor for '_AtlBaseModule'');
}


// ==================== 0x180002490: ATL::`dynamic initializer for '_AtlWinModule'' ====================
int ATL::`dynamic initializer for '_AtlWinModule''()
{
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180036458) < 0 )
    ATL::_AtlWinModule = 0;
  return atexit((void (__cdecl *)())ATL::`dynamic atexit destructor for '_AtlWinModule'');
}


// ==================== 0x1800024d0: `dynamic initializer for 'TraceSession::_instance'' ====================
// Hidden C++ exception states: #wind=1
int `dynamic initializer for 'TraceSession::_instance''()
{
  InitializeCriticalSection(&CriticalSection);
  TraceSession::_instance = &off_180036228;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'TraceSession::_instance'');
}


// ==================== 0x180002518: _DllMainCRTStartupForGS2 ====================
__int64 __fastcall DllMainCRTStartupForGS2(__int64 a1, int a2)
{
  if ( a2 == 1 )
    _security_init_cookie();
  return 1;
}


// ==================== 0x180002770: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180002794: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800027a4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800027c0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800027f0: dllmain_crt_dispatch ====================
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


// ==================== 0x180002848: dllmain_crt_process_attach ====================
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


// ==================== 0x180002960: dllmain_crt_process_detach ====================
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


// ==================== 0x1800029e8: dllmain_dispatch ====================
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
      JUMPOUT(0x180002AC6LL);
  }
  return v7;
}


// ==================== 0x180002b20: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180002b64: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180002b78: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180002b8c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002bb0: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180002bf0: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180002c2c: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180002c48: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180002c78: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180002c94: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180002cfc: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180002d34: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180002d50: __scrt_initialize_crt ====================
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


// ==================== 0x180002d90: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180002E1ALL);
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


// ==================== 0x180002e24: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( _ImageBase != 23117 )
    return false;
  v2 = (_DWORD *)((char *)&_ImageBase + (int)off_18000003C);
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


// ==================== 0x180002ec4: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002ef0: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002f20: _onexit ====================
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


// ==================== 0x180002f60: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180002f80: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002f90: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002fa0: __scrt_fastfail ====================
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


// ==================== 0x180003198: __isa_available_init ====================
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


// ==================== 0x18000334c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180003358: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180003386: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180003392: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000339e: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x1800033aa: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x1800033b6: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x1800033c2: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x1800033ce: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x1800033da: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x1800033e6: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x1800033f2: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x1800033fe: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x18000340a: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180003416: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180003422: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180003430: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000343c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180003448: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180003454: _set_errno ====================
// attributes: thunk
errno_t __cdecl set_errno(int Value)
{
  return _o__set_errno(Value);
}


// ==================== 0x180003460: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x18000346c: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180003478: _o_wmemcpy_s_0 ====================
// attributes: thunk
errno_t __cdecl o_wmemcpy_s_0(wchar_t *S1, rsize_t N1, const wchar_t *S2, rsize_t N)
{
  return wmemcpy_s(S1, N1, S2, N);
}


// ==================== 0x18000349c: RtlCaptureContext_0 ====================
// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}


// ==================== 0x1800034a8: RtlLookupFunctionEntry_0 ====================
// attributes: thunk
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry_0(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  return RtlLookupFunctionEntry(ControlPc, ImageBase, HistoryTable);
}


// ==================== 0x1800034b4: RtlVirtualUnwind_0 ====================
// attributes: thunk
PEXCEPTION_ROUTINE __stdcall RtlVirtualUnwind_0(ULONG HandlerType, ULONG64 ImageBase, ULONG64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PULONG64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  return RtlVirtualUnwind(
           HandlerType,
           ImageBase,
           ControlPc,
           FunctionEntry,
           ContextRecord,
           HandlerData,
           EstablisherFrame,
           ContextPointers);
}


// ==================== 0x1800034c0: NtTerminateProcess_0 ====================
// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}


// ==================== 0x1800034cc: RtlUnhandledExceptionFilter_0 ====================
// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}


// ==================== 0x1800034d8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800034e4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000351c: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180003560: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x1800036a4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800036cc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x1800036f4: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180003716: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180003722: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x18000372e: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x18000373a: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180003748: _vsnwprintf ====================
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


// ==================== 0x1800037aa: __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_devmgmt_policy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003829: __imp_load_PolicyManager_GetPolicyInt ====================
__int64 __fastcall load_PolicyManager_GetPolicyInt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x18000383c: IsPolicyManager_GetPolicyIntPresent ====================
char IsPolicyManager_GetPolicyIntPresent()
{
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180036AB8 == 1 )
    return 1;
  if ( dword_180036AB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  dword_180036AB8 = 2 - (v1 != 0);
  return v1;
}


// ==================== 0x18000388a: __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_ntuser_windowclass_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_windowclass_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003909: __imp_load_UnregisterClassA ====================
__int64 __fastcall load_UnregisterClassA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_ntuser_windowclass_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x18000391b: ApiSetQueryApiSetPresence_0 ====================
// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}


// ==================== 0x180003921: __tailMerge_ext_ms_win_ntuser_gui_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_ntuser_gui_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_gui_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800039a0: __imp_load_LoadImageW ====================
__int64 __fastcall load_LoadImageW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_ntuser_gui_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800039ac: __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_windowstation_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003a2b: __imp_load_GetThreadDesktop ====================
__int64 __fastcall load_GetThreadDesktop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a3d: __imp_load_GetUserObjectInformationW ====================
__int64 __fastcall load_GetUserObjectInformationW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180003a49: __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180003ac8: __imp_load_GetSystemMetrics ====================
__int64 __fastcall load_GetSystemMetrics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180003adc: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180003ae8: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180003af4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // esi
  __int64 v5; // r8
  REGHANDLE v6; // rcx
  __int64 v7; // r8
  BCRYPT_ALG_HANDLE *v8; // rdi
  __int64 i; // rbp
  _QWORD *v10; // rdi

  v3 = true;
  if ( fdwReason != 1 )
  {
    if ( fdwReason != 0 )
      return v3;
    v6 = RegHandle;
    RegHandle = 0;
    dword_180036040 = 0;
    EventUnregister(v6);
    TraceState();
    McGenEventUnregister_EventUnregister();
    v8 = (BCRYPT_ALG_HANDLE *)&qword_180036D00;
    for ( i = 44; i != 0; --i )
    {
      if ( *v8 != nullptr )
      {
        BCryptCloseAlgorithmProvider(*v8, 0);
        *v8 = nullptr;
      }
      ++v8;
    }
    v10 = WPP_GLOBAL_Control;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
LABEL_26:
        SlpCleanup();
        return v3;
      }
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, v7, hinstDLL);
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != &WPP_GLOBAL_Control )
    {
      while ( v10 != nullptr )
      {
        if ( v10[1] != 0 )
        {
          EtwUnregisterTraceGuids();
          v10[1] = 0;
        }
        v10 = (_QWORD *)*v10;
      }
      WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
    }
    goto LABEL_26;
  }
  LdrDisableThreadCalloutsForDll(hinstDLL);
  DllMainCRTStartupForGS2((__int64)hinstDLL, 1);
  SafeAllocaInitialize();
  qword_180037418 = 1;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_CNGTraceControlGuid;
  qword_180037410 = 0;
  WPP_GLOBAL_Control = &WPP_MAIN_CB;
  WPP_MAIN_CB = 0;
  WppInitUm();
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    GetModuleFileNameW(nullptr, &Filename, 0x100u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, v5, hinstDLL);
  }
  ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}");
  if ( ASN1_NCRYPT_MODULE_HANDLE != 0 )
  {
    if ( (int)MsaRoamingKeyOpen() >= 0 )
    {
      dword_1800363D4 = -1;
      hModule = nullptr;
      qword_180036E60 = 0;
      qword_180036E70 = 0;
      InitializeCriticalSection(&stru_180037170);
      return v3;
    }
  }
  else
  {
    DebugTraceError(
      2148073504LL,
      "NTE_FAIL",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\dllmain.c",
      82);
  }
  return false;
}


// ==================== 0x180003db0: WppControlCallback ====================
__int64 __fastcall WppControlCallback(int a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 TraceLoggerHandle; // rdi
  int TraceEnableFlags; // eax
  char TraceEnableLevel; // si

  *a3 = 0;
  if ( a1 != 4 )
  {
    if ( a1 != 5 )
      return 87;
    TraceLoggerHandle = 0;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = EtwGetTraceLoggerHandle(a4);
    TraceEnableLevel = EtwGetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = EtwGetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) != 0 && *(_QWORD *)(a2 + 16) != 0 )
    a2 = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 28) = TraceEnableFlags;
  *(_QWORD *)(a2 + 16) = TraceLoggerHandle;
  *(_BYTE *)(a2 + 25) = TraceEnableLevel;
  return 0;
}


// ==================== 0x180003e48: WppInitUm ====================
__int64 WppInitUm()
{
  _QWORD *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  while ( v0 != nullptr )
  {
    v2 = *v1;
    v4[1] = 0;
    ++v1;
    v4[0] = v2;
    v0[4] = v2;
    result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(int, __int64, _DWORD *, __int64), _QWORD *, __int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD *))EtwRegisterTraceGuidsW)(
               WppControlCallback,
               v0,
               v2,
               1,
               v4,
               0,
               0,
               v0 + 1);
    v0 = (_QWORD *)*v0;
  }
  return result;
}


// ==================== 0x180003ed0: IdCrlProtKeyProtect ====================
__int64 __fastcall IdCrlProtKeyProtect(unsigned __int16 **a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  HLOCAL v9; // r15
  size_t *p_pbOutput; // rsi
  __int64 v11; // rdi
  int LatestProtectionKey; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  size_t *v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v30; // [rsp+0h] [rbp-40h] BYREF
  size_t Size; // [rsp+20h] [rbp-20h]
  size_t pbOutput; // [rsp+40h] [rbp+0h] BYREF
  __int64 v33; // [rsp+48h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+50h] [rbp+10h] BYREF
  int v35; // [rsp+54h] [rbp+14h] BYREF
  HLOCAL v36; // [rsp+58h] [rbp+18h] BYREF
  __int64 v37; // [rsp+60h] [rbp+20h] BYREF
  __int64 v38; // [rsp+68h] [rbp+28h] BYREF
  __int64 v39; // [rsp+70h] [rbp+30h] BYREF
  __int64 v40; // [rsp+78h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME v42; // [rsp+88h] [rbp+48h] BYREF
  _QWORD v43[2]; // [rsp+90h] [rbp+50h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+60h]
  __int128 v45; // [rsp+A8h] [rbp+68h] BYREF
  __int64 v46; // [rsp+B8h] [rbp+78h]
  int v47; // [rsp+C0h] [rbp+80h]
  __m128i v48; // [rsp+C8h] [rbp+88h] BYREF
  __int128 v49; // [rsp+D8h] [rbp+98h]
  __m128i v50; // [rsp+E8h] [rbp+A8h] BYREF
  __int128 v51; // [rsp+F8h] [rbp+B8h]
  __int64 v52; // [rsp+108h] [rbp+C8h]
  _OWORD v53[2]; // [rsp+110h] [rbp+D0h] BYREF
  _DWORD v54[6]; // [rsp+130h] [rbp+F0h] BYREF
  HLOCAL v55; // [rsp+148h] [rbp+108h]
  _FILETIME v56; // [rsp+150h] [rbp+110h]
  __m128i *v57; // [rsp+158h] [rbp+118h]
  int v58; // [rsp+160h] [rbp+120h]
  void *v59; // [rsp+168h] [rbp+128h]
  int v60; // [rsp+188h] [rbp+148h]
  __int64 v61; // [rsp+190h] [rbp+150h]

  v44 = a2;
  v52 = 0;
  v54[1] = 0;
  v50 = 0;
  v51 = 0;
  memset_0(v54, 0, 0x9Cu);
  pbOutput = 32;
  LODWORD(v43[1]) = 0;
  v9 = nullptr;
  v43[0] = 0;
  p_pbOutput = nullptr;
  v46 = 0;
  v11 = 0;
  v47 = 0;
  v48 = 0;
  hMem = nullptr;
  v49 = 0;
  v34 = 0;
  v45 = 0;
  v36 = nullptr;
  memset(v53, 0, sizeof(v53));
  v42 = 0;
  v37 = 0;
  v35 = 0;
  v39 = 0;
  v38 = 0;
  v33 = 0;
  v40 = 0;
  if ( a5 != 0 && a1 != nullptr && a4 != 0 && a2 != 0 && a3 != 0 )
  {
    LatestProtectionKey = MsaGetLatestProtectionKey(
                            *a1,
                            a1[1],
                            (unsigned __int8 **)&hMem,
                            &v34,
                            (unsigned __int8 **)&v36,
                            (unsigned int *)&pbOutput + 1,
                            &v42);
    v13 = LatestProtectionKey;
    if ( LatestProtectionKey < 0 )
    {
      v14 = 106;
      v15 = (unsigned int)LatestProtectionKey;
LABEL_8:
      DebugTraceError(
        v15,
        "hr",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
        v14);
      v9 = v36;
      goto LABEL_45;
    }
    v16 = (unsigned int)pbOutput;
    if ( (unsigned int)pbOutput > (unsigned __int64)g_ulMaxStackAllocSize
      || (unsigned __int64)(unsigned int)pbOutput + g_ulAdditionalProbeSize + 8 < (unsigned int)pbOutput
      || (unsigned int)VerifyStackAvailable() == 0 )
    {
      goto LABEL_58;
    }
    v17 = (unsigned int)pbOutput + 23LL;
    if ( v17 <= (unsigned __int64)(unsigned int)pbOutput + 8 )
      v17 = 0xFFFFFFFFFFFFFF0LL;
    v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
    v19 = alloca(v18);
    v20 = alloca(v18);
    p_pbOutput = &pbOutput;
    if ( &v30 == (__int64 *)-64LL || (LODWORD(pbOutput) = 1801679955, p_pbOutput = (size_t *)&v33, &v33 == nullptr) )
    {
LABEL_58:
      if ( v16 + 8 >= v16 )
      {
        v21 = (size_t *)((__int64 (*)(void))g_pfnAllocate)();
        p_pbOutput = v21;
        if ( v21 != nullptr )
        {
          *(_DWORD *)v21 = 1885431112;
          p_pbOutput = v21 + 1;
        }
      }
    }
    if ( p_pbOutput == nullptr )
    {
      v13 = 0x8009000E;
      v14 = 115;
      v15 = 2148073486LL;
      goto LABEL_8;
    }
    v9 = v36;
    LODWORD(Size) = pbOutput;
    v22 = CNG_ComputeHash((PUCHAR)v36, HIDWORD(pbOutput), Size, (PUCHAR)&pbOutput);
    v23 = v22;
    if ( v22 != 0 )
    {
      DebugTraceError(
        v22,
        "Status",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
        132);
      v13 = v23 | 0x10000000;
LABEL_43:
      memset(p_pbOutput, 0, (unsigned int)pbOutput);
      if ( *((_DWORD *)p_pbOutput - 2) == 1885431112 )
        ((void (*)(void))g_pfnFree)();
      goto LABEL_45;
    }
    v24 = CNG_AesKeyWrap(a4, v44, a3, p_pbOutput, pbOutput, &v37, &v35);
    v13 = v24;
    if ( v24 < 0 )
    {
      DebugTraceError(
        (unsigned int)v24,
        "hr",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
        150);
      v11 = v37;
      goto LABEL_40;
    }
    memset_0(v54, 0, 0xA0u);
    v25 = ASN1_NCRYPT_MODULE_HANDLE;
    v11 = v37;
    v55 = hMem;
    v54[4] = v34;
    v56 = v42;
    v60 = v35;
    v59 = &unk_18002A178;
    v54[0] = 3;
    v54[2] = 4;
    v61 = v37;
    v58 = 11;
    if ( ASN1_NCRYPT_MODULE_HANDLE != 0
      || (ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}"),
          v25 = ASN1_NCRYPT_MODULE_HANDLE,
          ASN1_NCRYPT_MODULE_HANDLE != 0) )
    {
      v43[1] = &v45;
      LODWORD(v43[0]) = 1;
      *((_QWORD *)&v45 + 1) = v53;
      v53[0] = *(_OWORD *)a1;
      LODWORD(v45) = 1;
      v28 = RtlAsn1EncodeAndAllocate(v25, 28, 0, a4, &v38, &v33, v43);
      v13 = v28;
      if ( v28 != 0 )
      {
        v26 = 211;
      }
      else
      {
        *((_QWORD *)&v51 + 1) = v38;
        LODWORD(v51) = v33;
        v50 = g_ObjBlobMSIDCRL;
        v28 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 0, a4, &v39, &v33, &v50);
        v13 = v28;
        if ( v28 != 0 )
        {
          v26 = 230;
        }
        else
        {
          *((_QWORD *)&v49 + 1) = v39;
          LODWORD(v49) = v33;
          v57 = &v48;
          v48 = g_ObjBlobDescriptor;
          v28 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, a4, &v40, &v33, v54);
          v13 = v28;
          if ( v28 != 0 )
          {
            v26 = 257;
          }
          else
          {
            v28 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, v40, v33, 0, a4, a5);
            v13 = v28;
            if ( v28 == 0 )
              goto LABEL_40;
            v26 = 273;
          }
        }
      }
      v27 = v28;
    }
    else
    {
      v13 = 0x80090020;
      v26 = 182;
      v27 = 2148073504LL;
    }
  }
  else
  {
    v13 = 0x80090027;
    v26 = 88;
    v27 = 2148073511LL;
  }
  DebugTraceError(v27, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c", v26);
LABEL_40:
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64))(a4 + 16))(v11);
  if ( p_pbOutput != nullptr )
    goto LABEL_43;
LABEL_45:
  if ( v38 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v39 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v40 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( v9 != nullptr )
  {
    memset(v9, 0, HIDWORD(pbOutput));
    LocalFree(v9);
  }
  return v13;
}


// ==================== 0x180004500: IdCrlProtKeyUnprotect ====================
__int64 __fastcall IdCrlProtKeyUnprotect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  HLOCAL v5; // r14
  __int64 v9; // rbx
  const void **v10; // rcx
  unsigned __int16 **v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int8 *v13; // r8
  unsigned int v14; // r9d
  unsigned int SpecifiedProtectionKey; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  void *p_pbOutput; // rsi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  void *v23; // rsp
  void *v24; // rsp
  _DWORD *v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v32; // [rsp+0h] [rbp-40h] BYREF
  size_t Size; // [rsp+20h] [rbp-20h]
  size_t pbOutput; // [rsp+40h] [rbp+0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+8h] BYREF

  v5 = nullptr;
  pbOutput = 32;
  hMem = nullptr;
  if ( a2 == 0 || a1 == 0 || a3 == 0 || a4 == 0 || a5 == 0 )
  {
    v16 = 0x80090027;
    DebugTraceError(
      2148073511LL,
      "hr",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
      364);
    goto LABEL_47;
  }
  if ( *(_DWORD *)a1 != 1 || *(_DWORD *)(v9 = *(_QWORD *)(a1 + 8)) != 1 )
  {
    v16 = 0x80090027;
    v29 = 373;
    v30 = 2148073511LL;
    goto LABEL_44;
  }
  if ( *(_DWORD *)a2 != 3
    || (v10 = *(const void ***)(a2 + 40)) == nullptr
    || *(_DWORD *)v10 != 11
    || memcmp_0(v10[1], &g_rgbObjDescriptor, *(unsigned int *)v10) != 0
    || *(_DWORD *)(a2 + 48) != 11
    || memcmp_0(*(const void **)(a2 + 56), &unk_18002A178, *(unsigned int *)(a2 + 48)) != 0
    || (v11 = *(unsigned __int16 ***)(v9 + 8), (v12 = v11[1]) == nullptr)
    || (v13 = *(unsigned __int8 **)(a2 + 24)) == nullptr
    || (v14 = *(_DWORD *)(a2 + 16)) == 0
    || *(_QWORD *)(a2 + 96) == 0
    || *(_DWORD *)(a2 + 88) == 0
    || *(_QWORD *)(a2 + 72) != 0
    || *(_DWORD *)(a2 + 64) != 0 )
  {
    v16 = 0x80090005;
    v29 = 400;
    v30 = 2148073477LL;
LABEL_44:
    DebugTraceError(v30, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c", v29);
    return v16;
  }
  SpecifiedProtectionKey = MsaGetSpecifiedProtectionKey(
                             *v11,
                             v12,
                             v13,
                             v14,
                             (_FILETIME *)(a2 + 32),
                             (unsigned __int8 **)&hMem,
                             (unsigned int *)&pbOutput + 1);
  v16 = SpecifiedProtectionKey;
  if ( SpecifiedProtectionKey != 0 )
  {
    v17 = 415;
    v18 = SpecifiedProtectionKey;
  }
  else
  {
    v19 = (unsigned int)pbOutput;
    p_pbOutput = nullptr;
    if ( (unsigned int)pbOutput > (unsigned __int64)g_ulMaxStackAllocSize
      || (unsigned __int64)(unsigned int)pbOutput + g_ulAdditionalProbeSize + 8 < (unsigned int)pbOutput
      || (unsigned int)VerifyStackAvailable() == 0 )
    {
      goto LABEL_52;
    }
    v21 = (unsigned int)pbOutput + 23LL;
    if ( v21 <= (unsigned __int64)(unsigned int)pbOutput + 8 )
      v21 = 0xFFFFFFFFFFFFFF0LL;
    v22 = v21 & 0xFFFFFFFFFFFFFFF0uLL;
    v23 = alloca(v22);
    v24 = alloca(v22);
    p_pbOutput = &pbOutput;
    if ( &v32 == (__int64 *)-64LL || (LODWORD(pbOutput) = 1801679955, p_pbOutput = &hMem, &hMem == nullptr) )
    {
LABEL_52:
      if ( v19 + 8 >= v19 )
      {
        v25 = (_DWORD *)((__int64 (*)(void))g_pfnAllocate)();
        p_pbOutput = v25;
        if ( v25 != nullptr )
        {
          *v25 = 1885431112;
          p_pbOutput = v25 + 2;
        }
      }
    }
    if ( p_pbOutput != nullptr )
    {
      v5 = hMem;
      LODWORD(Size) = pbOutput;
      v26 = CNG_ComputeHash((PUCHAR)hMem, HIDWORD(pbOutput), Size, (PUCHAR)&pbOutput);
      v27 = v26;
      if ( v26 != 0 )
      {
        DebugTraceError(
          v26,
          "Status",
          "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
          441);
        v16 = v27 | 0x10000000;
      }
      else
      {
        v28 = CNG_AesKeyUnwrap(a3, *(_QWORD *)(a2 + 96), *(unsigned int *)(a2 + 88), p_pbOutput, pbOutput, a4, a5);
        v16 = v28;
        if ( v28 < 0 )
          DebugTraceError(
            (unsigned int)v28,
            "hr",
            "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c",
            459);
      }
      memset(p_pbOutput, 0, (unsigned int)pbOutput);
      if ( *((_DWORD *)p_pbOutput - 2) == 1885431112 )
        ((void (*)(void))g_pfnFree)();
      goto LABEL_47;
    }
    v16 = 0x8009000E;
    v17 = 424;
    v18 = 2148073486LL;
  }
  DebugTraceError(v18, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\idcrl.c", v17);
  v5 = hMem;
LABEL_47:
  if ( v5 != nullptr )
  {
    memset(v5, 0, HIDWORD(pbOutput));
    LocalFree(v5);
  }
  return v16;
}


// ==================== 0x1800048a0: GetKeyProtectionInterface ====================
__int64 __fastcall GetKeyProtectionInterface(PCNZWCH lpString1, _QWORD *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)a2, a3, (_DWORD)lpString1, a3);
  if ( lpString1 != nullptr && CompareStringW(0, 1u, lpString1, -1, L"Windows Client Key Protection Provider", -1) == 2 )
  {
    *a2 = &unk_1800240A8;
    return 0;
  }
  else
  {
    *a2 = 0;
    return 2148073513LL;
  }
}


// ==================== 0x180004940: MsKeyProtCloseProtector ====================
__int64 __fastcall MsKeyProtCloseProtector(PVOID P)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( P != nullptr && *((_DWORD *)P + 1) == 1347113805 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  else
  {
    v1 = 0x80090026;
    DebugTraceError(
      2148073510LL,
      "Status",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\interface.c",
      214);
  }
  return v1;
}


// ==================== 0x1800049b0: MsKeyProtKeyProtect ====================
__int64 __fastcall MsKeyProtKeyProtect(
        _DWORD *a1,
        unsigned __int16 **a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int locked; // eax
  size_t cchCount2; // [rsp+28h] [rbp-10h]

  if ( a1 == nullptr || *a1 != 24 || a1[1] != 1347113805 )
  {
    v10 = 0x80090026;
    v11 = 257;
    v12 = 2148073510LL;
    goto LABEL_22;
  }
  if ( a2 == nullptr || a5 == 0 || a3 == 0 || a4 == 0 || a7 == nullptr )
  {
    v10 = 0x80090027;
    v11 = 269;
    v12 = 2148073511LL;
    goto LABEL_22;
  }
  *a7 = 0;
  if ( CompareStringW(0, 1u, *a2, -1, L"MSIDCRL", -1) == 2
    || CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.6", -1) == 2 )
  {
    locked = IdCrlProtKeyProtect(a2, a3, a4, a5, (__int64)a7);
    v10 = locked;
    if ( locked != 0 )
    {
      v11 = 289;
      goto LABEL_16;
    }
  }
  else
  {
    if ( CompareStringW(0, 1u, *a2, -1, L"LOCKEDCREDENTIALS", -1) != 2
      && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.13", -1) != 2 )
    {
      v10 = 0x80090014;
      v11 = 314;
      v12 = 2148073492LL;
LABEL_22:
      DebugTraceError(
        v12,
        "Status",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\interface.c",
        v11);
      return v10;
    }
    locked = LockedCredentialsProtKeyProtect((int)a2, a3, a4, a5, (__int64)a7, cchCount2);
    v10 = locked;
    if ( locked != 0 )
    {
      v11 = 307;
LABEL_16:
      v12 = locked;
      goto LABEL_22;
    }
  }
  return 0;
}


// ==================== 0x180004bb0: MsKeyProtKeyUnprotect ====================
__int64 __fastcall MsKeyProtKeyUnprotect(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  __int64 v8; // rsi
  _DWORD *v9; // r14
  unsigned int *v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned int locked; // eax
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  size_t v19; // [rsp+28h] [rbp-40h]
  int v20[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)v20 = 0;
  v21 = 0;
  if ( a1 == nullptr || *a1 != 24 || a1[1] != 1347113805 )
  {
    v12 = 0x80090026;
    v11 = 364;
    v13 = 2148073510LL;
    goto LABEL_36;
  }
  if ( a2 == 0 || a3 == 0 || (v8 = (__int64)a5, a5 == nullptr) || (v9 = (_DWORD *)a6, a6 == 0) )
  {
    v12 = 0x80090027;
    v11 = 375;
    v13 = 2148073511LL;
    goto LABEL_36;
  }
  *a5 = 0;
  *v9 = 0;
  if ( *(_DWORD *)a2 != 3 )
  {
    v11 = 476;
    goto LABEL_13;
  }
  v10 = *(unsigned int **)(a2 + 40);
  if ( v10 == nullptr || *v10 == 11 && memcmp_0(*((const void **)v10 + 1), &g_rgbObjDescriptor, *v10) == 0 )
  {
    locked = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 2097153, *((_QWORD *)v10 + 3), v10[4], 0, a3, &v21);
    v12 = locked;
    if ( locked != 0 )
    {
      v11 = 406;
LABEL_16:
      v13 = locked;
      goto LABEL_36;
    }
    locked = RtlAsn1DecodeAndAllocate(
               ASN1_NCRYPT_MODULE_HANDLE,
               28,
               0,
               *(_QWORD *)(v21 + 24),
               *(unsigned int *)(v21 + 16),
               0,
               a3,
               v20);
    v12 = locked;
    if ( locked != 0 )
    {
      v11 = 422;
      goto LABEL_16;
    }
    v15 = v20[0];
    if ( **(_DWORD **)v20 != 1 || **(_DWORD **)(*(_QWORD *)v20 + 8LL) != 1 )
    {
      v12 = 0x80090005;
      v11 = 430;
      v13 = 2148073477LL;
      goto LABEL_36;
    }
    if ( *(_DWORD *)v21 == 12 )
    {
      v16 = *(_QWORD *)(v21 + 8);
      v17 = *(_QWORD *)v16 + 0x7DFEFBFEF9D4F5FALL;
      if ( *(_QWORD *)v16 == 0x82010401062B0A06uLL )
        v17 = *(unsigned int *)(v16 + 8) - 100747831LL;
      if ( v17 == 0 )
      {
        locked = IdCrlProtKeyUnprotect(*(__int64 *)v20, a2, a3, v8, (__int64)v9);
        v12 = locked;
        if ( locked != 0 )
        {
          v11 = 446;
          goto LABEL_16;
        }
LABEL_30:
        v12 = 0;
        goto LABEL_37;
      }
      if ( memcmp_0(*(const void **)(v21 + 8), &g_rgbObjLockedCredentials, 0xCu) == 0 )
      {
        locked = LockedCredentialsProtKeyUnprotect(v15, a2, a3, v8, (__int64)v9, v19);
        v12 = locked;
        if ( locked != 0 )
        {
          v11 = 462;
          goto LABEL_16;
        }
        goto LABEL_30;
      }
    }
    v11 = 469;
    goto LABEL_13;
  }
  v11 = 390;
LABEL_13:
  v12 = 0x80090014;
  v13 = 2148073492LL;
LABEL_36:
  DebugTraceError(
    v13,
    "Status",
    "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\interface.c",
    v11);
LABEL_37:
  if ( *(_QWORD *)v20 != 0 )
    (*(void (**)(void))(a3 + 16))();
  if ( v21 != 0 )
    (*(void (**)(void))(a3 + 16))();
  return v12;
}


// ==================== 0x180004e70: MsKeyProtOpenProtector ====================
__int64 __fastcall MsKeyProtOpenProtector(_QWORD *a1, _WORD *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  size_t v10; // rbp
  _QWORD *Heap; // rax
  _QWORD *v12; // r14

  v3 = 0;
  if ( a1 == nullptr )
  {
    v3 = 0x80090027;
    v7 = 134;
    v8 = 2148073511LL;
LABEL_11:
    DebugTraceError(
      v8,
      "Status",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\interface.c",
      v7);
    return v3;
  }
  *a1 = 0;
  if ( a2 == nullptr || *a2 == 0 )
  {
    v3 = 0x80090013;
    v7 = 145;
    v8 = 2148073491LL;
    goto LABEL_11;
  }
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  v10 = 2 * v9 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v9 + 26);
  v12 = Heap;
  if ( Heap == nullptr )
  {
    v3 = 0x8009000E;
    v7 = 161;
    v8 = 2148073486LL;
    goto LABEL_11;
  }
  memset_0(Heap, 0, v10 + 24);
  *(_DWORD *)v12 = 24;
  v12[2] = v12 + 3;
  *((_DWORD *)v12 + 1) = 1347113805;
  *((_DWORD *)v12 + 2) = a3;
  memcpy_0(v12 + 3, a2, v10);
  *a1 = v12;
  return v3;
}


// ==================== 0x180005024: LockedCredentialsProtKeyProtect ====================
__int64 __fastcall LockedCredentialsProtKeyProtect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        size_t a6)
{
  __int64 v10; // r12
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rcx
  void *v14; // rax
  void *v15; // r14
  int v16; // ebx
  void *v17; // rax
  void *v18; // rsi
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // eax
  size_t Size; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  void *pv; // [rsp+58h] [rbp-B0h] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int128 v30; // [rsp+78h] [rbp-90h] BYREF
  __int128 *v31; // [rsp+88h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-78h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int v34; // [rsp+A8h] [rbp-60h]
  __m128i v35; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-48h]
  __m128i v37; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-28h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  _OWORD v40[2]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v41[6]; // [rsp+118h] [rbp+10h] BYREF
  void *v42; // [rsp+130h] [rbp+28h]
  __int64 v43; // [rsp+138h] [rbp+30h]
  __m128i *v44; // [rsp+140h] [rbp+38h]
  int v45; // [rsp+148h] [rbp+40h]
  void *v46; // [rsp+150h] [rbp+48h]
  int v47; // [rsp+170h] [rbp+68h]
  void *v48; // [rsp+178h] [rbp+70h]

  v39 = 0;
  v41[1] = 0;
  v37 = 0;
  v38 = 0;
  memset_0(v41, 0, 0x9Cu);
  Src = nullptr;
  LODWORD(v31) = 0;
  v33 = 0;
  v34 = 0;
  LODWORD(Size) = 0;
  pv = nullptr;
  LODWORD(a6) = 0;
  v29 = 0;
  v28 = 0;
  v25 = 0;
  v30 = 0u;
  v35 = 0;
  v36 = 0;
  v32 = 0;
  memset(v40, 0, sizeof(v40));
  if ( a5 == 0 || a1 == 0 || a4 == 0 || a2 == 0 || a3 == 0 )
  {
    v11 = -2146893785;
    v12 = 88;
    v13 = 2148073511LL;
    goto LABEL_30;
  }
  v10 = *(_QWORD *)(a1 + 8);
  v11 = SlpDllLoad();
  if ( v11 >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void **, size_t *, void **, size_t *))qword_180036E60)(
            v10,
            a2,
            a3,
            &Src,
            &Size,
            &pv,
            &a6);
    SlpCleanup();
  }
  if ( v11 < 0 )
  {
    v12 = 106;
    v13 = (unsigned int)v11;
LABEL_30:
    DebugTraceError(v13, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\lock.c", v12);
    goto LABEL_31;
  }
  v14 = (void *)(*(__int64 (__fastcall **)(_QWORD))(a4 + 8))((unsigned int)Size);
  v15 = v14;
  if ( v14 == nullptr )
  {
    v11 = -2146893810;
    v12 = 117;
    v13 = 2148073486LL;
    goto LABEL_30;
  }
  memcpy_0(v14, Src, (unsigned int)Size);
  v16 = Size;
  v17 = (void *)(*(__int64 (__fastcall **)(_QWORD))(a4 + 8))((unsigned int)a6);
  v18 = v17;
  if ( v17 != nullptr )
  {
    memcpy_0(v17, pv, (unsigned int)a6);
    memset_0(v41, 0, 0xA0u);
    v21 = ASN1_NCRYPT_MODULE_HANDLE;
    v41[4] = a6;
    v46 = &g_rgbObjRSA;
    v41[0] = 3;
    v41[2] = 4;
    v42 = v18;
    v43 = 0;
    v48 = v15;
    v47 = v16;
    v45 = 11;
    if ( ASN1_NCRYPT_MODULE_HANDLE != 0
      || (ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}"),
          v21 = ASN1_NCRYPT_MODULE_HANDLE,
          ASN1_NCRYPT_MODULE_HANDLE != 0) )
    {
      v31 = &v32;
      DWORD2(v30) = 1;
      *((_QWORD *)&v32 + 1) = v40;
      v40[0] = *(_OWORD *)a1;
      LODWORD(v32) = 1;
      v22 = RtlAsn1EncodeAndAllocate(v21, 28, 0, a4, &v28, &v25, (char *)&v30 + 8);
      v11 = v22;
      if ( v22 != 0 )
      {
        v19 = 188;
      }
      else
      {
        *((_QWORD *)&v38 + 1) = v28;
        LODWORD(v38) = v25;
        v37 = g_ObjBlobLockedCredentials;
        v22 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 0, a4, &v29, &v25, &v37);
        v11 = v22;
        if ( v22 != 0 )
        {
          v19 = 207;
        }
        else
        {
          *((_QWORD *)&v36 + 1) = v29;
          LODWORD(v36) = v25;
          v44 = &v35;
          v35 = g_ObjBlobDescriptor;
          v22 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, a4, &v30, &v25, v41);
          v11 = v22;
          if ( v22 != 0 )
          {
            v19 = 233;
          }
          else
          {
            v22 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, v30, v25, 0, a4, a5);
            v11 = v22;
            if ( v22 == 0 )
              goto LABEL_27;
            v19 = 249;
          }
        }
      }
      v20 = v22;
    }
    else
    {
      v11 = -2146893792;
      v19 = 159;
      v20 = 2148073504LL;
    }
  }
  else
  {
    v11 = -2146893810;
    v19 = 127;
    v20 = 2148073486LL;
  }
  DebugTraceError(v20, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\lock.c", v19);
LABEL_27:
  (*(void (__fastcall **)(void *))(a4 + 16))(v15);
  if ( v18 != nullptr )
    (*(void (__fastcall **)(void *))(a4 + 16))(v18);
LABEL_31:
  if ( pv != nullptr )
    SlpFreeKeyMemory(pv);
  if ( Src != nullptr )
    SlpFreeKeyMemory(Src);
  if ( v28 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v29 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( (_QWORD)v30 != 0 )
    (*(void (**)(void))(a4 + 16))();
  return (unsigned int)v11;
}


// ==================== 0x1800054dc: LockedCredentialsProtKeyUnprotect ====================
__int64 __fastcall LockedCredentialsProtKeyUnprotect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5,
        size_t Size)
{
  __int64 v9; // rbx
  const void **v10; // rcx
  __int64 v11; // r14
  unsigned int v12; // r15d
  int v13; // eax
  __int64 v14; // rdi
  int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rcx
  void *v18; // rax
  int v20; // [rsp+40h] [rbp-20h]
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]

  Src = nullptr;
  LODWORD(Size) = 0;
  if ( a2 == 0 || a1 == 0 || a3 == 0 || a4 == nullptr || a5 == nullptr )
  {
    v16 = 330;
    goto LABEL_25;
  }
  if ( *(_DWORD *)a1 != 1 || *(_DWORD *)(v9 = *(_QWORD *)(a1 + 8)) != 1 )
  {
    v16 = 338;
LABEL_25:
    v17 = 2148073511LL;
    v15 = -2146893785;
    goto LABEL_26;
  }
  if ( *(_DWORD *)a2 == 3
    && (v10 = *(const void ***)(a2 + 40)) != nullptr
    && *(_DWORD *)v10 == 11
    && memcmp_0(v10[1], &g_rgbObjDescriptor, *(unsigned int *)v10) == 0
    && (v22 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL)) != 0
    && (v11 = *(_QWORD *)(a2 + 96)) != 0
    && (v12 = *(_DWORD *)(a2 + 88)) != 0 )
  {
    v13 = *(_DWORD *)(a2 + 16);
    v14 = *(_QWORD *)(a2 + 24);
    v20 = v13;
    v15 = SlpDllLoad();
    if ( v15 >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int, void **, size_t *))qword_180036E70)(
              v22,
              v11,
              v12,
              v14,
              v20,
              &Src,
              &Size);
      SlpCleanup();
    }
    if ( v15 >= 0 )
    {
      v18 = (void *)(*(__int64 (__fastcall **)(_QWORD))(a3 + 8))((unsigned int)Size);
      *a4 = v18;
      if ( v18 != nullptr )
      {
        memcpy_0(v18, Src, (unsigned int)Size);
        *a5 = Size;
        goto LABEL_27;
      }
      v15 = -2146893810;
      v16 = 379;
      v17 = 2148073486LL;
    }
    else
    {
      v16 = 368;
      v17 = (unsigned int)v15;
    }
  }
  else
  {
    v15 = -2146893819;
    v16 = 354;
    v17 = 2148073477LL;
  }
LABEL_26:
  DebugTraceError(v17, "hr", "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\client\\lock.c", v16);
LABEL_27:
  if ( Src != nullptr )
  {
    memset(Src, 0, (unsigned int)Size);
    SlpFreeKeyMemory(Src);
  }
  return (unsigned int)v15;
}


// ==================== 0x1800056d8: CNG_ComputeHash ====================
__int64 __fastcall CNG_ComputeHash(PUCHAR pbInput, ULONG cbInput, __int64 a3, void *a4, size_t Size, ULONG *pbOutput)
{
  ULONG v6; // esi
  unsigned int v7; // ebx
  unsigned int BCryptHandle; // eax
  __int64 v12; // r9
  ULONG *v13; // rdi
  __int64 v14; // rcx
  BCRYPT_HANDLE hObject[7]; // [rsp+40h] [rbp-38h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp+8h] BYREF
  __int64 pcbResult; // [rsp+90h] [rbp+18h] BYREF

  HIDWORD(pcbResult) = HIDWORD(a3);
  v6 = Size;
  v7 = 0;
  hObject[0] = nullptr;
  phHash = nullptr;
  LODWORD(pcbResult) = 0;
  memset_0(a4, 0, (unsigned int)Size);
  if ( pbInput == nullptr )
    return v7;
  BCryptHandle = CNG_GetBCryptHandle(L"SHA256", hObject);
  v7 = BCryptHandle;
  if ( BCryptHandle != 0 )
  {
    v12 = 178;
LABEL_14:
    v14 = BCryptHandle;
    goto LABEL_15;
  }
  v13 = pbOutput;
  BCryptHandle = BCryptGetProperty(hObject[0], L"HashDigestLength", (PUCHAR)pbOutput, 4u, (ULONG *)&pcbResult, 0);
  v7 = BCryptHandle;
  if ( BCryptHandle != 0 )
  {
    v12 = 192;
    goto LABEL_14;
  }
  if ( v6 >= *v13 )
  {
    BCryptHandle = BCryptCreateHash(hObject[0], &phHash, nullptr, 0, nullptr, 0, 0);
    v7 = BCryptHandle;
    if ( BCryptHandle != 0 )
    {
      v12 = 213;
    }
    else
    {
      BCryptHandle = BCryptHashData(phHash, pbInput, cbInput, 0);
      v7 = BCryptHandle;
      if ( BCryptHandle != 0 )
      {
        v12 = 224;
      }
      else
      {
        BCryptHandle = BCryptFinishHash(phHash, (PUCHAR)a4, *v13, 0);
        v7 = BCryptHandle;
        if ( BCryptHandle == 0 )
          goto LABEL_16;
        v12 = 236;
      }
    }
    goto LABEL_14;
  }
  v7 = 0x80090028;
  v12 = 199;
  v14 = 2148073512LL;
LABEL_15:
  DebugTraceError(v14, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", v12);
LABEL_16:
  if ( phHash != nullptr )
    BCryptDestroyHash(phHash);
  return v7;
}


// ==================== 0x180005884: CNG_GetBCryptHandle ====================
__int64 __fastcall CNG_GetBCryptHandle(unsigned __int16 *a1, _QWORD *a2)
{
  wchar_t **v3; // rax
  __int64 v4; // rcx
  unsigned __int16 *v6; // r8
  int v7; // r10d
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // eax

  v3 = off_180024CC0;
  v4 = 0;
  while ( 1 )
  {
    v6 = a1;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v6 + (char *)*v3 - (char *)a1);
      v8 = (unsigned int)*v6 - v7;
      if ( (_DWORD)v8 != 0 )
        break;
      ++v6;
    }
    while ( v7 != 0 );
    if ( (_DWORD)v8 == 0 )
      break;
    v4 = (unsigned int)(v4 + 1);
    ++v3;
    if ( (unsigned int)v4 >= 0x2C )
    {
      v9 = 0xC0000225;
      v10 = 94;
      v11 = 3221226021LL;
LABEL_8:
      DebugTraceError(v11, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", v10);
      return v9;
    }
  }
  v12 = (unsigned int)v4;
  if ( qword_180036D00[v4] == 0 )
  {
    v13 = I_OpenBCryptAlgHandle(v4, v8, v6);
    v9 = v13;
    if ( v13 != 0 )
    {
      v10 = 106;
      v11 = v13;
      goto LABEL_8;
    }
  }
  v9 = 0;
  *a2 = qword_180036D00[v12];
  return v9;
}


// ==================== 0x18000594c: I_OpenBCryptAlgHandle ====================
__int64 __fastcall I_OpenBCryptAlgHandle(unsigned int a1)
{
  __int64 v1; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx
  BCRYPT_ALG_HANDLE v4; // rcx
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+38h] [rbp+10h] BYREF

  hAlgorithm = nullptr;
  v1 = a1;
  v2 = BCryptOpenAlgorithmProvider(&hAlgorithm, off_180024CC0[a1], nullptr, 0);
  v3 = v2;
  if ( v2 != 0 )
  {
    DebugTraceError(v2, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 45);
    v4 = hAlgorithm;
  }
  else
  {
    if ( _InterlockedCompareExchange64(&qword_180036D00[v1], (signed __int64)hAlgorithm, 0) != 0 )
    {
      v4 = hAlgorithm;
    }
    else
    {
      v4 = nullptr;
      hAlgorithm = nullptr;
    }
    v3 = 0;
  }
  if ( v4 != nullptr )
    BCryptCloseAlgorithmProvider(v4, 0);
  return v3;
}


// ==================== 0x180005a00: DebugTraceError ====================
__int64 __fastcall DebugTraceError(unsigned int a1, int a2, __int64 a3, char a4)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    return WPP_SF_sDsd(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2, a1, a3, a4);
  return result;
}


// ==================== 0x180005b14: CNG_AesKeyUnwrap ====================
__int64 __fastcall CNG_AesKeyUnwrap(
        __int64 a1,
        UCHAR *a2,
        ULONG a3,
        UCHAR *a4,
        ULONG cbKeyObject,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v9; // esi
  UCHAR *p_pcbResult; // rbx
  signed int BCryptHandle; // edi
  char v14; // r9
  unsigned __int64 v15; // rdi
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  void *v18; // rsp
  void *v19; // rsp
  UCHAR *v20; // rax
  char v21; // r9
  size_t v22; // r14
  void *v23; // rax
  void *v24; // rdi
  __int64 v26; // [rsp+0h] [rbp-50h] BYREF
  ULONG pcbResult; // [rsp+50h] [rbp+0h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp+8h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+60h] [rbp+10h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+18h] BYREF

  hAlgorithm = nullptr;
  phKey = nullptr;
  hKey = nullptr;
  v9 = 0;
  pcbResult = 0;
  p_pcbResult = nullptr;
  BCryptHandle = CNG_GetBCryptHandle(L"AES", &hAlgorithm);
  if ( BCryptHandle < 0 )
  {
    v14 = -46;
LABEL_3:
    DebugTraceError(
      BCryptHandle,
      (int)"status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      v14);
    v9 = BCryptHandle | 0x10000000;
    goto LABEL_29;
  }
  BCryptHandle = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, nullptr, 0, a4, cbKeyObject, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = -31;
    goto LABEL_3;
  }
  BCryptHandle = BCryptImportKey(hAlgorithm, phKey, L"Rfc3565KeyWrapBlob", &hKey, nullptr, 0, a2, a3, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = -11;
    goto LABEL_3;
  }
  BCryptHandle = BCryptExportKey(hKey, nullptr, L"KeyDataBlob", nullptr, 0, &pcbResult, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = 5;
    goto LABEL_3;
  }
  v15 = pcbResult;
  if ( pcbResult == 0
    || pcbResult > (unsigned __int64)g_ulMaxStackAllocSize
    || (unsigned __int64)pcbResult + g_ulAdditionalProbeSize + 8 < pcbResult
    || (unsigned int)VerifyStackAvailable() == 0 )
  {
    goto LABEL_39;
  }
  v16 = v15 + 23;
  if ( v15 + 23 <= v15 + 8 )
    v16 = 0xFFFFFFFFFFFFFF0LL;
  v17 = v16 & 0xFFFFFFFFFFFFFFF0uLL;
  v18 = alloca(v17);
  v19 = alloca(v17);
  p_pcbResult = (UCHAR *)&pcbResult;
  if ( &v26 == (__int64 *)-80LL || (pcbResult = 1801679955, p_pcbResult = (UCHAR *)&hKey, &hKey == nullptr) )
  {
LABEL_39:
    if ( v15 + 8 >= v15 )
    {
      v20 = (UCHAR *)((__int64 (*)(void))g_pfnAllocate)();
      p_pcbResult = v20;
      if ( v20 != nullptr )
      {
        *(_DWORD *)v20 = 1885431112;
        p_pcbResult = v20 + 8;
      }
    }
  }
  if ( p_pcbResult == nullptr )
  {
    v21 = 14;
LABEL_23:
    v9 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      v21);
    goto LABEL_29;
  }
  BCryptHandle = BCryptExportKey(hKey, nullptr, L"KeyDataBlob", p_pcbResult, pcbResult, &pcbResult, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = 28;
    goto LABEL_3;
  }
  v22 = *((unsigned int *)p_pcbResult + 2);
  v23 = (void *)(*(__int64 (__fastcall **)(size_t))(a1 + 8))(v22);
  v24 = v23;
  if ( v23 == nullptr )
  {
    v21 = 39;
    goto LABEL_23;
  }
  memcpy_0(v23, p_pcbResult + 12, v22);
  *a6 = v24;
  *a7 = v22;
LABEL_29:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( hKey != nullptr )
    BCryptDestroyKey(hKey);
  if ( p_pcbResult != nullptr )
  {
    memset(p_pcbResult, 0, pcbResult);
    if ( *((_DWORD *)p_pcbResult - 2) == 1885431112 )
      ((void (*)(void))g_pfnFree)();
  }
  return v9;
}


// ==================== 0x180005e28: CNG_AesKeyWrap ====================
__int64 __fastcall CNG_AesKeyWrap(__int64 a1, UCHAR *a2, ULONG a3, UCHAR *a4, ULONG cbSecret, UCHAR **a6, ULONG *a7)
{
  unsigned int v9; // ebx
  UCHAR *v10; // rdi
  signed int BCryptHandle; // esi
  char v14; // r9
  UCHAR *v15; // rax
  ULONG pcbResult; // [rsp+40h] [rbp-20h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-18h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+50h] [rbp-10h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+58h] [rbp-8h] BYREF

  hAlgorithm = nullptr;
  phKey = nullptr;
  hKey = nullptr;
  v9 = 0;
  pcbResult = 0;
  v10 = nullptr;
  BCryptHandle = CNG_GetBCryptHandle(L"AES", &hAlgorithm);
  if ( BCryptHandle < 0 )
  {
    v14 = 75;
LABEL_3:
    DebugTraceError(
      BCryptHandle,
      (int)"status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      v14);
    v9 = BCryptHandle | 0x10000000;
    goto LABEL_15;
  }
  BCryptHandle = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, nullptr, 0, a4, cbSecret, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = 90;
    goto LABEL_3;
  }
  BCryptHandle = BCryptGenerateSymmetricKey(hAlgorithm, &hKey, nullptr, 0, a2, a3, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = 108;
    goto LABEL_3;
  }
  BCryptHandle = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", nullptr, 0, &pcbResult, 0);
  if ( BCryptHandle < 0 )
  {
    v14 = 124;
    goto LABEL_3;
  }
  v15 = (UCHAR *)(*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(pcbResult);
  v10 = v15;
  if ( v15 != nullptr )
  {
    BCryptHandle = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", v15, pcbResult, &pcbResult, 0);
    if ( BCryptHandle < 0 )
    {
      v14 = -108;
      goto LABEL_3;
    }
    *a6 = v10;
    v10 = nullptr;
    *a7 = pcbResult;
  }
  else
  {
    v9 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      133);
  }
LABEL_15:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( hKey != nullptr )
    BCryptDestroyKey(hKey);
  if ( v10 != nullptr )
    (*(void (__fastcall **)(UCHAR *))(a1 + 16))(v10);
  return v9;
}


// ==================== 0x180006044: SlpCleanup ====================
void SlpCleanup()
{
  int v0; // ebx
  int v1; // eax

  v0 = 0;
  EnterCriticalSection(&stru_180037170);
  v1 = dword_1800363D4;
  if ( dword_1800363D4 == -1 || (--dword_1800363D4, v1 - 1 <= 0) )
  {
    if ( hModule != nullptr )
      FreeLibrary(hModule);
    hModule = nullptr;
    qword_180036E60 = 0;
    dword_1800363D4 = -1;
    qword_180036E70 = 0;
    v0 = 1;
  }
  LeaveCriticalSection(&stru_180037170);
  if ( v0 != 0 )
    DeleteCriticalSection(&stru_180037170);
}


// ==================== 0x1800060e8: SlpDllLoad ====================
__int64 SlpDllLoad()
{
  signed int v0; // edi
  void *pvData; // rbx
  int v2; // esi
  int ValueW; // eax
  bool v4; // cc
  DWORD v5; // ebx
  HANDLE ProcessHeap; // rax
  HMODULE Library; // rax
  HANDLE v8; // rax
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  pcbData = 0;
  pvData = nullptr;
  EnterCriticalSection(&stru_180037170);
  v2 = dword_1800363D4;
  if ( dword_1800363D4 == -1 )
  {
    dword_1800363D4 = 2;
  }
  else
  {
    ++dword_1800363D4;
    if ( v2 + 1 > 1 )
    {
      v0 = 1;
      goto LABEL_18;
    }
  }
  hModule = nullptr;
  qword_180036E60 = 0;
  qword_180036E70 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Cryptography\\Providers\\Windows Client Key Protection Provider",
             L"SessionLockProtectorProxy",
             0x10000002u,
             nullptr,
             nullptr,
             &pcbData);
  v4 = ValueW <= 0;
  if ( ValueW == 0 )
  {
    v5 = pcbData;
    ProcessHeap = GetProcessHeap();
    pvData = HeapAlloc(ProcessHeap, 8u, v5);
    if ( pvData == nullptr )
    {
      v0 = -2147024882;
LABEL_17:
      dword_1800363D4 = v2;
      goto LABEL_18;
    }
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SYSTEM\\CurrentControlSet\\Control\\Cryptography\\Providers\\Windows Client Key Protection Provider",
               L"SessionLockProtectorProxy",
               0x10000002u,
               nullptr,
               pvData,
               &pcbData);
    v4 = ValueW <= 0;
    if ( ValueW == 0 )
    {
      Library = LoadLibraryExW((LPCWSTR)pvData, nullptr, 0x800u);
      hModule = Library;
      if ( Library == nullptr
        || (qword_180036E60 = (__int64)GetProcAddress(Library, "GetLockSessionWrappedKey"), qword_180036E60 == 0)
        || (qword_180036E70 = (__int64)GetProcAddress(hModule, "GetLockSessionUnwrappedKey"), qword_180036E70 == 0) )
      {
        ValueW = GetLastError();
        v0 = ValueW;
        if ( ValueW <= 0 )
          goto LABEL_16;
        goto LABEL_15;
      }
LABEL_18:
      LeaveCriticalSection(&stru_180037170);
      if ( pvData != nullptr )
      {
        v8 = GetProcessHeap();
        HeapFree(v8, 0, pvData);
      }
      return (unsigned int)v0;
    }
  }
  if ( v4 )
  {
    v0 = ValueW;
    goto LABEL_16;
  }
LABEL_15:
  v0 = (unsigned __int16)ValueW | 0x80070000;
LABEL_16:
  if ( v0 >= 0 )
    goto LABEL_18;
  goto LABEL_17;
}


// ==================== 0x180006300: SlpFreeKeyMemory ====================
void __fastcall SlpFreeKeyMemory(LPVOID pv, unsigned int a2)
{
  if ( pv != nullptr )
  {
    memset(pv, 0, a2);
    CoTaskMemFree(pv);
  }
}


// ==================== 0x180006340: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180006370: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800063a0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  char *v4; // rbx
  char *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *Context != 0 )
  {
    v4 = Context + 40;
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    v5 = v4;
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
  }
}


// ==================== 0x180006410: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        wil::details::FeatureStateManager *Context,
        PTP_TIMER Timer)
{
  wil::details::FeatureStateManager::OnTimer(Context);
}


// ==================== 0x180006420: ?<lambda_invoker_cdecl>@<lambda_f3ddbd0a50d11f24ac1f58eb5524dee0>@@CA@XZ ====================
static int __fastcall <lambda_f3ddbd0a50d11f24ac1f58eb5524dee0>::<lambda_invoker_cdecl>()
{
  int result; // eax
  WINBOOL v1; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = nullptr;
  v1 = 0;
  result = InitOnceBeginInitialize(&`MSAClientTraceTelemetry::Instance'::`2'::wrapper, 1u, &v1, &v2);
  if ( result != 0 && v1 == 0 )
    return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0);
  return result;
}


// ==================== 0x18000647c: ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z ====================
struct wistd::unique_ptr<void, struct wil::process_heap_deleter> *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        wistd::unique_ptr<void, struct wil::process_heap_deleter> *this,
        void *a2)
{
  *(_QWORD *)this = a2;
  return this;
}


// ==================== 0x18000648c: ??$?0PEAXUprocess_heap_deleter@wil@@@?$__compressed_pair@PEAXUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAPEAX$$QEAUprocess_heap_deleter@wil@@@Z ====================
struct wistd::__compressed_pair<void *, struct wil::process_heap_deleter> *__fastcall wistd::__compressed_pair<void *,wil::process_heap_deleter>::__compressed_pair<void *,wil::process_heap_deleter>(
        wistd::__compressed_pair<void *, struct wil::process_heap_deleter> *this,
        void **a2,
        struct wil::process_heap_deleter *a3)
{
  *(_QWORD *)this = *a2;
  return this;
}


// ==================== 0x1800064a0: ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z ====================
bool __fastcall wistd::operator==<void,wil::process_heap_deleter>(_QWORD *a1)
{
  return *a1 == 0;
}


// ==================== 0x1800064b0: ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z ====================
void __fastcall wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        wil::details *this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        PVOID pv,
        struct wil::details::FeatureStateManager *a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 == 0 )
  {
    if ( *(_QWORD *)this == 0 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        this,
        ThreadpoolTimer);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
    }
    wil::details::EnsureCoalescedTimer_SetTimer(this, a2, (bool *)0x493E0, (__int64)a4);
  }
}


// ==================== 0x180006534: ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z ====================
void __fastcall wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
        wil::details *this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        PVOID pv,
        struct wil::details::FeatureStateManager *a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 == 0 )
  {
    if ( *(_QWORD *)this == 0 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        this,
        ThreadpoolTimer);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
    }
    wil::details::EnsureCoalescedTimer_SetTimer(this, a2, (bool *)0x1388, (__int64)a4);
  }
}


// ==================== 0x1800065b8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800065c4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000660c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180006644: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  int v8; // [rsp+20h] [rbp-1068h]
  int v9; // [rsp+28h] [rbp-1060h]
  _BYTE v10[16]; // [rsp+60h] [rbp-1028h] BYREF
  _BYTE v11[4096]; // [rsp+70h] [rbp-1018h] BYREF

  memset_0(v11, 0, sizeof(v11));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                                    v10,
                                    this,
                                    v8,
                                    v9,
                                    a6,
                                    (struct wil::details::ResultStatus *)v11);
}


// ==================== 0x1800066d8: ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
_DWORD *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        _DWORD *a1,
        wil::details *this,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        char *a7,
        struct wil::details::ResultStatus *a8)
{
  const struct wil::details::ResultStatus *v8; // rdi
  __int64 v10; // rcx
  __int64 (__fastcall *v12)(_BYTE *, char *, __int64, int *); // rax
  __int64 v13; // rax
  int v14; // ecx
  const char *v16; // r9
  char *v17; // [rsp+20h] [rbp-48h]
  char *v18; // [rsp+28h] [rbp-40h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v20; // [rsp+48h] [rbp-20h]
  _BYTE v21[16]; // [rsp+50h] [rbp-18h] BYREF
  int v22; // [rsp+80h] [rbp+18h] BYREF

  v22 = a3;
  v8 = a8;
  LOBYTE(v22) = 0;
  v10 = -1;
  do
    ++v10;
  while ( *((_WORD *)a8 + v10) != 0 );
  v12 = (__int64 (__fastcall *)(_BYTE *, char *, __int64, int *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0;
  a1[2] = 1;
  if ( v12 == nullptr
    || (v13 = v12(v21, (char *)v8 + 2 * v10, 2048 - v10, &v22),
        v14 = *(_DWORD *)(v13 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v13,
        a1[2] = v14,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, (int)this);
    v18 = a7;
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x40,
      (unsigned int)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
      v16,
      v17,
      v18,
      a1,
      v8,
      v19,
      v20);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x40,
    (unsigned int)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
    nullptr,
    nullptr,
    a7,
    a1,
    v8);
  return a1;
}


// ==================== 0x1800067e8: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180006864: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  const struct wil::details::ResultStatus *v17; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v18; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v19; // [rsp+48h] [rbp-20h]
  _DWORD v20[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  v11 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v11 = (unsigned __int16)LastErrorFail | 0x80070000;
  v20[0] = v11;
  v20[2] = 0;
  v20[1] = wil::details::HrToNtStatus((wil::details *)v11, v10);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v12, v15, a6, v20, v17, v18, v19);
  return v11;
}


// ==================== 0x1800068fc: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v14, v11, v12, v13);
}


// ==================== 0x180006950: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800069b4: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = -2147418113;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)a2);
  wil::details::ReportFailure_Base<3,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v14, nullptr, v12, v13);
}


// ==================== 0x180006a04: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180006ab8: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  unsigned int v8; // esi
  const struct wil::FailureInfo *v10; // rdx
  void *v11; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v12; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v13; // [rsp+58h] [rbp-14F0h]
  char *v14; // [rsp+68h] [rbp-14E0h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-14D0h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1028h] BYREF

  v8 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LODWORD(v11) = 1;
  wil::details::LogFailure(
    this,
    (void *)v8,
    a3,
    nullptr,
    nullptr,
    a6,
    v11,
    (enum wil::FailureType)a7,
    nullptr,
    v12,
    OutputString,
    v13,
    (unsigned __int64)v17,
    v14,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v10);
}


// ==================== 0x180006ba4: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180006cc0: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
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


// ==================== 0x180006d34: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180006dbc: ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<0,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  if ( *(_DWORD *)a1 > 5u )
    tlgWriteTransfer_EventWriteTransfer(a1, &unk_18003062C, a2);
}


// ==================== 0x180007bb4: ??4?$CSimpleStringT@D$0A@@ATL@@QEAAAEAV01@AEBV01@@Z ====================
ATL::CSimpleStringT<char, 0> *__fastcall ATL::CSimpleStringT<char,0>::operator=(
        ATL::CSimpleStringT<char, 0> *this,
        const char **a2)
{
  const char *v2; // rbp
  int *v4; // rdi
  int *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  _DWORD *v7; // r14
  __int64 v8; // rax

  v2 = *a2;
  v4 = (int *)(*(_QWORD *)this - 24LL);
  v5 = (int *)(*a2 - 24);
  if ( v5 != v4 )
  {
    if ( v4[4] >= 0 && *(_QWORD *)v5 == *(_QWORD *)v4 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 32LL))(*(_QWORD *)v5);
      if ( v5[4] >= 0 && v6 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v5 )
      {
        _InterlockedIncrement(v5 + 4);
      }
      else
      {
        v7 = v5 + 2;
        v8 = (**v6)(v6, (unsigned int)v5[2], 1);
        v5 = (int *)v8;
        if ( v8 == 0 )
          ATL::CSimpleStringT<char,0>::ThrowMemoryException();
        *(_DWORD *)(v8 + 8) = *v7;
        memcpy_s((void *const)(v8 + 24), *v7 + 1, v2, *v7 + 1);
      }
      ATL::CStringData::Release((ATL::CStringData *)v4);
      *(_QWORD *)this = v5 + 6;
    }
    else
    {
      ATL::CSimpleStringT<char,0>::SetString(this, *a2, *((_DWORD *)v2 - 4));
    }
  }
  return this;
}


// ==================== 0x180007ca0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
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


// ==================== 0x1800081bc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v11 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v11,
    Mutex);
  if ( v11 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v11,
      v12);
    v13 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v13);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v8 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        120);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
      goto LABEL_9;
    }
    v9 = v13;
    if ( v13 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v13;
      *(_DWORD *)*a2 = *v9 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v8 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v11);
  return LastErrorFailHr;
}


// ==================== 0x180008334: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v11 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v11,
    Mutex);
  if ( v11 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v11,
      v12);
    v13 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v13);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v8 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        304);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
      goto LABEL_9;
    }
    v9 = v13;
    if ( v13 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v13;
      *(_DWORD *)*a2 = *v9 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v8 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v11);
  return LastErrorFailHr;
}


// ==================== 0x1800084ac: ?AtlCrtErrorCheck@ATL@@YAHH@Z ====================
__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int a1)
{
  if ( a1 != 0 )
  {
    if ( a1 == 12 )
      ATL::AtlThrowImpl(-2147024882);
    if ( a1 == 22 || a1 == 34 )
      ATL::AtlThrowImpl(-2147024809);
    if ( a1 != 80 )
      ATL::AtlThrowImpl(-2147467259);
  }
  return a1;
}


// ==================== 0x1800084f8: ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z ====================
HINSTANCE __fastcall ATL::AtlFindStringResourceInstance(ATL::CAtlBaseModule *a1)
{
  unsigned int v1; // esi
  HINSTANCE result; // rax
  int i; // edi
  HINSTANCE v4; // rbx
  HRSRC Resource; // rax
  ATL::CAtlBaseModule *v6; // rcx
  int v7; // edx

  v1 = (unsigned int)a1;
  result = ATL::CAtlBaseModule::GetHInstanceAt(a1, 0);
  for ( i = 1; ; ++i )
  {
    v4 = result;
    if ( result == nullptr )
      break;
    Resource = FindResourceExW(result, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((v1 >> 4) + 1), 0);
    if ( Resource != nullptr && ATL::_AtlGetStringResourceImage(v4, Resource, v1) != nullptr )
      return v4;
    v7 = i;
    result = ATL::CAtlBaseModule::GetHInstanceAt(v6, v7);
  }
  return result;
}


// ==================== 0x180008588: ?AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@I@Z ====================
const struct ATL::ATLSTRINGRESOURCEIMAGE *__fastcall ATL::AtlGetStringResourceImage(HINSTANCE hModule, unsigned int a2)
{
  const struct ATL::ATLSTRINGRESOURCEIMAGE *result; // rax

  result = (const struct ATL::ATLSTRINGRESOURCEIMAGE *)FindResourceExW(
                                                         hModule,
                                                         (LPCWSTR)6,
                                                         (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1),
                                                         0);
  if ( result != nullptr )
    return ATL::_AtlGetStringResourceImage(hModule, (HRSRC)result, a2);
  return result;
}


// ==================== 0x1800085dc: ?AtlThrowImpl@ATL@@YAXJ@Z ====================
void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  pExceptionObject = a1;
  throw (ATL::CAtlException *)&pExceptionObject;
}


// ==================== 0x1800085fc: ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CheckImplicitLoad(
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *this,
        char *a2)
{
  char v3; // bl
  unsigned int v4; // esi
  HINSTANCE StringResourceInstance; // rax
  const struct ATL::ATLSTRINGRESOURCEIMAGE *StringResourceImage; // rax
  const struct ATL::ATLSTRINGRESOURCEIMAGE *v7; // rsi
  rsize_t v8; // rbx
  errno_t v9; // eax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) <= 0xFFFE )
  {
    v4 = (unsigned __int16)a2;
    StringResourceInstance = ATL::AtlFindStringResourceInstance((ATL::CAtlBaseModule *)(unsigned __int16)a2);
    if ( StringResourceInstance != nullptr )
    {
      StringResourceImage = ATL::AtlGetStringResourceImage(StringResourceInstance, v4);
      v7 = StringResourceImage;
      if ( StringResourceImage != nullptr )
      {
        v8 = *(unsigned __int16 *)StringResourceImage;
        if ( ((1 - *(_DWORD *)(*(_QWORD *)this - 8LL)) | (*(_DWORD *)(*(_QWORD *)this - 12LL) - (int)v8)) < 0 )
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(this, v8);
        v9 = o_wmemcpy_s_0(*(wchar_t **)this, v8, (const wchar_t *)v7 + 1, *(unsigned __int16 *)v7);
        ATL::AtlCrtErrorCheck(v9);
        ATL::CSimpleStringT<unsigned short,0>::SetLength(this, v8);
      }
    }
    return 1;
  }
  return v3;
}


// ==================== 0x1800086a0: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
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


// ==================== 0x180008760: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x180008790: ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::Compare(const void **this, void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *((unsigned __int16 *)this + 4);
  if ( a3 == v3 )
    return (unsigned int)memcmp_0(a2, *(this + 3), a3);
  else
    return (unsigned int)(a3 - v3);
}


// ==================== 0x1800087c4: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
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


// ==================== 0x1800088e0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1800088f4: ?Destroy@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<class wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType>> *v1; // rdi
  char v3; // si
  int *v4; // rcx
  int v5; // edx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 280);
  v3 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_6;
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v6);
  if ( *(_QWORD *)v1 == 0 || **(_DWORD **)v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  if ( v3 != 0 )
  {
LABEL_6:
    v4 = *((int **)this + 34);
    if ( *v4 == 1 )
    {
      v6 = v4[22];
      v5 = -2147024322;
      if ( v6 < 0 )
        v5 = v6;
      wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *)v4,
        v5,
        &v6);
      (*(void (__fastcall **)(wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}


// ==================== 0x180008994: ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z ====================
static void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(
        PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, nullptr, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, true);
  CloseThreadpoolTimer(pti);
}


// ==================== 0x1800089e0: ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::SemaphoreValue::Destroy(wil::details_abi::SemaphoreValue *this)
{
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    this,
    0);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (char *)this + 8,
    0);
}


// ==================== 0x180008a08: ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z ====================
void __fastcall wil::details::EnsureCoalescedTimer_SetTimer(
        struct _TP_TIMER **this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        bool *a3)
{
  struct _TP_TIMER *v3; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = *this;
  if ( v3 != nullptr )
  {
    pftDueTime = (struct _FILETIME)(-10000LL * (_QWORD)a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *(_BYTE *)a2 = 1;
  }
}


// ==================== 0x180008a50: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
// Hidden C++ exception states: #wind=1
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(wil::details::FeatureStateManager *this)
{
  __int64 v2; // rsi
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v2 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v4 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                    *((const char **)this + 1),
                    &v4) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v4;
        }
      }
      v2 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    v4 = (wil::details::FeatureStateManager *)((char *)this + 32);
    if ( *((_QWORD *)this + 3) == 0 )
      *((_QWORD *)this + 3) = v2;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x180008b18: ?EnsureWatchingCurrentThread@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v1);
}


// ==================== 0x180008b40: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180008b68: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  size_t v14; // r15
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r8
  unsigned int i; // ebx
  unsigned __int8 *v19; // r8
  char *v20; // rax
  const void *v22; // [rsp+30h] [rbp-20h] BYREF
  __int16 v23; // [rsp+38h] [rbp-18h]
  __m128i v24; // [rsp+40h] [rbp-10h]
  unsigned __int8 *v25; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  LOWORD(v22) = *((_WORD *)this + 3);
  v7 = -1;
  BYTE2(v22) = *((_BYTE *)this + 8);
  v9 = a3;
  HIDWORD(v22) = 0;
  v23 = 0;
  v24 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = a5;
    v15 = &v9[*((_QWORD *)this + 2) * (unsigned int)v13];
    v16 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, v13, a4, a5);
    v9 = v16;
    if ( v16 >= v15 )
      return v9;
    v17 = *((unsigned __int8 **)this + 4);
    v25 = v16;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v17);
    v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, v14);
  }
  else
  {
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v19 = *((unsigned __int8 **)this + 4);
      v25 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v19) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, a5);
      if ( v7 <= 0 )
        break;
      v9 = v25;
    }
  }
  if ( v7 == 0 )
  {
    if ( BYTE2(v22) != 0 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v22, a6 + HIDWORD(v22));
      v20 = (char *)this + 56;
    }
    else
    {
      v20 = (char *)this + 56;
      if ( *((_BYTE *)this + 56) == 0 )
      {
LABEL_17:
        *v20 = v6;
        return nullptr;
      }
    }
    v6 = 1;
    goto LABEL_17;
  }
  return v9;
}


// ==================== 0x180008ce0: ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData(this) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (LPCRITICAL_SECTION)(*((_QWORD *)this + 3) + 200LL),
      *((PSRWLOCK *)this + 3));
    wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)this + 3));
  }
}


// ==================== 0x180008d28: ?Fork@?$CSimpleStringT@D$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<char,0>::Fork(const void **this, unsigned int a2)
{
  char *v2; // rbp
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  __int64 v7; // rsi

  v2 = (char *)*this;
  v5 = *((_DWORD *)*this - 4);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*this - 3)
                                                                                            + 32LL))(*((_QWORD *)*this - 3));
  v7 = (**v6)(v6, a2, 1);
  if ( v7 == 0 )
    ATL::CSimpleStringT<char,0>::ThrowMemoryException();
  if ( v5 < (int)a2 )
    a2 = v5;
  memcpy_s((void *const)(v7 + 24), (int)(a2 + 1), v2, (int)(a2 + 1));
  *(_DWORD *)(v7 + 8) = v5;
  ATL::CStringData::Release((ATL::CStringData *)(v2 - 24));
  *this = (const void *)(v7 + 24);
}


// ==================== 0x180008dcc: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<unsigned short,0>::Fork(const void **this, unsigned int a2)
{
  char *v2; // rbp
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  __int64 v7; // rsi

  v2 = (char *)*this;
  v5 = *((_DWORD *)*this - 4);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*this - 3)
                                                                                            + 32LL))(*((_QWORD *)*this - 3));
  v7 = (**v6)(v6, a2, 2);
  if ( v7 == 0 )
    ATL::CSimpleStringT<char,0>::ThrowMemoryException();
  if ( v5 < (int)a2 )
    a2 = v5;
  memcpy_s((void *const)(v7 + 24), 2LL * (int)(a2 + 1), v2, 2LL * (int)(a2 + 1));
  *(_DWORD *)(v7 + 8) = v5;
  ATL::CStringData::Release((ATL::CStringData *)(v2 - 24));
  *this = (const void *)(v7 + 24);
}


// ==================== 0x180008e80: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180008ee0: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x180008f14: ?GetBaseFileName@MsaTracingInternal@@YAPEBDPEBD@Z ====================
MsaTracingInternal *__fastcall MsaTracingInternal::GetBaseFileName(MsaTracingInternal *this, const char *a2)
{
  MsaTracingInternal *v2; // rbx
  char *v4; // rax

  v2 = this;
  if ( this == nullptr )
    return (MsaTracingInternal *)&word_18002A2DE;
  v4 = strrchr((const char *)this, 92);
  if ( v4 != nullptr )
    return (MsaTracingInternal *)(v4 + 1);
  return v2;
}


// ==================== 0x180008f58: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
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
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(a1, false);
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


// ==================== 0x180009030: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800090b0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800090f4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18002A2DE;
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


// ==================== 0x1800093bc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180009428: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x18000945c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *this,
        char a2)
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbx
  __int64 i; // rax
  DWORD *v9; // rax
  signed __int64 v10; // rcx
  signed __int64 v11; // rax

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
  v9 = (DWORD *)wil::details::ProcessHeapAlloc(0, 0x18u, v5);
  v10 = (signed __int64)v9;
  if ( v9 == nullptr )
    return nullptr;
  *v9 = CurrentThreadId;
  v9[1] = 0;
  *((_QWORD *)v9 + 1) = 0;
  *((_QWORD *)v9 + 2) = 0;
  do
  {
    v11 = *((_QWORD *)v2 + v6);
    *(_QWORD *)(v10 + 8) = v11;
  }
  while ( v11 != _InterlockedCompareExchange64((volatile signed __int64 *)v2 + v6, v10, v11) );
  return (wil::details::ThreadFailureCallbackHolder **)(v10 + 16);
}


// ==================== 0x18000951c: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180009660: ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::GetSize(wil::details_abi::UsageIndexProperty *this)
{
  __int64 result; // rax
  char v2; // dl

  if ( *(_WORD *)this != 0 )
    result = *(unsigned __int16 *)this;
  else
    result = *((unsigned __int16 *)this + 4) + 2LL;
  v2 = *((_BYTE *)this + 2);
  if ( v2 == 1 )
  {
    result += 2;
  }
  else if ( v2 == 2 )
  {
    result += 4;
  }
  return result;
}


// ==================== 0x180009694: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x18000978c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
// Hidden C++ exception states: #wind=1
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v2; // rbx
  __int64 v3; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v6; // zf
  __int64 v7; // rcx
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = wil::details_abi::g_pProcessLocalData;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v9 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                  *(const char **)wil::details_abi::g_pProcessLocalData,
                  &v9) >= 0
        && *((_QWORD *)v2 + 1) == 0 )
      {
        *((_QWORD *)v2 + 1) = v9;
      }
    }
    v3 = (*((_QWORD *)v2 + 1) + 32LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v2 + 1) >> 64);
    if ( v3 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v3 + 8 * (CurrentThreadId % 0xAuLL) + 8); ; i = *(_QWORD *)(i + 8) )
      {
        if ( i == 0 )
          return nullptr;
        if ( *(_DWORD *)i == CurrentThreadId )
          break;
      }
      v6 = i == -16;
      v7 = i + 16;
      v1 = v7;
      if ( !v6 && *(_QWORD *)(v7 + 8) == 0 )
        *(_QWORD *)(v7 + 8) = v3 + 4;
    }
  }
  return (wil::details_abi::ThreadLocalData *)v1;
}


// ==================== 0x18000985c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+48h] [rbp+20h] BYREF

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
      v13 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v13) )
      {
        v6 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v13 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, v10);
  return 2147549183LL;
}


// ==================== 0x1800099e4: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180009bb4: ?IgnoreCurrentThread@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}


// ==================== 0x180009be0: ?Free@?$SmartObj@PEAX@@UEAAXXZ ====================
void __fastcall SmartObj<void *>::Free(SmartObj<void *> *this)
{
  ;
}


// ==================== 0x180009bec: ?IsWatching@ThreadFailureCallbackHolder@details@wil@@QEBA_NXZ ====================
bool __fastcall wil::details::ThreadFailureCallbackHolder::IsWatching(wil::details::ThreadFailureCallbackHolder *this)
{
  return *((_DWORD *)this + 6) != 0;
}


// ==================== 0x180009bfc: ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        __int64 a1,
        wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  char v4; // r8
  char v5; // cl
  unsigned int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-39h] BYREF
  __int64 v11; // [rsp+48h] [rbp-31h] BYREF
  __int64 v12; // [rsp+50h] [rbp-29h] BYREF
  __int16 v13; // [rsp+58h] [rbp-21h] BYREF
  char v14; // [rsp+5Ah] [rbp-1Fh]
  int v15; // [rsp+5Ch] [rbp-1Dh]
  unsigned __int16 v16; // [rsp+60h] [rbp-19h]
  __m128i v17; // [rsp+68h] [rbp-11h]
  __int16 v18; // [rsp+78h] [rbp-1h] BYREF
  char v19; // [rsp+7Ah] [rbp+1h]
  unsigned int v20; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 v21; // [rsp+80h] [rbp+7h]
  __m128i v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+E0h] [rbp+67h] BYREF
  wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *v24; // [rsp+E8h] [rbp+6Fh]
  unsigned __int8 *v25; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = a2;
  v25 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v18 = *(_WORD *)(a1 + 2);
  v19 = v4;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v5 = *(_BYTE *)(a1 + 8);
  v13 = *(_WORD *)(a1 + 6);
  v14 = v5;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v18,
            &v25,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    v7 = v22.m128i_i64[1];
    while ( v6 < v20
         && wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v13,
              &v25,
              *(unsigned __int8 **)(a1 + 32)) )
    {
      v23 = v15;
      v26 = v16;
      v10 = v17.m128i_i64[1];
      v11 = v21;
      v12 = v7;
      v8 = *((_QWORD *)a2 + 14);
      if ( v8 == 0 )
        __fastfail(7u);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v8 + 32LL))(
             v8,
             &v12,
             &v11,
             &v10,
             &v26,
             &v23) == 0 )
      {
        wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
        return 0;
      }
      ++v6;
    }
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}


// ==================== 0x180009d34: ?LockExclusive@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ ====================
RTL_SRWLOCK **__fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v4; // rbx
  char *v5; // rax
  int v6; // ecx
  int v7; // esi
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v2 != nullptr )
  {
    v4 = v2 + 33;
    AcquireSRWLockExclusive(v4);
    v5 = &v10;
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v4 = nullptr;
    v5 = &v9;
    v7 = 0;
    v6 = 2;
  }
  *(_QWORD *)v5 = 0;
  *a2 = v4;
  if ( v6 != 0 )
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v9);
  if ( v7 != 0 )
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v10);
  return a2;
}


// ==================== 0x180009dc0: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  bool v24; // zf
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
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v24 = !IsDebuggerPresent())
      : (v24 = (unsigned __int8)wil::g_pfnIsDebuggerPresent() == 0),
        v24)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0, v22);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048, v22);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak();
}


// ==================== 0x18000a0d0: ?LogKeyResult@@YAXJPEAPEBEPEBKPEBU_FILETIME@@W4KeyType@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall LogKeyResult(
        int a1,
        const unsigned __int8 **a2,
        const unsigned int *a3,
        const _FILETIME *a4,
        enum KeyType a5)
{
  unsigned __int64 v9; // r8
  const void *v10; // rbx
  rsize_t v11; // r14
  __int64 v12; // rax
  ATL::CStringData *v13; // rdi
  void *v14; // rsi
  unsigned __int16 *v15; // rbx
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  unsigned __int16 **v19; // rax
  const void *v20; // rdx
  unsigned int v21; // r8d
  const char *v22; // r9
  __int64 v23; // [rsp+0h] [rbp-D8h] BYREF
  struct _tlgWrapSz<unsigned short> *v24; // [rsp+30h] [rbp-A8h]
  const char *v25; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int16 v28[8]; // [rsp+58h] [rbp-80h] BYREF
  __int128 v29; // [rsp+68h] [rbp-70h]
  __int64 v30; // [rsp+78h] [rbp-60h]
  __int16 v31; // [rsp+80h] [rbp-58h]
  CPassportException *v32; // [rsp+88h] [rbp-50h] BYREF
  ATL::CAtlException *v33; // [rsp+90h] [rbp-48h] BYREF
  __int64 v34; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v26);
  try
  {
    if ( a2 != nullptr )
    {
      v10 = *a2;
      if ( v10 != nullptr && a3 != nullptr )
      {
        v11 = *(int *)a3;
        v12 = ((__int64 (__fastcall *)(void *, _QWORD, __int64))*ATL::g_strmgr)(&ATL::g_strmgr, *a3, 1);
        v13 = (ATL::CStringData *)v12;
        if ( v12 == 0 )
          ATL::CSimpleStringT<char,0>::ThrowMemoryException();
        v14 = (void *)(v12 + 24);
        v25 = (const char *)(v12 + 24);
        ATL::CSimpleStringT<char,0>::SetLength((ATL::CSimpleStringT<char, 0> *)&v25, v11);
        memcpy_s(v14, v11, v10, v11);
        ATL::CSimpleStringT<char,0>::operator=((ATL::CSimpleStringT<char, 0> *)&v26, &v25);
        ATL::CStringData::Release(v13);
      }
    }
    *(_OWORD *)v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    TimeUtility::FileTimeToString(a4, v28, v9);
    v15 = v26;
    TracePrintW(
      5u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
      0x27u,
      L"KeyId: %hs",
      v26);
    TracePrintW(
      5u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
      0x28u,
      L"Version: %ls",
      v28);
    if ( a5 != 0 )
    {
      if ( (unsigned int)dword_180036040 <= 5 || (unsigned __int8)tlgKeywordOn(&dword_180036040, 0x400000000000LL) == 0 )
        goto LABEL_16;
      v27 = v28;
      v26 = v15;
      v24 = (struct _tlgWrapSz<unsigned short> *)&v27;
      v19 = &v26;
      v20 = &unk_1800305EA;
    }
    else
    {
      if ( (unsigned int)dword_180036040 <= 5 || (unsigned __int8)tlgKeywordOn(&dword_180036040, 0x400000000000LL) == 0 )
        goto LABEL_16;
      v26 = v28;
      v27 = v15;
      v24 = (struct _tlgWrapSz<unsigned short> *)&v26;
      v19 = &v27;
      v20 = &unk_180030658;
    }
    LODWORD(v25) = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v16,
      v20,
      v17,
      v18,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)v19,
      v24);
LABEL_16:
    ATL::CStringData::Release((ATL::CStringData *)(v15 - 12));
  }
  catch ( CPassportException *v32 )
  {
    return;
  }
  catch ( ATL::CAtlException *v33 )
  {
    return;
  }
  catch ( std::bad_alloc )
  {
    return;
  }
  catch ( long v34 )
  {
    return;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v23, v21, v22);
  }
}


// ==================== 0x18000a304: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x18000a358: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000a378: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  const void *v11; // [rsp+20h] [rbp-38h] BYREF
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+60h] [rbp+8h] BYREF

  LOWORD(v11) = *((_WORD *)this + 3);
  BYTE2(v11) = *((_BYTE *)this + 8);
  v6 = a3;
  HIDWORD(v11) = 0;
  v12 = 0;
  v13 = 0;
  while ( v6 != 0 )
  {
    v9 = *((unsigned __int8 **)this + 4);
    v14 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v11, &v14, v9);
    if ( (int)wil::details_abi::UsageIndexProperty::Compare(&v11, a4, a5) <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v14;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}


// ==================== 0x18000a444: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdi
  int v11; // eax
  __m128i v13; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v15) )
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      v13.m128i_i32[0]);
LABEL_7:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
      (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
      nullptr);
    return v9;
  }
  v13 = 0;
  v10 = v15;
  if ( (v15 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
          (wil::details_abi::SemaphoreValue *)&v13,
          a1,
          v8,
          v15 >> 2);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"wil",
      (const char *)(unsigned int)v11,
      v13.m128i_i32[0]);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v13);
    goto LABEL_7;
  }
  *(_DWORD *)v10 = 1;
  *(_QWORD *)(v10 + 8) = *a2;
  *a2 = 0;
  *(_QWORD *)(v10 + 16) = v13.m128i_i64[0];
  v13.m128i_i64[0] = 0;
  *(_QWORD *)(v10 + 24) = v13.m128i_i64[1];
  v13.m128i_i64[1] = 0;
  memset_0((void *)(v10 + 32), 0, 0x58u);
  *(_WORD *)(v10 + 32) = 88;
  *(_DWORD *)(v10 + 36) = 1;
  memset_0((void *)(v10 + 40), 0, 0x50u);
  v15 = 0;
  *a3 = v10;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v13);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
    nullptr);
  return 0;
}


// ==================== 0x18000a5a4: ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdi
  int v11; // eax
  __m128i v13; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x130u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v15) )
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      v13.m128i_i32[0]);
LABEL_7:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
      (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
      nullptr);
    return v9;
  }
  v13 = 0;
  v10 = v15;
  if ( (v15 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
          (wil::details_abi::SemaphoreValue *)&v13,
          a1,
          v8,
          v15 >> 2);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"wil",
      (const char *)(unsigned int)v11,
      v13.m128i_i32[0]);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v13);
    goto LABEL_7;
  }
  *(_DWORD *)v10 = 1;
  *(_QWORD *)(v10 + 8) = *a2;
  *a2 = 0;
  *(_QWORD *)(v10 + 16) = v13.m128i_i64[0];
  v13.m128i_i64[0] = 0;
  *(_QWORD *)(v10 + 24) = v13.m128i_i64[1];
  v13.m128i_i64[1] = 0;
  memset_0((void *)(v10 + 32), 0, 0x110u);
  *(_QWORD *)(v10 + 32) = 0;
  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v10 + 40));
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)(v10 + 232));
  v15 = 0;
  *a3 = v10;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v13);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
    nullptr);
  return 0;
}


// ==================== 0x18000a704: ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 != nullptr )
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
}


// ==================== 0x18000a730: ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z ====================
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


// ==================== 0x18000a780: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::MicrosoftInternalNotifyFailure(
        wil::details *this,
        struct wil::FailureInfo *a2,
        __int64 a3,
        struct WilFailureReportInformation *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  char v10; // [rsp+30h] [rbp-20h]
  char v11; // [rsp+31h] [rbp-1Fh]
  __int16 v12; // [rsp+32h] [rbp-1Eh]
  int v13; // [rsp+34h] [rbp-1Ch]
  __int16 v14; // [rsp+38h] [rbp-18h]
  __int16 v15; // [rsp+3Ah] [rbp-16h]
  int v16; // [rsp+3Ch] [rbp-14h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  __int64 v19; // [rsp+60h] [rbp+10h] BYREF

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


// ==================== 0x18000a830: ?NotifyFailure@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  const struct _tlgProvider_t *v4; // r9
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // eax
  int v12; // [rsp+B0h] [rbp-80h] BYREF
  int v13; // [rsp+B4h] [rbp-7Ch] BYREF
  int v14; // [rsp+B8h] [rbp-78h] BYREF
  int v15; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+100h] [rbp-30h] BYREF
  __int64 v25[3]; // [rsp+108h] [rbp-28h] BYREF
  RTL_SRWLOCK *v26; // [rsp+130h] [rbp+0h] BYREF
  int v27; // [rsp+138h] [rbp+8h] BYREF
  int v28; // [rsp+140h] [rbp+10h] BYREF
  int v29; // [rsp+148h] [rbp+18h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    v4 = MSAClientTraceTelemetry::Provider();
    if ( *(_DWORD *)v4 > 2u )
    {
      v5 = *((_DWORD *)a2 + 17);
      v6 = *((_QWORD *)a2 + 6);
      v7 = *((_QWORD *)this + 34);
      v28 = *((_DWORD *)a2 + 26);
      v19 = *((_QWORD *)a2 + 12);
      v20 = *((_QWORD *)a2 + 11);
      v29 = *((_DWORD *)a2 + 20);
      v21 = *((_QWORD *)a2 + 9);
      v12 = *((_DWORD *)a2 + 8);
      v22 = *((_QWORD *)a2 + 3);
      v13 = *(_DWORD *)a2;
      v23 = *((_QWORD *)a2 + 16);
      v14 = *((_DWORD *)a2 + 16);
      v24 = *((_QWORD *)a2 + 7);
      v15 = *((_DWORD *)a2 + 2);
      LODWORD(v26) = v5;
      v27 = *((_DWORD *)a2 + 4);
      v17 = *((_QWORD *)a2 + 15);
      v8 = *((_QWORD *)a2 + 14);
      v16 = v6;
      v18 = v8;
      v25[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_1800304B2,
        (const _GUID *)(v7 + 8),
        (const _GUID *)v4,
        (const struct _tlgWrapperByVal<8> *)v25,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v16);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v26);
  v9 = *((_DWORD **)this + 34);
  v10 = *((_DWORD *)a2 + 2);
  if ( v10 != v9[22] && (v10 != v9[18] || (int)v9[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v9 + 20), a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v26);
  return 1;
}


// ==================== 0x18000aa00: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000aa3c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000aaa0: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000aadc: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  __m128i v10; // xmm1
  PSRWLOCK v11; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION v12; // [rsp+58h] [rbp+10h] BYREF

  AcquireSRWLockShared(SRWLock);
  v11 = SRWLock;
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
  v5 = 0;
  if ( v4 != 0 )
  {
    v12 = lpCriticalSection;
    v11 = SRWLock;
    do
    {
      v6 = nullptr;
      v7 = 0;
      EnterCriticalSection(lpCriticalSection);
      AcquireSRWLockExclusive(SRWLock);
      v8 = 16 * v5;
      while ( v5 < v4 )
      {
        DebugInfo = lpCriticalSection[1].DebugInfo;
        if ( *(_QWORD *)((char *)&DebugInfo->Type + v8) != 0 )
        {
          v10 = *((__m128i *)&DebugInfo->Type + v5++);
          v7 = _mm_srli_si128(v10, 8).m128i_u64[0];
          v6 = (void (__fastcall *)(unsigned __int64))v10.m128i_i64[0];
          break;
        }
        ++v5;
        v8 += 16;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
      if ( v6 != nullptr )
        v6(v7);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v12);
    }
    while ( v5 < v4 );
  }
}


// ==================== 0x18000abdc: ?OnTimer@FeatureStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::OnTimer(RTL_SRWLOCK *this)
{
  char *v2; // rbx
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->Ptr) != 0 )
  {
    v2 = (char *)(this + 4);
    AcquireSRWLockExclusive(this + 4);
    v3 = v2;
    *((_BYTE *)this + 65) = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v3);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)this);
  }
}


// ==================== 0x18000ac30: ?PrepareWrite2@?$CSimpleStringT@D$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<char,0>::PrepareWrite2(ATL::CSimpleStringT<char, 0> *this, signed int a2)
{
  signed int v3; // r8d
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  v3 = a2;
  v4 = *(_QWORD *)this;
  if ( *(_DWORD *)(v4 - 16) > a2 )
    v3 = *(_DWORD *)(v4 - 16);
  if ( *(int *)(v4 - 8) <= 1 )
  {
    v5 = *(_DWORD *)(v4 - 12);
    if ( v5 < v3 )
    {
      if ( v5 <= 0x40000000 )
        v6 = v5 / 2;
      else
        v6 = 0x100000;
      v7 = v5 + v6;
      if ( v7 >= v3 )
        v3 = v7;
      ATL::CSimpleStringT<char,0>::Reallocate(this, v3);
    }
  }
  else
  {
    ATL::CSimpleStringT<char,0>::Fork((const void **)this, v3);
  }
}


// ==================== 0x18000aca0: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(
        ATL::CSimpleStringT<unsigned short, 0> *this,
        signed int a2)
{
  signed int v3; // r8d
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  v3 = a2;
  v4 = *(_QWORD *)this;
  if ( *(_DWORD *)(v4 - 16) > a2 )
    v3 = *(_DWORD *)(v4 - 16);
  if ( *(int *)(v4 - 8) <= 1 )
  {
    v5 = *(_DWORD *)(v4 - 12);
    if ( v5 < v3 )
    {
      if ( v5 <= 0x40000000 )
        v6 = v5 / 2;
      else
        v6 = 0x100000;
      v7 = v5 + v6;
      if ( v7 >= v3 )
        v3 = v7;
      ATL::CSimpleStringT<unsigned short,0>::Reallocate(this, v3);
    }
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::Fork((const void **)this, v3);
  }
}


// ==================== 0x18000ad10: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000add0: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[200]; // [rsp+20h] [rbp-C8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(this, (wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x18000ae1c: ?ProcessShutdownInProgress@wil@@YA_NXZ ====================
char __fastcall wil::ProcessShutdownInProgress(wil *this)
{
  char v1; // bl

  v1 = 0;
  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    return 1;
  }
  return v1;
}


// ==================== 0x18000ae54: ?Provider@?$ActivityData@VMSAClientTraceTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@SAPEBU_tlgProvider_t@@XZ ====================
// attributes: thunk
static const struct _tlgProvider_t *__fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::Provider()
{
  return MSAClientTraceTelemetry::Provider();
}


// ==================== 0x18000ae60: ?Provider@MSAClientTraceTelemetry@@SAPEBU_tlgProvider_t@@XZ ====================
static const struct _tlgProvider_t *__fastcall MSAClientTraceTelemetry::Provider(
        wil::details::static_lazy<MSAClientTraceTelemetry> *a1)
{
  return *((const struct _tlgProvider_t **)wil::details::static_lazy<MSAClientTraceTelemetry>::get(
                                             a1,
                                             (void (*)())<lambda_f3ddbd0a50d11f24ac1f58eb5524dee0>::<lambda_invoker_cdecl>)
         + 1);
}


// ==================== 0x18000ae80: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        char *pv,
        int a2,
        __int16 a3,
        int a4)
{
  struct wil::details::FeatureStateManager *v8; // r9
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+24h] [rbp-24h]
  __int16 v11; // [rsp+26h] [rbp-22h]
  int v12; // [rsp+28h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *pv != 0 && wil::ProcessShutdownInProgress((wil *)pv) == 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 5);
    v13 = pv + 40;
    v11 = 0;
    v9 = a2;
    v10 = a3;
    v12 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(pv + 232), &v9, 0xCu);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
      (wil::details *)(pv + 56),
      (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 64),
      pv,
      v8);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v13);
  }
}


// ==================== 0x18000af34: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbp
  __int16 v8; // ax
  char *v9; // rbp
  unsigned __int8 *v10; // rcx
  unsigned __int16 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    v12 = 0;
    memcpy_s(&v12, 2u, v5, 2u);
    *((_DWORD *)this + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4u, v5, 4u);
  }
  v5 = v7;
LABEL_8:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 == 0 )
  {
    v9 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2u, v5, 2u);
    v5 = v9;
  }
  v10 = (unsigned __int8 *)&v5[*((unsigned __int16 *)this + 4)];
  if ( v10 > a3 )
    return 0;
  *((_QWORD *)this + 3) = v5;
  *a2 = v10;
  return 1;
}


// ==================== 0x18000b020: ?Reallocate@?$CSimpleStringT@D$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<char,0>::Reallocate(ATL::CSimpleStringT<char, 0> *this, unsigned int a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rdx
  __int64 v5; // rax

  v2 = a2;
  v4 = (_DWORD *)(*(_QWORD *)this - 24LL);
  if ( v4[3] >= (int)v2
    || (int)v2 <= 0
    || (v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, __int64))(**(_QWORD **)v4 + 16LL))(
               *(_QWORD *)v4,
               v4,
               v2,
               1)) == 0 )
  {
    ATL::CSimpleStringT<char,0>::ThrowMemoryException();
  }
  *(_QWORD *)this = v5 + 24;
}


// ==================== 0x18000b074: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<unsigned short,0>::Reallocate(
        ATL::CSimpleStringT<unsigned short, 0> *this,
        unsigned int a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rdx
  __int64 v5; // rax

  v2 = a2;
  v4 = (_DWORD *)(*(_QWORD *)this - 24LL);
  if ( v4[3] >= (int)v2
    || (int)v2 <= 0
    || (v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, __int64))(**(_QWORD **)v4 + 16LL))(
               *(_QWORD *)v4,
               v4,
               v2,
               2)) == 0 )
  {
    ATL::CSimpleStringT<char,0>::ThrowMemoryException();
  }
  *(_QWORD *)this = v5 + 24;
}


// ==================== 0x18000b0c8: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x18000b110: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x18000b220: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x18000b240: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x18000b254: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        char *pv,
        unsigned int a2,
        enum wil_details_ServiceReportingKind a3,
        unsigned __int64 a4)
{
  wil::details_abi::FeatureStateData *v8; // rsi
  bool v9; // bl
  wil *v10; // rcx
  struct wil::details::FeatureStateManager *v11; // r9
  wil::details_abi::FeatureStateData *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *pv != 0 && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)pv) )
  {
    v8 = *((wil::details_abi::FeatureStateData **)pv + 3);
    if ( a3 == 254 )
    {
      wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)pv + 3));
LABEL_10:
      if ( wil::ProcessShutdownInProgress(v10) == 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
        v12 = (wil::details_abi::FeatureStateData *)(pv + 32);
        wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
          (wil::details *)(pv + 48),
          (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 65),
          pv,
          v11);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
      }
      return;
    }
    if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
    {
      AcquireSRWLockExclusive(*((PSRWLOCK *)pv + 3));
      v12 = v8;
      v9 = wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock(v8, a2, a3, a4);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
      if ( v9 )
        goto LABEL_10;
    }
  }
}


// ==================== 0x18000b348: ?RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z ====================
char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  char *v4; // rbx
  int v5; // eax

  v4 = (char *)this + 8;
  if ( (unsigned int)a3 > 7 || (v5 = 204, !_bittest(&v5, (unsigned __int8)a3)) )
  {
    if ( (unsigned int)(a3 - 256) > 0x7F )
      return wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
               (wil::details_abi::FeatureStateData *)((char *)this + 72),
               a3,
               a2,
               a4);
  }
  wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
    (wil::details_abi::FeatureStateData *)((char *)this + 8),
    a3,
    a2,
    a4);
  return v4[56];
}


// ==================== 0x18000b3a4: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x18000b3c4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x18000b3e4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x18000b41c: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  wil_details_ServiceReportingKind v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v4, 4u, &v5, 4u, 1u);
}


// ==================== 0x18000b454: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[200]; // [rsp+20h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+F0h] [rbp+8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(this);
  v6 = this;
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (wil::details_abi::UsageIndexes *)v5);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x18000b4c4: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v11; // rdx
  void *v12; // rdx
  void *v13[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v14[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, a2, a3, a4, a5, a6) )
    return true;
  v11 = a3 + a5 + 32;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    if ( *((_BYTE *)this + 58) != 0 )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), v11);
  }
  else
  {
    *(__m128i *)v13 = 0;
    *(__m128i *)v14 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v13, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v13[0], 0, (char *)v14[0] - (char *)v13[0]);
      v12 = v14[1];
      v14[1] = nullptr;
      wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
        (wil::details_abi::RawUsageIndex *)((char *)this + 48),
        v12);
      *((_BYTE *)this + 58) = 1;
    }
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
      (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v14[1],
      nullptr);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, a2, a3, a4, a5, a6);
}


// ==================== 0x18000b5cc: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // si
  int v13; // eax
  int v15; // r14d
  __int16 v16; // cx
  __int64 Size; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r15
  unsigned __int8 *v22; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+30h] [rbp-50h] BYREF
  const void *v24; // [rsp+38h] [rbp-48h] BYREF
  __int16 v25; // [rsp+40h] [rbp-40h]
  __m128i v26; // [rsp+48h] [rbp-38h]
  __int16 v27; // [rsp+58h] [rbp-28h] BYREF
  char v28; // [rsp+5Ah] [rbp-26h]
  unsigned int v29; // [rsp+5Ch] [rbp-24h]
  __int16 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-18h]
  void *v32; // [rsp+70h] [rbp-10h]

  v6 = *((_QWORD *)this + 3);
  if ( v6 != 0 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    LOWORD(v24) = *((_WORD *)this + 1);
    v12 = 0;
    BYTE2(v24) = *((_BYTE *)this + 4);
    InsertionPointOrIncrement = v11;
    HIDWORD(v24) = 0;
    v25 = 0;
    v26 = 0;
    while ( 1 )
    {
      if ( wil::details_abi::UsageIndexProperty::Read(
             (wil::details_abi::UsageIndexProperty *)&v24,
             &InsertionPointOrIncrement,
             *((unsigned __int8 **)this + 4)) == 0 )
      {
        v11 = InsertionPointOrIncrement;
        *((_QWORD *)this + 4) = InsertionPointOrIncrement;
        goto LABEL_14;
      }
      v13 = wil::details_abi::UsageIndexProperty::Compare(&v24, a2, a3);
      if ( v13 < 0 )
      {
        InsertionPointOrIncrement = v11;
        goto LABEL_11;
      }
      if ( v13 == 0 )
        break;
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (wil::details_abi::UsageIndexProperty *)&v24,
              InsertionPointOrIncrement);
      InsertionPointOrIncrement = v11;
    }
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (wil::details_abi::UsageIndexProperty *)&v24,
                                  InsertionPointOrIncrement,
                                  a4,
                                  a5,
                                  a6);
    v11 = InsertionPointOrIncrement;
    if ( InsertionPointOrIncrement == nullptr )
      return 1;
    v12 = 1;
LABEL_11:
    if ( v12 != 0 )
    {
      v15 = HIDWORD(v24);
      goto LABEL_15;
    }
LABEL_14:
    v26.m128i_i64[0] = 0;
    v15 = 1;
    v25 = a3;
    HIDWORD(v24) = 1;
    v26.m128i_i64[1] = (__int64)a2;
    wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
LABEL_15:
    v16 = *((_WORD *)this + 3);
    v31 = 0;
    v27 = v16;
    LOBYTE(v16) = *((_BYTE *)this + 8);
    v29 = a6;
    v28 = v16;
    v30 = a5;
    v32 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v27);
    v18 = *((_QWORD *)this + 5);
    v19 = *((_QWORD *)this + 4);
    v21 = v20 + Size;
    if ( ((v18 - v19) & -(__int64)(v19 < v18)) >= v20 + Size )
    {
      memmove_s(&v11[v21], v18 - v21 - (_QWORD)v11, v11, v19 - (_QWORD)v11);
      v22 = (unsigned __int8 *)(v21 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v22;
      if ( v12 != 0 )
      {
        if ( BYTE2(v24) != 0 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v24, v15 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v24,
          &InsertionPointOrIncrement,
          v22);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v27,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}


// ==================== 0x18000b7c4: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // rsi
  int v8; // edx
  int v9; // r8d
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  char v12; // bl
  int v13; // r9d
  int updated; // eax
  int v15; // r9d
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  enum wil::details_abi::CountSize v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _BYTE *v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+A0h] [rbp-60h]
  _BYTE v28[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v29[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v30; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h]
  _BYTE *v32; // [rsp+E0h] [rbp-20h]
  void ***v33; // [rsp+130h] [rbp+30h]
  _BYTE v34[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v22 = 0;
  while ( 1 )
  {
    LOBYTE(v18) = *(_BYTE *)(a3 + 8);
    LOBYTE(a4) = *(_BYTE *)(a3 + 4);
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (wil::details_abi::RawUsageIndex *)v25,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      (enum wil::details_abi::CountSize)a4,
      *(_WORD *)(a3 + 6),
      v18);
    v19 = 0;
    v20 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v5, v8, v9, (unsigned int)&v19, (__int64)v34, (__int64)&v20);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData != 0 )
    {
      v11 = 0;
      v20 = 0;
      v19 = 0;
    }
    else
    {
      v11 = v20;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v25, v34, v11, 0x1000u);
    if ( v28[9] != 0 )
      break;
    v21 = 0;
    *(_QWORD *)&v23 = &v21;
    *((_QWORD *)&v23 + 1) = &v22;
    v24 = v25;
    v30 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v31 = v23;
    v32 = v25;
    v33 = &v30;
    v12 = wil::details_abi::RawUsageIndex::Iterate(
            a3,
            (wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *)v29);
    if ( v28[8] != 0 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v26, v27 - (int)v26, v13, v16, v19, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v12 = 0;
        goto LABEL_12;
      }
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v26, v27 - v26, v15, v17, 0, 0);
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v22 = v21;
LABEL_12:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
      (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)v28,
      nullptr);
    if ( v12 != 0 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)v28,
    nullptr);
}


// ==================== 0x18000b9b0: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  HANDLE ProcessHeap; // rax
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress(this) != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
  }
  else
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v3);
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v3,
        0);
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v3);
  }
}


// ==================== 0x18000ba4c: ?Release@CStringData@ATL@@QEAAXXZ ====================
void __fastcall ATL::CStringData::Release(ATL::CStringData *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 4, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, ATL::CStringData *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, this);
}


// ==================== 0x18000ba7c: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x18000baac: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  _DWORD *v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  int *v5; // r9
  int v6; // [rsp+A0h] [rbp-9h] BYREF
  int v7; // [rsp+A4h] [rbp-5h] BYREF
  int v8; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v10; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v14; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v15; // [rsp+E0h] [rbp+37h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+4Fh] BYREF
  int v19; // [rsp+110h] [rbp+67h] BYREF
  int v20; // [rsp+120h] [rbp+77h] BYREF
  int v21; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = *((_DWORD **)this + 1);
  if ( *v2 > 2u && (unsigned __int8)tlgKeywordOn(v2, 0x200000000000LL) != 0 )
  {
    v9 = *((_QWORD *)v5 + 15);
    v10 = *((_QWORD *)v5 + 14);
    v19 = v5[26];
    v11 = *((_QWORD *)v5 + 12);
    v12 = *((_QWORD *)v5 + 11);
    v20 = v5[20];
    v13 = *((_QWORD *)v5 + 9);
    v21 = v5[8];
    v14 = *((_QWORD *)v5 + 3);
    v6 = *v5;
    v15 = *((_QWORD *)v5 + 16);
    v7 = v5[16];
    v16 = *((_QWORD *)v5 + 7);
    v8 = v5[2];
    v17 = 0x1000000;
    v18 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v3,
      &unk_1800301E4,
      v4,
      (const _GUID *)v5,
      (const struct _tlgWrapperByVal<8> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v9);
  }
}


// ==================== 0x18000bc14: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
  __int64 v10; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+100h] [rbp-38h] BYREF
  __int64 v17; // [rsp+108h] [rbp-30h] BYREF
  __int64 v18; // [rsp+110h] [rbp-28h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h] BYREF
  int v20; // [rsp+138h] [rbp+0h] BYREF
  int v21; // [rsp+148h] [rbp+10h] BYREF
  int v22; // [rsp+150h] [rbp+18h] BYREF

  v4 = *((const struct _tlgProvider_t **)this + 1);
  if ( *(_DWORD *)v4 > 2u )
  {
    v10 = *((_QWORD *)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((_QWORD *)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((_QWORD *)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((_QWORD *)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((_QWORD *)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((_QWORD *)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_180030006,
      nullptr,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v10);
  }
}


// ==================== 0x18000bd80: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x18000be7c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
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


// ==================== 0x18000bea8: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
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


// ==================== 0x18000bee0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x18000bef4: ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z ====================
void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        wil::details_abi::UsageIndexes *a2)
{
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(a2, (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 64),
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 128),
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
}


// ==================== 0x18000bf5c: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000bf7c: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000bfb0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x18000c000: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x18000c050: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x18000c1a8: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  _WORD *v8; // rcx
  char v9; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
    (wil::details_abi::RawUsageIndex *)((char *)this + 48),
    nullptr);
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_BYTE *)this + 57) = 0;
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  if ( a3 < 0xA )
    goto LABEL_13;
  v8 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v9 = 0, *v8 > *(_WORD *)this) )
    v9 = 1;
  *((_BYTE *)this + 57) = v9;
  if ( *(_WORD *)a2 != 0
    || *v8 != *(_WORD *)this
    || *((_WORD *)a2 + 2) != *((_WORD *)this + 1)
    || a2[8] != *((_BYTE *)this + 4)
    || *((_WORD *)a2 + 3) != *((_WORD *)this + 3)
    || a2[9] != *((_BYTE *)this + 8) )
  {
LABEL_13:
    *(_WORD *)a2 = 0;
    *((_WORD *)a2 + 1) = *(_WORD *)this;
    *((_WORD *)a2 + 2) = *((_WORD *)this + 1);
    a2[8] = *((_BYTE *)this + 4);
    *((_WORD *)a2 + 3) = *((_WORD *)this + 3);
    a2[9] = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x18000c29c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdi
  const char *v7; // rdx
  __int64 v8; // rdi
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdi
  const char *v11; // rdx
  __int64 v12; // rdi
  const char *v13; // rdx
  __int64 v14; // rdi
  const char *v15; // rdx
  __int64 v16; // rdi
  const char *v17; // rdx
  __int64 v18; // rdi
  const char *v19; // rdx
  __int64 v20; // rdi
  const unsigned __int16 *v21; // rdx
  unsigned __int64 v22; // rdi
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
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), (const char *)a2);
  v6 = wil::details::ResultStringSize(*(wil::details **)(v5 + 120), (const unsigned __int16 *)v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v21) + v20;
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


// ==================== 0x18000c510: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000c610: ?SetLength@?$CSimpleStringT@D$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<char,0>::SetLength(ATL::CSimpleStringT<char, 0> *this, int a2)
{
  if ( a2 < 0 || a2 > *(_DWORD *)(*(_QWORD *)this - 12LL) )
    ATL::AtlThrowImpl(-2147024809);
  *(_DWORD *)(*(_QWORD *)this - 16LL) = a2;
  *(_BYTE *)(a2 + *(_QWORD *)this) = 0;
}


// ==================== 0x18000c644: ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z ====================
void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetLength(ATL::CSimpleStringT<unsigned short, 0> *this, int a2)
{
  if ( a2 < 0 || a2 > *(_DWORD *)(*(_QWORD *)this - 12LL) )
    ATL::AtlThrowImpl(-2147024809);
  *(_DWORD *)(*(_QWORD *)this - 16LL) = a2;
  *(_WORD *)(*(_QWORD *)this + 2LL * a2) = 0;
}


// ==================== 0x18000c67c: ?SetStopResult@?$ActivityData@VMSAClientTraceTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z ====================
bool __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *this,
        int a2,
        int *a3)
{
  int v3; // r9d
  const struct wil::FailureInfo *v4; // rdx
  int v5; // eax
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *((_DWORD *)this + 62);
  if ( v3 < 1 )
  {
    memset_0(v7, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v7, v4);
  }
  v5 = *((_DWORD *)this + 18);
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 18) = a2;
    v5 = a2;
  }
  if ( a3 != nullptr )
    *a3 = v5;
  *((_DWORD *)this + 62) = v3 - 1;
  return v3 == 1;
}


// ==================== 0x18000c6e0: ?SetString@?$CSimpleStringT@D$0A@@ATL@@QEAAXPEBDH@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall ATL::CSimpleStringT<char,0>::SetString(
        ATL::CSimpleStringT<char, 0> *this,
        const char *Source,
        signed int a3)
{
  rsize_t v3; // rdi
  ATL::CStringData *v6; // rcx
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  const char *v9; // rsi
  void *v10; // rcx

  v3 = a3;
  if ( a3 != 0 )
  {
    if ( Source == nullptr )
      ATL::AtlThrowImpl(-2147024809);
    v8 = *(unsigned int *)(*(_QWORD *)this - 16LL);
    v9 = &Source[-*(_QWORD *)this];
    if ( ((*(_DWORD *)(*(_QWORD *)this - 12LL) - a3) | (1 - *(_DWORD *)(*(_QWORD *)this - 8LL))) < 0 )
      ATL::CSimpleStringT<char,0>::PrepareWrite2(this, a3);
    v10 = *(void **)this;
    if ( (unsigned __int64)v9 > v8 )
      memcpy_s(v10, v3, Source, v3);
    else
      memmove_s(v10, v3, &v9[(_QWORD)v10], v3);
    ATL::CSimpleStringT<char,0>::SetLength(this, v3);
  }
  else
  {
    v6 = (ATL::CStringData *)(*(_QWORD *)this - 24LL);
    v7 = *(_QWORD *)v6;
    if ( *((_DWORD *)v6 + 2) != 0 )
    {
      if ( *((int *)v6 + 4) >= 0 )
      {
        ATL::CStringData::Release(v6);
        *(_QWORD *)this = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) + 24;
      }
      else
      {
        ATL::CSimpleStringT<char,0>::SetLength(this, 0);
      }
    }
  }
}


// ==================== 0x18000c7cc: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z ====================
void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(
        ATL::CSimpleStringT<unsigned short, 0> *this,
        const unsigned __int16 *Source,
        signed int a3)
{
  __int64 v3; // rdi
  ATL::CStringData *v6; // rcx
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  char *v10; // rcx
  rsize_t v11; // rdx
  rsize_t v12; // r9

  v3 = a3;
  if ( a3 != 0 )
  {
    if ( Source == nullptr )
      ATL::AtlThrowImpl(-2147024809);
    v8 = *(unsigned int *)(*(_QWORD *)this - 16LL);
    v9 = ((__int64)Source - *(_QWORD *)this) >> 1;
    if ( ((*(_DWORD *)(*(_QWORD *)this - 12LL) - a3) | (1 - *(_DWORD *)(*(_QWORD *)this - 8LL))) < 0 )
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(this, a3);
    v10 = *(char **)this;
    v11 = 2 * v3;
    v12 = 2 * v3;
    if ( v9 > v8 )
      memcpy_s(v10, v11, Source, v12);
    else
      memmove_s(v10, v11, &v10[2 * v9], v12);
    ATL::CSimpleStringT<unsigned short,0>::SetLength(this, v3);
  }
  else
  {
    v6 = (ATL::CStringData *)(*(_QWORD *)this - 24LL);
    v7 = *(_QWORD *)v6;
    if ( *((_DWORD *)v6 + 2) != 0 )
    {
      if ( *((int *)v6 + 4) >= 0 )
      {
        ATL::CStringData::Release(v6);
        *(_QWORD *)this = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) + 24;
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetLength(this, 0);
      }
    }
  }
}


// ==================== 0x18000c8c0: ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rbx
  unsigned __int64 v6; // rax
  unsigned int v7; // esi
  __int16 v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+22h] [rbp-36h]
  int v11; // [rsp+24h] [rbp-34h]
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v3 = a3;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v6 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v6 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
    v3 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  else
  {
    v7 = 0;
    v9 = *((_WORD *)this + 3);
    v10 = *((_BYTE *)this + 8);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    if ( *((_DWORD *)a2 + 1) != 0 )
    {
      do
      {
        if ( wil::details_abi::UsageIndexProperty::Read(
               (wil::details_abi::UsageIndexProperty *)&v9,
               &v14,
               *((unsigned __int8 **)this + 4)) == 0 )
          break;
        ++v7;
      }
      while ( v7 < *((_DWORD *)a2 + 1) );
      v3 = v14;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
  }
  return v3;
}


// ==================== 0x18000c990: ?StartActivity@GetLatestProtectionKey@MSAClientTraceTelemetry@@QEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::GetLatestProtectionKey::StartActivity(
        MSAClientTraceTelemetry::GetLatestProtectionKey *this)
{
  wil::details::static_lazy<MSAClientTraceTelemetry> *v2; // rcx
  const struct _tlgProvider_t *v3; // rdi
  const _GUID *v4; // rax

  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = MSAClientTraceTelemetry::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    GetCurrentThreadId();
    v4 = wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v3,
      &unk_180030697,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}


// ==================== 0x18000ca1c: ?StartActivity@GetSpecifiedProtectionKey@MSAClientTraceTelemetry@@QEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::GetSpecifiedProtectionKey::StartActivity(
        MSAClientTraceTelemetry::GetSpecifiedProtectionKey *this)
{
  wil::details::static_lazy<MSAClientTraceTelemetry> *v2; // rcx
  const struct _tlgProvider_t *v3; // rdi
  const _GUID *v4; // rax

  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = MSAClientTraceTelemetry::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    GetCurrentThreadId();
    v4 = wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v3,
      &unk_18003013C,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v4);
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}


// ==================== 0x18000caa8: ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  const struct wil::FailureInfo *v2; // rdx
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  _BYTE v4[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 6) != 0 )
  {
    memset_0(v4, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v4, v2);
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


// ==================== 0x18000cb20: ?Stop@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> **this,
        int a2)
{
  bool v4; // bl
  wil::details::static_lazy<MSAClientTraceTelemetry> *v5; // rcx
  const struct _tlgProvider_t *v6; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  const _GUID *v9; // r9
  int v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h]

  v10 = 0;
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v11);
  v4 = wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         *(this + 34),
         a2,
         &v10);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
  if ( v4 )
  {
    (*((void (__fastcall **)(wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> **))*this
     + 1))(this);
  }
  else
  {
    v6 = MSAClientTraceTelemetry::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = (__int64)*(this + 34);
      v10 = CurrentThreadId;
      LODWORD(v11) = a2;
      v12 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        &unk_18002FE59,
        (const _GUID *)(v8 + 8),
        v9);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
}


// ==================== 0x18000cbf0: ?StopActivity@GetLatestProtectionKey@MSAClientTraceTelemetry@@MEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::GetLatestProtectionKey::StopActivity(
        MSAClientTraceTelemetry::GetLatestProtectionKey *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<MSAClientTraceTelemetry> *v5; // rcx
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  wil::details::static_lazy<MSAClientTraceTelemetry> *v10; // rcx
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // ecx
  const _GUID *v15; // r9
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v30[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v31; // [rsp+150h] [rbp+10h] BYREF
  int v32; // [rsp+158h] [rbp+18h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v11 = MSAClientTraceTelemetry::Provider(v10);
    if ( *(_DWORD *)v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v31 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v33 = 0;
      v32 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_18003018D,
        (const _GUID *)(v13 + 8),
        v15);
    }
  }
  else
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = MSAClientTraceTelemetry::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *((_QWORD *)v4 + 6);
      v8 = *((_QWORD *)this + 34);
      LODWORD(v33) = v4[26];
      v9 = *((_QWORD *)v4 + 12);
      v30[0] = 0;
      v23 = v9;
      v24 = *((_QWORD *)v4 + 11);
      v34 = v4[20];
      v25 = *((_QWORD *)v4 + 9);
      v16 = v4[8];
      v26 = *((_QWORD *)v4 + 3);
      v17 = *v4;
      v27 = *((_QWORD *)v4 + 16);
      v18 = v4[16];
      v28 = *((_QWORD *)v4 + 7);
      v19 = v4[2];
      v20 = v7;
      v31 = v4[17];
      v32 = v4[4];
      v21 = *((_QWORD *)v4 + 15);
      v22 = *((_QWORD *)v4 + 14);
      v29 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_180030361,
        (const _GUID *)(v8 + 8),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v30,
        (const struct _tlgWrapperByVal<8> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000ce30: ?StopActivity@GetSpecifiedProtectionKey@MSAClientTraceTelemetry@@MEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::GetSpecifiedProtectionKey::StopActivity(
        MSAClientTraceTelemetry::GetSpecifiedProtectionKey *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<MSAClientTraceTelemetry> *v5; // rcx
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  wil::details::static_lazy<MSAClientTraceTelemetry> *v10; // rcx
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // ecx
  const _GUID *v15; // r9
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v30[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v31; // [rsp+150h] [rbp+10h] BYREF
  int v32; // [rsp+158h] [rbp+18h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v11 = MSAClientTraceTelemetry::Provider(v10);
    if ( *(_DWORD *)v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v31 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v33 = 0;
      v32 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_180030307,
        (const _GUID *)(v13 + 8),
        v15);
    }
  }
  else
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = MSAClientTraceTelemetry::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *((_QWORD *)v4 + 6);
      v8 = *((_QWORD *)this + 34);
      LODWORD(v33) = v4[26];
      v9 = *((_QWORD *)v4 + 12);
      v30[0] = 0;
      v23 = v9;
      v24 = *((_QWORD *)v4 + 11);
      v34 = v4[20];
      v25 = *((_QWORD *)v4 + 9);
      v16 = v4[8];
      v26 = *((_QWORD *)v4 + 3);
      v17 = *v4;
      v27 = *((_QWORD *)v4 + 16);
      v18 = v4[16];
      v28 = *((_QWORD *)v4 + 7);
      v19 = v4[2];
      v20 = v7;
      v31 = v4[17];
      v32 = v4[4];
      v21 = *((_QWORD *)v4 + 15);
      v22 = *((_QWORD *)v4 + 14);
      v29 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18002FEB2,
        (const _GUID *)(v8 + 8),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v30,
        (const struct _tlgWrapperByVal<8> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000d064: ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::ThreadFailureCallbackHolder::StopWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  wil::details::ThreadFailureCallbackHolder **v2; // rcx
  wil::details::ThreadFailureCallbackHolder *v3; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
    wil::details::g_pfnReportFatalUsageError(
      "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
      retaddr);
  *((_DWORD *)this + 6) = 0;
  v2 = *(wil::details::ThreadFailureCallbackHolder ***)this;
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == nullptr )
      break;
    if ( v3 == this )
    {
      *v2 = *((wil::details::ThreadFailureCallbackHolder **)this + 2);
      break;
    }
    v2 = (wil::details::ThreadFailureCallbackHolder **)((char *)v3 + 16);
    *(_QWORD *)this = (char *)v3 + 16;
  }
  *(_QWORD *)this = 0;
}


// ==================== 0x18000d0d4: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x18000d140: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x18000d18c: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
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


// ==================== 0x18000d1c8: StringCopyWorkerW ====================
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


// ==================== 0x18000d224: StringVPrintfWorkerW ====================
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


// ==================== 0x18000d284: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = nullptr;
  if ( *(_BYTE *)this != 0
    && wil::ProcessShutdownInProgress(this) == 0
    && wil::details::FeatureStateManager::EnsureStateData(this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    v8 = (char *)this + 32;
    if ( *((_QWORD *)this + 28) == 0 )
    {
      v6 = *((RTL_SRWLOCK **)this + 3);
      if ( v6 != nullptr )
      {
        *((_QWORD *)this + 28) = 0;
        AcquireSRWLockExclusive(v6);
        v7 = v6;
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v6[25],
          (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 28,
          (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
          this);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v7);
      }
    }
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details::FeatureStateManager *)((char *)this + 152),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
  }
}


// ==================== 0x18000d380: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v9; // r8
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = nullptr;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  v6 = 0;
  v9 = 0;
  while ( v6 < (unsigned __int64)(*((_QWORD *)v4 + 1) - v5) >> 4 )
  {
    v10 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( *(_QWORD *)(v9 + v5) == 0 )
    {
      v11 = 2 * v6;
      *(_QWORD *)(v5 + 8 * v11) = a3;
      *(_QWORD *)(v5 + 8 * v11 + 8) = a4;
      *a2 = v10;
      return;
    }
    ++v6;
    v9 += 16;
  }
  v12[0] = a3;
  v12[1] = a4;
  if ( wil::details_abi::heap_buffer::push_back(v4, v12, 0x10u) )
    *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
}


// ==================== 0x18000d41c: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  __int64 v6; // xmm1_8
  char v7; // cl
  char v8; // cl
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  void *v11; // [rsp+38h] [rbp-10h] BYREF

  wil::details_abi::heap_buffer::heap_buffer(
    (wil::details_abi::heap_buffer *)&v9,
    (wil::details_abi::RawUsageIndex *)((char *)this + 24));
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v4 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset((wil::details_abi::RawUsageIndex *)((char *)this + 48), v4);
  v5 = v11;
  v6 = v10;
  v11 = nullptr;
  *(_OWORD *)((char *)a2 + 24) = v9;
  *((_QWORD *)a2 + 5) = v6;
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset((wil::details_abi::RawUsageIndex *)((char *)a2 + 48), v5);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v11,
    nullptr);
  v7 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)a2 + 56) = v7;
  v8 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 57) = v8;
}


// ==================== 0x18000d4c8: ?ThrowMemoryException@?$CSimpleStringT@D$0A@@ATL@@KAXXZ ====================
static void __fastcall __noreturn ATL::CSimpleStringT<char,0>::ThrowMemoryException()
{
  ATL::AtlThrowImpl(-2147024882);
}


// ==================== 0x18000d4e0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000d538: ?TraceFunctionEnter@MsaTracingInternal@@YAKPEBD0KPEBG@Z ====================
__int64 __fastcall MsaTracingInternal::TraceFunctionEnter(
        MsaTracingInternal *this,
        const char *a2,
        const char *a3,
        __int64 a4)
{
  char v5; // di
  int v6; // esi
  unsigned int BaseFileName; // eax
  int v8; // ecx
  const char *v9; // rdx

  v5 = (char)a3;
  v6 = (int)a2;
  switch ( dword_1800373BC )
  {
    case 4:
      if ( (byte_1800370C4 & 4) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = (const char *)&WlidSvc_TraceFunction_Enter;
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    case 5:
      if ( byte_1800370C5 < 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = "`\x1B";
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    case 6:
      if ( (byte_1800370C7 & 8) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = WlidCli_TraceFunction_Enter;
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    case 7:
      if ( (byte_1800370C8 & 8) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = "0#";
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    case 8:
      if ( (byte_1800370C9 & 0x10) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = &WlidBho_TraceFunction_Enter;
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    case 9:
      if ( (byte_1800370CA & 0x10) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = &TokenProvider_TraceFunction_Enter;
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
    default:
      if ( dword_1800373BC == 10 && (byte_1800370CB & 0x10) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(this, a2);
        v9 = &Extension_TraceFunction_Enter;
        return McTemplateU0ssqz_EventWriteTransfer(v8, (_DWORD)v9, BaseFileName, v6, v5, a4);
      }
      break;
  }
  return 0;
}


// ==================== 0x18000d66c: ?TraceFunctionExit@MsaTracingInternal@@YAKPEBDJ@Z ====================
unsigned int __fastcall MsaTracingInternal::TraceFunctionExit(MsaTracingInternal *this, const char *a2)
{
  __int64 v2; // r9
  void *v3; // rdx

  switch ( dword_1800373BC )
  {
    case 4:
      if ( (byte_1800370C4 & 4) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidSvc_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 5:
      if ( byte_1800370C5 < 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidModern_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 6:
      if ( (byte_1800370C7 & 8) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidCli_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 7:
      if ( (byte_1800370C8 & 8) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidProv_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 8:
      if ( (byte_1800370C9 & 0x10) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidBho_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 9:
      if ( (byte_1800370CA & 0x10) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &TokenProvider_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    default:
      if ( dword_1800373BC == 10 && (byte_1800370CB & 0x10) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &Extension_TraceFunction_Exit;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
  }
  return 0;
}


// ==================== 0x18000d750: ?TraceFunctionFailure@MsaTracingInternal@@YAKPEBDJ@Z ====================
unsigned int __fastcall MsaTracingInternal::TraceFunctionFailure(MsaTracingInternal *this, const char *a2)
{
  __int64 v2; // r9
  void *v3; // rdx

  switch ( dword_1800373BC )
  {
    case 4:
      if ( (byte_1800370C4 & 8) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidSvc_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 5:
      if ( (byte_1800370C6 & 1) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidModern_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 6:
      if ( (byte_1800370C7 & 0x10) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidCli_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 7:
      if ( (byte_1800370C8 & 0x10) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidProv_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 8:
      if ( (byte_1800370C9 & 0x20) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &WlidBho_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    case 9:
      if ( (byte_1800370CA & 0x20) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &TokenProvider_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
    default:
      if ( dword_1800373BC == 10 && (byte_1800370CB & 0x20) != 0 )
      {
        v2 = (unsigned int)a2;
        v3 = &Extension_TraceFunction_Failure;
        return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
      }
      break;
  }
  return 0;
}


// ==================== 0x18000d834: ?TraceFunctionWarning@MsaTracingInternal@@YAKPEBDJ@Z ====================
unsigned int __fastcall MsaTracingInternal::TraceFunctionWarning(MsaTracingInternal *this, const char *a2)
{
  __int64 v2; // r9
  void *v3; // rdx

  if ( dword_1800373BC > 6 )
  {
    switch ( dword_1800373BC )
    {
      case 7:
        if ( (byte_1800370C8 & 0x20) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidProv_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 8:
        if ( (byte_1800370C9 & 0x40) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidBho_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 9:
        if ( (byte_1800370CA & 0x40) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &TokenProvider_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      default:
        if ( dword_1800373BC == 10 && (byte_1800370CB & 0x40) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &Extension_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
    }
  }
  else
  {
    switch ( dword_1800373BC )
    {
      case 6:
        if ( (byte_1800370C7 & 0x20) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidCli_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 1:
        if ( (byte_1800370C1 & 0x10) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &LiveSsp_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 2:
        if ( (byte_1800370C2 & 0x10) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &CredProv_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 3:
        if ( (byte_1800370C3 & 0x10) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidNsp_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      case 4:
        if ( (byte_1800370C4 & 0x10) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidSvc_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
      default:
        if ( dword_1800373BC == 5 && (byte_1800370C6 & 2) != 0 )
        {
          v2 = (unsigned int)a2;
          v3 = &WlidModern_TraceFunction_Warning;
          return McTemplateU0sd_EventWriteTransfer(this, v3, this, v2);
        }
        break;
    }
  }
  return 0;
}


// ==================== 0x18000d98c: ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetPointer(
        const unsigned __int16 *a1,
        void **a2,
        __int64 a3,
        bool *a4)
{
  int ValueInternal; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = nullptr;
  v9 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(a1, (bool)a2, &v9, a4);
  v6 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    *a2 = (void *)(4 * v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (__int64)"wil", (const char *)v6);
    return v6;
  }
}


// ==================== 0x18000da0c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
// Hidden C++ exception states: #wind=2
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
        *a3 = ((__int64)v17[0] << 31) | v17[1];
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


// ==================== 0x18000dbec: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        struct _RTL_CRITICAL_SECTION *this,
        RTL_SRWLOCK *a2,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF
  struct _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 != nullptr )
  {
    EnterCriticalSection(this);
    v8 = this;
    AcquireSRWLockExclusive(a2);
    v7 = a2;
    v6 = *((_QWORD *)this + 5);
    if ( (unsigned __int64)a3 - 1 < (unsigned __int64)(*((_QWORD *)this + 6) - v6) >> 4 )
      *(__m128i *)(v6 + 16LL * ((_QWORD)a3 - 1)) = (__m128i)0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v7);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v8);
  }
}


// ==================== 0x18000dc80: ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::UnsubscribeProcessWideUsageFlush(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( this != nullptr && qword_1800360F0 != nullptr )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (struct _RTL_CRITICAL_SECTION *)qword_1800360F0 + 5,
      (RTL_SRWLOCK *)qword_1800360F0,
      this);
}


// ==================== 0x18000dcb0: ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z ====================
void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int16 *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v4 = 2;
      v6 = a2;
      v2 = &v6;
      v5 = 2;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v5 = 4;
      v4 = 4;
    }
    memcpy_s(*((void *const *)this + 2), v5, v2, v4);
  }
}


// ==================== 0x18000dd00: ?WasAlreadyReportedToTelemetry@QueryWlidsvcProperties@MSAClientTraceTelemetry@@MEAA_NJ@Z ====================
bool __fastcall MSAClientTraceTelemetry::QueryWlidsvcProperties::WasAlreadyReportedToTelemetry(
        MSAClientTraceTelemetry::QueryWlidsvcProperties *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}


// ==================== 0x18000dd20: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax

  v3 = a2;
  LODWORD(a2) = a2 & 0x7FFFFFFF;
  v4 = v3 >> 31;
  if ( (_DWORD)this != 0 || a3 != 0 || (_DWORD)a2 != 0 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        &wil::details::g_featureStateManager,
        (int)this,
        a2,
        a3);
    }
    else if ( a3 != 0 || (_DWORD)a2 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        (enum wil_details_ServiceReportingKind)a2,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, a2, v4);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}


// ==================== 0x18000dd90: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v7; // r8
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  }
  else
  {
    *this = nullptr;
    if ( wil::details::g_featureStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      v8 = &SRWLock;
      if ( qword_180036168 != 0
        || (qword_180036168 = 0,
            (unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                            <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
                            &wil::details::g_featureStateManager,
                            v7,
                            &qword_180036168) == 0) )
      {
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&unk_180036120,
          this,
          (void (*)(void *))a2,
          a3);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
    }
  }
}


// ==================== 0x18000de60: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180036170;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180036120;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &SRWLock, v2);
}


// ==================== 0x18000dec0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000df2c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000dfdc: ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z ====================
void __fastcall wil::details::WilFailureNotifyWatchers(
        wil::details *this,
        __int64 a2,
        const struct WilFailureReport *a3,
        struct WilFailureReportInformation *a4)
{
  __int64 (*KernelBaseProcAddress)(); // rax

  KernelBaseProcAddress = (__int64 (*)())`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0
    || (KernelBaseProcAddress = wil_details_GetKernelBaseProcAddress("WilFailureNotifyWatchers"),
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


// ==================== 0x18000e030: ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z ====================
void __fastcall wil::details::WilInternalTelAssertUM(wil::details *this, const char *a2, const void *a3)
{
  __int64 (*NtDllProcedureAddress)(); // rax
  _QWORD v4[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h]
  __int64 v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp-10h]

  v7 = 1;
  v4[0] = 11;
  v4[1] = &_ImageBase;
  *(_OWORD *)&v4[2] = (unsigned __int64)a2;
  v5 = 0;
  v6 = -1;
  NtDllProcedureAddress = (__int64 (*)())`wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert;
  if ( `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert != 0
    || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("MicrosoftTelemetryAssertTriggeredUM"),
        `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert = (__int64)NtDllProcedureAddress,
        NtDllProcedureAddress != nullptr) )
  {
    ((void (__fastcall *)(_QWORD *, const char *, const void *))NtDllProcedureAddress)(v4, a2, a3);
  }
}


// ==================== 0x18000e0b8: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000e0e4: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *v8; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = (char *)&v14;
    v9 = 2;
    v14 = *((_WORD *)this + 2);
    v10 = 2;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4;
    v8 = (char *)this + 4;
    v9 = 4;
  }
  memcpy_s(v4, v10, v8, v9);
  v4 = v7;
LABEL_8:
  if ( *(_WORD *)this == 0 )
  {
    if ( v4 + 2 <= a3 )
    {
      v11 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - v4, (char *)this + 8, 2u);
      v4 += 2;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = (unsigned __int16 *)((char *)this + 8);
LABEL_12:
  v12 = *v11;
  if ( &v4[v12] > a3 )
    return 0;
  memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
  *a2 = &v4[*v11];
  return 1;
}


// ==================== 0x18000e1dc: ?_AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@PEAUHRSRC__@@I@Z ====================
const struct ATL::ATLSTRINGRESOURCEIMAGE *__fastcall ATL::_AtlGetStringResourceImage(
        HINSTANCE hModule,
        HRSRC hResInfo,
        char a3)
{
  HGLOBAL Resource; // rax
  unsigned __int64 v7; // rbx
  char *v8; // rcx
  int v9; // edi

  Resource = LoadResource(hModule, hResInfo);
  if ( Resource != nullptr )
  {
    v7 = (unsigned __int64)LockResource(Resource);
    if ( v7 != 0 )
    {
      v8 = (char *)(v7 + SizeofResource(hModule, hResInfo));
      v9 = a3 & 0xF;
      if ( v9 != 0 )
      {
        while ( v7 < (unsigned __int64)v8 )
        {
          v7 += 2LL * *(unsigned __int16 *)v7 + 2;
          if ( --v9 == 0 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        if ( v7 < (unsigned __int64)v8 )
          return (const struct ATL::ATLSTRINGRESOURCEIMAGE *)(v7 & -(__int64)(*(_WORD *)v7 != 0));
      }
    }
  }
  return nullptr;
}


// ==================== 0x18000e284: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000e294: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000e2b0: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000e2e0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        struct wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000e304: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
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


// ==================== 0x18000e35c: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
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


// ==================== 0x18000e3a0: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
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


// ==================== 0x18000e410: ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v2 )
    return true;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return wil::details_abi::heap_buffer::reserve(this, a2);
}


// ==================== 0x18000e440: ?get@?$static_lazy@VMSAClientTraceTelemetry@@@details@wil@@QEAAPEAVMSAClientTraceTelemetry@@P6AXXZ@Z ====================
MSAClientTraceTelemetry *__fastcall wil::details::static_lazy<MSAClientTraceTelemetry>::get(
        wil::details::static_lazy<MSAClientTraceTelemetry> *this,
        void (*a2)())
{
  union _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  WINBOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(this);
  v8 = nullptr;
  v6 = 0;
  if ( InitOnceBeginInitialize(&`MSAClientTraceTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8) && v6 != 0 )
  {
    qword_180036FB8 = 0;
    dword_180036FC4 = 0;
    v8 = &qword_180036FB0;
    qword_180036FB0 = (__int64)&MSAClientTraceTelemetry::`vftable';
    v4 = &`MSAClientTraceTelemetry::Instance'::`2'::wrapper;
    byte_180036FC0 = 0;
    qword_180036FC8 = (__int64)&`MSAClientTraceTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<MSAClientTraceTelemetry>::Completer::~Completer((wil::details::static_lazy<MSAClientTraceTelemetry>::Completer *)&v4);
  }
  return (MSAClientTraceTelemetry *)v8;
}


// ==================== 0x18000e4f8: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(void **this, const void *a2, unsigned __int64 a3)
{
  bool result; // al

  result = wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)this, a3);
  if ( result )
  {
    memcpy_s(*(this + 1), ((_BYTE *)*(this + 2) - (_BYTE *)*(this + 1)) & -(__int64)(*(this + 1) < *(this + 2)), a2, a3);
    *(this + 1) = (char *)*(this + 1) + a3;
    return true;
  }
  return result;
}


// ==================== 0x18000e55c: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  char *v5; // rax
  char *v6; // r14
  rsize_t v8; // rbx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v9);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v4);
    v6 = v5;
    if ( v5 == nullptr )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v4, *(const void *const *)this, v8);
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset((wil::details_abi::heap_buffer *)((char *)this + 24), v6);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v4];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
  }
  return 1;
}


// ==================== 0x18000e614: ?reset@?$shared_object@V?$ActivityData@VMSAClientTraceTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::shared_object<wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *this;
  if ( v2 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      if ( *this != nullptr )
      {
        wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *this = nullptr;
  }
}


// ==================== 0x18000e66c: ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z ====================
void __fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::reset(wil::details **this, wil::details *a2)
{
  wil::details *v2; // rax

  v2 = *this;
  *this = a2;
  if ( v2 != nullptr )
    wil::details::FreeProcessHeap(v2, a2);
}


// ==================== 0x18000e690: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x18000e6e4: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x18000e738: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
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
    wil::details::ReleaseMutex(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x18000e78c: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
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


// ==================== 0x18000e7f0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
// Hidden C++ exception states: #wind=1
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
  char v9; // cl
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
LABEL_7:
    v9 = 1;
    goto LABEL_8;
  }
  ProcessHeap = GetProcessHeap();
  v8 = (int *)HeapAlloc(ProcessHeap, 0, cbMultiByte + 4);
  if ( v8 != nullptr )
  {
    *v8 = 0;
    wil::details::shared_buffer::assign((wil::details::shared_buffer *)v4, v8, cbMultiByte);
    goto LABEL_7;
  }
  v9 = 0;
LABEL_8:
  if ( v9 == 0 )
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
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
}


// ==================== 0x18000e950: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000e96c: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName)
{
  __int64 v2; // rbx
  HMODULE ModuleHandleW; // rax

  v2 = 0;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  return (FARPROC)v2;
}


// ==================== 0x18000e9d0: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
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


// ==================== 0x18000ea08: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(LPCSTR lpProcName)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, lpProcName);
}


// ==================== 0x18000ea38: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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
  unsigned __int64 v10; // r11
  _DWORD *v11; // rdx
  _WORD *i; // rcx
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
          for ( i = v17; i != (_WORD *)v11; i += 6 )
          {
            if ( *(_DWORD *)i == *(_DWORD *)v8 && i[2] == *(_WORD *)(v8 + 4) )
            {
              *((_DWORD *)i + 2) += *(_DWORD *)(v8 + 8);
              v7 = v15;
              goto LABEL_15;
            }
          }
          if ( (unsigned __int64)v7 + 12 <= 0x1000 )
          {
            v7 += 12;
            *(_QWORD *)v11 = *(_QWORD *)v8;
            ++v9;
            v11[2] = *(_DWORD *)(v8 + 8);
            v15 = v7;
          }
LABEL_15:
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


// ==================== 0x18000ec1c: ?zInternalRelatedId@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ ====================
const _GUID *__fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(
        wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v1; // rax
  const _GUID *result; // rax

  v1 = *((_QWORD *)this + 34);
  if ( *(_BYTE *)(v1 + 4) == 0 )
    return nullptr;
  result = (const _GUID *)(v1 + 24);
  if ( result->Data1 == 0
    && result->Data2 == 0u
    && result->Data3 == 0u
    && *(_DWORD *)result->Data4 == 0
    && *(_DWORD *)&result->Data4[4] == 0 )
  {
    return nullptr;
  }
  return result;
}


// ==================== 0x18000ec4c: ?zInternalStart@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v3);
  v2 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::Provider() <= 5u )
    *(_OWORD *)(v2 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  *(_DWORD *)v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v3);
}


// ==================== 0x18000ecac: ?zInternalStop@?$ActivityBase@VMSAClientTraceTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v2);
  **((_DWORD **)this + 34) = 2;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v2);
}


// ==================== 0x18000ecf0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0x40u, size);
}


// ==================== 0x18000ed10: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}


// ==================== 0x18000f0d8: MsaGetLatestProtectionKey ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaGetLatestProtectionKey(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned int *a4,
        unsigned __int8 **a5,
        unsigned int *a6,
        _FILETIME *a7)
{
  int LatestSidKeyInternal; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+40h] [rbp-258h] BYREF
  _QWORD v15[10]; // [rsp+50h] [rbp-248h] BYREF
  int v16; // [rsp+A0h] [rbp-1F8h] BYREF
  _FILETIME *v17; // [rsp+A8h] [rbp-1F0h]
  unsigned int *v18; // [rsp+B0h] [rbp-1E8h]
  unsigned __int8 **v19; // [rsp+B8h] [rbp-1E0h]
  _QWORD v20[4]; // [rsp+C0h] [rbp-1D8h] BYREF
  CPassportException *v21; // [rsp+E0h] [rbp-1B8h] BYREF
  ATL::CAtlException *v22; // [rsp+E8h] [rbp-1B0h] BYREF
  const wil::ResultException *v23; // [rsp+F0h] [rbp-1A8h] BYREF
  wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *v24[42]; // [rsp+100h] [rbp-198h] BYREF

  v19 = a3;
  v18 = a4;
  v17 = a7;
  v14 = 0;
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "GetLatestProtectionKey",
    (bool)a3);
  v24[0] = (wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *)&MSAClientTraceTelemetry::GetLatestProtectionKey::`vftable';
  MSAClientTraceTelemetry::GetLatestProtectionKey::StartActivity((MSAClientTraceTelemetry::GetLatestProtectionKey *)v24);
  v20[0] = "MsaGetLatestProtectionKey";
  v20[1] = &v14;
  v20[2] = 0;
  v20[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
    "MsaGetLatestProtectionKey",
    (const char *)0x9D,
    0);
  ClientApiExecutionContext::ClientApiExecutionContext((ClientApiExecutionContext *)v15);
  try
  {
    LatestSidKeyInternal = GetLatestSidKeyInternal((IClientApiExecutionContext *)v15, a1, a2, a3, a4, a5, a6, a7);
    v14 = LatestSidKeyInternal;
    if ( LatestSidKeyInternal < 0 )
      Telemetry::IfFailExit(
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
        "MsaGetLatestProtectionKey",
        0xA7u,
        LatestSidKeyInternal,
        "hr = GetLatestSidKeyInternal( &executionContext, pwszProtectionProvider, pwszProtectionAttribute, ppbKeyID, pcbK"
        "eyID, ppbKey, pcbKey, pTimestamp)");
    v15[9] = &ILiveIdNtService::`vftable';
    v15[8] = &ISystemStoreLiteFunctions::`vftable';
    v15[7] = &ISynchronizationFunctions::`vftable';
    v15[6] = &ISynchronizationFunctions::`vftable';
    v15[5] = &IWinApiLite::`vftable';
    v15[4] = &IRPCFunctions::`vftable';
    v15[3] = &IRegistryFunctions::`vftable';
    v15[2] = &IMemoryFunctions::`vftable';
    v15[1] = &IExecutionContextLite::`vftable';
    v15[0] = &IClientApiExecutionContext::`vftable';
    CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v20);
  }
  catch ( CPassportException *v21 )
  {
    v14 = *((_DWORD *)v21 + 5);
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  catch ( ATL::CAtlException *v22 )
  {
    v14 = *(_DWORD *)v22;
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  catch ( std::bad_alloc )
  {
    v14 = -2147024882;
  }
  catch ( long v16 )
  {
    v14 = v16;
    if ( v16 >= 0 )
      v14 = -2147418113;
  }
  catch ( const wil::ResultException *v23 )
  {
    v14 = *((_DWORD *)v23 + 8);
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  LogKeyResult(v14, (const unsigned __int8 **)v19, v18, v17, (enum KeyType)0);
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, v14);
  v12 = v14;
  MSAClientTraceTelemetry::GetLatestProtectionKey::~GetLatestProtectionKey((MSAClientTraceTelemetry::GetLatestProtectionKey *)v24);
  return v12;
}


// ==================== 0x18000f3c4: MsaGetSpecifiedProtectionKey ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaGetSpecifiedProtectionKey(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        _FILETIME *a5,
        unsigned __int8 **a6,
        unsigned int *a7)
{
  int SpecifiedSidKeyInternal; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+40h] [rbp-248h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-240h] BYREF
  _QWORD v16[10]; // [rsp+50h] [rbp-238h] BYREF
  int v17; // [rsp+A0h] [rbp-1E8h] BYREF
  _FILETIME *v18; // [rsp+A8h] [rbp-1E0h]
  unsigned __int8 *v19; // [rsp+B0h] [rbp-1D8h] BYREF
  _QWORD v20[4]; // [rsp+B8h] [rbp-1D0h] BYREF
  CPassportException *v21; // [rsp+D8h] [rbp-1B0h] BYREF
  ATL::CAtlException *v22; // [rsp+E0h] [rbp-1A8h] BYREF
  const wil::ResultException *v23; // [rsp+E8h] [rbp-1A0h] BYREF
  wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *v24[42]; // [rsp+F0h] [rbp-198h] BYREF

  v19 = a3;
  v15 = a4;
  v18 = a5;
  v14 = 0;
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "GetSpecifiedProtectionKey",
    (bool)a3);
  v24[0] = (wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *)&MSAClientTraceTelemetry::GetSpecifiedProtectionKey::`vftable';
  MSAClientTraceTelemetry::GetSpecifiedProtectionKey::StartActivity((MSAClientTraceTelemetry::GetSpecifiedProtectionKey *)v24);
  v20[0] = "MsaGetSpecifiedProtectionKey";
  v20[1] = &v14;
  v20[2] = 0;
  v20[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
    "MsaGetSpecifiedProtectionKey",
    (const char *)0x76,
    0);
  ClientApiExecutionContext::ClientApiExecutionContext((ClientApiExecutionContext *)v16);
  try
  {
    SpecifiedSidKeyInternal = GetSpecifiedSidKeyInternal((IClientApiExecutionContext *)v16, a1, a2, a3, a4, a5, a6, a7);
    v14 = SpecifiedSidKeyInternal;
    if ( SpecifiedSidKeyInternal < 0 )
      Telemetry::IfFailExit(
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
        "MsaGetSpecifiedProtectionKey",
        0x80u,
        SpecifiedSidKeyInternal,
        "hr = GetSpecifiedSidKeyInternal( &executionContext, pwszProtectionProvider, pwszProtectionAttribute, pbKeyID, cb"
        "KeyID, pTimestamp, ppbKey, pcbKey)");
    v16[9] = &ILiveIdNtService::`vftable';
    v16[8] = &ISystemStoreLiteFunctions::`vftable';
    v16[7] = &ISynchronizationFunctions::`vftable';
    v16[6] = &ISynchronizationFunctions::`vftable';
    v16[5] = &IWinApiLite::`vftable';
    v16[4] = &IRPCFunctions::`vftable';
    v16[3] = &IRegistryFunctions::`vftable';
    v16[2] = &IMemoryFunctions::`vftable';
    v16[1] = &IExecutionContextLite::`vftable';
    v16[0] = &IClientApiExecutionContext::`vftable';
    CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v20);
  }
  catch ( CPassportException *v21 )
  {
    v14 = *((_DWORD *)v21 + 5);
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  catch ( ATL::CAtlException *v22 )
  {
    v14 = *(_DWORD *)v22;
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  catch ( std::bad_alloc )
  {
    v14 = -2147024882;
  }
  catch ( long v17 )
  {
    v14 = v17;
    if ( v17 >= 0 )
      v14 = -2147418113;
  }
  catch ( const wil::ResultException *v23 )
  {
    v14 = *((_DWORD *)v23 + 8);
    if ( v14 >= 0 )
      v14 = -2147418113;
  }
  LogKeyResult(v14, (const unsigned __int8 **)&v19, &v15, v18, (enum KeyType)1);
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, v14);
  v12 = v14;
  MSAClientTraceTelemetry::GetSpecifiedProtectionKey::~GetSpecifiedProtectionKey((MSAClientTraceTelemetry::GetSpecifiedProtectionKey *)v24);
  return v12;
}


// ==================== 0x18000f6ac: MsaRoamingKeyOpen ====================
__int64 MsaRoamingKeyOpen()
{
  int v0; // eax
  int v2; // [rsp+20h] [rbp-18h]

  McGenEventRegister_EventRegister();
  dword_1800373BC = 6;
  if ( GetModuleFileNameW(nullptr, &word_1800371B0, 0x105u) == 0 )
    word_1800371B0 = 0;
  TraceState();
  v0 = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180036040);
  if ( v0 < 0 )
  {
    v2 = v0;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\msaroamingkey.cpp",
      0x50u,
      L"TraceLoggingRegister failed with 0x%x, continuing...",
      v2);
  }
  return 0;
}


// ==================== 0x18000f840: wil_RtlStagingConfig_RecordFeatureUsage ====================
__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  FARPROC NtDllProcedureAddress; // rax
  _WORD v5[3]; // [rsp+48h] [rbp+20h] BYREF
  __int16 v6; // [rsp+4Eh] [rbp+26h]

  v6 = 0;
  *(_DWORD *)v5 = a1;
  v5[2] = a2;
  if ( a3 != 0 )
    v6 |= 1u;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  else
    return 3221225785LL;
}


// ==================== 0x18000f8a0: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}


// ==================== 0x18000f918: wil_details_NtUpdateWnfStateData ====================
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

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}


// ==================== 0x18000f9a4: wil_details_RtlRegisterFeatureConfigurationChangeNotification ====================
__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  FARPROC NtDllProcedureAddress; // rax

  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  else
    return 3221225785LL;
}


// ==================== 0x18000fa10: wil_details_RtlUnregisterFeatureConfigurationChangeNotification ====================
FARPROC __fastcall wil_details_RtlUnregisterFeatureConfigurationChangeNotification(__int64 a1)
{
  FARPROC result; // rax

  result = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  result = wil_details_GetNtDllProcedureAddress("RtlUnregisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)result;
  if ( result != nullptr )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}


// ==================== 0x18000fa54: ??$AtlConvAllocMemory@D@ATL@@YAXPEAPEADHPEADH@Z ====================
void __fastcall ATL::AtlConvAllocMemory<char>(char **a1, int a2, char *a3)
{
  char *v3; // rbx
  void *v5; // rcx

  v3 = a3;
  if ( a1 == nullptr || a2 < 0 || a3 == nullptr )
    ATL::AtlThrowImpl(-2147024809);
  if ( *a1 == a3 )
  {
    if ( a2 > 128 )
      v3 = (char *)calloc(a2, 1u);
  }
  else
  {
    v5 = *a1;
    if ( a2 <= 128 )
    {
      free(v5);
    }
    else
    {
      v3 = (char *)_o__recalloc(v5, a2, 1);
      if ( v3 == nullptr )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  *a1 = v3;
  if ( v3 == nullptr )
    ATL::AtlThrowImpl(-2147024882);
}


// ==================== 0x18000fe4c: ?Allocate@?$AutoArray@PEAGU?$CPPArrayFunctor@G@@VDummyContext@@@@QEAAJK@Z ====================
__int64 __fastcall AutoArray<unsigned short *,CPPArrayFunctor<unsigned short>,DummyContext>::Allocate(
        AutoArray<unsigned short *, struct CPPArrayFunctor<unsigned short>, class DummyContext> *this)
{
  unsigned int v2; // ebx
  void *v3; // rax

  AutoArray<unsigned short *,CPPArrayFunctor<unsigned short>,DummyContext>::Clear(this);
  v2 = 0;
  v3 = operator new[](0x800u, (const std::nothrow_t *)&std::nothrow);
  *(_QWORD *)this = v3;
  if ( v3 != nullptr )
    *((_DWORD *)this + 2) = 1024;
  else
    return (unsigned int)-2147024882;
  return v2;
}


// ==================== 0x18000fe9c: ?AllocateAndSetOutputFromString@@YAJPEAVIMemoryFunctions@@PEBGPEAPEAEPEAK@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall AllocateAndSetOutputFromString(
        struct IMemoryFunctions *a1,
        const unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned int v8; // r8d
  __int64 v9; // r8
  __int64 v10; // rbx
  ATL::CStringData *v11; // r14
  __int64 v12; // rsi
  unsigned __int8 *v13; // rax
  int v14; // ebx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int *v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  void *Block; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[136]; // [rsp+88h] [rbp-78h] BYREF

  v16 = 0;
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v17);
  v19[0] = "AllocateAndSetOutputFromString";
  v19[1] = &v16;
  v19[2] = 0;
  v19[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
    "AllocateAndSetOutputFromString",
    (const char *)0x50,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)v18, "AllocateAndSetOutputFromString", &v16, 0xAu, &dword_18002B460);
  Block = v21;
  ATL::CW2AEX<128>::Init((char **)&Block, a2, v8);
  if ( Block != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *((_BYTE *)Block + v9) != 0 );
  }
  else
  {
    LODWORD(v9) = 0;
  }
  ATL::CSimpleStringT<char,0>::SetString((ATL::CSimpleStringT<char, 0> *)&v17, (const char *)Block, v9);
  if ( Block != v21 )
    free(Block);
  v10 = v17;
  v11 = (ATL::CStringData *)(v17 - 24);
  v12 = *(unsigned int *)(v17 - 24 + 8);
  v13 = (unsigned __int8 *)(*(__int64 (__fastcall **)(struct IMemoryFunctions *, __int64, __int64))(*(_QWORD *)a1 + 8LL))(
                             a1,
                             64,
                             v12);
  *a3 = v13;
  if ( v13 == nullptr )
  {
    v14 = -2147024882;
    v16 = -2147024882;
LABEL_13:
    *a3 = nullptr;
    *a4 = 0;
    goto LABEL_14;
  }
  v14 = SafeCopyMemory(v13, v12, v10, v12);
  v16 = v14;
  if ( v14 >= 0 )
  {
    *a4 = v12;
  }
  else
  {
    Telemetry::IfFailExit(
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      "AllocateAndSetOutputFromString",
      0x65u,
      v14,
      "hr = SafeCopyMemory(*ppOutput, dwLengthInBytes, static_cast<LPCSTR>(tmpValue), dwLengthInBytes)");
    v14 = v16;
  }
  if ( v14 < 0 )
    goto LABEL_13;
LABEL_14:
  ErrorVerifier::CheckAgainstList((const char *)v18[3], *v18[2], (unsigned __int64)v18[1], v18[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v19);
  ATL::CStringData::Release(v11);
  return (unsigned int)v14;
}


// ==================== 0x180010078: ?AtlThrowLastWin32@ATL@@YAXXZ ====================
void __fastcall __noreturn ATL::AtlThrowLastWin32()
{
  signed int LastError; // eax

  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  ATL::AtlThrowImpl(LastError);
}


// ==================== 0x1800100a4: ?Attach@RefWLIDHandle@@QEAAXPEAX@Z ====================
void __fastcall RefWLIDHandle::Attach(RefWLIDHandle *this, void *a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h]

  CAutoRefPtr<SmartWLIDHandle>::Deinit(this);
  v4 = operator new(0x28u);
  v4[1] = 0;
  *((_DWORD *)v4 + 6) = 1;
  *((_DWORD *)v4 + 8) = 0;
  *((_DWORD *)v4 + 9) = 0;
  *v4 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
  v4[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
  CAutoRefPtr<SmartWLIDHandle>::Deinit(this);
  *(_QWORD *)this = v4;
  (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
  v4[1] = a2;
}


// ==================== 0x180010130: ?AuthenticateConnectedUser@@YAJPEAVILiveIdNtService@@QEAX@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall AuthenticateConnectedUser(struct ILiveIdNtService *a1, void *const a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+60h] [rbp-29h] BYREF
  int v8; // [rsp+64h] [rbp-25h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-21h] BYREF
  __int64 v10; // [rsp+70h] [rbp-19h] BYREF
  int *v11; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp-9h]
  int *v13; // [rsp+88h] [rbp-1h]
  char *v14; // [rsp+90h] [rbp+7h]
  _QWORD v15[9]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v17; // [rsp+F0h] [rbp+67h] BYREF
  char *v18; // [rsp+100h] [rbp+77h] BYREF
  char *v19; // [rsp+108h] [rbp+7Fh] BYREF

  v17 = 0;
  LODWORD(v19) = 0;
  v8 = 0;
  LODWORD(v18) = 0;
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v10);
  hMem = nullptr;
  v7 = 0;
  v15[0] = "AuthenticateConnectedUser";
  v15[1] = &v17;
  v15[2] = 0;
  v15[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
    "AuthenticateConnectedUser",
    (const char *)0x7F,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)&v11, "AuthenticateConnectedUser", &v17, 0xCu, &dword_18002B430);
  v4 = (*(__int64 (__fastcall **)(struct ILiveIdNtService *, void *const, _QWORD, _QWORD, _QWORD, char **, int *, char **, HLOCAL *, int *))(*(_QWORD *)a1 + 8LL))(
         a1,
         a2,
         0,
         0,
         0,
         &v19,
         &v8,
         &v18,
         &hMem,
         &v7);
  v5 = v4;
  v17 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      (const char *)(unsigned int)v4);
    ErrorVerifier::CheckAgainstList(v14, *v13, v12, v11);
    goto LABEL_5;
  }
  v5 = (unsigned int)v18;
  v17 = (int)v18;
  if ( (int)v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      (const char *)(unsigned int)v18);
    ErrorVerifier::CheckAgainstList(v14, *v13, v12, v11);
    goto LABEL_5;
  }
  v5 = (unsigned int)v19;
  v17 = (int)v19;
  if ( (int)v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      (const char *)(unsigned int)v19);
    ErrorVerifier::CheckAgainstList(v14, *v13, v12, v11);
LABEL_5:
    CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v15);
    if ( hMem != nullptr )
    {
      LocalFree(hMem);
      hMem = nullptr;
    }
    goto LABEL_12;
  }
  ErrorVerifier::CheckAgainstList(v14, *v13, v12, v11);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v15);
  if ( hMem != nullptr )
  {
    LocalFree(hMem);
    hMem = nullptr;
  }
  v5 = 0;
LABEL_12:
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 24));
  return v5;
}


// ==================== 0x18001034c: ?CheckAgainstList@ErrorVerifier@@SAXPEBDJ_KPEBJ@Z ====================
static void __fastcall ErrorVerifier::CheckAgainstList(
        PPTraceStatus *a1,
        unsigned int a2,
        unsigned __int64 a3,
        const int *a4)
{
  unsigned __int64 v4; // rdi
  PPTraceStatus *v9; // rcx
  PPTraceStatus *v10; // rcx

  if ( a2 != 0 )
  {
    v4 = 0;
    if ( a4 != nullptr && a3 != 0 )
    {
      if ( PPTraceStatus::GetAssertFlag(a1) == 2
        && (a2 == -2147024890
         || a2 == -2147023834
         || a2 == -2147023179
         || a2 == -2147023174
         || a2 == -2147023173
         || a2 == -2147023170
         || a2 == -2147023143) )
      {
        if ( (Microsoft_Windows_LiveIdEnableBits & 0x20) != 0 )
          McTemplateU0sd_EventWriteTransfer(v9, &Telemetry_ErrorVerifier, a1, a2);
        DebugBreak();
      }
      while ( v4 < a3 )
      {
        if ( a2 == a4[v4] )
          return;
        ++v4;
      }
      if ( (Microsoft_Windows_LiveIdEnableBits & 0x20) != 0 )
        McTemplateU0sd_EventWriteTransfer(v9, &Telemetry_ErrorVerifier, a1, a2);
      if ( PPTraceStatus::GetAssertFlag(v9) == 1 || PPTraceStatus::GetAssertFlag(v10) == 2 )
        DebugBreak();
    }
  }
}


// ==================== 0x180010464: ?Clear@?$AutoArray@PEAGU?$CPPArrayFunctor@G@@VDummyContext@@@@QEAAXXZ ====================
void __fastcall AutoArray<unsigned short *,CPPArrayFunctor<unsigned short>,DummyContext>::Clear(
        AutoArray<unsigned short *, struct CPPArrayFunctor<unsigned short>, class DummyContext> *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 != nullptr )
  {
    operator delete(v2);
    *(_QWORD *)this = 0;
    *((_DWORD *)this + 2) = 0;
  }
}


// ==================== 0x180010490: ?Clear@?$CMIDLPtr@PEAE@@QEAAXXZ ====================
void __fastcall CMIDLPtr<unsigned char *>::Clear(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    LocalFree(v2);
    *this = nullptr;
  }
}


// ==================== 0x1800104c0: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z ====================
static ATL::CStringData *__fastcall ATL::CSimpleStringT<unsigned short,0>::CloneData(ATL::CStringData *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, __int64); // rax
  ATL::CStringData *v3; // rdi
  __int64 v4; // rax
  rsize_t v5; // r9

  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
  if ( *((int *)a1 + 4) >= 0 && v2 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))a1 )
  {
    v3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 4);
  }
  else
  {
    v4 = (**v2)(v2, *((unsigned int *)a1 + 2), 2);
    v3 = (ATL::CStringData *)v4;
    if ( v4 == 0 )
      ATL::CSimpleStringT<char,0>::ThrowMemoryException();
    *(_DWORD *)(v4 + 8) = *((_DWORD *)a1 + 2);
    v5 = 2LL * (*((_DWORD *)a1 + 2) + 1);
    memcpy_s((void *const)(v4 + 24), v5, (char *)a1 + 24, v5);
  }
  return v3;
}


// ==================== 0x18001054c: ?CollapseError@ErrorHandlingUtilities@@SAJJ@Z ====================
static __int64 __fastcall ErrorHandlingUtilities::CollapseError(unsigned int a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  __m128i *v3; // rax
  int v6; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v7[40]; // [rsp+48h] [rbp-31h] BYREF
  __m128i v8[4]; // [rsp+70h] [rbp-9h] BYREF
  int v9; // [rsp+B0h] [rbp+37h]
  int v10; // [rsp+B4h] [rbp+3Bh]
  int v11; // [rsp+B8h] [rbp+3Fh]

  v1 = 0;
  v2 = a1;
  v6 = 0;
  CTraceFuncW<long>::CTraceFuncW<long>(
    (CTraceFuncW<long> *)v7,
    "onecoreuap\\ds\\ext\\Live\\identity\\Lib\\UtilitiesLite\\ErrorHandlingUtilities.h",
    0x36u,
    &v6,
    "ErrorHandlingUtilities::CollapseError",
    L"internal error: 0x%X",
    a1);
  v3 = v8;
  v8[0] = (__m128i)_xmm;
  v8[1] = (__m128i)_xmm;
  v8[2] = (__m128i)_xmm;
  v8[3] = (__m128i)_xmm_c007046ac0070008c00705aa0000000e;
  v9 = -1073283058;
  v10 = -1073741670;
  v11 = -1073741801;
  while ( v1 < 0x13 )
  {
    if ( v2 == v3->m128i_i32[0] )
    {
      v2 = 0x8007000E;
      goto LABEL_12;
    }
    ++v1;
    v3 = (__m128i *)((char *)v3 + 4);
  }
  if ( v2 == -2147023179 || v2 == -2147023174 || v2 == -2147023173 || v2 == -2147023170 || v2 == -2147023143 )
    v2 = 0x80070426;
LABEL_12:
  v6 = v2;
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v7);
  return v2;
}


// ==================== 0x180010674: ?Deinit@?$CAutoRefPtr@VSmartWLIDHandle@@@@IEAAXXZ ====================
void __fastcall CAutoRefPtr<SmartWLIDHandle>::Deinit(CAutoRefPtr<class SmartWLIDHandle> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    v3 = v2 + 16;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 8), 0xFFFFFFFF) == 1 && v3 != 0 )
      (**(void (__fastcall ***)(__int64, __int64))v3)(v3, 1);
    *(_QWORD *)this = 0;
  }
}


// ==================== 0x1800106c0: ?Free@SmartWLIDHandle@@UEAAXXZ ====================
void __fastcall SmartWLIDHandle::Free(SmartWLIDHandle *this, __int64 a2, int a3)
{
  void **v3; // rbx

  v3 = (void **)((char *)this + 8);
  if ( *((_QWORD *)this + 1) != 0 )
  {
    if ( *((_DWORD *)this + 8) == 0 )
      WLIDCDeleteContextEx(*((unsigned int *)this + 9), v3, a3);
    *v3 = nullptr;
  }
}


// ==================== 0x1800106f4: ?GetLatestSidKeyInternal@@YAJPEAVIClientApiExecutionContext@@PEBG1PEAPEAEPEAK23PEAU_FILETIME@@@Z ====================
// Hidden C++ exception states: #wind=10
__int64 __fastcall GetLatestSidKeyInternal(
        IClientApiExecutionContext *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6,
        unsigned int *a7,
        _FILETIME *a8)
{
  struct ILiveIdNtService *v12; // rsi
  bool v13; // dl
  bool *v14; // r8
  unsigned int *v15; // r12
  _FILETIME *v16; // r15
  unsigned __int8 **v17; // r13
  unsigned int *v18; // r14
  int v19; // eax
  unsigned int v20; // r8d
  __int64 (__fastcall *v21)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *); // rdi
  void *v22; // rbx
  __int64 (__fastcall *v23)(struct ILiveIdNtService *, _QWORD, __int64, const wchar_t *, HLOCAL *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int16 *v27; // rdi
  unsigned int v28; // r14d
  IExecutionContextLite *v29; // rax
  enum _WLIDCredentialsType v30; // edx
  enum _WLIDCredentialAttribute v31; // r8d
  int v32; // eax
  const char *v33; // rcx
  unsigned int v34; // r8d
  __int64 (__fastcall *v35)(struct ILiveIdNtService *, _QWORD, _QWORD, _QWORD, unsigned __int8 *); // rdi
  __int64 (__fastcall *v36)(struct ILiveIdNtService *, _QWORD, _QWORD, const wchar_t *, HLOCAL *, unsigned __int16 **, unsigned __int16 *); // rdi
  struct IMemoryFunctions *v37; // rbx
  unsigned int v38; // ebx
  char *v40; // [rsp+28h] [rbp-D9h]
  unsigned int v41; // [rsp+40h] [rbp-C1h]
  bool v42; // [rsp+48h] [rbp-B9h]
  void *v43; // [rsp+68h] [rbp-99h] BYREF
  unsigned __int8 *v44; // [rsp+70h] [rbp-91h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-89h] BYREF
  unsigned __int16 *v46; // [rsp+80h] [rbp-81h] BYREF
  HLOCAL v47; // [rsp+88h] [rbp-79h] BYREF
  unsigned int v48[2]; // [rsp+90h] [rbp-71h] BYREF
  __int64 v49; // [rsp+98h] [rbp-69h] BYREF
  unsigned __int16 *v50; // [rsp+A0h] [rbp-61h] BYREF
  void *v51; // [rsp+A8h] [rbp-59h] BYREF
  unsigned __int16 v52[4]; // [rsp+B0h] [rbp-51h] BYREF
  struct IMemoryFunctions *v53; // [rsp+B8h] [rbp-49h]
  int *v54[4]; // [rsp+C0h] [rbp-41h] BYREF
  _QWORD v55[11]; // [rsp+E0h] [rbp-21h] BYREF
  int v57; // [rsp+150h] [rbp+4Fh] BYREF
  unsigned __int8 **v58; // [rsp+160h] [rbp+5Fh]

  v58 = a4;
  v57 = 0;
  v51 = nullptr;
  v43 = nullptr;
  v47 = nullptr;
  v46 = nullptr;
  hMem = nullptr;
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v50);
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v49);
  *(_QWORD *)v52 = 0;
  v44 = nullptr;
  v55[0] = "GetLatestSidKeyInternal";
  v55[1] = &v57;
  v55[2] = 0;
  v55[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
    "GetLatestSidKeyInternal",
    (const char *)0x165,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)v54, "GetLatestSidKeyInternal", &v57, 0x12u, &dword_18002B3E0);
  v12 = (struct ILiveIdNtService *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *))(*(_QWORD *)a1 + 16LL))(a1);
  v53 = (struct IMemoryFunctions *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *))(*(_QWORD *)a1 + 24LL))(a1);
  if ( a2 != nullptr && *a2 != 0 && a4 != nullptr )
  {
    v15 = a5;
    if ( a5 != nullptr )
    {
      v16 = a8;
      if ( a8 != nullptr )
      {
        v17 = a6;
        if ( a6 != nullptr )
        {
          v18 = a7;
          if ( a7 != nullptr )
          {
            *a8 = 0;
            *v58 = nullptr;
            *v15 = 0;
            *v17 = nullptr;
            *v18 = 0;
            if ( wcscmp_0(a2, L"MSIDCRL") == 0 )
            {
              if ( a3 == nullptr || *a3 == 0 )
              {
                v57 = -2147024809;
                Telemetry::IfFailExit(
                  "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                  "GetLatestSidKeyInternal",
                  0x19Au,
                  -2147024809,
                  "hr = E_INVALIDARG");
                goto LABEL_56;
              }
              v19 = ParseProtectionAttribute(
                      a3,
                      (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v49,
                      (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v50);
              v57 = v19;
              if ( v19 >= 0 )
              {
                v57 = (*(__int64 (__fastcall **)(struct ILiveIdNtService *, __int64, const wchar_t *, __int64, void **))(*(_QWORD *)v12 + 48LL))(
                        v12,
                        v49,
                        L"{44d5b6bc-7574-440a-a945-92f4ef3cd4ff}",
                        0x800000,
                        &v51);
                ErrorVerifier::CheckAgainstList((PPTraceStatus *)"GetLatestSidKeyInternal", v57, 4u, &dword_18002B380);
                if ( v57 < 0 )
                {
                  Telemetry::IfFailExit(
                    "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                    "GetLatestSidKeyInternal",
                    0x1A4u,
                    v57,
                    "hr");
                  goto LABEL_56;
                }
                RefWLIDHandle::Attach((RefWLIDHandle *)&v43, v51);
                v21 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *))(*(_QWORD *)v12 + 152LL);
                v22 = v43;
                if ( v43 == nullptr )
                {
                  v22 = operator new(0x28u);
                  *(_QWORD *)v48 = v22;
                  *((_QWORD *)v22 + 1) = 0;
                  *((_DWORD *)v22 + 6) = 1;
                  *(_QWORD *)v22 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
                  *((_QWORD *)v22 + 2) = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
                  *((_DWORD *)v22 + 8) = 0;
                  *((_DWORD *)v22 + 9) = 0;
                  CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
                  v43 = v22;
                }
                v19 = v21(v12, *((_QWORD *)v22 + 1), L"PUID", &v47);
                v57 = v19;
                if ( v19 < 0 )
                {
                  v40 = "hr = pNtServiceFunctions->WLIDCGetIdentityProperty(spHandle, PPCRL_CREDPROPERTY_PUIDSTR, &puid)";
                  v20 = 423;
                  goto LABEL_13;
                }
                v19 = StringCchLengthW((const unsigned __int16 *)v47, 0x7FFFFFFFu, (unsigned __int64 *)&v44);
                v57 = v19;
                if ( v19 < 0 )
                {
                  v40 = "hr = StringCchLengthW(puid, STRSAFE_MAX_CCH, &puidSizeCharacters)";
                  v20 = 424;
                  goto LABEL_13;
                }
                if ( v44 == nullptr )
                {
                  v57 = -2147023579;
                  Telemetry::IfFailExit(
                    "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                    "GetLatestSidKeyInternal",
                    0x1ADu,
                    -2147023579,
                    "hr = HRESULT_FROM_WIN32(ERROR_NO_SUCH_USER)");
                  goto LABEL_56;
                }
                if ( v22 == nullptr )
                {
                  v22 = operator new(0x28u);
                  v44 = (unsigned __int8 *)v22;
                  *((_QWORD *)v22 + 1) = 0;
                  *((_DWORD *)v22 + 6) = 1;
                  *(_QWORD *)v22 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
                  *((_QWORD *)v22 + 2) = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
                  *((_DWORD *)v22 + 8) = 0;
                  *((_DWORD *)v22 + 9) = 0;
                  CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
                  v43 = v22;
                }
                v19 = AuthenticateConnectedUser(v12, *((void *const *)v22 + 1));
                v57 = v19;
                if ( v19 < 0 )
                {
                  v40 = "hr = AuthenticateConnectedUser(pNtServiceFunctions, spHandle)";
                  v20 = 433;
                  goto LABEL_13;
                }
                v23 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, __int64, const wchar_t *, HLOCAL *))(*(_QWORD *)v12 + 120LL);
                if ( v22 == nullptr )
                {
                  v22 = operator new(0x28u);
                  v44 = (unsigned __int8 *)v22;
                  *((_QWORD *)v22 + 1) = 0;
                  *((_DWORD *)v22 + 6) = 1;
                  *(_QWORD *)v22 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
                  *((_QWORD *)v22 + 2) = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
                  *((_DWORD *)v22 + 8) = 0;
                  *((_DWORD *)v22 + 9) = 0;
                  CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
                  v43 = v22;
                }
                v24 = v23(v12, *((_QWORD *)v22 + 1), 2, L"StrongCredentialKey", &hMem);
                v57 = v24;
                if ( v24 == -2147186524 )
                {
                  v27 = v50;
                  v28 = *((_DWORD *)v50 - 4);
                  if ( v28 == 0 )
                  {
                    v57 = -2138701818;
                    Telemetry::IfFailExit(
                      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                      "GetLatestSidKeyInternal",
                      0x1D5u,
                      -2138701818,
                      "hr = ONL_E_FORCESIGNIN");
                    goto LABEL_56;
                  }
                  v48[0] = 0;
                  v44 = nullptr;
                  v29 = (IExecutionContextLite *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 8LL))(
                                                   a1,
                                                   v25,
                                                   v26,
                                                   (unsigned int)v24);
                  v32 = CredSerializationHelper::SerializeCredentials(
                          v29,
                          v30,
                          v31,
                          v27,
                          v28,
                          (enum _WLIDCredentialAttribute)&v46,
                          v52,
                          v41,
                          v42,
                          &v44,
                          v48);
                  v57 = v32;
                  if ( v32 < 0 )
                  {
                    v33 = "hr = CredSerializationHelper::SerializeGenericCredentials( pExecutionContext->GetExecutionCont"
                          "extLite(), WLIDCredentialAttributeSingelUseCode, ticket.GetString(), ticket.GetLength(), true,"
                          " &spTicket, &ticketSizeBytes)";
                    v34 = 456;
LABEL_35:
                    Telemetry::IfFailExit(
                      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                      "GetLatestSidKeyInternal",
                      v34,
                      v32,
                      v33);
                    CMIDLPtr<unsigned char *>::Clear((void **)&v44);
                    goto LABEL_56;
                  }
                  v35 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, _QWORD, _QWORD, unsigned __int8 *))(*(_QWORD *)v12 + 176LL);
                  if ( v22 == nullptr )
                  {
                    v22 = operator new(0x28u);
                    *((_QWORD *)v22 + 1) = 0;
                    *((_DWORD *)v22 + 6) = 1;
                    *(_QWORD *)v22 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
                    *((_QWORD *)v22 + 2) = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
                    *((_DWORD *)v22 + 8) = 0;
                    *((_DWORD *)v22 + 9) = 0;
                    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
                    v43 = v22;
                  }
                  v32 = v35(v12, *((_QWORD *)v22 + 1), 0, v48[0], v44);
                  v57 = v32;
                  if ( v32 < 0 )
                  {
                    v33 = "hr = pNtServiceFunctions->WLIDCSetAuthData( spHandle, 0, ticketSizeBytes, spTicket)";
                    v34 = 462;
                    goto LABEL_35;
                  }
                  CMIDLPtr<unsigned char *>::Clear((void **)&v44);
                  v36 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, _QWORD, const wchar_t *, HLOCAL *, unsigned __int16 **, unsigned __int16 *))(*(_QWORD *)v12 + 120LL);
                  if ( v22 == nullptr )
                  {
                    v22 = operator new(0x28u);
                    *((_QWORD *)v22 + 1) = 0;
                    *((_DWORD *)v22 + 6) = 1;
                    *(_QWORD *)v22 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
                    *((_QWORD *)v22 + 2) = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
                    *((_DWORD *)v22 + 8) = 0;
                    *((_DWORD *)v22 + 9) = 0;
                    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
                    v43 = v22;
                  }
                  v19 = v36(v12, *((_QWORD *)v22 + 1), 0, L"StrongCredentialKey", &hMem, &v46, v52);
                  v57 = v19;
                  if ( v19 < 0 )
                  {
                    v40 = "hr = pNtServiceFunctions->WLIDCGetKeyLatest( spHandle, KeyGetFlags::None, g_wszKeyPurpose_Roam"
                          "ingCredential, &keyVersion, &keyMaterial, &keyVersionTimeStamp)";
                    v20 = 478;
                    goto LABEL_13;
                  }
                  v18 = a7;
                }
                else if ( v24 < 0 )
                {
                  Telemetry::IfFailExit(
                    "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                    "GetLatestSidKeyInternal",
                    0x1E2u,
                    v24,
                    "hr");
                  goto LABEL_56;
                }
                v19 = TimeUtility::StringToFileTime((const unsigned __int16 *)hMem, v16);
                v57 = v19;
                if ( v19 >= 0 )
                {
                  v37 = v53;
                  v19 = AllocateAndSetOutputFromString(v53, (const unsigned __int16 *)v47, v58, v15);
                  v57 = v19;
                  if ( v19 >= 0 )
                  {
                    v19 = AllocateAndSetOutputFromString(v37, v46, v17, v18);
                    v57 = v19;
                    if ( v19 >= 0 )
                      goto LABEL_56;
                    v40 = "hr = AllocateAndSetOutputFromString(pMemoryFunctions, keyMaterial, ppSidKey, pSidKeyLength)";
                    v20 = 488;
                  }
                  else
                  {
                    v40 = "hr = AllocateAndSetOutputFromString(pMemoryFunctions, puid, ppKeyID, pKeyIDLength)";
                    v20 = 487;
                  }
                }
                else
                {
                  v40 = "hr = TimeUtility::StringToFileTime(keyVersion, pTimestamp)";
                  v20 = 486;
                }
                goto LABEL_13;
              }
              v40 = "hr = ParseProtectionAttribute( pProtectionAttribute, memberName, ticket)";
              v20 = 405;
LABEL_13:
              Telemetry::IfFailExit(
                "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
                "GetLatestSidKeyInternal",
                v20,
                v19,
                v40);
LABEL_56:
              v38 = ErrorHandlingUtilities::MapInternalErrorToExternal(v57, v13, v14);
              v57 = v38;
              ErrorVerifier::CheckAgainstList((PPTraceStatus *)v54[3], *v54[2], (unsigned __int64)v54[1], v54[0]);
              CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v55);
              ATL::CStringData::Release((ATL::CStringData *)(v49 - 24));
              ATL::CStringData::Release((ATL::CStringData *)(v50 - 12));
              if ( hMem != nullptr )
              {
                LocalFree(hMem);
                hMem = nullptr;
              }
              if ( v46 != nullptr )
              {
                LocalFree(v46);
                v46 = nullptr;
              }
              if ( v47 != nullptr )
              {
                LocalFree(v47);
                v47 = nullptr;
              }
              CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v43);
              return v38;
            }
          }
        }
      }
    }
  }
  v57 = -2147024809;
  goto LABEL_56;
}


// ==================== 0x180010ec0: ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ ====================
struct ATL::IAtlStringMgr *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *this)
{
  __int64 v1; // rcx
  struct ATL::IAtlStringMgr *result; // rax

  v1 = *(_QWORD *)(*(_QWORD *)this - 24LL);
  if ( v1 == 0 )
    return (*(struct ATL::IAtlStringMgr *(__fastcall **)(void *))(ATL::g_strmgr + 32LL))(&ATL::g_strmgr);
  result = (struct ATL::IAtlStringMgr *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  if ( result == nullptr )
    return (*(struct ATL::IAtlStringMgr *(__fastcall **)(void *))(ATL::g_strmgr + 32LL))(&ATL::g_strmgr);
  return result;
}


// ==================== 0x180010f04: ?GetSpecifiedSidKeyInternal@@YAJPEAVIClientApiExecutionContext@@PEBG1PEBEKPEBU_FILETIME@@PEAPEAEPEAK@Z ====================
// Hidden C++ exception states: #wind=15
__int64 __fastcall GetSpecifiedSidKeyInternal(
        IClientApiExecutionContext *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int8 *a4,
        unsigned int Size,
        const _FILETIME *a6,
        unsigned __int8 **a7,
        unsigned int *a8)
{
  struct ILiveIdNtService *v12; // rsi
  bool v13; // dl
  bool *v14; // r8
  unsigned int *v15; // rax
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // r9d
  __int64 (__fastcall *v19)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *); // rdi
  _QWORD *v20; // rbx
  int v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // r14
  __int64 v24; // r8
  unsigned __int64 v25; // r8
  __int64 (__fastcall *v26)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *); // rdi
  int v27; // eax
  unsigned int v28; // r8d
  char *v29; // rdi
  HINSTANCE StringResourceInstance; // rax
  ATL::CStringData *v31; // rdi
  __int64 (__fastcall *v32)(struct ILiveIdNtService *, _QWORD, __int64, const wchar_t *, unsigned __int16 *); // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned __int16 *v36; // rdi
  unsigned int v37; // r14d
  IExecutionContextLite *v38; // rax
  enum _WLIDCredentialsType v39; // edx
  enum _WLIDCredentialAttribute v40; // r8d
  int v41; // eax
  const char *v42; // rcx
  unsigned int v43; // r8d
  __int64 (__fastcall *v44)(struct ILiveIdNtService *, _QWORD, _QWORD, _QWORD, HLOCAL); // rdi
  __int64 (__fastcall *v45)(struct ILiveIdNtService *, _QWORD, _QWORD, const wchar_t *, unsigned __int16 *, _QWORD, HLOCAL *); // rdi
  unsigned int v46; // ebx
  char *v48; // [rsp+20h] [rbp-E0h]
  unsigned int v49; // [rsp+38h] [rbp-C8h]
  bool v50; // [rsp+40h] [rbp-C0h]
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v52; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  void *v54; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL v55; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v56; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v58; // [rsp+98h] [rbp-68h] BYREF
  void *Buf2; // [rsp+A0h] [rbp-60h] BYREF
  IClientApiExecutionContext *v60; // [rsp+A8h] [rbp-58h]
  void *v61; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v62; // [rsp+B8h] [rbp-48h]
  unsigned __int8 **v63; // [rsp+C0h] [rbp-40h]
  struct IMemoryFunctions *v64; // [rsp+C8h] [rbp-38h]
  __int64 v65; // [rsp+D0h] [rbp-30h] BYREF
  int *v66[4]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v67[5]; // [rsp+F8h] [rbp-8h] BYREF
  void *Block; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v69[136]; // [rsp+128h] [rbp+28h] BYREF
  char *Source; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v71[136]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int16 v72[24]; // [rsp+240h] [rbp+140h] BYREF

  v60 = a1;
  v63 = a7;
  v62 = a8;
  v51 = 0;
  v61 = nullptr;
  v52 = nullptr;
  v56 = nullptr;
  v55 = nullptr;
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v65);
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&Buf2);
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v58);
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v57);
  v67[0] = "GetSpecifiedSidKeyInternal";
  v67[1] = &v51;
  v67[2] = 0;
  v67[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
    "GetSpecifiedSidKeyInternal",
    (const char *)0xBD,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)v66, "GetSpecifiedSidKeyInternal", &v51, 0x11u, &dword_18002B390);
  v12 = (struct ILiveIdNtService *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *))(*(_QWORD *)a1 + 16LL))(a1);
  v64 = (struct IMemoryFunctions *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *))(*(_QWORD *)a1 + 24LL))(a1);
  if ( a2 == nullptr
    || *a2 == 0
    || a4 == nullptr
    || Size == 0
    || a6 == nullptr
    || a7 == nullptr
    || (v15 = v62, v62 == nullptr)
    || (*a7 = nullptr, *v15 = 0, wcscmp_0(a2, L"MSIDCRL") != 0) )
  {
    v51 = -2147024809;
    goto LABEL_78;
  }
  if ( a3 == nullptr || *a3 == 0 )
  {
    v51 = -2147024809;
    v48 = "hr = E_INVALIDARG";
    v18 = -2147024809;
    v17 = 238;
    goto LABEL_14;
  }
  v16 = ParseProtectionAttribute(
          a3,
          (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v57,
          (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v58);
  v51 = v16;
  if ( v16 < 0 )
  {
    v48 = "hr = ParseProtectionAttribute( pProtectionAttribute, memberName, ticket)";
    v17 = 233;
LABEL_13:
    v18 = v16;
LABEL_14:
    Telemetry::IfFailExit(
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      "GetSpecifiedSidKeyInternal",
      v17,
      v18,
      v48);
    goto LABEL_78;
  }
  v51 = (*(__int64 (__fastcall **)(struct ILiveIdNtService *, __int64, const wchar_t *, __int64, void **))(*(_QWORD *)v12 + 48LL))(
          v12,
          v57,
          L"{44d5b6bc-7574-440a-a945-92f4ef3cd4ff}",
          0x800000,
          &v61);
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)"GetSpecifiedSidKeyInternal", v51, 4u, &dword_18002B380);
  v18 = v51;
  if ( v51 < 0 )
  {
    v48 = "hr";
    v17 = 248;
    goto LABEL_14;
  }
  RefWLIDHandle::Attach((RefWLIDHandle *)&v52, v61);
  v19 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *))(*(_QWORD *)v12 + 152LL);
  v20 = v52;
  if ( v52 == nullptr )
  {
    v20 = operator new(0x28u);
    hMem = v20;
    v20[1] = 0;
    *((_DWORD *)v20 + 6) = 1;
    *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
    v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
    *((_DWORD *)v20 + 8) = 0;
    *((_DWORD *)v20 + 9) = 0;
    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
    v52 = v20;
  }
  v21 = v19(v12, v20[1], L"PUID", &v56);
  v51 = v21;
  if ( v21 < 0 )
  {
    v48 = "hr = pNtServiceFunctions->WLIDCGetIdentityProperty(spHandle, PPCRL_CREDPROPERTY_PUIDSTR, &spPuid)";
    v18 = v21;
    v17 = 251;
    goto LABEL_14;
  }
  Block = v69;
  ATL::CW2AEX<128>::Init((char **)&Block, (LPCWCH)v56, v22);
  v23 = -1;
  if ( Block != nullptr )
  {
    v24 = -1;
    do
      ++v24;
    while ( *((_BYTE *)Block + v24) != 0 );
  }
  else
  {
    LODWORD(v24) = 0;
  }
  ATL::CSimpleStringT<char,0>::SetString((ATL::CSimpleStringT<char, 0> *)&Buf2, (const char *)Block, v24);
  if ( Block != v69 )
    free(Block);
  if ( Size == *((_DWORD *)Buf2 - 4) && memcmp_0(a4, Buf2, Size) == 0 )
    goto LABEL_49;
  hMem = nullptr;
  v26 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, const wchar_t *, HLOCAL *))(*(_QWORD *)v12 + 152LL);
  if ( v20 == nullptr )
  {
    v20 = operator new(0x28u);
    v54 = v20;
    v20[1] = 0;
    *((_DWORD *)v20 + 6) = 1;
    *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
    v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
    *((_DWORD *)v20 + 8) = 0;
    *((_DWORD *)v20 + 9) = 0;
    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
    v52 = v20;
  }
  v27 = v26(v12, v20[1], L"CID", &hMem);
  v51 = v27;
  if ( v27 < 0 )
  {
    Telemetry::IfFailExit(
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
      "GetSpecifiedSidKeyInternal",
      0x103u,
      v27,
      "hr = pNtServiceFunctions->WLIDCGetIdentityProperty(spHandle, PPCRL_CREDPROPERTY_CID, &spCid)");
    goto LABEL_33;
  }
  Source = v71;
  ATL::CW2AEX<128>::Init(&Source, (LPCWCH)hMem, v28);
  v29 = Source;
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(
    (ATL::CSimpleStringT<unsigned short, 0> *)&v54,
    (struct ATL::IAtlStringMgr *)&ATL::g_strmgr);
  if ( v29 != nullptr )
  {
    if ( (unsigned __int64)v29 < 0x10000 )
    {
      StringResourceInstance = ATL::AtlFindStringResourceInstance((ATL::CAtlBaseModule *)(unsigned __int16)v29);
      if ( StringResourceInstance != nullptr )
        ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::LoadStringW(
          (ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v54,
          StringResourceInstance,
          (unsigned __int16)v29);
      goto LABEL_43;
    }
    do
      ++v23;
    while ( v29[v23] != 0 );
  }
  else
  {
    LODWORD(v23) = 0;
  }
  ATL::CSimpleStringT<char,0>::SetString((ATL::CSimpleStringT<char, 0> *)&v54, v29, v23);
LABEL_43:
  if ( Source != v71 )
    free(Source);
  v31 = (ATL::CStringData *)((char *)v54 - 24);
  if ( Size != *((_DWORD *)v54 - 4) || memcmp_0(a4, v54, Size) != 0 )
  {
    v51 = -2147023579;
    ATL::CStringData::Release(v31);
LABEL_33:
    if ( hMem != nullptr )
      LocalFree(hMem);
    goto LABEL_78;
  }
  ATL::CStringData::Release(v31);
  if ( hMem != nullptr )
    LocalFree(hMem);
LABEL_49:
  v16 = TimeUtility::FileTimeToString(a6, v72, v25);
  v51 = v16;
  if ( v16 < 0 )
  {
    v48 = "hr = TimeUtility::FileTimeToString(pTimestamp, wszKeyVersion, _countof(wszKeyVersion))";
    v17 = 270;
    goto LABEL_13;
  }
  if ( v20 == nullptr )
  {
    v20 = operator new(0x28u);
    hMem = v20;
    v20[1] = 0;
    *((_DWORD *)v20 + 6) = 1;
    *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
    v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
    v20[4] = 0;
    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
    v52 = v20;
  }
  v16 = AuthenticateConnectedUser(v12, (void *const)v20[1]);
  v51 = v16;
  if ( v16 < 0 )
  {
    v48 = "hr = AuthenticateConnectedUser(pNtServiceFunctions, spHandle)";
    v17 = 271;
    goto LABEL_13;
  }
  v32 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, __int64, const wchar_t *, unsigned __int16 *))(*(_QWORD *)v12 + 128LL);
  if ( v20 == nullptr )
  {
    v20 = operator new(0x28u);
    hMem = v20;
    v20[1] = 0;
    *((_DWORD *)v20 + 6) = 1;
    *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
    v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
    v20[4] = 0;
    CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
    v52 = v20;
  }
  v33 = v32(v12, v20[1], 2, L"StrongCredentialKey", v72);
  v18 = v33;
  v51 = v33;
  if ( v33 == -2147186524 )
  {
    v36 = v58;
    v37 = *((_DWORD *)v58 - 4);
    if ( v37 == 0 )
    {
      v18 = -2138701818;
      v51 = -2138701818;
      v48 = "hr = ONL_E_FORCESIGNIN";
      v17 = 305;
      goto LABEL_14;
    }
    LODWORD(v54) = 0;
    hMem = nullptr;
    v38 = (IExecutionContextLite *)(*(__int64 (__fastcall **)(IClientApiExecutionContext *, __int64, __int64, _QWORD))(*(_QWORD *)v60 + 8LL))(
                                     v60,
                                     v34,
                                     v35,
                                     (unsigned int)v33);
    v41 = CredSerializationHelper::SerializeCredentials(
            v38,
            v39,
            v40,
            v36,
            v37,
            (enum _WLIDCredentialAttribute)0,
            (const unsigned __int16 *)&v55,
            v49,
            v50,
            (unsigned __int8 **)&hMem,
            (unsigned int *)&v54);
    v51 = v41;
    if ( v41 < 0 )
    {
      v42 = "hr = CredSerializationHelper::SerializeGenericCredentials( pExecutionContext->GetExecutionContextLite(), WLI"
            "DCredentialAttributeSingelUseCode, ticket.GetString(), ticket.GetLength(), true, &spTicket, &ticketSizeBytes)";
      v43 = 294;
LABEL_61:
      Telemetry::IfFailExit(
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
        "GetSpecifiedSidKeyInternal",
        v43,
        v41,
        v42);
      CMIDLPtr<unsigned char *>::Clear(&hMem);
      goto LABEL_78;
    }
    v44 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, _QWORD, _QWORD, HLOCAL))(*(_QWORD *)v12 + 176LL);
    if ( v20 == nullptr )
    {
      v20 = operator new(0x28u);
      v60 = (IClientApiExecutionContext *)v20;
      v20[1] = 0;
      *((_DWORD *)v20 + 6) = 1;
      *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
      v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
      v20[4] = 0;
      CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
      v52 = v20;
    }
    v41 = v44(v12, v20[1], 0, (unsigned int)v54, hMem);
    v51 = v41;
    if ( v41 < 0 )
    {
      v42 = "hr = pNtServiceFunctions->WLIDCSetAuthData( spHandle, 0, ticketSizeBytes, spTicket)";
      v43 = 300;
      goto LABEL_61;
    }
    CMIDLPtr<unsigned char *>::Clear(&hMem);
    v45 = *(__int64 (__fastcall **)(struct ILiveIdNtService *, _QWORD, _QWORD, const wchar_t *, unsigned __int16 *, _QWORD, HLOCAL *))(*(_QWORD *)v12 + 128LL);
    if ( v20 == nullptr )
    {
      v20 = operator new(0x28u);
      v60 = (IClientApiExecutionContext *)v20;
      v20[1] = 0;
      *((_DWORD *)v20 + 6) = 1;
      *v20 = &SmartWLIDHandle::`vftable'{for `SmartObj<void *>'};
      v20[2] = &SmartWLIDHandle::`vftable'{for `CRefCounted'};
      v20[4] = 0;
      CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
      v52 = v20;
    }
    v16 = v45(v12, v20[1], 0, L"StrongCredentialKey", v72, 0, &v55);
    v51 = v16;
    if ( v16 < 0 )
    {
      v48 = "hr = pNtServiceFunctions->WLIDCGetKeyWithVersion( spHandle, KeyGetFlags::None, g_wszKeyPurpose_RoamingCreden"
            "tial, wszKeyVersion, 0, &spKeyMaterial)";
      v17 = 314;
      goto LABEL_13;
    }
  }
  else if ( v33 < 0 )
  {
    v48 = "hr";
    v17 = 318;
    goto LABEL_14;
  }
  v16 = AllocateAndSetOutputFromString(v64, (const unsigned __int16 *)v55, v63, v62);
  v51 = v16;
  if ( v16 < 0 )
  {
    v48 = "hr = AllocateAndSetOutputFromString(pMemoryFunctions, spKeyMaterial, ppSidKey, pSidKeyLength)";
    v17 = 322;
    goto LABEL_13;
  }
LABEL_78:
  v46 = ErrorHandlingUtilities::MapInternalErrorToExternal(v51, v13, v14);
  v51 = v46;
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v66[3], *v66[2], (unsigned __int64)v66[1], v66[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v67);
  ATL::CStringData::Release((ATL::CStringData *)(v57 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v58 - 12));
  ATL::CStringData::Release((ATL::CStringData *)((char *)Buf2 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v65 - 24));
  if ( v55 != nullptr )
  {
    LocalFree(v55);
    v55 = nullptr;
  }
  if ( v56 != nullptr )
  {
    LocalFree(v56);
    v56 = nullptr;
  }
  CAutoRefPtr<SmartWLIDHandle>::Deinit((CAutoRefPtr<class SmartWLIDHandle> *)&v52);
  return v46;
}


// ==================== 0x1800118cc: ?Init@?$CW2AEX@$0IA@@ATL@@AEAAXPEBGI@Z ====================
void __fastcall ATL::CW2AEX<128>::Init(char **this, LPCWCH lpWideCharStr)
{
  __int64 v4; // rdi
  int v5; // edi
  int cbMultiByte; // ebx

  if ( lpWideCharStr != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( lpWideCharStr[v4] != 0 );
    v5 = v4 + 1;
    ATL::AtlConvAllocMemory<char>(this, 4 * v5, (char *)this + 8);
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, v5, *this, 4 * v5, nullptr, nullptr) == 0 )
    {
      if ( GetLastError() != 122
        || (cbMultiByte = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, v5, nullptr, 0, nullptr, nullptr),
            ATL::AtlConvAllocMemory<char>(this, cbMultiByte, (char *)this + 8),
            WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, v5, *this, cbMultiByte, nullptr, nullptr) == 0) )
      {
        ATL::AtlThrowLastWin32();
      }
    }
  }
  else
  {
    *this = nullptr;
  }
}


// ==================== 0x180011a00: ?LoadStringW@?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z ====================
__int64 __fastcall ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::LoadStringW(
        ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *this,
        HINSTANCE hModule,
        unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rsi
  signed int v6; // eax
  int cbMultiByte; // edi

  result = (__int64)ATL::AtlGetStringResourceImage(hModule, a3);
  v5 = (unsigned __int16 *)result;
  if ( result != 0 )
  {
    v6 = WideCharToMultiByte(3u, 0, (LPCWCH)(result + 2), *(unsigned __int16 *)result, nullptr, 0, nullptr, nullptr);
    cbMultiByte = v6;
    if ( ((*(_DWORD *)(*(_QWORD *)this - 12LL) - v6) | (1 - *(_DWORD *)(*(_QWORD *)this - 8LL))) < 0 )
      ATL::CSimpleStringT<char,0>::PrepareWrite2(this, v6);
    WideCharToMultiByte(3u, 0, v5 + 1, *v5, *(LPSTR *)this, cbMultiByte, nullptr, nullptr);
    ATL::CSimpleStringT<char,0>::SetLength(this, cbMultiByte);
    return 1;
  }
  return result;
}


// ==================== 0x180011ae0: ?MapInternalErrorToExternal@ErrorHandlingUtilities@@SAJJ_NPEA_N@Z ====================
static __int64 __fastcall ErrorHandlingUtilities::MapInternalErrorToExternal(unsigned int a1, __int64 a2, bool *a3)
{
  unsigned __int8 v3; // bl
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // ebx
  const char *v10; // [rsp+40h] [rbp-20h] BYREF
  int *v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]
  int v14; // [rsp+78h] [rbp+18h] BYREF

  v3 = 0;
  v14 = 0;
  v10 = "ErrorHandlingUtilities::MapInternalErrorToExternal";
  v11 = &v14;
  v12 = 0;
  v13 = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\Live\\identity\\Lib\\UtilitiesLite\\ErrorHandlingUtilities.h",
    "ErrorHandlingUtilities::MapInternalErrorToExternal",
    (const char *)0x5F,
    0);
  v5 = ErrorHandlingUtilities::CollapseError(a1);
  if ( v5 > -2147186630 )
  {
    v6 = -2147186499;
    if ( v5 <= -2147186499 )
    {
      if ( v5 == -2147186499 )
        goto LABEL_72;
      if ( v5 > -2147186583 )
      {
        if ( v5 == -2147186552 )
        {
          v6 = -2146893043;
          goto LABEL_72;
        }
        if ( v5 == -2147186548 )
          goto LABEL_47;
        if ( (unsigned int)(v5 + 2147186524) <= 1 )
        {
          v6 = -2147023728;
          goto LABEL_73;
        }
        if ( v5 != -2147186509 )
        {
          if ( v5 == -2147186500 )
          {
            v6 = -2147024396;
            goto LABEL_72;
          }
          goto LABEL_65;
        }
      }
      else
      {
        if ( v5 == -2147186583 )
          goto LABEL_67;
        if ( v5 == -2147186629 )
        {
LABEL_38:
          v6 = -2138701823;
          goto LABEL_73;
        }
        if ( v5 != -2147186628 )
        {
          if ( v5 != -2147186626 )
          {
            if ( v5 != -2147186622 )
            {
              if ( v5 != -2147186616 )
              {
                v6 = -2147186612;
                if ( v5 == -2147186612 )
                  goto LABEL_72;
                if ( v5 == -2147186605 )
                {
                  v6 = -2138701816;
                  goto LABEL_72;
                }
                goto LABEL_65;
              }
LABEL_67:
              v6 = -2147023665;
              goto LABEL_72;
            }
            goto LABEL_68;
          }
LABEL_57:
          v6 = -2138701818;
          goto LABEL_72;
        }
      }
      v6 = -2138701812;
      goto LABEL_72;
    }
    if ( v5 > -2147186440 )
    {
      switch ( v5 )
      {
        case 0:
          v6 = v14;
          goto LABEL_74;
        case -2147186438:
LABEL_71:
          v6 = -2138701815;
          goto LABEL_72;
        case -2147186437:
          v6 = -2138701813;
          goto LABEL_72;
        case -2147186434:
          v6 = -2138701814;
          goto LABEL_72;
        case -2146893770:
LABEL_68:
          v6 = -2147023673;
          goto LABEL_73;
        case -2146697211:
          goto LABEL_67;
        default:
          goto LABEL_65;
      }
    }
    if ( v5 != -2147186440 )
    {
      if ( v5 == -2147186462 )
        goto LABEL_68;
      if ( v5 == -2147186459 )
        goto LABEL_57;
      if ( (unsigned int)(v5 + 2147186450) > 5 || (v7 = 41, !_bittest(&v7, (unsigned __int8)(v5 + 18))) )
      {
        if ( v5 != -2147186444 )
          goto LABEL_65;
LABEL_56:
        v6 = -2138701817;
        goto LABEL_72;
      }
    }
    v6 = -2147023569;
    goto LABEL_72;
  }
  if ( v5 == -2147186630 )
  {
    v6 = -2138701821;
    goto LABEL_73;
  }
  if ( v5 > -2147186650 )
  {
    switch ( v5 )
    {
      case -2147186649:
      case -2147186648:
      case -2147186639:
      case -2147186633:
      case -2147186632:
        v6 = -2138701820;
        goto LABEL_72;
      case -2147186646:
      case -2147186645:
      case -2147186644:
        goto LABEL_38;
      case -2147186643:
        v6 = -2147023581;
        goto LABEL_73;
      case -2147186642:
        v6 = -2146893042;
        goto LABEL_72;
      case -2147186640:
      case -2147186636:
        goto LABEL_24;
      case -2147186634:
        goto LABEL_71;
      default:
        goto LABEL_65;
    }
  }
  if ( v5 == -2147186650 )
  {
LABEL_24:
    v6 = -2138701819;
    goto LABEL_72;
  }
  if ( v5 <= -2147188637 )
  {
    if ( v5 != -2147188637 )
    {
      if ( v5 != -2147188724 )
      {
        if ( (unsigned int)(v5 + 2147188665) > 2 && (unsigned int)(v5 + 2147188656) > 1 )
        {
          if ( v5 == -2147188641 )
          {
            v6 = -2147020577;
LABEL_73:
            v14 = v6;
            goto LABEL_74;
          }
          goto LABEL_65;
        }
        goto LABEL_67;
      }
LABEL_47:
      v6 = -2147023579;
      goto LABEL_73;
    }
  }
  else if ( v5 != -2147188635 )
  {
    if ( v5 == -2147188123 || v5 == -2147186656 )
      goto LABEL_67;
    if ( v5 == -2147186655 )
    {
      v6 = -2147023570;
LABEL_72:
      v3 = 1;
      goto LABEL_73;
    }
    if ( (unsigned int)(v5 + 2147186653) <= 1 )
      goto LABEL_56;
LABEL_65:
    v6 = v5;
    v14 = v5;
LABEL_74:
    TracePrintW(
      5u,
      "onecoreuap\\ds\\ext\\Live\\identity\\Lib\\UtilitiesLite\\ErrorHandlingUtilities.h",
      0xFBu,
      L"Internal Error: 0x%x, Collapsed Internal Error: 0x%x, External Error: 0x%x, isUserActionable: %d",
      a1,
      v5,
      v6,
      v3,
      v10,
      v11,
      v12,
      v13);
    v8 = v14;
    CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)&v10);
    return v8;
  }
  v6 = -2138701811;
  goto LABEL_72;
}


// ==================== 0x180011e74: ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z ====================
ATL::CSimpleStringT<unsigned short, 0> *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *this,
        ATL::CSimpleStringT<unsigned short, 0> *a2,
        int a3,
        int a4)
{
  int v4; // esi
  int v7; // edx
  int v8; // r8d
  int v9; // eax
  int v10; // edi
  struct ATL::IAtlStringMgr *Manager; // rax
  const void *v13; // rsi
  __int64 v14; // rax

  v4 = 0;
  if ( a3 >= 0 )
    v4 = a3;
  v7 = 0;
  if ( a4 >= 0 )
    v7 = a4;
  if ( 0x7FFFFFFF - v4 >= v7 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)this - 16LL);
    v9 = v8 - v4;
    if ( v7 + v4 <= v8 )
      v9 = v7;
    v10 = 0;
    if ( v4 <= v8 )
      v10 = v9;
    if ( v4 == 0 && v10 == v8 )
    {
      *(_QWORD *)a2 = (char *)ATL::CSimpleStringT<unsigned short,0>::CloneData((ATL::CStringData *)(*(_QWORD *)this
                                                                                                  - 24LL))
                    + 24;
      return a2;
    }
    Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(this);
    v13 = (const void *)(*(_QWORD *)this + 2LL * v4);
    if ( Manager == nullptr )
      ATL::AtlThrowImpl(-2147467259);
    if ( v13 != nullptr || v10 == 0 )
    {
      v14 = (**(__int64 (__fastcall ***)(struct ATL::IAtlStringMgr *, _QWORD, __int64))Manager)(
              Manager,
              (unsigned int)v10,
              2);
      if ( v14 == 0 )
        ATL::CSimpleStringT<char,0>::ThrowMemoryException();
      *(_QWORD *)a2 = v14 + 24;
      ATL::CSimpleStringT<unsigned short,0>::SetLength(a2, v10);
      memcpy_s(*(void *const *)a2, 2LL * v10, v13, 2LL * v10);
      return a2;
    }
  }
  ATL::AtlThrowImpl(-2147024809);
}


// ==================== 0x180011f90: ?ParseProtectionAttribute@@YAJPEBGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@1@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall ParseProtectionAttribute(
        const unsigned __int16 *a1,
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *this,
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *a3)
{
  int v6; // r14d
  _WORD *v7; // rbx
  ATL::CStringData *v8; // rcx
  signed int v9; // r9d
  int *v10; // rsi
  ATL::CStringData *v11; // rdi
  ATL::CSimpleStringT<unsigned short, 0> *v12; // rcx
  int *v13; // rsi
  ATL::CStringData *v14; // rdi
  int *v15; // rdi
  ATL::CStringData *v16; // rbx
  unsigned __int16 *v17; // rax
  char *v18; // rdx
  unsigned __int16 v19; // cx
  int v20; // eax
  const unsigned __int16 *v21; // rdx
  ATL::CStringData *v22; // rcx
  int *v23; // rsi
  ATL::CStringData *v24; // rdi
  unsigned int v25; // edi
  unsigned __int16 *Source; // [rsp+30h] [rbp-39h] BYREF
  int v28; // [rsp+38h] [rbp-31h]
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  _WORD *v30; // [rsp+48h] [rbp-21h] BYREF
  wchar_t v31[4]; // [rsp+50h] [rbp-19h] BYREF
  int *v32; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-9h]
  unsigned int *v34; // [rsp+68h] [rbp-1h]
  char *v35; // [rsp+70h] [rbp+7h]
  __int64 v36; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v37[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v39; // [rsp+E8h] [rbp+7Fh] BYREF

  v39 = 0;
  v37[0] = "ParseProtectionAttribute";
  v37[1] = &v39;
  v37[2] = 0;
  v37[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
    "ParseProtectionAttribute",
    (const char *)0x15,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)&v32, "ParseProtectionAttribute", &v39, 2u, &dword_18002B428);
  wcscpy(v31, L"1");
  v6 = 0;
  v28 = 0;
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)&v30);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v29,
    a1);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
    (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v29,
    (ATL::CSimpleStringT<unsigned short, 0> *)&Source);
  v7 = v30;
  while ( 1 )
  {
    v8 = (ATL::CStringData *)(Source - 12);
    v9 = *((_DWORD *)Source - 4);
    if ( v9 == 0 )
      break;
    if ( v6 != 0 )
    {
      if ( v6 == 1 )
      {
        v13 = (int *)(*(_QWORD *)this - 24LL);
        if ( v8 == (ATL::CStringData *)v13 )
          goto LABEL_28;
        if ( v13[4] >= 0 && *(_QWORD *)v8 == *(_QWORD *)v13 )
        {
          v14 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v8);
          ATL::CStringData::Release((ATL::CStringData *)v13);
          *(_QWORD *)this = (char *)v14 + 24;
          goto LABEL_28;
        }
        v12 = this;
        goto LABEL_16;
      }
      if ( v6 != 2 )
      {
        v25 = 0x8000FFFF;
        v39 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
          (const char *)0x8000FFFFLL);
        ATL::CStringData::Release((ATL::CStringData *)(Source - 12));
        ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
        ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
        ErrorVerifier::CheckAgainstList((PPTraceStatus *)v35, *v34, v33, v32);
        goto LABEL_37;
      }
      v10 = (int *)(*(_QWORD *)a3 - 24LL);
      if ( v8 != (ATL::CStringData *)v10 )
      {
        if ( v10[4] >= 0 && *(_QWORD *)v8 == *(_QWORD *)v10 )
        {
          v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v8);
          ATL::CStringData::Release((ATL::CStringData *)v10);
          *(_QWORD *)a3 = (char *)v11 + 24;
          goto LABEL_28;
        }
        v12 = a3;
LABEL_16:
        ATL::CSimpleStringT<unsigned short,0>::SetString(v12, Source, v9);
      }
    }
    else
    {
      v15 = (int *)(v7 - 12);
      if ( v8 != (ATL::CStringData *)(v7 - 12) )
      {
        if ( v15[4] >= 0 && *(_QWORD *)v8 == *(_QWORD *)v15 )
        {
          v16 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v8);
          ATL::CStringData::Release((ATL::CStringData *)v15);
          v7 = (_WORD *)((char *)v16 + 24);
          v30 = v7;
        }
        else
        {
          ATL::CSimpleStringT<unsigned short,0>::SetString((ATL::CSimpleStringT<unsigned short, 0> *)&v30, Source, v9);
          v7 = v30;
        }
      }
      v17 = v7;
      v18 = (char *)((char *)v31 - (char *)v7);
      while ( 1 )
      {
        v19 = *v17;
        if ( *v17 != *(_WORD *)&v18[(_QWORD)v17] )
          break;
        ++v17;
        if ( v19 == 0 )
        {
          v20 = 0;
          goto LABEL_27;
        }
      }
      v20 = v19 < *(_WORD *)&v18[(_QWORD)v17] ? -1 : 1;
LABEL_27:
      if ( v20 != 0 )
      {
        v25 = 0x80070057;
        v39 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\roamingcredentialkey\\roamingkeyapi.cpp",
          (const char *)0x80070057LL);
        ATL::CStringData::Release((ATL::CStringData *)(Source - 12));
        ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
        ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
        ErrorVerifier::CheckAgainstList((PPTraceStatus *)v35, *v34, v33, v32);
        goto LABEL_37;
      }
    }
LABEL_28:
    ++v6;
    v21 = *(const unsigned __int16 **)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                                        (ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *)&v29,
                                        (ATL::CSimpleStringT<unsigned short, 0> *)&v36);
    v22 = (ATL::CStringData *)(v21 - 12);
    v23 = (int *)(Source - 12);
    if ( v21 - 12 != Source - 12 )
    {
      if ( v23[4] >= 0 && *(_QWORD *)v22 == *(_QWORD *)v23 )
      {
        v24 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v22);
        ATL::CStringData::Release((ATL::CStringData *)v23);
        Source = (unsigned __int16 *)((char *)v24 + 24);
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetString(
          (ATL::CSimpleStringT<unsigned short, 0> *)&Source,
          v21,
          *((_DWORD *)v21 - 4));
      }
    }
    ATL::CStringData::Release((ATL::CStringData *)(v36 - 24));
  }
  v25 = v39;
  ATL::CStringData::Release(v8);
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v35, *v34, v33, v32);
LABEL_37:
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v37);
  return v25;
}


// ==================== 0x180012310: ?StringCchLengthW@@YAJPEBG_KPEA_K@Z ====================
__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 == nullptr )
  {
    result = 2147942487LL;
LABEL_12:
    if ( a3 != nullptr )
      *a3 = 0;
    return result;
  }
  v3 = a2;
  do
  {
    if ( *a1 == 0 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 != 0 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( a3 != nullptr )
  {
    if ( v3 != 0 )
      *a3 = a2 - v3;
    else
      *a3 = 0;
  }
  if ( v3 == 0 )
    goto LABEL_12;
  return result;
}


// ==================== 0x18001236c: ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z ====================
// Hidden C++ exception states: #wind=2
ATL::CSimpleStringT<unsigned short, 0> *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        ATL::CStringT<unsigned short, class ATL::StrTraitATL<unsigned short, class ATL::ChTraitsCRT<unsigned short>>> *this,
        ATL::CSimpleStringT<unsigned short, 0> *a2,
        __int64 a3,
        int *a4)
{
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  int v10; // r15d
  const wchar_t *v11; // rcx
  int v12; // eax
  int v13; // r8d
  struct ATL::IAtlStringMgr *Manager; // rax

  if ( *a4 < 0 )
    ATL::AtlThrowImpl(-2147024809);
  v7 = *(_QWORD *)this;
  v8 = v7 + 2LL * *a4;
  v9 = v7 + 2LL * *(int *)(v7 - 16);
  if ( v8 >= v9
    || (v10 = wcsspn((const wchar_t *)(v7 + 2LL * *a4), L","),
        (unsigned __int64)(v11 = (const wchar_t *)(v8 + 2LL * v10)) >= v9) )
  {
    *a4 = -1;
    Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(this);
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(a2, Manager);
  }
  else
  {
    v12 = wcscspn(v11, L",");
    v13 = v10 + *a4;
    *a4 = v13 + v12 + 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
      this,
      a2,
      v13,
      v12);
  }
  return a2;
}


// ==================== 0x180012448: SafeCopyMemory ====================
__int64 __fastcall SafeCopyMemory(void *a1, size_t a2, const void *a3, size_t a4)
{
  if ( a4 == 0 )
    return 0;
  if ( a1 == nullptr )
  {
LABEL_3:
    *(_DWORD *)_o__errno() = 22;
LABEL_11:
    invalid_parameter_noinfo();
    return 2147549183LL;
  }
  if ( a3 != nullptr && a2 >= a4 )
  {
    memcpy_0(a1, a3, a4);
    return 0;
  }
  memset_0(a1, 0, a2);
  if ( a3 == nullptr )
    goto LABEL_3;
  if ( a2 < a4 )
  {
    *(_DWORD *)_o__errno() = 34;
    goto LABEL_11;
  }
  return 2147549183LL;
}


// ==================== 0x1800124e0: ??$SerializeObject@VWLIDCredentialBagSerializer@@U_WLIDCredentialBag@@@@YAJAEAVWLIDCredentialBagSerializer@@AEAU_WLIDCredentialBag@@PEAPEAEPEAK@Z ====================
__int64 __fastcall SerializeObject<WLIDCredentialBagSerializer,_WLIDCredentialBag>(
        WLIDCredentialBagSerializer *a1,
        struct _WLIDCredentialBag *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  void *v4; // r13
  unsigned __int8 *v5; // r15
  unsigned int v6; // r12d
  struct IRPCFunctions *RPCFunctions; // rax
  int v8; // eax
  signed int v9; // ebx
  unsigned __int8 v10; // r14
  void *v11; // r14
  void *v12; // rax
  unsigned int v13; // ecx
  HLOCAL v14; // rax
  struct IRPCFunctions *v15; // rax
  unsigned __int8 *v16; // rax
  __int64 v17; // rax
  unsigned int v18; // r8d
  unsigned int *nTypeIndex; // [rsp+20h] [rbp-D8h]
  _DWORD uBytes[3]; // [rsp+44h] [rbp-B4h] BYREF
  handle_t Handle; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-A0h]
  unsigned int v24[2]; // [rsp+60h] [rbp-98h] BYREF
  HLOCAL v25; // [rsp+68h] [rbp-90h]
  void *pObject; // [rsp+70h] [rbp-88h]
  unsigned __int8 **v27; // [rsp+78h] [rbp-80h]
  unsigned int *v28; // [rsp+80h] [rbp-78h]
  __int64 v29; // [rsp+88h] [rbp-70h]
  WLIDCredentialBagSerializer *v30; // [rsp+90h] [rbp-68h]
  _BYTE v31[24]; // [rsp+98h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h] BYREF

  v28 = a4;
  v27 = a3;
  pObject = a2;
  *(_QWORD *)&uBytes[1] = a1;
  v30 = a1;
  *(_QWORD *)v24 = 0;
  v4 = nullptr;
  v25 = nullptr;
  v5 = nullptr;
  v29 = 0;
  memset(v31, 0, sizeof(v31));
  uBytes[0] = 0;
  v6 = 0;
  v23 = 0;
  Handle = nullptr;
  if ( a3 == nullptr || a4 == nullptr )
  {
    v9 = -2147024809;
    goto LABEL_21;
  }
  *a3 = nullptr;
  *a4 = 0;
  RPCFunctions = WLIDCredentialBagSerializer::GetRPCFunctions(a1);
  v8 = (*(__int64 (__fastcall **)(struct IRPCFunctions *, _BYTE *, _QWORD, _DWORD *, handle_t *))(*(_QWORD *)RPCFunctions
                                                                                                + 8LL))(
         RPCFunctions,
         v31,
         ((unsigned int)&retaddr - 72 - (unsigned int)v31) & 0xFFFFFFF8,
         uBytes,
         &Handle);
  if ( v8 != 0 )
  {
LABEL_4:
    v9 = HandleRpcError(v8);
    v10 = 2;
    a1 = *(WLIDCredentialBagSerializer **)&uBytes[1];
    goto LABEL_22;
  }
  v11 = pObject;
  v12 = (void *)NdrMesTypeAlignSize3(
                  Handle,
                  &pPicklingInfo,
                  &pProxyInfo,
                  (const unsigned int **)&ArrTypeOffset,
                  0,
                  pObject);
  pObject = v12;
  v13 = (_DWORD)v12 + 16;
  v6 = 0xFFFFFFFF;
  if ( (int)v12 + 16 >= (unsigned int)v12 )
    v6 = (_DWORD)v12 + 16;
  v23 = v6;
  v9 = v13 < (unsigned int)v12 ? 0x80070216 : 0;
  if ( v13 < (unsigned int)v12 )
  {
    LODWORD(nTypeIndex) = v13 < (unsigned int)v12 ? 0x80070216 : 0;
    v10 = 2;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\Live\\identity\\Include\\SerializationDefinition.h",
      0x9Bu,
      L"ULongAdd hr = 0x%x.",
      nTypeIndex);
    v9 = -2147024809;
    a1 = *(WLIDCredentialBagSerializer **)&uBytes[1];
    goto LABEL_22;
  }
  v14 = LocalAlloc(0x40u, v6);
  v4 = v14;
  v25 = v14;
  if ( v14 == nullptr )
  {
    v9 = -2147024882;
    v10 = 2;
    a1 = *(WLIDCredentialBagSerializer **)&uBytes[1];
    goto LABEL_22;
  }
  *(_QWORD *)v24 = ((unsigned __int64)v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v15 = WLIDCredentialBagSerializer::GetRPCFunctions(*(WLIDCredentialBagSerializer **)&uBytes[1]);
  nTypeIndex = v24;
  v8 = (*(__int64 (__fastcall **)(struct IRPCFunctions *, handle_t, __int64))(*(_QWORD *)v15 + 16LL))(v15, Handle, 1);
  if ( v8 != 0 )
    goto LABEL_4;
  NdrMesTypeEncode3(Handle, &pPicklingInfo, &pProxyInfo, (const unsigned int **)&ArrTypeOffset, 0, v11);
  v5 = *(unsigned __int8 **)v24;
  if ( *(void **)v24 == v4 )
  {
    v4 = nullptr;
LABEL_19:
    *v27 = v5;
    *v28 = uBytes[0];
    *(_QWORD *)v24 = 0;
    v5 = nullptr;
    goto LABEL_15;
  }
  v16 = (unsigned __int8 *)LocalAlloc(0x40u, uBytes[0]);
  v5 = v16;
  if ( v16 != nullptr )
  {
    v9 = SafeCopyMemory(v16, uBytes[0], *(const void **)v24, uBytes[0]);
    if ( v9 < 0 )
      goto LABEL_15;
    goto LABEL_19;
  }
  v9 = -2147024882;
LABEL_15:
  a1 = *(WLIDCredentialBagSerializer **)&uBytes[1];
LABEL_21:
  v10 = 2;
LABEL_22:
  if ( Handle != nullptr )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
    (*(void (__fastcall **)(__int64, handle_t))(*(_QWORD *)v17 + 24LL))(v17, Handle);
  }
  if ( v4 != nullptr )
  {
    memset(v4, 0, v6);
    LocalFree(v4);
  }
  if ( v5 != nullptr )
    LocalFree(v5);
  if ( v9 >= 0 )
  {
    v10 = 5;
    v18 = 242;
  }
  else
  {
    v18 = 238;
  }
  LODWORD(nTypeIndex) = v9;
  TracePrintW(
    v10,
    "onecoreuap\\ds\\ext\\Live\\identity\\Include\\SerializationDefinition.h",
    v18,
    L"SerializeObject() completed with hr = 0x%x.",
    nTypeIndex);
  return (unsigned int)v9;
}


// ==================== 0x1800128f8: ?Clear@?$Auto@PEAEV?$LocalMIDLSecurePointerFunctor@PEAE@@VDummyContext@@@@QEAAXXZ ====================
void __fastcall Auto<unsigned char *,LocalMIDLSecurePointerFunctor<unsigned char *>,DummyContext>::Clear(
        Auto<unsigned char *, class LocalMIDLSecurePointerFunctor<unsigned char *>, class DummyContext> *this)
{
  void *v1; // rdx

  v1 = *(void **)this;
  if ( *(_QWORD *)this != 0 )
  {
    memset(v1, 0, *((_QWORD *)this + 1));
    LocalFree(v1);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
  }
}


// ==================== 0x180012944: ?EncryptBufferForSameLogon@CredSerializationHelper@@SAJPEAVIWinApiLite@@QEAEKPEAPEAEPEAK@Z ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall CredSerializationHelper::EncryptBufferForSameLogon(
        struct IWinApiLite *a1,
        unsigned __int8 *const a2,
        unsigned int a3,
        char **a4,
        unsigned int *a5)
{
  size_t v6; // rbx
  unsigned int *v8; // r13
  unsigned int v9; // esi
  unsigned int v10; // r14d
  char *v11; // rdi
  int v12; // eax
  signed int LastError; // eax
  unsigned int v14; // ebx
  char *v16; // [rsp+20h] [rbp-60h]
  char *v17; // [rsp+30h] [rbp-50h] BYREF
  int *v18[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[5]; // [rsp+58h] [rbp-28h] BYREF
  int v22; // [rsp+D8h] [rbp+58h] BYREF

  v6 = a3;
  v22 = 0;
  v19[0] = "CredSerializationHelper::EncryptBufferForSameLogon";
  v19[1] = &v22;
  v19[2] = 0;
  v19[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
    "CredSerializationHelper::EncryptBufferForSameLogon",
    (const char *)0x1C,
    0);
  v17 = nullptr;
  ErrorVerifier::ErrorVerifier(
    (ErrorVerifier *)v18,
    "CredSerializationHelper::EncryptBufferForSameLogon",
    &v22,
    0xAu,
    &dword_18002B460);
  *a4 = nullptr;
  v8 = a5;
  *a5 = 0;
  if ( a2 != nullptr && (_DWORD)v6 != 0 )
  {
    v9 = 16 - (v6 & 0xF);
    v10 = v9 + v6;
    v11 = (char *)LocalAlloc(0x40u, v9 + (unsigned int)v6);
    if ( v11 != nullptr )
    {
      CMIDLPtr<unsigned char *>::Clear((void **)&v17);
      v17 = v11;
      v12 = SafeCopyMemory(v11, v10, a2, v6);
      v22 = v12;
      if ( v12 >= 0 )
      {
        memset_0(&v11[v6], (unsigned __int8)v9, v9);
        if ( (*(unsigned int (__fastcall **)(struct IWinApiLite *, char *, _QWORD, __int64))(*(_QWORD *)a1 + 24LL))(
               a1,
               v11,
               v10,
               2) != 0 )
        {
          v17 = nullptr;
          *a4 = v11;
          *v8 = v10;
          v22 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v22 = LastError;
          LODWORD(v16) = LastError;
          TracePrintW(
            2u,
            "onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
            0x64u,
            L"CryptProtectMemory failed. HR=0x%x.",
            v16);
        }
      }
      else
      {
        Telemetry::IfFailExit(
          "onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
          "CredSerializationHelper::EncryptBufferForSameLogon",
          0x4Eu,
          v12,
          "hr = SafeCopyMemory(pBuffer, bufferSize, pData, dataSize)");
      }
    }
    else
    {
      v22 = -2147024882;
    }
  }
  else
  {
    v22 = -2147024883;
    LODWORD(v16) = v6;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
      0x2Eu,
      L"Invalid dataSize %d. HR=0x%x.",
      v16,
      -2147024883,
      v17);
  }
  v14 = v22;
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v18[3], *v18[2], (unsigned __int64)v18[1], v18[0]);
  CMIDLPtr<unsigned char *>::Clear((void **)&v17);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v19);
  return v14;
}


// ==================== 0x180012b78: ?GetRPCFunctions@WLIDCredentialBagSerializer@@QEAAPEAVIRPCFunctions@@XZ ====================
struct IRPCFunctions *__fastcall WLIDCredentialBagSerializer::GetRPCFunctions(WLIDCredentialBagSerializer *this)
{
  return (*(struct IRPCFunctions *(__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
}


// ==================== 0x180012b90: ?HandleRpcError@@YAJJ@Z ====================
__int64 __fastcall HandleRpcError(int a1)
{
  int v1; // ebx

  v1 = a1;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\Live\\identity\\Include\\SerializationDefinition.h",
    0x4Eu,
    L"RPC error=%d.",
    a1);
  if ( v1 == 14 || v1 == 1721 || v1 == 164 )
    return 2147942414LL;
  if ( v1 > 0 )
    return (unsigned __int16)v1 | 0x80070000;
  return (unsigned int)v1;
}


// ==================== 0x180012bf4: ?SerializeCredentials@CredSerializationHelper@@SAJPEAVIExecutionContextLite@@PEAU_WLIDCredentialBag@@_NPEAPEAEPEAK@Z ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CredSerializationHelper::SerializeCredentials(
        IExecutionContextLite *a1,
        struct _WLIDCredentialBag *a2,
        __int64 a3,
        char **a4,
        unsigned int *a5)
{
  unsigned int *v8; // rsi
  int v9; // ebx
  __int64 v10; // rbx
  unsigned __int8 *v11; // rdi
  struct IWinApiLite *v12; // rax
  int v13; // eax
  unsigned int *v15; // [rsp+20h] [rbp-50h]
  IExecutionContextLite *v16; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int8 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  _QWORD v20[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int8 *v22; // [rsp+A8h] [rbp+38h] BYREF
  int v23; // [rsp+B0h] [rbp+40h] BYREF

  v23 = 0;
  v16 = a1;
  v22 = nullptr;
  v17 = nullptr;
  v19 = 0;
  v18 = 0;
  v21 = 0;
  v20[0] = "CredSerializationHelper::SerializeCredentials";
  v20[1] = &v23;
  v20[2] = 0;
  v20[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
    "CredSerializationHelper::SerializeCredentials",
    (const char *)0x111,
    0);
  if ( a2 != nullptr && *((_QWORD *)a2 + 1) != 0 && a4 != nullptr && (v8 = a5, a5 != nullptr) )
  {
    *a4 = nullptr;
    *v8 = 0;
    v9 = SerializeObject<WLIDCredentialBagSerializer,_WLIDCredentialBag>(
           (WLIDCredentialBagSerializer *)&v16,
           a2,
           &v22,
           &v21);
    v23 = v9;
    if ( v9 >= 0 )
    {
      v10 = v21;
      Auto<unsigned char *,LocalMIDLSecurePointerFunctor<unsigned char *>,DummyContext>::Clear((Auto<unsigned char *, class LocalMIDLSecurePointerFunctor<unsigned char *>, class DummyContext> *)&v17);
      v11 = v22;
      v17 = v22;
      v18 = v10;
      v12 = (struct IWinApiLite *)(*(__int64 (__fastcall **)(IExecutionContextLite *))(*(_QWORD *)a1 + 24LL))(a1);
      v13 = CredSerializationHelper::EncryptBufferForSameLogon(v12, v11, v21, a4, v8);
      v9 = v13;
      v23 = v13;
      if ( v13 < 0 )
      {
        LODWORD(v15) = v13;
        TracePrintW(
          2u,
          "onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
          0x12Du,
          L"EncryptBufferForSameLogon failed. HR=0x%x.",
          v15);
        v9 = v23;
      }
    }
  }
  else
  {
    v9 = -2147418113;
    v23 = -2147418113;
  }
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v20);
  Auto<unsigned char *,LocalMIDLSecurePointerFunctor<unsigned char *>,DummyContext>::Clear((Auto<unsigned char *, class LocalMIDLSecurePointerFunctor<unsigned char *>, class DummyContext> *)&v17);
  return (unsigned int)v9;
}


// ==================== 0x180012d5c: ?SerializeCredentials@CredSerializationHelper@@SAJPEAVIExecutionContextLite@@W4_WLIDCredentialsType@@W4_WLIDCredentialAttribute@@PEBGK23K_NPEAPEAEPEAK@Z ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CredSerializationHelper::SerializeCredentials(
        IExecutionContextLite *a1,
        enum _WLIDCredentialsType a2,
        enum _WLIDCredentialAttribute a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        enum _WLIDCredentialAttribute a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        __int16 a9,
        unsigned __int8 **a10,
        unsigned int *a11)
{
  char **v13; // r14
  unsigned int *v14; // rbx
  const unsigned __int16 *v15; // rdi
  _QWORD *v16; // rsi
  unsigned int v17; // ebx
  __int64 v18; // r8
  const unsigned __int16 *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-28h]
  _QWORD v23[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+40h] BYREF
  void *v25; // [rsp+A8h] [rbp+48h] BYREF

  v24 = 0;
  v25 = nullptr;
  v21 = 0;
  v22 = nullptr;
  a9 = 0;
  v23[0] = "CredSerializationHelper::SerializeCredentials";
  v23[1] = &v24;
  v23[2] = 0;
  v23[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\serialization\\credserializationhelper.cpp",
    "CredSerializationHelper::SerializeCredentials",
    (const char *)0xCF,
    0);
  v13 = (char **)a10;
  if ( a10 != nullptr && (v14 = a11, a11 != nullptr) )
  {
    *a10 = nullptr;
    *v14 = 0;
    HIDWORD(v21) = 1;
    v15 = (const unsigned __int16 *)&a9;
    if ( a4 != nullptr )
      v15 = a4;
    v16 = LocalAlloc(0x40u, 0x18u);
    v22 = v16;
    if ( v16 != nullptr )
    {
      CMIDLPtr<unsigned char *>::Clear(&v25);
      v25 = v16;
      *(_DWORD *)v22 = 7;
      v19 = (const unsigned __int16 *)&unk_18002A2DC;
      if ( v15 != nullptr )
        v19 = v15;
      v22[2] = v19;
      *((_DWORD *)v22 + 2) = a5;
      v17 = CredSerializationHelper::SerializeCredentials(a1, (struct _WLIDCredentialBag *)&v21, v18, v13, v14);
    }
    else
    {
      v17 = 0x8007000E;
    }
  }
  else
  {
    v17 = 0x8000FFFF;
  }
  v24 = v17;
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v23);
  CMIDLPtr<unsigned char *>::Clear(&v25);
  return v17;
}


// ==================== 0x180012ec0: ?GetCurrentUserSidString@SystemStoreLiteFunctions@@UEAAJPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemStoreLiteFunctions::GetCurrentUserSidString(
        SystemStoreLiteFunctions *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v2; // rdx
  _BYTE v4[72]; // [rsp+20h] [rbp-48h] BYREF

  ExecutionContextLite::ExecutionContextLite((ExecutionContextLite *)v4);
  return SystemStoreLite::GetCurrentUserSidString((IExecutionContextLite *)v4, v2);
}


// ==================== 0x180012ef0: ?GetReportingAccountType@SystemStoreLiteFunctions@@UEAAJPEBG0AEAW4ReportingAccountType@@@Z ====================
__int64 __fastcall SystemStoreLiteFunctions::GetReportingAccountType(
        SystemStoreLiteFunctions *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        ReportingAccountType *a4)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8
  enum ReportingAccountType *v6; // r9
  _BYTE v8[72]; // [rsp+20h] [rbp-48h] BYREF

  ExecutionContextLite::ExecutionContextLite((ExecutionContextLite *)v8);
  return SystemStoreLite::GetReportingAccountType((IExecutionContextLite *)v8, v4, v5, v6);
}


// ==================== 0x180012f20: ?GetStoredIdentityProperty@SystemStoreLiteFunctions@@UEAAJPEBG0PEAPEAG1@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemStoreLiteFunctions::GetStoredIdentityProperty(
        SystemStoreLiteFunctions *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // r8
  unsigned __int16 **v7; // r9
  _BYTE v9[72]; // [rsp+30h] [rbp-48h] BYREF

  ExecutionContextLite::ExecutionContextLite((ExecutionContextLite *)v9);
  return SystemStoreLite::GetStoredIdentityProperty((IExecutionContextLite *)v9, v5, v6, v7, a5);
}


// ==================== 0x180012f60: ?IsConnected@SystemStoreLiteFunctions@@UEAAJPEAHPEAPEAG@Z ====================
__int64 __fastcall SystemStoreLiteFunctions::IsConnected(
        SystemStoreLiteFunctions *this,
        int *a2,
        unsigned __int16 **a3)
{
  int *v3; // rdx
  unsigned __int16 **v4; // r8
  _BYTE v6[72]; // [rsp+20h] [rbp-48h] BYREF

  ExecutionContextLite::ExecutionContextLite((ExecutionContextLite *)v6);
  return SystemStoreLite::IsConnected((IExecutionContextLite *)v6, v3, v4);
}


// ==================== 0x180012f90: ?IsConnectedSID@SystemStoreLiteFunctions@@UEAAJPEBGPEAHPEAPEAG@Z ====================
__int64 __fastcall SystemStoreLiteFunctions::IsConnectedSID(
        SystemStoreLiteFunctions *this,
        const unsigned __int16 *a2,
        int *a3,
        unsigned __int16 **a4)
{
  const unsigned __int16 *v4; // rdx
  int *v5; // r8
  unsigned __int16 **v6; // r9
  _BYTE v8[72]; // [rsp+20h] [rbp-48h] BYREF

  ExecutionContextLite::ExecutionContextLite((ExecutionContextLite *)v8);
  return SystemStoreLite::IsConnectedSID((IExecutionContextLite *)v8, v4, v5, v6);
}


// ==================== 0x180013058: ?Clear@?$Auto@PEAGV?$LocalAllocFunctor@PEAG@@VDummyContext@@@@QEAAXXZ ====================
void __fastcall Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear(
        Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *this)
{
  void *v1; // rdx
  unsigned __int64 v3; // rcx

  v1 = *(void **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v3 = *((_QWORD *)this + 1);
    if ( v3 != 0 )
      memset(v1, 0, v3);
    LocalFree(v1);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
  }
}


// ==================== 0x1800130a8: ?GetCurrentUserSidString@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEAPEAG@Z ====================
// Hidden C++ exception states: #wind=9
static __int64 __fastcall SystemStoreLite::GetCurrentUserSidString(IExecutionContextLite *a1, unsigned __int16 **a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ecx
  const unsigned __int16 *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rax
  _QWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // r9
  unsigned __int16 *v13; // rax
  unsigned int v14; // ebx
  int *v16; // [rsp+20h] [rbp-79h]
  HANDLE hObject[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h]
  unsigned __int16 *v19; // [rsp+58h] [rbp-41h] BYREF
  __int64 v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+68h] [rbp-31h]
  _QWORD v22[3]; // [rsp+70h] [rbp-29h] BYREF
  int *v23[4]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v24[9]; // [rsp+A8h] [rbp+Fh] BYREF
  int v25; // [rsp+100h] [rbp+67h] BYREF
  SIZE_T uBytes; // [rsp+110h] [rbp+77h] BYREF

  v3 = (*(__int64 (__fastcall **)(IExecutionContextLite *))(*(_QWORD *)a1 + 24LL))(a1);
  hObject[0] = nullptr;
  v18 = v3;
  hObject[1] = nullptr;
  LODWORD(uBytes) = 0;
  memset(v22, 0, sizeof(v22));
  v19 = nullptr;
  v21 = 0;
  v20 = 0;
  v25 = 0;
  v24[0] = "SystemStoreLite::GetCurrentUserSidString";
  v24[1] = &v25;
  v24[2] = 0;
  v24[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
    "SystemStoreLite::GetCurrentUserSidString",
    (const char *)0x1CC,
    0);
  ErrorVerifier::ErrorVerifier(
    (ErrorVerifier *)v23,
    "SystemStoreLite::GetCurrentUserSidString",
    &v25,
    0xAu,
    &dword_18002B460);
  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 80LL))(v3);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64, HANDLE *))(*(_QWORD *)v3 + 224LL))(
           v3,
           v4,
           8,
           1,
           hObject) == 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
      if ( v5 != 1008 )
      {
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"OpenThreadToken failed. (win32 = 0x%0x)";
        v8 = 493;
LABEL_8:
        LODWORD(v16) = v5;
        v25 = v6;
        TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp", v8, v7, v16);
        goto LABEL_38;
      }
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, HANDLE *))(*(_QWORD *)v3 + 256LL))(
             v3,
             v9,
             8,
             hObject) == 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"OpenProcessToken failed. (win32 = 0x%0x)";
        v8 = 510;
        goto LABEL_8;
      }
    }
    if ( (*(unsigned int (__fastcall **)(__int64, HANDLE, __int64))(*(_QWORD *)v3 + 144LL))(v3, hObject[0], 1) != 0 )
    {
      v25 = -2147418113;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
      if ( v5 != 122 )
      {
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"OpenProccessToken failed. (win32 = 0x%0x)";
        v8 = 535;
        goto LABEL_8;
      }
      v10 = LocalAlloc(0x40u, (unsigned int)uBytes);
      if ( v10 == nullptr )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"LocalAlloc failed. (win32 = 0x%0x)";
        v8 = 545;
        goto LABEL_8;
      }
      Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)v22);
      v22[0] = v10;
      v11 = (*(__int64 (__fastcall **)(__int64, HANDLE, __int64, _QWORD *, _DWORD, SIZE_T *))(*(_QWORD *)v3 + 144LL))(
              v3,
              hObject[0],
              1,
              v10,
              uBytes,
              &uBytes);
      v12 = *(_QWORD *)v3;
      if ( v11 == 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(v12 + 120))(v3);
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"OpenProccessToken failed. (win32 = 0x%0x)";
        v8 = 563;
        goto LABEL_8;
      }
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(v12 + 192))(v3, *v10, &v19) == 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
        if ( v5 > 0 )
          v6 = (unsigned __int16)v5 | 0x80070000;
        else
          v6 = v5;
        v7 = L"ConvertSidToStringSid failed. (win32 = 0x%0x)";
        v8 = 576;
        goto LABEL_8;
      }
      v13 = v19;
      v19 = nullptr;
      v20 = 0;
      *a2 = v13;
    }
  }
  else
  {
    v25 = -2147024809;
  }
LABEL_38:
  v14 = v25;
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v23[3], *v23[2], (unsigned __int64)v23[1], v23[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v24);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v19);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)v22);
  if ( hObject[0] != nullptr )
  {
    if ( v18 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18);
    else
      CloseHandle(hObject[0]);
  }
  return v14;
}


// ==================== 0x180013474: ?GetReportingAccountType@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEBG1AEAW4ReportingAccountType@@@Z ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall SystemStoreLite::GetReportingAccountType(
        IExecutionContextLite *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ReportingAccountType *a4)
{
  int StoredIdentityProperty; // eax
  unsigned int v7; // edi
  int v8; // ebx
  enum ReportingAccountType v9; // eax
  unsigned __int16 *v11[3]; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *String1[3]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0;
  memset(String1, 0, sizeof(String1));
  memset(v11, 0, sizeof(v11));
  StoredIdentityProperty = SystemStoreLite::GetStoredIdentityProperty(a1, a2, L"AccountType", String1, v11);
  v7 = StoredIdentityProperty;
  if ( StoredIdentityProperty == -2147023728 )
  {
    *a4 = 3;
    v7 = 0;
  }
  else if ( StoredIdentityProperty >= 0 )
  {
    v8 = _o__wcsicmp(v11[0], a3);
    if ( wcscmp_0(String1[0], L"LocalConnected") == 0 )
      v9 = v8 != 0 ? 4 : 1;
    else
      v9 = v8 != 0 ? 5 : 2;
    *a4 = v9;
  }
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)v11);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)String1);
  return v7;
}


// ==================== 0x180013558: ?GetStoredIdentityProperty@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEBG1PEAPEAG2@Z ====================
// Hidden C++ exception states: #wind=14
static __int64 __fastcall SystemStoreLite::GetStoredIdentityProperty(
        IExecutionContextLite *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  __int64 v9; // r15
  unsigned __int16 *v10; // r12
  HRESULT SystemSidString; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  HRESULT v14; // eax
  unsigned int v15; // ecx
  unsigned int i; // edi
  HRESULT v17; // eax
  signed int v18; // eax
  __int64 v19; // rdx
  _WORD *v20; // rax
  int v21; // edi
  int v22; // ecx
  SIZE_T v23; // rsi
  SIZE_T v24; // rsi
  unsigned __int16 *v25; // rcx
  SIZE_T v26; // rdx
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rdi
  unsigned int v30; // ebx
  int *v32; // [rsp+20h] [rbp-E0h]
  int *v33; // [rsp+20h] [rbp-E0h]
  int *v34; // [rsp+20h] [rbp-E0h]
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD uBytes[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v39; // [rsp+70h] [rbp-90h]
  _QWORD v40[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  const unsigned __int16 *v48; // [rsp+C0h] [rbp-40h]
  unsigned __int16 **v49; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v50[3]; // [rsp+D0h] [rbp-30h] BYREF
  int *v51[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v52[5]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v53[528]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v54[264]; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int16 v55[264]; // [rsp+550h] [rbp+450h] BYREF
  unsigned __int16 v56[264]; // [rsp+760h] [rbp+660h] BYREF

  v5 = a4;
  v49 = a4;
  v39 = a3;
  v48 = a2;
  v9 = (*(__int64 (__fastcall **)(IExecutionContextLite *))(*(_QWORD *)a1 + 8LL))(a1);
  v10 = nullptr;
  memset(v50, 0, sizeof(v50));
  memset_0(v55, 0, 0x208u);
  memset_0(v53, 0, 0x208u);
  memset_0(v54, 0, 0x208u);
  v38 = v9;
  v37 = 0;
  v45 = nullptr;
  v47 = 0;
  v46 = 0;
  v42 = nullptr;
  v44 = 0;
  v43 = 0;
  memset(uBytes, 0, sizeof(uBytes));
  v35 = 0;
  v52[0] = "SystemStoreLite::GetStoredIdentityProperty";
  v52[1] = &v35;
  v52[2] = 1;
  v52[3] = &unk_18002CBFC;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
    "SystemStoreLite::GetStoredIdentityProperty",
    (const char *)0xBD,
    0);
  ErrorVerifier::ErrorVerifier(
    (ErrorVerifier *)v51,
    "SystemStoreLite::GetStoredIdentityProperty",
    &v35,
    0xBu,
    &dword_18002CBD0);
  if ( a2 == nullptr || a3 == nullptr || v5 == nullptr )
  {
    v35 = -2147024809;
    goto LABEL_76;
  }
  *v5 = nullptr;
  if ( a5 != nullptr )
    *a5 = nullptr;
  SystemSidString = SystemStoreLite::GetSystemSidString(a1, v50);
  v35 = SystemSidString;
  if ( SystemSidString < 0 )
  {
    v12 = L"Failed to retrieve the SYSTEM user's SID string. (hr = 0x%0x)";
    v13 = 222;
LABEL_8:
    LODWORD(v32) = SystemSidString;
LABEL_9:
    TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp", v13, v12, v32);
    goto LABEL_76;
  }
  SystemSidString = StringCchPrintfW(
                      v55,
                      0x104u,
                      (size_t *)L"%s\\%s",
                      v50[0],
                      L"Software\\Microsoft\\IdentityCRL\\StoredIdentities");
  v35 = SystemSidString;
  if ( SystemSidString < 0 )
  {
    v12 = L"StringCchPrintf failed. (hr = 0x%0x)";
    v13 = 239;
    goto LABEL_8;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, _QWORD, int, _DWORD *))(*(_QWORD *)v9 + 80LL))(
          v9,
          -2147483645,
          v55,
          0,
          131097,
          &uBytes[1]);
  if ( v14 == 2 )
  {
    TracePrintW(
      3u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
      0x100u,
      L"System store not found.");
    v35 = -2147023728;
    goto LABEL_76;
  }
  if ( v14 != 0 )
  {
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    else
      v15 = v14;
    v12 = L"RegOpenKeyEx failed. (win32 = 0x%0x)";
    v13 = 263;
    goto LABEL_19;
  }
  for ( i = 0; ; ++i )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)v9 + 40LL))(
            v9,
            *(_QWORD *)&uBytes[1],
            i,
            v53,
            260);
    if ( v14 == 259 )
    {
      v35 = -2147023728;
      TracePrintW(
        3u,
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
        0x11Cu,
        L"SystemStore property not found.");
      goto LABEL_76;
    }
    if ( v14 != 0 )
    {
      if ( v14 > 0 )
        v15 = (unsigned __int16)v14 | 0x80070000;
      else
        v15 = v14;
      v12 = L"RegEnumKey failed. (win32 = 0x%0x)";
      v13 = 290;
LABEL_19:
      v35 = v15;
LABEL_20:
      LODWORD(v32) = v14;
      goto LABEL_9;
    }
    v14 = StringCchPrintfW(v54, 0x104u, (size_t *)L"%s\\%s", v53, v48);
    v35 = v14;
    if ( v14 < 0 )
    {
      v12 = L"StringCchPrintf failed for user SID path. (hr = 0x%0x)";
      v13 = 304;
      goto LABEL_20;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, const unsigned __int16 *, int, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v9 + 56LL))(
            v9,
            *(_QWORD *)&uBytes[1],
            v54,
            v39,
            2,
            0,
            0,
            uBytes);
    if ( v14 != 2 )
      break;
    memset_0(v56, 0, 0x208u);
    v40[0] = 0;
    v41 = v9;
    v40[1] = 0;
    v17 = StringCchPrintfW(v56, 0x104u, (size_t *)L"%s\\%s", v55, v54);
    if ( v17 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, _QWORD, int, _QWORD *))(*(_QWORD *)v9 + 80LL))(
              v9,
              -2147483645,
              v56,
              0,
              131097,
              v40);
      if ( v18 != 0 )
      {
        if ( v18 > 0 )
          v18 = (unsigned __int16)v18 | 0x80070000;
        LODWORD(v34) = v18;
        TracePrintW(
          3u,
          "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
          0x166u,
          L"SID missing from LiveID key. (win32 = 0x%0x)",
          v34);
      }
    }
    else
    {
      LODWORD(v33) = v17;
      TracePrintW(
        2u,
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
        0x157u,
        L"StringCchPrintf failed for full user SID path. (localHr = 0x%0x)",
        v33);
    }
    if ( v40[0] != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
  }
  if ( v14 != 0 )
  {
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    else
      v15 = v14;
    v12 = L"RegGetValue failed. (win32 = 0x%0x)";
    v13 = 366;
    goto LABEL_19;
  }
  if ( a5 == nullptr )
    goto LABEL_60;
  v19 = 130;
  v20 = v53;
  do
  {
    if ( *v20 == 0 )
      break;
    ++v20;
    --v19;
  }
  while ( v19 != 0 );
  v21 = -2147024809;
  v22 = v19 == 0 ? 0x80070057 : 0;
  v35 = v22;
  if ( v19 == 0 )
  {
    LODWORD(v32) = v22;
    v12 = L"StringCbLengthW failed. (hr = 0x%0x)";
    v13 = 379;
    goto LABEL_9;
  }
  v23 = (-(__int64)(v19 != 0) & (2 * (130 - v19))) + 2;
  v10 = (unsigned __int16 *)LocalAlloc(0x40u, v23);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v42);
  v42 = v10;
  if ( v10 != nullptr )
  {
    v24 = v23 >> 1;
    if ( v24 - 1 > 0x7FFFFFFE )
    {
      if ( v24 == 0 )
        goto LABEL_54;
      *v10 = 0;
      v35 = -2147024809;
LABEL_55:
      LODWORD(v32) = v21;
      v12 = L"StringCchCopyW failed. (hr = 0x%0x)";
      v13 = 394;
      goto LABEL_9;
    }
    v25 = v10;
    v26 = 2147483646 - v24;
    do
    {
      if ( v24 + v26 == 0 )
        break;
      v27 = *(unsigned __int16 *)((char *)v25 + v53 - (_BYTE *)v10);
      if ( v27 == 0 )
        break;
      *v25++ = v27;
      --v24;
    }
    while ( v24 != 0 );
    v28 = v25 - 1;
    if ( v24 != 0 )
      v28 = v25;
    *v28 = 0;
    v21 = v24 == 0 ? 0x8007007A : 0;
LABEL_54:
    v35 = v21;
    if ( v21 < 0 )
      goto LABEL_55;
    v5 = v49;
LABEL_60:
    v29 = (unsigned __int16 *)LocalAlloc(0x40u, uBytes[0]);
    Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v45);
    v45 = v29;
    if ( v29 != nullptr )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, const unsigned __int16 *, int, _QWORD, unsigned __int16 *, _DWORD *))(*(_QWORD *)v9 + 56LL))(
              v9,
              *(_QWORD *)&uBytes[1],
              v54,
              v39,
              2,
              0,
              v29,
              uBytes);
      if ( v14 != 0 )
      {
        if ( v14 > 0 )
          v15 = (unsigned __int16)v14 | 0x80070000;
        else
          v15 = v14;
        v12 = L"RegGetValue failed. (win32 = 0x%0x)";
        v13 = 420;
        goto LABEL_19;
      }
      v45 = nullptr;
      v46 = 0;
      *v5 = v29;
      if ( a5 != nullptr )
      {
        v42 = nullptr;
        v43 = 0;
        *a5 = v10;
      }
LABEL_76:
      v30 = v35;
      ErrorVerifier::CheckAgainstList((PPTraceStatus *)v51[3], *v51[2], (unsigned __int64)v51[1], v51[0]);
      CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v52);
      Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v42);
      Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v45);
      if ( *(_QWORD *)&uBytes[1] != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
        *(_QWORD *)&uBytes[1] = 0;
        v37 = 0;
      }
      Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)v50);
      return v30;
    }
  }
  v35 = -2147024882;
  goto LABEL_76;
}


// ==================== 0x180013c70: ?GetSystemSidString@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEAPEAG@Z ====================
// Hidden C++ exception states: #wind=5
static __int64 __fastcall SystemStoreLite::GetSystemSidString(IExecutionContextLite *a1, unsigned __int16 **a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ecx
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  int *v13; // [rsp+20h] [rbp-89h]
  int v14; // [rsp+30h] [rbp-79h] BYREF
  int v15; // [rsp+34h] [rbp-75h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-71h] BYREF
  __int64 v17; // [rsp+40h] [rbp-69h]
  __int64 v18; // [rsp+48h] [rbp-61h]
  int *v19[4]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v21[80]; // [rsp+90h] [rbp-19h] BYREF

  v3 = (*(__int64 (__fastcall **)(IExecutionContextLite *))(*(_QWORD *)a1 + 24LL))(a1);
  memset_0(v21, 0, 0x44u);
  v15 = 68;
  v16 = nullptr;
  v18 = 0;
  v17 = 0;
  v14 = 0;
  v20[0] = "SystemStoreLite::GetSystemSidString";
  v20[1] = &v14;
  v20[2] = 0;
  v20[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
    "SystemStoreLite::GetSystemSidString",
    (const char *)0x25F,
    0);
  ErrorVerifier::ErrorVerifier(
    (ErrorVerifier *)v19,
    "SystemStoreLite::GetSystemSidString",
    &v14,
    0xAu,
    &dword_18002B460);
  if ( a2 == nullptr )
  {
    v14 = -2147024809;
    goto LABEL_15;
  }
  *a2 = nullptr;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, int *))(*(_QWORD *)v3 + 200LL))(
         v3,
         22,
         0,
         v21,
         &v15);
  v5 = *(_QWORD *)v3;
  if ( v4 != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *, unsigned __int16 **))(v5 + 192))(v3, v21, &v16) != 0 )
    {
      v10 = v16;
      v16 = nullptr;
      v17 = 0;
      *a2 = v10;
      goto LABEL_15;
    }
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    else
      v7 = v6;
    v8 = L"ConvertSidToStringSidW failed. (win32 = 0x%0x)";
    v9 = 650;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(v5 + 120))(v3);
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    else
      v7 = v6;
    v8 = L"CreateWellKnownSid failed. (win32 = 0x%0x)";
    v9 = 637;
  }
  LODWORD(v13) = v6;
  v14 = v7;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp", v9, v8, v13);
LABEL_15:
  v11 = v14;
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v19[3], *v19[2], (unsigned __int64)v19[1], v19[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v20);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)&v16);
  return v11;
}


// ==================== 0x180013e5c: ?IsConnected@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEAHPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=5
static __int64 __fastcall SystemStoreLite::IsConnected(IExecutionContextLite *a1, int *a2, unsigned __int16 **a3)
{
  int CurrentUserSidString; // eax
  int *v8; // [rsp+20h] [rbp-29h]
  unsigned __int16 *v9[3]; // [rsp+30h] [rbp-19h] BYREF
  int *v10[4]; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v11[5]; // [rsp+68h] [rbp+1Fh] BYREF
  int v12; // [rsp+B0h] [rbp+67h] BYREF

  memset(v9, 0, sizeof(v9));
  v12 = 0;
  v11[0] = "SystemStoreLite::IsConnected";
  v11[1] = &v12;
  v11[2] = 0;
  v11[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
    "SystemStoreLite::IsConnected",
    (const char *)0x25,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)v10, "SystemStoreLite::IsConnected", &v12, 1u, &dword_18002CC00);
  if ( a1 != nullptr && a2 != nullptr )
  {
    *a2 = 0;
    CurrentUserSidString = SystemStoreLite::GetCurrentUserSidString(a1, v9);
    v12 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      SystemStoreLite::IsConnectedSID(a1, v9[0], a2, a3);
    }
    else
    {
      LODWORD(v8) = CurrentUserSidString;
      TracePrintW(
        2u,
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
        0x3Fu,
        L"Failed to retrieve the current user's SID string. (hr = 0x%0x)",
        v8);
    }
  }
  else
  {
    v12 = -2147024809;
  }
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v10[3], *v10[2], (unsigned __int64)v10[1], v10[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v11);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)v9);
  return 0;
}


// ==================== 0x180013f94: ?IsConnectedSID@SystemStoreLite@@SAJPEAVIExecutionContextLite@@PEBGPEAHPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=5
static __int64 __fastcall SystemStoreLite::IsConnectedSID(
        IExecutionContextLite *a1,
        const unsigned __int16 *a2,
        int *a3,
        unsigned __int16 **a4)
{
  int StoredIdentityProperty; // eax
  unsigned __int16 **v10; // [rsp+28h] [rbp-29h]
  wchar_t *Str[3]; // [rsp+38h] [rbp-19h] BYREF
  int *v12[4]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v13[5]; // [rsp+70h] [rbp+1Fh] BYREF
  int v14; // [rsp+B8h] [rbp+67h] BYREF

  memset(Str, 0, sizeof(Str));
  v14 = 0;
  v13[0] = "SystemStoreLite::IsConnectedSID";
  v13[1] = &v14;
  v13[2] = 0;
  v13[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
    "SystemStoreLite::IsConnectedSID",
    (const char *)0x61,
    0);
  ErrorVerifier::ErrorVerifier((ErrorVerifier *)v12, "SystemStoreLite::IsConnectedSID", &v14, 1u, &dword_18002CC00);
  if ( a1 != nullptr && a3 != nullptr && a2 != nullptr )
  {
    *a3 = 0;
    StoredIdentityProperty = SystemStoreLite::GetStoredIdentityProperty(a1, a2, L"Keywords", Str, a4);
    v14 = StoredIdentityProperty;
    if ( StoredIdentityProperty == -2147023728 )
    {
      v14 = 0;
    }
    else if ( StoredIdentityProperty >= 0 )
    {
      if ( wcsstr(Str[0], L"Connected") != nullptr )
        *a3 = 1;
    }
    else
    {
      LODWORD(v10) = StoredIdentityProperty;
      TracePrintW(
        2u,
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\systemstorelite\\systemstorelite.cpp",
        0x88u,
        L"GetStoredIdentityProperty failed. (hr = 0x%0x)",
        v10);
    }
  }
  else
  {
    v14 = -2147024809;
  }
  ErrorVerifier::CheckAgainstList((PPTraceStatus *)v12[3], *v12[2], (unsigned __int64)v12[1], v12[0]);
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v13);
  Auto<unsigned short *,LocalAllocFunctor<unsigned short *>,DummyContext>::Clear((Auto<unsigned short *, class LocalAllocFunctor<unsigned short *>, class DummyContext> *)Str);
  return 0;
}


// ==================== 0x180014110: ?WLIDCAcquireTokens@LiveIdNtService@@UEAAJPEAX_KKPEAU_WLIDRequestParams@@PEAJ33PEAPEAU_WLIDResponseParams@@3@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCAcquireTokens(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _WLIDRequestParams *a5,
        int *a6,
        int *a7,
        int *a8,
        struct _WLIDResponseParams **a9,
        int *a10)
{
  return WLIDCAcquireTokens(a2, a3, a4, a5, a6, a7, a8, a9, a10, nullptr, 0);
}


// ==================== 0x180014190: ?WLIDCAcquireTokensEnableCancel@LiveIdNtService@@UEAAJPEAX_KKPEAU_WLIDRequestParams@@PEAJ33PEAPEAU_WLIDResponseParams@@30@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCAcquireTokensEnableCancel(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _WLIDRequestParams *a5,
        int *a6,
        int *a7,
        int *a8,
        struct _WLIDResponseParams **a9,
        int *a10,
        void *a11)
{
  return WLIDCAcquireTokens(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, 1);
}


// ==================== 0x180014220: ?WLIDCAcquireTokensEx@LiveIdNtService@@UEAAJPEAXPEAU_WLIDAcquireTokenParams@@KPEAU_WLIDRequestParams@@PEAU_WLIDAcquireTokenResults@@PEAPEAU_WLIDResponseParams@@0H@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCAcquireTokensEx(
        LiveIdNtService *this,
        void *a2,
        struct _WLIDAcquireTokenParams *a3,
        unsigned int a4,
        struct _WLIDRequestParams *a5,
        struct _WLIDAcquireTokenResults *a6,
        struct _WLIDResponseParams **a7,
        void *a8,
        int a9)
{
  return WLIDCAcquireTokensEx(a2, a3, a4, a5, a6, a7, a8, a9);
}


// ==================== 0x180014280: ?WLIDCAcquireTokensWithNGC@LiveIdNtService@@UEAAJPEAXPEAU_WLIDAcquireTokenParams@@KPEAU_WLIDRequestParams@@PEAU_WLIDAcquireTokenResults@@PEAPEAU_WLIDResponseParams@@0H@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCAcquireTokensWithNGC(
        LiveIdNtService *this,
        void *a2,
        struct _WLIDAcquireTokenParams *a3,
        unsigned int a4,
        struct _WLIDRequestParams *a5,
        struct _WLIDAcquireTokenResults *a6,
        struct _WLIDResponseParams **a7,
        void *a8,
        int a9)
{
  return WLIDCAcquireTokensWithNGC(a2, a3, a4, a5, a6, a7, a8, a9);
}


// ==================== 0x1800142e0: ?WLIDCCleanupIdentity@LiveIdNtService@@UEAAJPEBG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCCleanupIdentity(LiveIdNtService *this, const unsigned __int16 *a2)
{
  return WLIDCCleanupIdentity(a2);
}


// ==================== 0x1800142f0: ?WLIDCConnectIdentity@LiveIdNtService@@UEAAJPEAXPEAU_WLID_CONNECT_PARAM@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCConnectIdentity(
        LiveIdNtService *this,
        void *a2,
        struct _WLID_CONNECT_PARAM *a3)
{
  return WLIDCConnectIdentity(a2, a3);
}


// ==================== 0x180014310: ?WLIDCCreateContext@LiveIdNtService@@UEAAJPEBG_KPEAPEAX@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCCreateContext(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        void **a4)
{
  return WLIDCCreateContextEx(a2, nullptr, a3, a4);
}


// ==================== 0x180014320: ?WLIDCCreateContextEx@LiveIdNtService@@UEAAJPEBG0_KPEAPEAX@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCCreateContextEx(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        void **a5)
{
  return WLIDCCreateContextEx(a2, a3, a4, a5);
}


// ==================== 0x180014340: ?WLIDCCreateContextWithLogonId@LiveIdNtService@@UEAAJPEBG0KJ_KPEAPEAX@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCCreateContextWithLogonId(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned __int64 a6,
        void **a7)
{
  return WLIDCCreateContextWithLogonId(a2, a3, a4, a5, a6, a7);
}


// ==================== 0x180014380: ?WLIDCDeleteContext@LiveIdNtService@@UEAAJPEAPEAX@Z ====================
int __fastcall LiveIdNtService::WLIDCDeleteContext(LiveIdNtService *this, void **a2, int a3)
{
  return WLIDCDeleteContextEx(0, a2, a3);
}


// ==================== 0x180014390: ?WLIDCDisconnectIdentity@LiveIdNtService@@UEAAJPEAX@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCDisconnectIdentity(LiveIdNtService *this, void *a2)
{
  return WLIDCDisconnectIdentity(a2);
}


// ==================== 0x1800143a0: ?WLIDCEnumIdentities@LiveIdNtService@@UEAAJ_KPEBG1PEAKPEAPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCEnumIdentities(
        LiveIdNtService *this,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        unsigned __int16 ***a6)
{
  return WLIDCEnumIdentities(a2, a3, a4, a5, a6);
}


// ==================== 0x1800143d0: ?WLIDCGetCachedTokens@LiveIdNtService@@UEAAJPEAX_KKPEAU_WLIDRequestParams@@PEAPEAU_WLIDResponseParams@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetCachedTokens(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _WLIDResponseParams **a5,
        struct _WLIDResponseParams **a6)
{
  return WLIDCGetCachedTokens(a2, a3, a4, (struct _WLIDRequestParams *const)a5, a6);
}


// ==================== 0x180014400: ?WLIDCGetConfigDWORDValue@LiveIdNtService@@UEAAJKPEAK@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetConfigDWORDValue(LiveIdNtService *this, unsigned int a2, unsigned int *a3)
{
  return WLIDCGetConfigDWORDValue(a2, a3);
}


// ==================== 0x180014410: ?WLIDCGetConfigString@LiveIdNtService@@UEAAJPEBGPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetConfigString(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  return WLIDCGetConfigString(a2, a3);
}


// ==================== 0x180014430: ?WLIDCGetDeviceDAToken@LiveIdNtService@@UEAAJPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetDeviceDAToken(LiveIdNtService *this, unsigned __int16 **a2)
{
  return WLIDCGetDeviceDAToken(a2);
}


// ==================== 0x180014440: ?WLIDCGetIdentityProperty@LiveIdNtService@@UEAAJPEAXPEBGPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetIdentityProperty(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  return WLIDCGetIdentityProperty(a2, a3, a4);
}


// ==================== 0x180014460: ?WLIDCGetKeyLatest@LiveIdNtService@@UEAAJPEAX_KPEBGPEAPEAG3PEA_J@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetKeyLatest(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        __int64 *a7)
{
  return WLIDCGetKeyLatest(a2, a3, a4, a5, a6, a7);
}


// ==================== 0x1800144a0: ?WLIDCGetKeyWithVersion@LiveIdNtService@@UEAAJPEAX_KPEBG2_JPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetKeyWithVersion(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        unsigned __int16 **a7)
{
  return WLIDCGetKeyWithVersion(a2, a3, a4, a5, a6, a7);
}


// ==================== 0x1800144e0: ?WLIDCGetProofOfPossessionTokens@LiveIdNtService@@UEAAJPEBG0PEBU_GUID@@PEAKPEAPEAUProofOfPossessionCookieInfo@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetProofOfPossessionTokens(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const _GUID *a4,
        unsigned int *a5,
        ProofOfPossessionCookieInfo **a6)
{
  return WLIDCGetProofOfPossessionTokens(a2, a3, a4, a5, a6);
}


// ==================== 0x180014510: ?WLIDCGetScenarioInlineUrlWithContextData@LiveIdNtService@@UEAAJKPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetScenarioInlineUrlWithContextData(
        LiveIdNtService *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  return WLIDCGetScenarioInlineUrlWithContextData(a2, a3);
}


// ==================== 0x180014520: ?WLIDCGetServiceConfig@LiveIdNtService@@UEAAJPEBGPEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetServiceConfig(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  return WLIDCGetServiceConfig(a2, a3);
}


// ==================== 0x180014540: ?WLIDCGetSignedTokens@LiveIdNtService@@UEAAJPEAPEAU_WLIDSignedTokens@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetSignedTokens(LiveIdNtService *this, struct _WLIDSignedTokens **a2)
{
  return WLIDCGetSignedTokens(a2);
}


// ==================== 0x180014550: ?WLIDCGetUserExtendedProperty@LiveIdNtService@@UEAAJPEBG0PEAPEAG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetUserExtendedProperty(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  return WLIDCGetUserExtendedProperty(a2, a3, a4);
}


// ==================== 0x180014570: ?WLIDCGetUserPropertiesFromSystemStore@LiveIdNtService@@UEAAJPEBGPEAKPEAPEAU_WLIDIdentityProperty@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCGetUserPropertiesFromSystemStore(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        struct _WLIDIdentityProperty **a4)
{
  return WLIDCGetUserPropertiesFromSystemStore(a2, a3, a4);
}


// ==================== 0x180014590: ?WLIDCHasPersistedCredential@LiveIdNtService@@UEAAJPEAXPEBGPEAH@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCHasPersistedCredential(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  return WLIDCHasPersistedCredential(a2, a3, a4);
}


// ==================== 0x1800145b0: ?WLIDCPersistCredential@LiveIdNtService@@UEAAJPEAXPEBG_K@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCPersistCredential(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  return WLIDCPersistCredential(a2, a3, a4);
}


// ==================== 0x1800145d0: ?WLIDCPersistCredentialForConnectedUser@LiveIdNtService@@UEAAJPEAXPEBG_K@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCPersistCredentialForConnectedUser(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  return WLIDCPersistCredentialForConnectedUser(a2, a3, a4);
}


// ==================== 0x1800145f0: ?WLIDCProvisionIdentityWithTransferToken@LiveIdNtService@@UEAAJPEBU_GUID@@PEBG1_KHPEAHPEAPEAX@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCProvisionIdentityWithTransferToken(
        LiveIdNtService *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5,
        int a6,
        int *a7,
        void **a8)
{
  return WLIDCProvisionIdentityWithTransferToken(a2, a3, a4, a5, a6, a7, a8);
}


// ==================== 0x180014640: ?WLIDCRegisterUserIdkey@LiveIdNtService@@UEAAJPEBG00_N_K@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCRegisterUserIdkey(
        LiveIdNtService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        unsigned __int64 a6)
{
  return WLIDCRegisterUserIdkey(a2, a3, a4, a5, a6);
}


// ==================== 0x180014670: ?WLIDCRemovePersistedCredential@LiveIdNtService@@UEAAJPEAXPEBG_K@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCRemovePersistedCredential(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  return WLIDCRemovePersistedCredential(a2, a3, a4);
}


// ==================== 0x180014690: ?WLIDCRenewCertificate@LiveIdNtService@@UEAAJPEBG@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCRenewCertificate(LiveIdNtService *this, const unsigned __int16 *a2)
{
  return WLIDCRenewCertificate(a2);
}


// ==================== 0x1800146a0: ?WLIDCSetAuthData@LiveIdNtService@@UEAAJPEAX_KKPEAE@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCSetAuthData(
        LiveIdNtService *this,
        void *a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  return WLIDCSetAuthData(a2, a3, a4, a5);
}


// ==================== 0x1800146c0: ?WLIDCSetIdentityExtendedProperty@LiveIdNtService@@UEAAJPEAXPEBG1@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCSetIdentityExtendedProperty(
        LiveIdNtService *this,
        void *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  return WLIDCSetIdentityExtendedProperty(a2, a3, a4);
}


// ==================== 0x1800146e0: ?WLIDCUpdateConnectedIdentity@LiveIdNtService@@UEAAJPEAX_K@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCUpdateConnectedIdentity(LiveIdNtService *this, void *a2, unsigned __int64 a3)
{
  return WLIDCUpdateConnectedIdentity(a2, a3);
}


// ==================== 0x180014700: ?WLIDCUpdateToken@LiveIdNtService@@UEAAJPEAXPEAU_WLIDTokenParams@@@Z ====================
__int64 __fastcall LiveIdNtService::WLIDCUpdateToken(LiveIdNtService *this, void *a2, struct _WLIDTokenParams *a3)
{
  return WLIDCUpdateToken(a2, a3);
}


// ==================== 0x180014714: ??$?0$$V@QueryWlidsvcProperties@MSAClientTraceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z ====================
MSAClientTraceTelemetry::QueryWlidsvcProperties *__fastcall MSAClientTraceTelemetry::QueryWlidsvcProperties::QueryWlidsvcProperties(
        MSAClientTraceTelemetry::QueryWlidsvcProperties *this)
{
  char *v2; // rbx
  _QWORD *v3; // rcx

  v2 = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = "QueryWlidsvcProperties";
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 20) = 0;
  v3 = (_QWORD *)((char *)this + 88);
  v3[19] = 0;
  v3[20] = 0;
  memset_0(v3, 0, 0x98u);
  *((_DWORD *)v2 + 62) = 1;
  *((_QWORD *)v2 + 32) = 0;
  *((_QWORD *)this + 34) = v2;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = (char *)this + 48;
  *((_BYTE *)this + 328) = 0;
  *(_QWORD *)this = &MSAClientTraceTelemetry::QueryWlidsvcProperties::`vftable';
  MSAClientTraceTelemetry::QueryWlidsvcProperties::StartActivity(this);
  return this;
}


// ==================== 0x1800147e4: ??$RPCCallTimedOut@AEAY0BN@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BN@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
        char (*a1)[29],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v3; // rax
  const _GUID *v4; // r8
  const struct _tlgProvider_t *v5; // r9
  char *v6; // [rsp+40h] [rbp-18h] BYREF

  v3 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v3 > 5u && (unsigned __int8)tlgKeywordOn(v3, 0x400000000000LL) != 0 )
  {
    v6 = (char *)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v5,
      &unk_180030836,
      v4,
      (const _GUID *)v5,
      (const struct _tlgWrapSz<char> *)&v6);
  }
}


// ==================== 0x18001486c: ??$RPCCallTimedOut@AEAY0BC@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BC@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[18],unsigned long &>(
        char (*a1)[18],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCGetKeyLatest";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x1800148f4: ??$RPCCallTimedOut@AEAY0BD@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BD@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[19],unsigned long &>(
        char (*a1)[19],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCAcquireTokens";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x18001497c: ??$RPCCallTimedOut@AEAY0BE@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BE@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[20],unsigned long &>(
        char (*a1)[20],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCEnumIdentities";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014a04: ??$RPCCallTimedOut@AEAY0BI@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BI@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[24],unsigned long &>(
        char (*a1)[24],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCDisconnectIdentity";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014a8c: ??$RPCCallTimedOut@AEAY0BM@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BM@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[28],unsigned long &>(
        char (*a1)[28],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCHasPersistedCredential";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014b14: ??$RPCCallTimedOut@AEAY0BO@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BO@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[30],unsigned long &>(
        char (*a1)[30],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCCreateContextWithLogonId";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014b9c: ??$RPCCallTimedOut@AEAY0BP@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0BP@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[31],unsigned long &>(
        char (*a1)[31],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCRemovePersistedCredential";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014c24: ??$RPCCallTimedOut@AEAY0CA@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CA@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[32],unsigned long &>(
        char (*a1)[32],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCGetProofOfPossessionTokens";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014cac: ??$RPCCallTimedOut@AEAY0CB@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CB@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[33],unsigned long &>(
        char (*a1)[33],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCSetIdentityExtendedProperty";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014d34: ??$RPCCallTimedOut@AEAY0CG@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CG@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[38],unsigned long &>(
        char (*a1)[38],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCGetUserPropertiesFromSystemStore";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014dbc: ??$RPCCallTimedOut@AEAY0CH@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CH@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[39],unsigned long &>(
        char (*a1)[39],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCPersistCredentialForConnectedUser";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014e44: ??$RPCCallTimedOut@AEAY0CI@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CI@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[40],unsigned long &>(
        char (*a1)[40],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCProvisionIdentityWithTransferToken";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014ecc: ??$RPCCallTimedOut@AEAY0CJ@$$CBDAEAK@MSAClientTraceTelemetry@@SAXAEAY0CJ@$$CBDAEAK@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[41],unsigned long &>(
        char (*a1)[41],
        unsigned int *a2)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r8
  const struct _tlgProvider_t *v4; // r9
  const char *v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v2 > 5u && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL) != 0 )
  {
    v5 = "WLIDCGetScenarioInlineUrlWithContextData";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v4,
      &unk_180030836,
      v3,
      (const _GUID *)v4,
      (const struct _tlgWrapSz<char> *)&v5);
  }
}


// ==================== 0x180014f54: ??$RPCServerUnavailable@AEAPEBDAEA_NAEAKAEAK@MSAClientTraceTelemetry@@SAXAEAPEBDAEA_NAEAK2@Z ====================
static void __fastcall MSAClientTraceTelemetry::RPCServerUnavailable<char const * &,bool &,unsigned long &,unsigned long &>(
        const char **a1,
        bool *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v5; // rax
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // r10
  __int64 v9; // [rsp+68h] [rbp-10h] BYREF

  v5 = MSAClientTraceTelemetry::Provider((wil::details::static_lazy<MSAClientTraceTelemetry> *)a1);
  if ( *(_DWORD *)v5 > 5u && (unsigned __int8)tlgKeywordOn(v5, 0x400000000000LL) != 0 )
  {
    v9 = (__int64)*a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      &unk_180030BD2,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v9);
  }
}


// ==================== 0x1800150d8: ?Destroy@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<class wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType>> *v1; // rdi
  char v3; // si
  wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *v4; // rcx
  int v5; // edx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 280);
  v3 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_6;
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v6);
  if ( *(_QWORD *)v1 == 0 || **(_DWORD **)v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  if ( v3 != 0 )
  {
LABEL_6:
    v4 = *((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> **)this
         + 34);
    if ( *(_DWORD *)v4 == 1 )
    {
      LODWORD(v6) = *((_DWORD *)v4 + 22);
      v5 = -2147024322;
      if ( (int)v6 < 0 )
        v5 = (int)v6;
      wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v4,
        v5,
        (int *)&v6);
      wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        (int)v6);
    }
  }
}


// ==================== 0x180015180: ?NotifyFailure@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  wil::details::static_lazy<MSAClientTraceTelemetry> *v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  const struct _tlgProvider_t *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rcx
  int v13; // eax
  int v15; // [rsp+B0h] [rbp-80h] BYREF
  int v16; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v17; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28[4]; // [rsp+110h] [rbp-20h] BYREF
  RTL_SRWLOCK *v29; // [rsp+140h] [rbp+10h] BYREF
  int v30; // [rsp+148h] [rbp+18h] BYREF
  int v31; // [rsp+150h] [rbp+20h] BYREF
  int v32; // [rsp+158h] [rbp+28h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *, _QWORD))(*(_QWORD *)this + 16LL))(
           this,
           *((unsigned int *)a2 + 4)) != 0 )
    {
      v9 = MSAClientTraceTelemetry::Provider(v4);
      if ( *(_DWORD *)v9 > 2u )
      {
        v10 = *((_QWORD *)a2 + 6);
        v11 = *((_QWORD *)this + 34);
        v31 = *((_DWORD *)a2 + 26);
        v22 = *((_QWORD *)a2 + 12);
        v21 = *((_QWORD *)a2 + 11);
        v32 = *((_DWORD *)a2 + 20);
        v20 = *((_QWORD *)a2 + 9);
        v16 = *((_DWORD *)a2 + 8);
        v19 = *((_QWORD *)a2 + 3);
        v15 = *(_DWORD *)a2;
        v26 = *((_QWORD *)a2 + 16);
        LODWORD(v17) = *((_DWORD *)a2 + 16);
        v27 = *((_QWORD *)a2 + 7);
        LODWORD(v18) = *((_DWORD *)a2 + 2);
        v25 = v10;
        LODWORD(v29) = *((_DWORD *)a2 + 17);
        v30 = *((_DWORD *)a2 + 4);
        v24 = *((_QWORD *)a2 + 15);
        v23 = *((_QWORD *)a2 + 14);
        v28[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_1800304B2,
          (const _GUID *)(v11 + 8),
          (const _GUID *)v9,
          (const struct _tlgWrapperByVal<8> *)v28,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapSz<unsigned short> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v16,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v32,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapSz<unsigned short> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapSz<unsigned short> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v25);
      }
    }
    else
    {
      v5 = MSAClientTraceTelemetry::Provider(v4);
      if ( *(_DWORD *)v5 > 2u && (unsigned __int8)tlgKeywordOn(v5, 0x200000000000LL) != 0 )
      {
        v7 = *((_QWORD *)a2 + 15);
        v8 = *((_QWORD *)this + 34);
        LODWORD(v29) = *((_DWORD *)a2 + 26);
        v19 = *((_QWORD *)a2 + 12);
        v20 = *((_QWORD *)a2 + 11);
        v30 = *((_DWORD *)a2 + 20);
        v21 = *((_QWORD *)a2 + 9);
        v31 = *((_DWORD *)a2 + 8);
        v22 = *((_QWORD *)a2 + 3);
        v32 = *(_DWORD *)a2;
        v23 = *((_QWORD *)a2 + 16);
        v15 = *((_DWORD *)a2 + 16);
        v24 = *((_QWORD *)a2 + 7);
        v16 = *((_DWORD *)a2 + 2);
        v18 = v7;
        v17 = *((_QWORD *)a2 + 14);
        v25 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v6,
          &unk_180030A18,
          (const _GUID *)(v8 + 8),
          (const _GUID *)v6,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v16,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v32,
          (const struct _tlgWrapSz<unsigned short> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapSz<unsigned short> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v18);
      }
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v29);
  v12 = *((_DWORD **)this + 34);
  v13 = *((_DWORD *)a2 + 2);
  if ( v13 != v12[22] && (v13 != v12[18] || (int)v12[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v12 + 20), a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v29);
  return 1;
}


// ==================== 0x1800154b0: ?QueryWlidsvcProperties@@YAJAEAK0AEA_N@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall QueryWlidsvcProperties(unsigned int *a1, unsigned int *a2, bool *a3)
{
  SC_HANDLE v6; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  SC_HANDLE v9; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  struct _QUERY_SERVICE_CONFIGW *v12; // rax
  struct _QUERY_SERVICE_CONFIGW *v13; // rdi
  __int64 v14; // rdx
  const char *v15; // r9
  int v16; // edx
  DWORD pcbBytesNeeded; // [rsp+20h] [rbp-E0h] BYREF
  SC_HANDLE v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  struct _QUERY_SERVICE_CONFIGW *v21; // [rsp+38h] [rbp-C8h] BYREF
  SC_HANDLE v22; // [rsp+40h] [rbp-C0h] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v24[336]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *a1 = 0xFFFFFFFF;
  *a2 = 0xFFFFFFFF;
  *a3 = true;
  MSAClientTraceTelemetry::QueryWlidsvcProperties::QueryWlidsvcProperties((MSAClientTraceTelemetry::QueryWlidsvcProperties *)v24);
  v6 = OpenSCManagerW(nullptr, L"ServicesActive", 4u);
  v22 = v6;
  if ( v6 != nullptr )
  {
    v9 = OpenServiceW(v6, L"wlidsvc", 5u);
    v19 = v9;
    if ( v9 == nullptr )
    {
      v11 = 129;
LABEL_5:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v11,
                    (unsigned int)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
                    v10);
LABEL_6:
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<SC_HANDLE__ *, int (*)(SC_HANDLE__ *), &int CloseServiceHandle(SC_HANDLE__ *), struct wistd::integral_constant<unsigned __int64, 0>, SC_HANDLE__ *, SC_HANDLE__ *, 0, std::nullptr_t>> *)&v19);
      goto LABEL_24;
    }
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v9, &ServiceStatus) )
    {
      v11 = 134;
      goto LABEL_5;
    }
    pcbBytesNeeded = 0;
    if ( QueryServiceConfigW(v9, nullptr, 0, &pcbBytesNeeded) )
    {
      LastError = 0x8000FFFF;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x90,
        (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_6;
    }
    if ( GetLastError() != 122 )
    {
      v11 = 145;
      goto LABEL_5;
    }
    v12 = (struct _QUERY_SERVICE_CONFIGW *)LocalAlloc(0x40u, pcbBytesNeeded);
    v13 = v12;
    v21 = v12;
    if ( v12 != nullptr )
    {
      if ( !QueryServiceConfigW(v9, v12, pcbBytesNeeded, &pcbBytesNeeded) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x9C,
                      (unsigned int)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
                      v15);
        goto LABEL_16;
      }
      v20 = -1;
      if ( IsPolicyManager_GetPolicyIntPresent() == 0
        || (int)((LastError = PolicyManager_GetPolicyInt(L"Accounts", L"AllowMicrosoftAccountSignInAssistant", &v20))
               + 0x80000000) < 0
        || LastError == -2147024769 )
      {
        *a3 = v20 != 0;
        *a2 = v13->dwStartType;
        *a1 = ServiceStatus.dwCurrentState;
        wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
          v16);
        wil::details::unique_storage<wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_QUERY_SERVICE_CONFIGW *,_QUERY_SERVICE_CONFIGW *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_QUERY_SERVICE_CONFIGW *,_QUERY_SERVICE_CONFIGW *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *, void * (void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _QUERY_SERVICE_CONFIGW *, _QUERY_SERVICE_CONFIGW *, 0, std::nullptr_t>> *)&v21);
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<SC_HANDLE__ *, int (*)(SC_HANDLE__ *), &int CloseServiceHandle(SC_HANDLE__ *), struct wistd::integral_constant<unsigned __int64, 0>, SC_HANDLE__ *, SC_HANDLE__ *, 0, std::nullptr_t>> *)&v19);
        LastError = 0;
        goto LABEL_24;
      }
      v14 = 164;
    }
    else
    {
      LastError = 0x8007000E;
      v14 = 149;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      (const char *)LastError);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_QUERY_SERVICE_CONFIGW *,_QUERY_SERVICE_CONFIGW *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_QUERY_SERVICE_CONFIGW *,_QUERY_SERVICE_CONFIGW *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_QUERY_SERVICE_CONFIGW *, void * (void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _QUERY_SERVICE_CONFIGW *, _QUERY_SERVICE_CONFIGW *, 0, std::nullptr_t>> *)&v21);
    goto LABEL_6;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x7A,
                (unsigned int)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
                v7);
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<SC_HANDLE__ *, int (*)(SC_HANDLE__ *), &int CloseServiceHandle(SC_HANDLE__ *), struct wistd::integral_constant<unsigned __int64, 0>, SC_HANDLE__ *, SC_HANDLE__ *, 0, std::nullptr_t>> *)&v22);
  MSAClientTraceTelemetry::QueryWlidsvcProperties::~QueryWlidsvcProperties((MSAClientTraceTelemetry::QueryWlidsvcProperties *)v24);
  return LastError;
}


// ==================== 0x18001577c: ?ReportStopActivity@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *this,
        int a2)
{
  __int64 v4; // rax
  wil::details::static_lazy<MSAClientTraceTelemetry> *v5; // rcx
  __int64 v6; // rdi
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  const struct _tlgProvider_t *v11; // rax
  const struct _tlgProvider_t *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  const _GUID *v17; // r9
  int v18; // [rsp+A0h] [rbp-19h] BYREF
  int v19; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+E0h] [rbp+27h] BYREF
  _QWORD v28[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  int v29; // [rsp+120h] [rbp+67h] BYREF
  DWORD v30; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+130h] [rbp+77h] BYREF
  __int64 v32; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v4 = *((_QWORD *)this + 34);
    v5 = (wil::details::static_lazy<MSAClientTraceTelemetry> *)*(unsigned int *)(v4 + 72);
    if ( (int)v5 >= 0 || (_DWORD)v5 != *(_DWORD *)(v4 + 88) || (v6 = v4 + 80, v4 == -80) )
    {
      v11 = MSAClientTraceTelemetry::Provider(v5);
      v12 = v11;
      if ( *(_DWORD *)v11 > 2u && (unsigned __int8)tlgKeywordOn(v11, 0x200000000000LL) != 0 )
      {
        v13 = *((_QWORD *)this + 34);
        v14 = *(_QWORD *)(v13 + 56);
        v32 = *(_QWORD *)(v13 + 48);
        v31 = v14;
        CurrentThreadId = GetCurrentThreadId();
        v16 = *((_QWORD *)this + 34);
        v30 = CurrentThreadId;
        v29 = a2;
        v20 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v12,
          &unk_180030886,
          (const _GUID *)(v16 + 8),
          v17,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v32,
          (const struct _tlgWrapSz<unsigned short> *)&v31);
      }
    }
    else
    {
      v7 = MSAClientTraceTelemetry::Provider(v5);
      if ( *(_DWORD *)v7 > 2u && (unsigned __int8)tlgKeywordOn(v7, 0x200000000000LL) != 0 )
      {
        v9 = *(_QWORD *)(v6 + 120);
        v10 = *((_QWORD *)this + 34);
        v22 = *(_QWORD *)(v6 + 112);
        v30 = *(_DWORD *)(v6 + 104);
        v23 = *(_QWORD *)(v6 + 96);
        v24 = *(_QWORD *)(v6 + 88);
        v29 = *(_DWORD *)(v6 + 80);
        v25 = *(_QWORD *)(v6 + 72);
        LODWORD(v31) = *(_DWORD *)(v6 + 32);
        v26 = *(_QWORD *)(v6 + 24);
        LODWORD(v32) = *(_DWORD *)v6;
        v27 = *(_QWORD *)(v6 + 128);
        v18 = *(_DWORD *)(v6 + 64);
        v28[0] = *(_QWORD *)(v6 + 56);
        v19 = *(_DWORD *)(v6 + 8);
        v21 = v9;
        v20 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v8,
          &unk_180030901,
          (const _GUID *)(v10 + 8),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)v28,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v32,
          (const struct _tlgWrapSz<unsigned short> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapSz<unsigned short> *)&v21);
      }
    }
  }
  (*(void (__fastcall **)(wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
}


// ==================== 0x1800159cc: ?StartActivity@QueryWlidsvcProperties@MSAClientTraceTelemetry@@QEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::QueryWlidsvcProperties::StartActivity(
        MSAClientTraceTelemetry::QueryWlidsvcProperties *this)
{
  __int64 v2; // rdi
  wil::details::static_lazy<MSAClientTraceTelemetry> *v3; // rcx
  const struct _tlgProvider_t *v4; // rdi
  const _GUID *v5; // rax
  wil::details::ThreadFailureCallbackHolder *v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v7);
  v2 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::Provider() <= 5u )
    *(_OWORD *)(v2 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  *(_DWORD *)v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v7);
  v4 = MSAClientTraceTelemetry::Provider(v3);
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v7) = GetCurrentThreadId();
    v8 = 0x1000000;
    v5 = wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v4,
      &unk_180030B84,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v5);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((MSAClientTraceTelemetry::QueryWlidsvcProperties *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v6);
}


// ==================== 0x180015aac: ?Stop@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z ====================
void __fastcall wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> **this)
{
  bool v2; // bl
  wil::details::static_lazy<MSAClientTraceTelemetry> *v3; // rcx
  const struct _tlgProvider_t *v4; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  const _GUID *v7; // r9
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h]

  v9 = 0;
  wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v8);
  v2 = wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         *(this + 34),
         0,
         &v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
  if ( v2 )
  {
    wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      (wil::ActivityBase<MSAClientTraceTelemetry, 1, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)this,
      v9);
  }
  else
  {
    v4 = MSAClientTraceTelemetry::Provider(v3);
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = (__int64)*(this + 34);
      LODWORD(v8) = 0;
      v9 = CurrentThreadId;
      v10 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v4,
        &unk_18002FE59,
        (const _GUID *)(v6 + 8),
        v7);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
}


// ==================== 0x180015b80: ?StopActivity@QueryWlidsvcProperties@MSAClientTraceTelemetry@@MEAAXXZ ====================
void __fastcall MSAClientTraceTelemetry::QueryWlidsvcProperties::StopActivity(
        MSAClientTraceTelemetry::QueryWlidsvcProperties *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<MSAClientTraceTelemetry> *v5; // rcx
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  wil::details::static_lazy<MSAClientTraceTelemetry> *v9; // rcx
  const struct _tlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // ecx
  const _GUID *v14; // r9
  int v15; // [rsp+C0h] [rbp-80h] BYREF
  int v16; // [rsp+C4h] [rbp-7Ch] BYREF
  int v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+100h] [rbp-40h] BYREF
  __int64 v26; // [rsp+108h] [rbp-38h] BYREF
  __int64 v27; // [rsp+110h] [rbp-30h] BYREF
  __int64 v28; // [rsp+118h] [rbp-28h] BYREF
  __int64 v29[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v30; // [rsp+150h] [rbp+10h] BYREF
  int v31; // [rsp+158h] [rbp+18h] BYREF
  __int64 v32; // [rsp+160h] [rbp+20h] BYREF
  int v33; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = MSAClientTraceTelemetry::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v30 = CurrentThreadId;
      v13 = *(_DWORD *)(v12 + 72);
      v32 = 0x1000000;
      v31 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        &unk_180030B2D,
        (const _GUID *)(v12 + 8),
        v14);
    }
  }
  else
  {
    wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = MSAClientTraceTelemetry::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *((_QWORD *)v4 + 6);
      LODWORD(v32) = v4[26];
      v8 = *((_QWORD *)this + 34);
      v22 = *((_QWORD *)v4 + 12);
      v23 = *((_QWORD *)v4 + 11);
      v33 = v4[20];
      v24 = *((_QWORD *)v4 + 9);
      v15 = v4[8];
      v25 = *((_QWORD *)v4 + 3);
      v16 = *v4;
      v26 = *((_QWORD *)v4 + 16);
      v17 = v4[16];
      v27 = *((_QWORD *)v4 + 7);
      v18 = v4[2];
      v28 = 0x1000000;
      v29[0] = 0x1000000;
      v19 = v7;
      v30 = v4[17];
      v31 = v4[4];
      v20 = *((_QWORD *)v4 + 15);
      v21 = *((_QWORD *)v4 + 14);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_1800306E5,
        (const _GUID *)(v8 + 8),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v29,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v30,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x180015db8: ?TraceServiceStatus@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall TraceServiceStatus()
{
  SC_HANDLE v0; // rax
  SC_HANDLE v1; // rdi
  signed int v2; // eax
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rbx
  signed int LastError; // eax
  unsigned int v6; // ebx
  signed int v8; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp+Fh] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+88h] [rbp+2Fh] BYREF

  v8 = 0;
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  v9[0] = "TraceServiceStatus";
  v9[1] = &v8;
  v9[2] = 0;
  v9[3] = 0;
  MsaTracingInternal::TraceFunctionEnter(
    (MsaTracingInternal *)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    "TraceServiceStatus",
    (const char *)0x39,
    0);
  v0 = OpenSCManagerW(nullptr, L"ServicesActive", 0x80000000);
  v1 = v0;
  if ( v0 != nullptr )
  {
    v3 = OpenServiceW(v0, L"WlidSvc", 4u);
    v4 = v3;
    if ( v3 != nullptr && QueryServiceStatus(v3, &ServiceStatus) )
    {
      TracePrintW(
        5u,
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
        0x52u,
        L"Service status: dwCheckPoint=0x%x, dwControlsAccepted=0x%x, dwCurrentState=0x%x, dwServiceSpecificExitCode=0x%x,"
         " dwServiceType=0x%x, dwWaitHint=0x%x, dwWin32ExitCode=0x%x.",
        ServiceStatus.dwCheckPoint,
        ServiceStatus.dwControlsAccepted,
        ServiceStatus.dwCurrentState,
        ServiceStatus.dwServiceSpecificExitCode,
        ServiceStatus.dwServiceType,
        ServiceStatus.dwWaitHint,
        ServiceStatus.dwWin32ExitCode);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v8 = LastError;
    }
    CloseServiceHandle(v1);
    if ( v4 != nullptr )
      CloseServiceHandle(v4);
  }
  else
  {
    v2 = GetLastError();
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    v8 = v2;
  }
  v6 = v8;
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)v9);
  return v6;
}


// ==================== 0x180015f64: ?TranslateRpcServiceError@@YAJJPEBD@Z ====================
__int64 __fastcall TranslateRpcServiceError(unsigned int a1, char *a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  void *v4; // rdx
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+10h]
  bool v9; // [rsp+40h] [rbp+18h] BYREF
  char *v10; // [rsp+48h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+30h] BYREF

  v10 = a2;
  v2 = a1;
  if ( a1 == -2147023179 || a1 == -2147023174 || a1 == -2147023173 || a1 == -2147023170 || a1 == -2147023143 )
  {
    v9 = true;
    v12 = 0xFFFFFFFF;
    v11 = 0xFFFFFFFF;
    v3 = QueryWlidsvcProperties(&v12, &v11, &v9);
    if ( v3 >= 0 )
    {
      MSAClientTraceTelemetry::RPCServerUnavailable<char const * &,bool &,unsigned long &,unsigned long &>(
        (const char **)&v10,
        &v9,
        &v11,
        &v12);
      if ( !v9 )
        return 2147943660LL;
      if ( v11 == 4 )
        return (unsigned int)-2147023838;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, v4, v5, (const char *)(unsigned int)v3, v7);
    }
  }
  return v2;
}


// ==================== 0x18001600c: ?WLIDCAcquireTokens@@YAJQEAX_KKQEAU_WLIDRequestParams@@PEAJ33PEAPEAU_WLIDResponseParams@@3PEAXH@Z ====================
__int64 __fastcall WLIDCAcquireTokens(
        void *const a1,
        __int64 a2,
        int a3,
        struct _WLIDRequestParams *const a4,
        int *a5,
        int *a6,
        int *a7,
        struct _WLIDResponseParams **a8,
        int *a9,
        void *a10,
        int a11)
{
  char v13; // r15
  char v14; // r14
  int LastError; // eax
  const unsigned __int16 *v16; // r9
  unsigned int v17; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v19; // esi
  char *NotificationRoutine; // rcx
  unsigned int v21; // ecx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-178h]
  int Reply; // [rsp+90h] [rbp-108h] BYREF
  char v25; // [rsp+94h] [rbp-104h]
  DWORD dwMilliseconds; // [rsp+98h] [rbp-100h] BYREF
  int v27; // [rsp+9Ch] [rbp-FCh] BYREF
  int v28; // [rsp+A0h] [rbp-F8h]
  int v29; // [rsp+A4h] [rbp-F4h]
  unsigned int v30; // [rsp+A8h] [rbp-F0h] BYREF
  HANDLE Handles[2]; // [rsp+B0h] [rbp-E8h] BYREF
  int *v32; // [rsp+C0h] [rbp-D8h]
  struct _WLIDResponseParams **v33; // [rsp+C8h] [rbp-D0h]
  int *v34; // [rsp+D0h] [rbp-C8h]
  int *v35; // [rsp+D8h] [rbp-C0h]
  int *v36; // [rsp+E0h] [rbp-B8h]
  struct _WLIDRequestParams *v37; // [rsp+E8h] [rbp-B0h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+F0h] [rbp-A8h] BYREF

  v37 = a4;
  v28 = a3;
  v36 = a5;
  v35 = a6;
  v34 = a7;
  v33 = a8;
  v32 = a9;
  v27 = 0;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  if ( a11 != 0 )
    dwMilliseconds *= 3;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v30 = dwMilliseconds;
  v13 = 0;
  v25 = 0;
  v14 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v16 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_7:
    v17 = 758;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v16 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_7;
  }
  Handles[0] = EventW;
  if ( a10 != nullptr )
    Handles[1] = a10;
  v29 = (a10 != nullptr) + 1;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x11u,
    nullptr,
    &pAsync,
    a1,
    a2,
    v28,
    v37,
    &unk_18002A2DC,
    0,
    &unk_18002A2DC,
    v36,
    v35,
    v34,
    &v27,
    v33,
    v32);
  v19 = WaitForMultipleObjectsEx((a10 != nullptr) + 1, Handles, false, dwMilliseconds, false);
  do
  {
    if ( v14 != 0 || v19 != 258 && v19 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v19 == 258 )
      v13 = 1;
    else
      v14 = 1;
    v19 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v13 == 0 );
  if ( v19 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v16 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_32;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v16 = L"RPC Async complete call failed, hr = %#x";
  }
  v17 = 773;
LABEL_31:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    v17,
    v16,
    *(_QWORD *)bAlertable);
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v13 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[19],unsigned long &>(
      (char (*)[19])NotificationRoutine,
      &v30);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x305u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v14 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x305u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  v21 = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    v21 = Reply;
  }
  return TranslateRpcServiceError(v21, "WLIDCAcquireTokens");
}


// ==================== 0x1800164e8: ?WLIDCAcquireTokensEx@@YAJQEAXQEAU_WLIDAcquireTokenParams@@KQEAU_WLIDRequestParams@@PEAU_WLIDAcquireTokenResults@@PEAPEAU_WLIDResponseParams@@PEAXH@Z ====================
__int64 __fastcall WLIDCAcquireTokensEx(
        void *const a1,
        struct _WLIDAcquireTokenParams *const a2,
        int a3,
        struct _WLIDRequestParams *const a4,
        struct _WLIDAcquireTokenResults *a5,
        struct _WLIDResponseParams **a6,
        void *a7,
        int a8)
{
  char v9; // r12
  char v10; // r15
  int LastError; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v15; // ebx
  unsigned int v16; // ecx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-158h]
  int Reply; // [rsp+90h] [rbp-E8h] BYREF
  char v20; // [rsp+94h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+98h] [rbp-E0h] BYREF
  int v22; // [rsp+9Ch] [rbp-DCh]
  int v23; // [rsp+A0h] [rbp-D8h]
  unsigned int v24; // [rsp+A4h] [rbp-D4h] BYREF
  HANDLE Handles[2]; // [rsp+A8h] [rbp-D0h] BYREF
  struct _WLIDResponseParams **v26; // [rsp+B8h] [rbp-C0h]
  struct _WLIDRequestParams *v27; // [rsp+C0h] [rbp-B8h]
  void *v28; // [rsp+C8h] [rbp-B0h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+D0h] [rbp-A8h] BYREF

  v27 = a4;
  v22 = a3;
  v28 = a1;
  v26 = a6;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  if ( a8 != 0 )
    dwMilliseconds *= 3;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v24 = dwMilliseconds;
  v9 = 0;
  v20 = 0;
  v10 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_7:
    v13 = 791;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_7;
  }
  Handles[0] = EventW;
  if ( a7 != nullptr )
    Handles[1] = a7;
  v23 = (a7 != nullptr) + 1;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x11u,
    nullptr,
    &pAsync,
    v28,
    *(_QWORD *)a2,
    v22,
    v27,
    *((_QWORD *)a2 + 1),
    *((_QWORD *)a2 + 2),
    *((_QWORD *)a2 + 3),
    a5,
    (char *)a5 + 4,
    (char *)a5 + 8,
    (char *)a5 + 16,
    v26,
    (char *)a5 + 12);
  v15 = WaitForMultipleObjectsEx((a7 != nullptr) + 1, Handles, false, dwMilliseconds, false);
  do
  {
    if ( v10 != 0 || v15 != 258 && v15 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v15 == 258 )
      v9 = 1;
    else
      v10 = 1;
    v15 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v9 == 0 );
  if ( v15 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_32;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC Async complete call failed, hr = %#x";
  }
  v13 = 806;
LABEL_31:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    v13,
    v12,
    *(_QWORD *)bAlertable);
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v9 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCAcquireTokensEx",
      &v24);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x326u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v10 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x326u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  v16 = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    v16 = Reply;
  }
  return TranslateRpcServiceError(v16, "WLIDCAcquireTokensEx");
}


// ==================== 0x18001698c: ?WLIDCAcquireTokensWithNGC@@YAJQEAXQEAU_WLIDAcquireTokenParams@@KQEAU_WLIDRequestParams@@PEAU_WLIDAcquireTokenResults@@PEAPEAU_WLIDResponseParams@@PEAXH@Z ====================
__int64 __fastcall WLIDCAcquireTokensWithNGC(
        void *const a1,
        struct _WLIDAcquireTokenParams *const a2,
        int a3,
        struct _WLIDRequestParams *const a4,
        struct _WLIDAcquireTokenResults *a5,
        struct _WLIDResponseParams **a6,
        void *a7,
        int a8)
{
  char v9; // r12
  char v10; // r15
  int LastError; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v15; // ebx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-158h]
  unsigned int Reply; // [rsp+90h] [rbp-E8h] BYREF
  char v19; // [rsp+94h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+98h] [rbp-E0h] BYREF
  int v21; // [rsp+9Ch] [rbp-DCh]
  int v22; // [rsp+A0h] [rbp-D8h]
  unsigned int v23; // [rsp+A4h] [rbp-D4h] BYREF
  HANDLE Handles[2]; // [rsp+A8h] [rbp-D0h] BYREF
  struct _WLIDResponseParams **v25; // [rsp+B8h] [rbp-C0h]
  struct _WLIDRequestParams *v26; // [rsp+C0h] [rbp-B8h]
  void *v27; // [rsp+C8h] [rbp-B0h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+D0h] [rbp-A8h] BYREF

  v26 = a4;
  v21 = a3;
  v27 = a1;
  v25 = a6;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  if ( a8 != 0 )
    dwMilliseconds *= 3;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v23 = dwMilliseconds;
  v9 = 0;
  v19 = 0;
  v10 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_7:
    v13 = 1641;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_7;
  }
  Handles[0] = EventW;
  if ( a7 != nullptr )
    Handles[1] = a7;
  v22 = (a7 != nullptr) + 1;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x53u,
    nullptr,
    &pAsync,
    v27,
    *(_QWORD *)a2,
    v21,
    v26,
    *((_QWORD *)a2 + 1),
    *((_QWORD *)a2 + 2),
    *((_QWORD *)a2 + 3),
    a5,
    (char *)a5 + 4,
    (char *)a5 + 8,
    (char *)a5 + 16,
    v25,
    (char *)a5 + 12);
  v15 = WaitForMultipleObjectsEx((a7 != nullptr) + 1, Handles, false, dwMilliseconds, false);
  do
  {
    if ( v10 != 0 || v15 != 258 && v15 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v15 == 258 )
      v9 = 1;
    else
      v10 = 1;
    v15 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v9 == 0 );
  if ( v15 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_32;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC Async complete call failed, hr = %#x";
  }
  v13 = 1656;
LABEL_31:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    v13,
    v12,
    *(_QWORD *)bAlertable);
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v9 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCAcquireTokensWithNGC",
      &v23);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x678u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v10 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x678u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x180016e20: ?WLIDCCleanupIdentity@@YAJPEBG@Z ====================
__int64 __fastcall WLIDCCleanupIdentity(const unsigned __int16 *a1, unsigned int a2)
{
  __int64 result; // rax
  DWORD v4; // esi
  char v5; // r15
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v14; // [rsp+34h] [rbp-B4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-ACh] BYREF
  __int64 v17; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-A0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-88h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  v17 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v17);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v16 = dwMilliseconds;
  v5 = 0;
  v14 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v9 = 1682;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x55u, nullptr, &pAsync, v17, a1);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v8 = L"RPC call failed, hr = %#x";
    v9 = 1684;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v9,
      v8,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v9 = 1684;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCCleanupIdentity",
      &v16);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x694u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x694u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v17);
  return (unsigned int)Reply;
}


// ==================== 0x1800171a4: ?WLIDCConnectIdentity@@YAJQEAXQEAU_WLID_CONNECT_PARAM@@@Z ====================
__int64 __fastcall WLIDCConnectIdentity(void *const a1, struct _WLID_CONNECT_PARAM *const a2)
{
  DWORD v4; // esi
  char v5; // r15
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  unsigned int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v15; // [rsp+34h] [rbp-B4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-ACh] BYREF
  HANDLE Handles[2]; // [rsp+40h] [rbp-A8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+50h] [rbp-98h] BYREF

  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v17 = dwMilliseconds;
  v5 = 0;
  v15 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v9 = 530;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 4u, nullptr, &pAsync, a1, a2);
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
  }
  v9 = 532;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v9, v8, *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCConnectIdentity",
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x214u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x214u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x180017500: ?WLIDCCreateContextEx@@YAJPEBG0_KPEAPEAX@Z ====================
__int64 __fastcall WLIDCCreateContextEx(const unsigned __int16 *a1, const unsigned __int16 *a2, __int64 a3, void **a4)
{
  __int64 result; // rax
  DWORD v7; // esi
  char v8; // r15
  char v9; // r14
  int LastError; // eax
  const unsigned __int16 *v11; // r9
  unsigned int v12; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v14; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  signed int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v17; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-DCh] BYREF
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  void **v21; // [rsp+68h] [rbp-D0h]
  __int64 v22; // [rsp+70h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+78h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v21 = a4;
  v22 = a3;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  v20 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v20);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v7 = dwMilliseconds;
  v19 = dwMilliseconds;
  v8 = 0;
  v17 = 0;
  v9 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v12 = 644;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0xCu, nullptr, &pAsync, v20, a1, a2, v22, v21);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v11 = L"RPC call failed, hr = %#x";
    v12 = 646;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v12,
      v11,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v14 = WaitForMultipleObjectsEx(1u, Handles, false, v7, false);
  do
  {
    if ( v9 != 0 || v14 != 258 && v14 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v14 == 258 )
      v8 = 1;
    else
      v9 = 1;
    v14 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v8 == 0 );
  if ( v14 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v12 = 646;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v8 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCCreateContextEx",
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x286u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v9 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x286u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v20);
  return TranslateRpcServiceError(Reply, "WLIDCCreateContextEx");
}


// ==================== 0x1800178b8: ?WLIDCCreateContextWithLogonId@@YAJPEBG0KJ_KPEAPEAX@Z ====================
__int64 __fastcall WLIDCCreateContextWithLogonId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        void **a6)
{
  __int64 result; // rax
  DWORD v9; // esi
  char v10; // r15
  char v11; // r14
  int LastError; // eax
  const unsigned __int16 *v13; // r9
  unsigned int v14; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v16; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-128h]
  int Reply; // [rsp+60h] [rbp-E8h] BYREF
  char v20; // [rsp+64h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+68h] [rbp-E0h] BYREF
  int v22; // [rsp+6Ch] [rbp-DCh]
  int v23; // [rsp+70h] [rbp-D8h]
  unsigned int v24; // [rsp+74h] [rbp-D4h] BYREF
  __int64 v25; // [rsp+78h] [rbp-D0h] BYREF
  void **v26; // [rsp+80h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+88h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+A0h] [rbp-A8h] BYREF

  v22 = a4;
  v23 = a3;
  v26 = a6;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  v25 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v25);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v9 = dwMilliseconds;
  v24 = dwMilliseconds;
  v10 = 0;
  v20 = 0;
  v11 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v14 = 668;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0xDu,
    nullptr,
    &pAsync,
    v25,
    a1,
    a2,
    v23,
    v22,
    a5,
    v26);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v13 = L"RPC call failed, hr = %#x";
    v14 = 670;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v14,
      v13,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v16 = WaitForMultipleObjectsEx(1u, Handles, false, v9, false);
  do
  {
    if ( v11 != 0 || v16 != 258 && v16 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v16 == 258 )
      v10 = 1;
    else
      v11 = 1;
    v16 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v10 == 0 );
  if ( v16 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v14 = 670;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v10 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[30],unsigned long &>(
      (char (*)[30])NotificationRoutine,
      &v24);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x29Eu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v11 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x29Eu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v25);
  return (unsigned int)Reply;
}


// ==================== 0x180017c90: ?WLIDCDeleteContextEx@@YAJ_KPEAPEAXH@Z ====================
__int64 __fastcall WLIDCDeleteContextEx(__int64 a1, void **a2)
{
  DWORD v4; // esi
  char v5; // r12
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  int v12; // eax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-D8h]
  int Reply; // [rsp+30h] [rbp-C8h] BYREF
  char v16; // [rsp+34h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-BCh] BYREF
  void **v19; // [rsp+40h] [rbp-B8h]
  HANDLE Handles[3]; // [rsp+48h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-98h] BYREF

  v19 = a2;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue(a1, (unsigned int)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v18 = dwMilliseconds;
  v5 = 0;
  v16 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v9 = 693;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0xFu, nullptr, &pAsync, a1, a2);
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
  }
  v9 = 695;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v9, v8, *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCDeleteContextEx",
      &v18);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2B7u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2B7u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  v12 = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    v12 = Reply;
  }
  if ( v12 < 0 )
  {
    RpcSsDestroyClientContext(a2);
    *a2 = nullptr;
  }
  return 0;
}


// ==================== 0x180018010: ?WLIDCDisconnectIdentity@@YAJQEAX@Z ====================
__int64 __fastcall WLIDCDisconnectIdentity(void *const a1, unsigned int a2)
{
  DWORD v3; // esi
  char v4; // r15
  char v5; // r14
  int LastError; // eax
  const unsigned __int16 *v7; // r9
  unsigned int v8; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v10; // esi
  char *NotificationRoutine; // rcx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-B8h]
  unsigned int Reply; // [rsp+30h] [rbp-A8h] BYREF
  char v15; // [rsp+34h] [rbp-A4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-9Ch] BYREF
  HANDLE Handles[2]; // [rsp+40h] [rbp-98h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+50h] [rbp-88h] BYREF

  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v3 = dwMilliseconds;
  v17 = dwMilliseconds;
  v4 = 0;
  v15 = 0;
  v5 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v8 = 559;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 7u, nullptr, &pAsync, a1);
  v10 = WaitForMultipleObjectsEx(1u, Handles, false, v3, false);
  do
  {
    if ( v5 != 0 || v10 != 258 && v10 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v10 == 258 )
      v4 = 1;
    else
      v5 = 1;
    v10 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v4 == 0 );
  if ( v10 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC Async complete call failed, hr = %#x";
  }
  v8 = 561;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v8, v7, *(_QWORD *)bAlertable);
LABEL_28:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v4 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[24],unsigned long &>(
      (char (*)[24])NotificationRoutine,
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x231u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v5 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x231u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001835c: ?WLIDCEnumIdentities@@YAJ_KPEBG1PEAKPEAPEAPEAG@Z ====================
__int64 __fastcall WLIDCEnumIdentities(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 ***a5)
{
  __int64 result; // rax
  DWORD v8; // esi
  char v9; // r15
  char v10; // r14
  int LastError; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v15; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v19; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-DCh] BYREF
  __int64 v22; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int16 ***v23; // [rsp+68h] [rbp-D0h]
  unsigned int *v24; // [rsp+70h] [rbp-C8h]
  const unsigned __int16 *v25; // [rsp+78h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+80h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v24 = a4;
  v25 = a3;
  v23 = a5;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue(a1, (unsigned int)a2, &dwMilliseconds);
  v22 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v22);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v8 = dwMilliseconds;
  v21 = dwMilliseconds;
  v9 = 0;
  v19 = 0;
  v10 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v13 = 906;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x1Cu,
    nullptr,
    &pAsync,
    v22,
    a1,
    a2,
    v25,
    v24,
    v23);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v12 = L"RPC call failed, hr = %#x";
    v13 = 908;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v13,
      v12,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v15 = WaitForMultipleObjectsEx(1u, Handles, false, v8, false);
  do
  {
    if ( v10 != 0 || v15 != 258 && v15 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v15 == 258 )
      v9 = 1;
    else
      v10 = 1;
    v15 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v9 == 0 );
  if ( v15 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v13 = 908;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v9 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[20],unsigned long &>(
      (char (*)[20])NotificationRoutine,
      &v21);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x38Cu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v10 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x38Cu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v22);
  return (unsigned int)Reply;
}


// ==================== 0x180018724: ?WLIDCGetCachedTokens@@YAJQEAX_KKQEAU_WLIDRequestParams@@PEAPEAU_WLIDResponseParams@@@Z ====================
__int64 __fastcall WLIDCGetCachedTokens(
        void *const a1,
        __int64 a2,
        int a3,
        struct _WLIDRequestParams *const a4,
        struct _WLIDResponseParams **a5)
{
  DWORD v7; // esi
  char v8; // r15
  char v9; // r14
  int LastError; // eax
  const unsigned __int16 *v11; // r9
  unsigned int v12; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v14; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  unsigned int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v18; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  int v20; // [rsp+5Ch] [rbp-DCh] BYREF
  int v21; // [rsp+60h] [rbp-D8h]
  unsigned int v22; // [rsp+64h] [rbp-D4h] BYREF
  struct _WLIDResponseParams **v23; // [rsp+68h] [rbp-D0h]
  struct _WLIDRequestParams *v24; // [rsp+70h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+78h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v24 = a4;
  v21 = a3;
  v23 = a5;
  v20 = 0;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v7 = dwMilliseconds;
  v22 = dwMilliseconds;
  v8 = 0;
  v18 = 0;
  v9 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v12 = 818;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x15u,
    nullptr,
    &pAsync,
    a1,
    a2,
    v21,
    v24,
    &v20,
    v23);
  v14 = WaitForMultipleObjectsEx(1u, Handles, false, v7, false);
  do
  {
    if ( v9 != 0 || v14 != 258 && v14 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v14 == 258 )
      v8 = 1;
    else
      v9 = 1;
    v14 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v8 == 0 );
  if ( v14 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = L"RPC Async complete call failed, hr = %#x";
  }
  v12 = 820;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    v12,
    v11,
    *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v8 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetCachedTokens",
      &v22);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x334u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v9 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x334u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x180018ac8: ?WLIDCGetConfigDWORDValue@@YAJKPEAK@Z ====================
__int64 __fastcall WLIDCGetConfigDWORDValue(unsigned int a1, unsigned int *a2)
{
  __int64 result; // rax
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-E8h]
  int Reply; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+44h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handles[3]; // [rsp+58h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue(a1, (unsigned int)a2, &dwMilliseconds);
  v18 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v18);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v17 = dwMilliseconds;
  v6 = 0;
  v15 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v10 = 1203;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x3Au, nullptr, &pAsync, v18, a1, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v9 = L"RPC call failed, hr = %#x";
    v10 = 1205;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v10,
      v9,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v10 = 1205;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetConfigDWORDValue",
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x4B5u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x4B5u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v18);
  return (unsigned int)Reply;
}


// ==================== 0x180018e54: ?WLIDCGetConfigString@@YAJPEBGPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetConfigString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-E8h]
  int Reply; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+44h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handles[3]; // [rsp+58h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  v18 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v18);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v17 = dwMilliseconds;
  v6 = 0;
  v15 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v10 = 1350;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x37u, nullptr, &pAsync, v18, a1, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v9 = L"RPC call failed, hr = %#x";
    v10 = 1352;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v10,
      v9,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v10 = 1352;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetConfigString",
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x548u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x548u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v18);
  return (unsigned int)Reply;
}


// ==================== 0x1800191e0: ?WLIDCGetDeviceDAToken@@YAJPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetDeviceDAToken(unsigned __int16 **a1, unsigned int a2)
{
  __int64 result; // rax
  DWORD v4; // esi
  char v5; // r15
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v14; // [rsp+34h] [rbp-B4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-ACh] BYREF
  __int64 v17; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-A0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-88h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  v17 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v17);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v16 = dwMilliseconds;
  v5 = 0;
  v14 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v9 = 1495;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x4Au, nullptr, &pAsync, v17, a1);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v8 = L"RPC call failed, hr = %#x";
    v9 = 1497;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v9,
      v8,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v9 = 1497;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetDeviceDAToken",
      &v16);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5D9u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5D9u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v17);
  return (unsigned int)Reply;
}


// ==================== 0x180019564: ?WLIDCGetIdentityProperty@@YAJQEAXPEBGPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetIdentityProperty(void *const a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v16; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-CCh] BYREF
  unsigned __int16 **v19; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v19 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v18 = dwMilliseconds;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 880;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x19u, nullptr, &pAsync, a1, a2, v19);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 882;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetIdentityProperty",
      &v18);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x372u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x372u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x1800198c4: ?WLIDCGetKeyLatest@@YAJQEAX_KPEBGPEAPEAG3PEA_J@Z ====================
__int64 __fastcall WLIDCGetKeyLatest(
        void *const a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        __int64 *a6)
{
  __int64 result; // rax
  DWORD v9; // esi
  char v10; // r15
  char v11; // r14
  int LastError; // eax
  const unsigned __int16 *v13; // r9
  unsigned int v14; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v16; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-128h]
  int Reply; // [rsp+50h] [rbp-F8h] BYREF
  char v20; // [rsp+54h] [rbp-F4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-F0h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-ECh] BYREF
  __int64 v23; // [rsp+60h] [rbp-E8h] BYREF
  __int64 *v24; // [rsp+68h] [rbp-E0h]
  unsigned __int16 **v25; // [rsp+70h] [rbp-D8h]
  unsigned __int16 **v26; // [rsp+78h] [rbp-D0h]
  const unsigned __int16 *v27; // [rsp+80h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+88h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+A0h] [rbp-A8h] BYREF

  v26 = a4;
  v27 = a3;
  v25 = a5;
  v24 = a6;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  v23 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v23);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v9 = dwMilliseconds;
  v22 = dwMilliseconds;
  v10 = 0;
  v20 = 0;
  v11 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v14 = 1444;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x46u,
    nullptr,
    &pAsync,
    a1,
    a2,
    v27,
    v26,
    v25,
    v24);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v13 = L"RPC call failed, hr = %#x";
    v14 = 1446;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v14,
      v13,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v16 = WaitForMultipleObjectsEx(1u, Handles, false, v9, false);
  do
  {
    if ( v11 != 0 || v16 != 258 && v16 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v16 == 258 )
      v10 = 1;
    else
      v11 = 1;
    v16 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v10 == 0 );
  if ( v16 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v14 = 1446;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v10 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[18],unsigned long &>(
      (char (*)[18])NotificationRoutine,
      &v22);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5A6u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v11 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5A6u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v23);
  return (unsigned int)Reply;
}


// ==================== 0x180019ca0: ?WLIDCGetKeyWithVersion@@YAJQEAX_KPEBG2_JPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetKeyWithVersion(
        void *const a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        unsigned __int16 **a6)
{
  __int64 result; // rax
  DWORD v9; // esi
  char v10; // r15
  char v11; // r14
  int LastError; // eax
  const unsigned __int16 *v13; // r9
  unsigned int v14; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v16; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v19; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-DCh] BYREF
  __int64 v22; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int16 **v23; // [rsp+68h] [rbp-D0h]
  const unsigned __int16 *v24; // [rsp+70h] [rbp-C8h]
  const unsigned __int16 *v25; // [rsp+78h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+80h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v24 = a4;
  v25 = a3;
  v23 = a6;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  v22 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v22);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v9 = dwMilliseconds;
  v21 = dwMilliseconds;
  v10 = 0;
  v19 = 0;
  v11 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v14 = 1458;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x47u,
    nullptr,
    &pAsync,
    a1,
    a2,
    v25,
    v24,
    a5,
    v23);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v13 = L"RPC call failed, hr = %#x";
    v14 = 1460;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v14,
      v13,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v16 = WaitForMultipleObjectsEx(1u, Handles, false, v9, false);
  do
  {
    if ( v11 != 0 || v16 != 258 && v16 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v16 == 258 )
      v10 = 1;
    else
      v11 = 1;
    v16 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v10 == 0 );
  if ( v16 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v14 = 1460;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v13 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v10 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetKeyWithVersion",
      &v21);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5B4u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v11 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5B4u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v22);
  return (unsigned int)Reply;
}


// ==================== 0x18001a070: ?WLIDCGetProofOfPossessionTokens@@YAJPEBG0PEBU_GUID@@PEAKPEAPEAUProofOfPossessionCookieInfo@@@Z ====================
__int64 __fastcall WLIDCGetProofOfPossessionTokens(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const _GUID *a3,
        unsigned int *a4,
        ProofOfPossessionCookieInfo **a5)
{
  __int64 result; // rax
  DWORD v8; // esi
  char v9; // r15
  char v10; // r14
  int LastError; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v15; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v19; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-DCh] BYREF
  __int64 v22; // [rsp+60h] [rbp-D8h] BYREF
  ProofOfPossessionCookieInfo **v23; // [rsp+68h] [rbp-D0h]
  unsigned int *v24; // [rsp+70h] [rbp-C8h]
  const _GUID *v25; // [rsp+78h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+80h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v24 = a4;
  v25 = a3;
  v23 = a5;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  v22 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v22);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v8 = dwMilliseconds;
  v21 = dwMilliseconds;
  v9 = 0;
  v19 = 0;
  v10 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v13 = 1507;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x4Bu,
    nullptr,
    &pAsync,
    v22,
    a1,
    a2,
    v25,
    v24,
    v23);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v12 = L"RPC call failed, hr = %#x";
    v13 = 1509;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v13,
      v12,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v15 = WaitForMultipleObjectsEx(1u, Handles, false, v8, false);
  do
  {
    if ( v10 != 0 || v15 != 258 && v15 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v15 == 258 )
      v9 = 1;
    else
      v10 = 1;
    v15 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v9 == 0 );
  if ( v15 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v13 = 1509;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v9 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[32],unsigned long &>(
      (char (*)[32])NotificationRoutine,
      &v21);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5E5u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v10 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5E5u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v22);
  return (unsigned int)Reply;
}


// ==================== 0x18001a438: ?WLIDCGetScenarioInlineUrlWithContextData@@YAJKPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetScenarioInlineUrlWithContextData(unsigned int a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-E8h]
  int Reply; // [rsp+40h] [rbp-C8h] BYREF
  char v16; // [rsp+44h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handles[3]; // [rsp+58h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue(a1, (unsigned int)a2, &dwMilliseconds);
  v19 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v19);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v18 = dwMilliseconds;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v10 = 1611;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x51u, nullptr, &pAsync, v19, a1, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v9 = L"RPC call failed, hr = %#x";
    v10 = 1617;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v10,
      v9,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v10 = 1617;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[41],unsigned long &>(
      (char (*)[41])NotificationRoutine,
      &v18);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x651u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x651u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v19);
  return (unsigned int)Reply;
}


// ==================== 0x18001a7c0: ?WLIDCGetServiceConfig@@YAJPEBGPEAPEAG@Z ====================
__int64 __fastcall WLIDCGetServiceConfig(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-E8h]
  int Reply; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+44h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handles[3]; // [rsp+58h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, (unsigned int)a2, &dwMilliseconds);
  v18 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v18);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v17 = dwMilliseconds;
  v6 = 0;
  v15 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v10 = 720;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x10u, nullptr, &pAsync, v18, a1, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v9 = L"RPC call failed, hr = %#x";
    v10 = 722;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v10,
      v9,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v10 = 722;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetServiceConfig",
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2D2u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2D2u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v18);
  return (unsigned int)Reply;
}


// ==================== 0x18001ab4c: ?WLIDCGetSignedTokens@@YAJPEAPEAU_WLIDSignedTokens@@@Z ====================
__int64 __fastcall WLIDCGetSignedTokens(struct _WLIDSignedTokens **a1, unsigned int a2)
{
  __int64 result; // rax
  DWORD v4; // esi
  char v5; // r15
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v14; // [rsp+34h] [rbp-B4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-ACh] BYREF
  __int64 v17; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-A0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-88h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((unsigned int)a1, a2, &dwMilliseconds);
  v17 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v17);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v16 = dwMilliseconds;
  v5 = 0;
  v14 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v9 = 1487;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x49u, nullptr, &pAsync, v17, a1);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v8 = L"RPC call failed, hr = %#x";
    v9 = 1489;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v9,
      v8,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v9 = 1489;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetSignedTokens",
      &v16);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5D1u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5D1u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v17);
  return (unsigned int)Reply;
}


// ==================== 0x18001aed0: ?WLIDCGetTimeOutValue@@YAJKKPEAK@Z ====================
__int64 __fastcall WLIDCGetTimeOutValue(__int64 a1, __int64 a2, unsigned int *a3)
{
  int ConfigDWORDValue; // ecx
  unsigned int v5; // eax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  ConfigDWORDValue = 0;
  v7 = 0;
  if ( g_dwLongTimeOut != 0 )
  {
    *a3 = g_dwLongTimeOut;
  }
  else
  {
    ConfigDWORDValue = WLIDCpGetConfigDWORDValue(0, &v7);
    if ( ConfigDWORDValue >= 0 )
    {
      v5 = 1000 * v7;
      *a3 = 1000 * v7;
      g_dwLongTimeOut = v5;
    }
    else
    {
      *a3 = 600000;
    }
  }
  return (unsigned int)ConfigDWORDValue;
}


// ==================== 0x18001af28: ?WLIDCGetUserExtendedProperty@@YAJPEBG0PEAPEAG@Z ====================
__int64 __fastcall WLIDCGetUserExtendedProperty(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  DWORD v6; // esi
  char v7; // r15
  char v8; // r14
  int LastError; // eax
  const unsigned __int16 *v10; // r9
  unsigned int v11; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v13; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v16; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int16 **v20; // [rsp+58h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+60h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v20 = a3;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  v19 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v19);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v6 = dwMilliseconds;
  v18 = dwMilliseconds;
  v7 = 0;
  v16 = 0;
  v8 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v11 = 847;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x17u, nullptr, &pAsync, v19, a1, a2, v20);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v10 = L"RPC call failed, hr = %#x";
    v11 = 849;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v11,
      v10,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v13 = WaitForMultipleObjectsEx(1u, Handles, false, v6, false);
  do
  {
    if ( v8 != 0 || v13 != 258 && v13 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v13 == 258 )
      v7 = 1;
    else
      v8 = 1;
    v13 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v7 == 0 );
  if ( v13 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v11 = 849;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v7 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCGetUserExtendedProperty",
      &v18);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x351u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v8 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x351u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v19);
  return (unsigned int)Reply;
}


// ==================== 0x18001b2b4: ?WLIDCGetUserPropertiesFromSystemStore@@YAJPEBGPEAKPEAPEAU_WLIDIdentityProperty@@@Z ====================
__int64 __fastcall WLIDCGetUserPropertiesFromSystemStore(
        const unsigned __int16 *a1,
        unsigned int *a2,
        struct _WLIDIdentityProperty **a3)
{
  __int64 result; // rax
  DWORD v6; // esi
  char v7; // r15
  char v8; // r14
  int LastError; // eax
  const unsigned __int16 *v10; // r9
  unsigned int v11; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v13; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-C8h] BYREF
  struct _WLIDIdentityProperty **v21; // [rsp+58h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+60h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v21 = a3;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  v20 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v20);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v6 = dwMilliseconds;
  v19 = dwMilliseconds;
  v7 = 0;
  v17 = 0;
  v8 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v11 = 1214;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x3Bu, nullptr, &pAsync, v20, a1, a2, v21);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v10 = L"RPC call failed, hr = %#x";
    v11 = 1216;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v11,
      v10,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v13 = WaitForMultipleObjectsEx(1u, Handles, false, v6, false);
  do
  {
    if ( v8 != 0 || v13 != 258 && v13 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v13 == 258 )
      v7 = 1;
    else
      v8 = 1;
    v13 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v7 == 0 );
  if ( v13 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v11 = 1216;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v7 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[38],unsigned long &>(
      (char (*)[38])NotificationRoutine,
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x4C0u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v8 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x4C0u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v20);
  return (unsigned int)Reply;
}


// ==================== 0x18001b63c: ?WLIDCHasPersistedCredential@@YAJQEAXPEBGPEAH@Z ====================
__int64 __fastcall WLIDCHasPersistedCredential(void *const a1, const unsigned __int16 *a2, int *a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  char *NotificationRoutine; // rcx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-CCh] BYREF
  int *v20; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v20 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v19 = dwMilliseconds;
  v6 = 0;
  v17 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 917;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x1Du, nullptr, &pAsync, a1, a2, v20);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 919;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[28],unsigned long &>(
      (char (*)[28])NotificationRoutine,
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x397u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x397u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001b994: ?WLIDCPersistCredential@@YAJQEAXPEBG_K@Z ====================
__int64 __fastcall WLIDCPersistCredential(void *const a1, const unsigned __int16 *a2, __int64 a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v16; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v19 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v18 = dwMilliseconds;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 928;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x1Eu, nullptr, &pAsync, a1, a2, v19);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 930;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCPersistCredential",
      &v18);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3A2u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3A2u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001bcf4: ?WLIDCPersistCredentialForConnectedUser@@YAJQEAXPEBG_K@Z ====================
__int64 __fastcall WLIDCPersistCredentialForConnectedUser(void *const a1, const unsigned __int16 *a2, __int64 a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  char *NotificationRoutine; // rcx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v20 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v19 = dwMilliseconds;
  v6 = 0;
  v17 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 939;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x1Fu, nullptr, &pAsync, a1, a2, v20);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 941;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[39],unsigned long &>(
      (char (*)[39])NotificationRoutine,
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3ADu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3ADu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001c04c: ?WLIDCProvisionIdentityWithTransferToken@@YAJPEBU_GUID@@PEBG1_KHPEAHPEAPEAX@Z ====================
__int64 __fastcall WLIDCProvisionIdentityWithTransferToken(
        const _GUID *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int a5,
        int *a6,
        void **a7)
{
  __int64 result; // rax
  DWORD v10; // esi
  char v11; // r15
  char v12; // r14
  int LastError; // eax
  const unsigned __int16 *v14; // r9
  unsigned int v15; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v17; // esi
  char *NotificationRoutine; // rcx
  BOOL bAlertable[2]; // [rsp+20h] [rbp-138h]
  int Reply; // [rsp+60h] [rbp-F8h] BYREF
  char v21; // [rsp+64h] [rbp-F4h]
  DWORD dwMilliseconds; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v23; // [rsp+6Ch] [rbp-ECh] BYREF
  __int64 v24; // [rsp+70h] [rbp-E8h] BYREF
  void **v25; // [rsp+78h] [rbp-E0h]
  int *v26; // [rsp+80h] [rbp-D8h]
  __int64 v27; // [rsp+88h] [rbp-D0h]
  const unsigned __int16 *v28; // [rsp+90h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+98h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+B0h] [rbp-A8h] BYREF

  v27 = a4;
  v28 = a3;
  v26 = a6;
  v25 = a7;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  v24 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v24);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v10 = dwMilliseconds;
  v23 = dwMilliseconds;
  v11 = 0;
  v21 = 0;
  v12 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v14 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v15 = 1714;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v14 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x57u,
    nullptr,
    &pAsync,
    v24,
    a1,
    a2,
    v28,
    v27,
    a5,
    v26,
    v25);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v14 = L"RPC call failed, hr = %#x";
    v15 = 1725;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v15,
      v14,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v17 = WaitForMultipleObjectsEx(1u, Handles, false, v10, false);
  do
  {
    if ( v12 != 0 || v17 != 258 && v17 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v17 == 258 )
      v11 = 1;
    else
      v12 = 1;
    v17 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v11 == 0 );
  if ( v17 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v14 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v15 = 1725;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v14 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v11 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[40],unsigned long &>(
      (char (*)[40])NotificationRoutine,
      &v23);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x6BDu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v12 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x6BDu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v24);
  return (unsigned int)Reply;
}


// ==================== 0x18001c448: ?WLIDCRegisterUserIdkey@@YAJPEBG00H_K@Z ====================
__int64 __fastcall WLIDCRegisterUserIdkey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int64 a5)
{
  __int64 result; // rax
  DWORD v8; // esi
  char v9; // r15
  char v10; // r14
  int LastError; // eax
  const unsigned __int16 *v12; // r9
  unsigned int v13; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v15; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-118h]
  int Reply; // [rsp+50h] [rbp-E8h] BYREF
  char v18; // [rsp+54h] [rbp-E4h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-E0h] BYREF
  int v20; // [rsp+5Ch] [rbp-DCh]
  unsigned int v21; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-D0h] BYREF
  const unsigned __int16 *v23; // [rsp+70h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+78h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+90h] [rbp-A8h] BYREF

  v20 = a4;
  v23 = a3;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  v22 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v22);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v8 = dwMilliseconds;
  v21 = dwMilliseconds;
  v9 = 0;
  v18 = 0;
  v10 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v13 = 1519;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo,
    0x4Cu,
    nullptr,
    &pAsync,
    v22,
    a1,
    a2,
    v23,
    v20,
    a5);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v12 = L"RPC call failed, hr = %#x";
    v13 = 1528;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v13,
      v12,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v15 = WaitForMultipleObjectsEx(1u, Handles, false, v8, false);
  do
  {
    if ( v10 != 0 || v15 != 258 && v15 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v15 == 258 )
      v9 = 1;
    else
      v10 = 1;
    v15 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v9 == 0 );
  if ( v15 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v13 = 1528;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v9 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCRegisterUserIdkey",
      &v21);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5F8u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v10 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5F8u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v22);
  return (unsigned int)Reply;
}


// ==================== 0x18001c800: ?WLIDCRemovePersistedCredential@@YAJQEAXPEBG_K@Z ====================
__int64 __fastcall WLIDCRemovePersistedCredential(void *const a1, const unsigned __int16 *a2, __int64 a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  char *NotificationRoutine; // rcx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v20 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v19 = dwMilliseconds;
  v6 = 0;
  v17 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 950;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x20u, nullptr, &pAsync, a1, a2, v20);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 952;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[31],unsigned long &>(
      (char (*)[31])NotificationRoutine,
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3B8u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x3B8u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001cb58: ?WLIDCRenewCertificate@@YAJPEBG@Z ====================
__int64 __fastcall WLIDCRenewCertificate(const unsigned __int16 *a1)
{
  __int64 result; // rax
  char v3; // r14
  char v4; // si
  int LastError; // eax
  const unsigned __int16 *v6; // r9
  unsigned int v7; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v9; // edi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v12; // [rsp+34h] [rbp-B4h]
  unsigned int v13; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-A0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-88h] BYREF

  v14 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v14);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v13 = 600000;
  v3 = 0;
  v12 = 0;
  v4 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v7 = 1341;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&OnlineProviderCertInterface_ProxyInfo, 0, nullptr, &pAsync, v14, a1);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v6 = L"RPC call failed, hr = %#x";
    v7 = 1343;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v7,
      v6,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v9 = WaitForMultipleObjectsEx(1u, Handles, false, 0x927C0u, false);
  do
  {
    if ( v4 != 0 || v9 != 258 && v9 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v9 == 258 )
      v3 = 1;
    else
      v4 = 1;
    v9 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v3 == 0 );
  if ( v9 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v7 = 1343;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v3 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCRenewCertificate",
      &v13);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x53Fu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v4 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x53Fu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v14);
  return (unsigned int)Reply;
}


// ==================== 0x18001cec0: ?WLIDCSetAuthData@@YAJQEAX_KKPEAE@Z ====================
__int64 __fastcall WLIDCSetAuthData(void *const a1, __int64 a2, int a3, unsigned __int8 *a4)
{
  DWORD v6; // esi
  char v7; // r15
  char v8; // r14
  int LastError; // eax
  const unsigned __int16 *v10; // r9
  unsigned int v11; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v13; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  int v19; // [rsp+4Ch] [rbp-CCh]
  unsigned int v20; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int8 *v21; // [rsp+58h] [rbp-C0h]
  HANDLE Handles[2]; // [rsp+60h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v21 = a4;
  v19 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v6 = dwMilliseconds;
  v20 = dwMilliseconds;
  v7 = 0;
  v17 = 0;
  v8 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v11 = 680;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0xEu, nullptr, &pAsync, a1, a2, v19, v21);
  v13 = WaitForMultipleObjectsEx(1u, Handles, false, v6, false);
  do
  {
    if ( v8 != 0 || v13 != 258 && v13 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v13 == 258 )
      v7 = 1;
    else
      v8 = 1;
    v13 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v7 == 0 );
  if ( v13 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v10 = L"RPC Async complete call failed, hr = %#x";
  }
  v11 = 682;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(
    2u,
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    v11,
    v10,
    *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v7 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>((char (*)[29])"WLIDCSetAuthData", &v20);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2AAu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v8 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x2AAu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001d22c: ?WLIDCSetIdentityExtendedProperty@@YAJQEAXPEBG1@Z ====================
__int64 __fastcall WLIDCSetIdentityExtendedProperty(
        void *const a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  char *NotificationRoutine; // rcx
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-F8h]
  unsigned int Reply; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+44h] [rbp-D4h]
  DWORD dwMilliseconds; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-CCh] BYREF
  const unsigned __int16 *v20; // [rsp+50h] [rbp-C8h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-C0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-A8h] BYREF

  v20 = a3;
  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v19 = dwMilliseconds;
  v6 = 0;
  v17 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v10 = 869;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x1Au, nullptr, &pAsync, a1, a2, v20);
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
  }
  v10 = 871;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v10, v9, *(_QWORD *)bAlertable);
LABEL_28:
  NotificationRoutine = (char *)pAsync.u.APC.NotificationRoutine;
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[33],unsigned long &>(
      (char (*)[33])NotificationRoutine,
      &v19);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x367u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x367u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001d584: ?WLIDCUpdateConnectedIdentity@@YAJQEAX_K@Z ====================
__int64 __fastcall WLIDCUpdateConnectedIdentity(void *const a1, __int64 a2)
{
  DWORD v4; // esi
  char v5; // r15
  char v6; // r14
  int LastError; // eax
  const unsigned __int16 *v8; // r9
  unsigned int v9; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v11; // esi
  __int64 result; // rax
  BOOL bAlertable[2]; // [rsp+20h] [rbp-C8h]
  unsigned int Reply; // [rsp+30h] [rbp-B8h] BYREF
  char v15; // [rsp+34h] [rbp-B4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-ACh] BYREF
  HANDLE Handles[2]; // [rsp+40h] [rbp-A8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+50h] [rbp-98h] BYREF

  Reply = 0;
  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, a2, &dwMilliseconds);
  memset_0(&pAsync, 0, sizeof(pAsync));
  v4 = dwMilliseconds;
  v17 = dwMilliseconds;
  v5 = 0;
  v15 = 0;
  v6 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_5:
    v9 = 542;
    goto LABEL_27;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_5;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 5u, nullptr, &pAsync, a1, a2);
  v11 = WaitForMultipleObjectsEx(1u, Handles, false, v4, false);
  do
  {
    if ( v6 != 0 || v11 != 258 && v11 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v11 == 258 )
      v5 = 1;
    else
      v6 = 1;
    v11 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v5 == 0 );
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"Encountered error while waiting on RPC call, hr = %#x";
  }
  else
  {
    LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
    if ( LastError == 0 )
      goto LABEL_28;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v8 = L"RPC Async complete call failed, hr = %#x";
  }
  v9 = 544;
LABEL_27:
  Reply = LastError;
  bAlertable[0] = LastError;
  TracePrintW(2u, "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp", v9, v8, *(_QWORD *)bAlertable);
LABEL_28:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v5 != 0 )
  {
    Reply = 0x800705B4;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCUpdateConnectedIdentity",
      &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x220u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v6 != 0 )
  {
    Reply = 0x800704C7;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x220u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  result = Reply;
  if ( Reply == -2147023179 || Reply == -2147023174 )
  {
    TraceServiceStatus();
    return Reply;
  }
  return result;
}


// ==================== 0x18001d8e0: ?WLIDCUpdateToken@@YAJQEAXPEBU_WLIDTokenParams@@@Z ====================
__int64 __fastcall WLIDCUpdateToken(void *const a1, const struct _WLIDTokenParams *a2)
{
  __int64 result; // rax
  DWORD v5; // esi
  char v6; // r15
  char v7; // r14
  int LastError; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v12; // esi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-D8h]
  int Reply; // [rsp+30h] [rbp-C8h] BYREF
  char v15; // [rsp+34h] [rbp-C4h]
  DWORD dwMilliseconds; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+40h] [rbp-B8h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-B0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-98h] BYREF

  dwMilliseconds = 0;
  WLIDCGetTimeOutValue((__int64)a1, (__int64)a2, &dwMilliseconds);
  v18 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v18);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v5 = dwMilliseconds;
  v17 = dwMilliseconds;
  v6 = 0;
  v15 = 0;
  v7 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v10 = 1468;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x12u, nullptr, &pAsync, a1, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v9 = L"RPC call failed, hr = %#x";
    v10 = 1470;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v10,
      v9,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v12 = WaitForMultipleObjectsEx(1u, Handles, false, v5, false);
  do
  {
    if ( v7 != 0 || v12 != 258 && v12 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v12 == 258 )
      v6 = 1;
    else
      v7 = 1;
    v12 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v6 == 0 );
  if ( v12 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v10 = 1470;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v6 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>((char (*)[29])"WLIDCUpdateToken", &v17);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5BEu,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v7 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x5BEu,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v18);
  return (unsigned int)Reply;
}


// ==================== 0x18001dc60: ?WLIDCpGetConfigDWORDValue@@YAJKPEAK@Z ====================
__int64 __fastcall WLIDCpGetConfigDWORDValue(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  char v4; // r14
  char v5; // si
  int LastError; // eax
  const unsigned __int16 *v7; // r9
  unsigned int v8; // r8d
  RPCNOTIFICATION_ROUTINE *EventW; // rax
  DWORD v10; // edi
  BOOL bAlertable[2]; // [rsp+20h] [rbp-D8h]
  int Reply; // [rsp+40h] [rbp-B8h] BYREF
  char v13; // [rsp+44h] [rbp-B4h]
  unsigned int v14; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-A8h] BYREF
  HANDLE Handles[3]; // [rsp+58h] [rbp-A0h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-88h] BYREF

  v15 = 0;
  result = CWLIDBinding::Bind((CWLIDBinding *)&v15);
  Reply = result;
  if ( (int)result < 0 )
    return result;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v14 = 5000;
  v4 = 0;
  v13 = 0;
  v5 = 0;
  *(_OWORD *)Handles = 0;
  LastError = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC AsyncInitializeHandle failed, hr = %#x";
LABEL_6:
    v8 = 389;
LABEL_30:
    Reply = LastError;
    goto LABEL_31;
  }
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  EventW = (RPCNOTIFICATION_ROUTINE *)CreateEventW(nullptr, false, false, nullptr);
  pAsync.u.APC.NotificationRoutine = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC failed to create new event, hr = %#x";
    goto LABEL_6;
  }
  Handles[0] = EventW;
  Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&liveidsvc_ProxyInfo, 0x3Au, nullptr, &pAsync, v15, 3, a2);
  LastError = Reply;
  if ( Reply < 0 )
  {
    v7 = L"RPC call failed, hr = %#x";
    v8 = 391;
LABEL_31:
    bAlertable[0] = LastError;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      v8,
      v7,
      *(_QWORD *)bAlertable);
    goto LABEL_32;
  }
  v10 = WaitForMultipleObjectsEx(1u, Handles, false, 0x1388u, false);
  do
  {
    if ( v5 != 0 || v10 != 258 && v10 != 1 )
      break;
    RpcAsyncCancelCall(&pAsync, true);
    if ( v10 == 258 )
      v4 = 1;
    else
      v5 = 1;
    v10 = WaitForMultipleObjectsEx(1u, Handles, false, 0xFFFFFFFF, false);
  }
  while ( v4 == 0 );
  if ( v10 != 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"Encountered error while waiting on RPC call, hr = %#x";
LABEL_29:
    v8 = 391;
    goto LABEL_30;
  }
  LastError = RpcAsyncCompleteCall(&pAsync, &Reply);
  if ( LastError != 0 )
  {
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v7 = L"RPC Async complete call failed, hr = %#x";
    goto LABEL_29;
  }
LABEL_32:
  if ( pAsync.u.APC.NotificationRoutine != nullptr )
    CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v4 != 0 )
  {
    Reply = -2147023436;
    MSAClientTraceTelemetry::RPCCallTimedOut<char const (&)[29],unsigned long &>(
      (char (*)[29])"WLIDCpGetConfigDWORDValue",
      &v14);
    bAlertable[0] = Reply;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x187u,
      L"RPC call timed out, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( v5 != 0 )
  {
    Reply = -2147023673;
    bAlertable[0] = -2147023673;
    TracePrintW(
      2u,
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
      0x187u,
      L"RPC call was cancelled, hr = %#x",
      *(_QWORD *)bAlertable);
  }
  if ( Reply == -2147023179 || Reply == -2147023174 )
    TraceServiceStatus();
  CWLIDBinding::Unbind((CWLIDBinding *)&v15);
  return (unsigned int)Reply;
}


// ==================== 0x18001dfd4: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0xCC,
    (__int64)"onecoreuap\\ds\\ext\\live\\identity\\lib\\rpcclient\\wlidclient.cpp",
    nullptr,
    nullptr,
    retaddr,
    v4);
}


// ==================== 0x18001e010: ?reset@?$shared_object@V?$ActivityData@VMSAClientTraceTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAClientTraceTelemetry@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::shared_object<wil::ActivityBase<MSAClientTraceTelemetry,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *this;
  if ( v2 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      if ( *this != nullptr )
      {
        wil::ActivityBase<MSAClientTraceTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MSAClientTraceTelemetry,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<MSAClientTraceTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAClientTraceTelemetry, _TlgReflectorTag_Param0IsProviderType> *)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *this = nullptr;
  }
}


// ==================== 0x18001e060: ?Bind@CWLIDBinding@@QEAAJXZ ====================
__int64 __fastcall CWLIDBinding::Bind(CWLIDBinding *this)
{
  unsigned int v2; // ebx
  RPC_STATUS v3; // eax
  bool v4; // cc
  RPC_BINDING_HANDLE v6; // [rsp+48h] [rbp-C0h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  __int64 v9; // [rsp+60h] [rbp-A8h]
  RPC_WSTR StringBinding[3]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD SecurityQOS[6]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v12; // [rsp+98h] [rbp-70h]
  _DWORD *v13; // [rsp+A0h] [rbp-68h]
  __int64 v14; // [rsp+A8h] [rbp-60h]
  int *v15; // [rsp+B0h] [rbp-58h]
  _DWORD v16[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v17; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v18; // [rsp+CCh] [rbp-3Ch]
  int v19; // [rsp+D4h] [rbp-34h]
  int v20; // [rsp+D8h] [rbp-30h]
  int v21; // [rsp+DCh] [rbp-2Ch]
  int v22; // [rsp+E0h] [rbp-28h]
  int v23; // [rsp+E4h] [rbp-24h]
  unsigned int v24; // [rsp+E8h] [rbp-20h]
  int v25; // [rsp+ECh] [rbp-1Ch]
  int v26; // [rsp+F0h] [rbp-18h]
  int v27; // [rsp+F4h] [rbp-14h]
  int v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+FCh] [rbp-Ch]
  int v30; // [rsp+100h] [rbp-8h]
  int v31; // [rsp+104h] [rbp-4h]
  int v32; // [rsp+108h] [rbp+0h]

  v17 = -2147221503;
  memset(StringBinding, 0, sizeof(StringBinding));
  v12 = 0;
  v13 = v16;
  v14 = 0;
  v15 = &v17;
  Binding = nullptr;
  v9 = 0;
  v8 = 0;
  v2 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 20;
  v21 = 3145730;
  v22 = 1;
  v23 = 2621440;
  v24 = 0x80000000;
  v25 = 1537;
  v26 = 83886080;
  v27 = 80;
  v28 = -1342242489;
  v29 = -2042655523;
  v30 = -881969220;
  v31 = -1582099174;
  v32 = 780978283;
  v16[0] = 257;
  v16[1] = 83886080;
  v16[2] = 18;
  SecurityQOS[0] = 5;
  SecurityQOS[1] = 1;
  *(_OWORD *)&SecurityQOS[2] = 0;
  v3 = RpcStringBindingComposeW(
         nullptr,
         (RPC_WSTR)L"ncalrpc",
         nullptr,
         nullptr,
         (RPC_WSTR)L"Security=impersonation dynamic false",
         StringBinding);
  v4 = v3 <= 0;
  if ( v3 != 0
    || (v3 = RpcBindingFromStringBindingW(StringBinding[0], &Binding), v4 = v3 <= 0, v3 != 0)
    || (v3 = RpcBindingSetAuthInfoExW(Binding, nullptr, 6u, 0xAu, nullptr, 0, (RPC_SECURITY_QOS *)SecurityQOS),
        v4 = v3 <= 0,
        v3 != 0) )
  {
    if ( v4 )
      v2 = v3;
    else
      v2 = (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    *(_QWORD *)this = Binding;
    Binding = nullptr;
    v8 = 0;
  }
  if ( Binding != nullptr )
  {
    v6 = Binding;
    RpcBindingFree(&v6);
    Binding = nullptr;
    v8 = 0;
  }
  if ( StringBinding[0] != nullptr )
  {
    v6 = StringBinding[0];
    RpcStringFreeW((RPC_WSTR *)&v6);
  }
  return v2;
}


// ==================== 0x18001e278: ?Unbind@CWLIDBinding@@QEAAXXZ ====================
void __fastcall CWLIDBinding::Unbind(RPC_BINDING_HANDLE *this)
{
  if ( *this != nullptr )
  {
    RpcBindingFree(this);
    *this = nullptr;
  }
}


// ==================== 0x18001e2a4: InternalVerifyStackAvailable ====================
unsigned __int64 __fastcall InternalVerifyStackAvailable(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 result; // rax
  void *v3; // rsp

  v1 = a1 + 15;
  if ( a1 + 15 < a1 )
    v1 = 0xFFFFFFFFFFFFFF0LL;
  result = v1 & 0xFFFFFFFFFFFFFFF0uLL;
  v3 = alloca(result);
  return result;
}


// ==================== 0x18001e300: SafeAllocaAllocateFromHeap ====================
PVOID __fastcall SafeAllocaAllocateFromHeap(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}


// ==================== 0x18001e330: SafeAllocaFreeToHeap ====================
BOOLEAN __fastcall SafeAllocaFreeToHeap(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}


// ==================== 0x18001e354: SafeAllocaInitialize ====================
BOOLEAN (__fastcall *SafeAllocaInitialize())(void *a1)
{
  PIMAGE_NT_HEADERS v0; // rax
  __int64 SizeOfStackCommit; // rcx
  __int64 GuaranteedStackBytes; // rax

  v0 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( NtCurrentPeb()->BeingDebugged != 0
    || v0 == nullptr
    || (SizeOfStackCommit = v0->OptionalHeader.SizeOfStackCommit,
        v0->OptionalHeader.SizeOfStackReserve - SizeOfStackCommit < 0x3000) )
  {
    SizeOfStackCommit = 0;
  }
  g_ulMaxStackAllocSize = SizeOfStackCommit;
  if ( v0 == nullptr )
    goto LABEL_9;
  GuaranteedStackBytes = NtCurrentTeb()->GuaranteedStackBytes;
  g_ulAdditionalProbeSize = GuaranteedStackBytes;
  if ( GuaranteedStackBytes != 0 )
  {
    if ( (unsigned __int64)(GuaranteedStackBytes + 8) >= 8 )
      goto LABEL_10;
LABEL_9:
    g_ulAdditionalProbeSize = -9;
    goto LABEL_10;
  }
  g_ulAdditionalProbeSize = 12288;
LABEL_10:
  g_pfnAllocate = (__int64)SafeAllocaAllocateFromHeap;
  g_pfnFree = (__int64)SafeAllocaFreeToHeap;
  return SafeAllocaFreeToHeap;
}


// ==================== 0x18001e410: VerifyStackAvailable ====================
__int64 __fastcall VerifyStackAvailable(unsigned __int64 a1)
{
  InternalVerifyStackAvailable(a1);
  return 1;
}


// ==================== 0x18001e43c: _resetstkoflw_static ====================
__int64 resetstkoflw_static()
{
  unsigned int v0; // ebx
  char *AllocationBase; // r12
  __int64 dwPageSize; // rsi
  ULONG v3; // edi
  ULONG v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // r14d
  char *v9; // rdi
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  ULONG StackSizeInBytes; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+24h] [rbp+4h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+28h] [rbp+8h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF

  v0 = 0;
  memset(&Buffer, 0, sizeof(Buffer));
  flOldProtect = 0;
  StackSizeInBytes = 0;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  if ( VirtualQuery(Address, &Buffer, 0x30u) == 0 )
    return 0;
  AllocationBase = (char *)Buffer.AllocationBase;
  GetSystemInfo(&SystemInfo);
  dwPageSize = SystemInfo.dwPageSize;
  v3 = 0;
  if ( SetThreadStackGuarantee(&StackSizeInBytes) && StackSizeInBytes != 0 )
    v3 = StackSizeInBytes;
  v4 = v3 + dwPageSize - 1;
  v5 = dwPageSize - 1;
  if ( v4 < v3 )
    return 0;
  v6 = ~v5 & v4;
  if ( v6 != 0 )
  {
    if ( v6 + (unsigned int)dwPageSize < v6 )
      return 0;
    v6 += dwPageSize;
  }
  v7 = 3 * dwPageSize;
  if ( v6 >= 3 * (int)dwPageSize )
    v7 = v6;
  v8 = v7;
  v9 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)v5) - v7);
  if ( v9 >= &AllocationBase[dwPageSize] && VirtualAlloc(v9, v7, 0x1000u, 4u) != nullptr )
  {
    LOBYTE(v0) = VirtualProtect(v9, v8, 0x104u, &flOldProtect);
    return v0;
  }
  return 0;
}


// ==================== 0x18001e5c4: ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z ====================
__int64 __fastcall ATL::AtlMultiply<unsigned __int64>(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( a2 != 0 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < a3 )
      return 2147942487LL;
    *a1 = a3 * a2;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}


// ==================== 0x18001e6a0: ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z ====================
ATL::CStringData *__fastcall ATL::CAtlStringMgr::Allocate(ATL::CAtlStringMgr *this, int a2, int a3)
{
  signed int v4; // ebx
  ATL::CStringData *result; // rax
  unsigned __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 < 0 )
    return nullptr;
  v6 = 0;
  if ( 0x7FFFFFFF - a2 < 1 )
    return nullptr;
  v4 = (a2 + 8) & 0xFFFFFFF8;
  if ( a2 >= v4 )
    return nullptr;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&v6, v4, a3) < 0 )
    return nullptr;
  if ( v6 > 0xFFFFFFFFFFFFFFE7uLL )
    return nullptr;
  result = (ATL::CStringData *)(***((__int64 (__fastcall ****)(_QWORD, unsigned __int64))this + 1))(
                                 *((_QWORD *)this + 1),
                                 v6 + 24);
  if ( result == nullptr )
    return nullptr;
  *((_DWORD *)result + 2) = 0;
  *((_DWORD *)result + 3) = v4 - 1;
  *(_QWORD *)result = this;
  *((_DWORD *)result + 4) = 1;
  return result;
}


// ==================== 0x18001e730: ?Allocate@CWin32Heap@ATL@@UEAAPEAX_K@Z ====================
LPVOID __fastcall ATL::CWin32Heap::Allocate(HANDLE *this, SIZE_T a2)
{
  return HeapAlloc(*(this + 1), 0, a2);
}


// ==================== 0x18001e750: ?Clone@CAtlStringMgr@ATL@@UEAAPEAUIAtlStringMgr@2@XZ ====================
struct ATL::IAtlStringMgr *__fastcall ATL::CAtlStringMgr::Clone(ATL::CAtlStringMgr *this)
{
  return this;
}


// ==================== 0x18001e760: ?Free@CAtlStringMgr@ATL@@UEAAXPEAUCStringData@2@@Z ====================
void __fastcall ATL::CAtlStringMgr::Free(ATL::CAtlStringMgr *this, ATL::CStringData *a2)
{
  (*(void (__fastcall **)(_QWORD, ATL::CStringData *))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1), a2);
}


// ==================== 0x18001e780: ?Free@CWin32Heap@ATL@@UEAAXPEAX@Z ====================
void __fastcall ATL::CWin32Heap::Free(HANDLE *this, void *a2)
{
  if ( a2 != nullptr )
    HeapFree(*(this + 1), 0, a2);
}


// ==================== 0x18001e7b0: ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ ====================
struct ATL::CStringData *__fastcall ATL::CAtlStringMgr::GetNilString(ATL::CAtlStringMgr *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  return (ATL::CAtlStringMgr *)((char *)this + 16);
}


// ==================== 0x18001e7c0: ?GetSize@CWin32Heap@ATL@@UEAA_KPEAX@Z ====================
SIZE_T __fastcall ATL::CWin32Heap::GetSize(HANDLE *this, void *a2)
{
  return HeapSize(*(this + 1), 0, a2);
}


// ==================== 0x18001e7e0: ?Reallocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@PEAU32@HH@Z ====================
ATL::CStringData *__fastcall ATL::CAtlStringMgr::Reallocate(
        ATL::CAtlStringMgr *this,
        ATL::CStringData *a2,
        int a3,
        unsigned int a4)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  ATL::CStringData *result; // rax

  if ( a3 < 0 )
    return nullptr;
  if ( 0x7FFFFFFF - a3 < 1 )
    return nullptr;
  v5 = (a3 + 8) & 0xFFFFFFF8;
  if ( a3 >= (int)v5 )
    return nullptr;
  v6 = a4 * (unsigned __int64)v5;
  if ( v6 > 0xFFFFFFFF )
    return nullptr;
  if ( (unsigned int)v6 > 0xFFFFFFE7 )
    return nullptr;
  result = (ATL::CStringData *)(*(__int64 (__fastcall **)(_QWORD, ATL::CStringData *, _QWORD))(**((_QWORD **)this + 1)
                                                                                             + 16LL))(
                                 *((_QWORD *)this + 1),
                                 a2,
                                 (unsigned int)(v6 + 24));
  if ( result == nullptr )
    return nullptr;
  *((_DWORD *)result + 3) = v5 - 1;
  return result;
}


// ==================== 0x18001e860: ?Reallocate@CWin32Heap@ATL@@UEAAPEAXPEAX_K@Z ====================
LPVOID __fastcall ATL::CWin32Heap::Reallocate(HANDLE *this, void *a2, SIZE_T a3)
{
  if ( a2 == nullptr )
    return (*(void *(__fastcall **)(HANDLE *, SIZE_T))*this)(this, a3);
  if ( a3 != 0 )
    return HeapReAlloc(*(this + 1), 0, a2, a3);
  (*((void (__fastcall **)(HANDLE *))*this + 1))(this);
  return nullptr;
}


// ==================== 0x18001ea00: ??A?$CSimpleArray@PEAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PEAUHINSTANCE__@@@ATL@@@ATL@@QEAAAEAPEAUHINSTANCE__@@H@Z ====================
HINSTANCE *__fastcall ATL::CSimpleArray<HINSTANCE__ *,ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>>::operator[](
        ATL::CSimpleArray<HINSTANCE__ *, class ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>> *this,
        signed int a2)
{
  if ( a2 < 0 || a2 >= *((_DWORD *)this + 2) )
  {
    ATL::_AtlRaiseException((unsigned int)this, a2);
    JUMPOUT(0x18001EA22LL);
  }
  return (HINSTANCE *)(*(_QWORD *)this + 8LL * a2);
}


// ==================== 0x18001ea2c: ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z ====================
__int64 __fastcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *a1, HINSTANCE a2)
{
  int v5; // ebp
  __int64 v6; // rsi

  if ( a1 != nullptr )
  {
    if ( *(_DWORD *)a1 == 0 )
      return 0;
    if ( *(_DWORD *)a1 == 72 )
    {
      v5 = 0;
      if ( *((int *)a1 + 16) > 0 )
      {
        v6 = 0;
        do
        {
          if ( v6 < 0 || v5 >= *((_DWORD *)a1 + 16) )
          {
            ATL::_AtlRaiseException((unsigned int)a1, (unsigned int)a2);
            __debugbreak();
          }
          UnregisterClassA((LPCSTR)*(unsigned __int16 *)(*((_QWORD *)a1 + 7) + v6), a2);
          ++v5;
          v6 += 2;
        }
        while ( v5 < *((_DWORD *)a1 + 16) );
      }
      ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll((struct ATL::_ATL_WIN_MODULE70 *)((char *)a1 + 56));
      DeleteCriticalSection((LPCRITICAL_SECTION)((char *)a1 + 8));
      *(_DWORD *)a1 = 0;
      return 0;
    }
  }
  return 2147942487LL;
}


// ==================== 0x18001eae0: ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z ====================
HINSTANCE __fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, signed int a2)
{
  HINSTANCE v3; // rbx
  __int128 *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 0;
  v5 = &xmmword_180037138;
  if ( (int)ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock((ATL::CComCritSecLock<ATL::CComCriticalSection> *)&v5) < 0
    || a2 > (int)qword_180037168
    || a2 < 0 )
  {
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>((ATL::CComCritSecLock<class ATL::CComCriticalSection> *)&v5);
    return nullptr;
  }
  else
  {
    if ( a2 == (_DWORD)qword_180037168 )
      v3 = (HINSTANCE)qword_180037120;
    else
      v3 = *ATL::CSimpleArray<HINSTANCE__ *,ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>>::operator[](
              (ATL::CSimpleArray<HINSTANCE__ *, class ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>> *)&qword_180037160,
              a2);
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>((ATL::CComCritSecLock<class ATL::CComCriticalSection> *)&v5);
    return v3;
  }
}


// ==================== 0x18001eb5c: ?Init@CComCriticalSection@ATL@@QEAAJXZ ====================
__int64 __fastcall ATL::CComCriticalSection::Init(struct _RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0;
}


// ==================== 0x18001eb8c: ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ ====================
__int64 __fastcall ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(LPCRITICAL_SECTION *this)
{
  EnterCriticalSection(*this);
  *((_BYTE *)this + 8) = 1;
  return 0;
}


// ==================== 0x18001ebb8: ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ ====================
void __fastcall ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll(
        ATL::CSimpleArray<unsigned short, class ATL::CSimpleArrayEqualHelper<unsigned short>> *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 != nullptr )
  {
    free(v2);
    *(_QWORD *)this = 0;
  }
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
}


// ==================== 0x18001ebe8: ?_AtlRaiseException@ATL@@YAXKK@Z ====================
void __fastcall ATL::_AtlRaiseException()
{
  RaiseException(0xC000008C, 1u, 0, nullptr);
}


// ==================== 0x18001ec0c: ?FileTimeToString@TimeUtility@@SAJPEBU_FILETIME@@PEAG_K@Z ====================
static __int64 __fastcall TimeUtility::FileTimeToString(const _FILETIME *a1, unsigned __int16 *a2)
{
  signed int LastError; // eax
  int v4; // ebx
  const char *v5; // rax
  unsigned int v6; // r8d
  int wMonth; // [rsp+20h] [rbp-58h]
  int wDay; // [rsp+28h] [rbp-50h]
  int wHour; // [rsp+30h] [rbp-48h]
  int wMinute; // [rsp+38h] [rbp-40h]
  int wSecond; // [rsp+40h] [rbp-38h]
  struct _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-28h] BYREF

  SystemTime = 0;
  if ( a1 == nullptr || a2 == nullptr )
  {
    v4 = -2147024809;
    v5 = "hr = E_INVALIDARG";
    v6 = 34;
    goto LABEL_11;
  }
  if ( !FileTimeToSystemTime(a1, &SystemTime) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 < 0 )
    {
      v5 = "hr = HRESULT_FROM_WIN32(GetLastError())";
      v6 = 39;
LABEL_11:
      Telemetry::IfFailExit(
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\utilitieslite\\timeutility.cpp",
        "TimeUtility::FileTimeToString",
        v6,
        v4,
        v5);
      return (unsigned int)v4;
    }
  }
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  v4 = StringCchPrintfW(
         a2,
         0x15u,
         (size_t *)L"%04d-%02d-%02dT%02d:%02d:%02dZ",
         SystemTime.wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond);
  if ( v4 < 0 )
  {
    v5 = "hr = StringCchPrintf( pDateTimeString, size, L\"%04d-%02d-%02dT%02d:%02d:%02dZ\", systemTime.wYear, systemTime."
         "wMonth, systemTime.wDay, systemTime.wHour, systemTime.wMinute, systemTime.wSecond )";
    v6 = 52;
    goto LABEL_11;
  }
  return (unsigned int)v4;
}


// ==================== 0x18001ed38: ?NextWORD@TimeUtility@@CAJPEBGG_KPEAGPEAPEBG@Z ====================
static __int64 __fastcall TimeUtility::NextWORD(
        const unsigned __int16 *a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 *a4,
        const unsigned __int16 **a5)
{
  unsigned int v5; // ebx
  unsigned int v9; // esi
  const unsigned __int16 *v10; // rbp
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  unsigned int v13; // r8d

  v5 = 0;
  v9 = 0;
  if ( a1 != nullptr )
    *a5 = a1;
  v10 = *a5;
  v11 = *a5;
  while ( a2 != *v11 )
  {
    if ( (unsigned int)_o_isdigit(*v11) == 0 )
    {
      v13 = 177;
LABEL_8:
      v5 = 0x80045C10;
      Telemetry::IfFailExit(
        "onecoreuap\\ds\\ext\\live\\identity\\lib\\utilitieslite\\timeutility.cpp",
        "TimeUtility::NextWORD",
        v13,
        -2147197936,
        "hr = PP_E_WEBSSO_INVALID_TIME");
      return v5;
    }
    v12 = **a5;
    v11 = *a5 + 1;
    *a5 = v11;
    v9 = v12 + 2 * (5 * v9 - 24);
  }
  if ( a3 != v11 - v10 )
  {
    v13 = 186;
    goto LABEL_8;
  }
  *a5 = v11 + 1;
  if ( v9 > 0xFFFF )
  {
    v13 = 195;
    goto LABEL_8;
  }
  *a4 = v9;
  return v5;
}


// ==================== 0x18001ee34: ?ParseDateTimeString@TimeUtility@@CAJPEBGPEAU_SYSTEMTIME@@@Z ====================
static __int64 __fastcall TimeUtility::ParseDateTimeString(const unsigned __int16 *a1, _SYSTEMTIME *a2)
{
  const unsigned __int16 *v3; // r11
  int WORD; // ebx
  const char *v5; // rax
  unsigned int v6; // r8d
  unsigned __int16 v7; // ax
  unsigned __int16 v9[8]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v10; // [rsp+60h] [rbp+20h] BYREF

  v10 = nullptr;
  *(_OWORD *)v9 = 0;
  if ( (int)StringCchLengthW(a1, 21, nullptr) >= 0 )
  {
    WORD = TimeUtility::NextWORD(v3, 45, 4, v9, (const unsigned __int16 **)&v10);
    if ( WORD >= 0 )
    {
      v7 = v9[0];
      if ( v9[0] <= 0x7B2u )
      {
        v7 = 1970;
        v9[0] = 1970;
      }
      if ( v7 >= 0xBB8u )
        v9[0] = 3000;
      WORD = TimeUtility::NextWORD(nullptr, 45, 2, &v9[1], (const unsigned __int16 **)&v10);
      if ( WORD >= 0 )
      {
        WORD = TimeUtility::NextWORD(nullptr, 84, 2, &v9[3], (const unsigned __int16 **)&v10);
        if ( WORD >= 0 )
        {
          WORD = TimeUtility::NextWORD(nullptr, 58, 2, &v9[4], (const unsigned __int16 **)&v10);
          if ( WORD >= 0 )
          {
            WORD = TimeUtility::NextWORD(nullptr, 58, 2, &v9[5], (const unsigned __int16 **)&v10);
            if ( WORD >= 0 )
            {
              WORD = TimeUtility::NextWORD(nullptr, 90, 2, &v9[6], (const unsigned __int16 **)&v10);
              if ( WORD >= 0 )
              {
                *a2 = *(_SYSTEMTIME *)v9;
                return (unsigned int)WORD;
              }
              v5 = "hr = NextWORD(NULL, L'Z', 2, &systemTime.wSecond, &context)";
              v6 = 127;
            }
            else
            {
              v5 = "hr = NextWORD(NULL, L':', 2, &systemTime.wMinute, &context)";
              v6 = 126;
            }
          }
          else
          {
            v5 = "hr = NextWORD(NULL, L':', 2, &systemTime.wHour, &context)";
            v6 = 125;
          }
        }
        else
        {
          v5 = "hr = NextWORD(NULL, L'T', 2, &systemTime.wDay, &context)";
          v6 = 124;
        }
      }
      else
      {
        v5 = "hr = NextWORD(NULL, L'-', 2, &systemTime.wMonth, &context)";
        v6 = 123;
      }
    }
    else
    {
      v5 = "hr = NextWORD(pDateTimeString, L'-', 4, &systemTime.wYear, &context)";
      v6 = 120;
    }
  }
  else
  {
    WORD = -2147197936;
    v5 = "hr = PP_E_WEBSSO_INVALID_TIME";
    v6 = 117;
  }
  Telemetry::IfFailExit(
    "onecoreuap\\ds\\ext\\live\\identity\\lib\\utilitieslite\\timeutility.cpp",
    "TimeUtility::ParseDateTimeString",
    v6,
    WORD,
    v5);
  return (unsigned int)WORD;
}


// ==================== 0x18001f020: ?StringToFileTime@TimeUtility@@SAJPEBGPEAU_FILETIME@@@Z ====================
static __int64 __fastcall TimeUtility::StringToFileTime(const unsigned __int16 *a1, _FILETIME *a2)
{
  int v3; // ebx
  const char *v4; // rax
  unsigned int v5; // r8d
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  SystemTime = 0;
  if ( a1 == nullptr || a2 == nullptr )
  {
    v3 = -2147024809;
    v4 = "hr = E_INVALIDARG";
    v5 = 76;
    goto LABEL_8;
  }
  *a2 = 0;
  v3 = TimeUtility::ParseDateTimeString(a1, &SystemTime);
  if ( v3 < 0 )
  {
    v4 = "hr = ParseDateTimeString( pDateTimeString, &systemTime)";
    v5 = 82;
LABEL_8:
    Telemetry::IfFailExit(
      "onecoreuap\\ds\\ext\\live\\identity\\lib\\utilitieslite\\timeutility.cpp",
      "TimeUtility::StringToFileTime",
      v5,
      v3,
      v4);
    return (unsigned int)v3;
  }
  if ( !SystemTimeToFileTime(&SystemTime, a2) )
  {
    v3 = -2147197936;
    v4 = "hr = PP_E_WEBSSO_INVALID_TIME";
    v5 = 87;
    goto LABEL_8;
  }
  return (unsigned int)v3;
}


// ==================== 0x18001f0ec: ?WLIDpExceptionFilter@@YAHK@Z ====================
__int64 __fastcall WLIDpExceptionFilter(int a1)
{
  _DWORD *i; // rax

  for ( i = &unk_18002F8E0; (__int64)i < (__int64)dword_18002F918; ++i )
  {
    if ( a1 == *i )
      return 0;
  }
  return 1;
}


// ==================== 0x18001f11c: ?IfFailExit@Telemetry@@SAXPEBD0KJ0@Z ====================
static void __fastcall Telemetry::IfFailExit(MsaTracingInternal *a1, const char *a2, char a3, int a4, const char *a5)
{
  char v5; // bl
  int v7; // esi
  unsigned int BaseFileName; // eax
  int v9; // ecx
  const char *v10; // rdx

  if ( a4 < 0 )
  {
    v5 = a4;
    v7 = (int)a2;
    switch ( dword_1800373BC )
    {
      case 4:
        if ( byte_1800370C3 >= 0 )
          return;
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
        v10 = (const char *)&WlidSvc_TraceFailure;
        goto LABEL_20;
      case 5:
        if ( (byte_1800370C5 & 0x10) == 0 )
          return;
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
        v10 = "e\x1B";
        goto LABEL_20;
      case 6:
        if ( (byte_1800370C7 & 1) == 0 )
          return;
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
        v10 = WlidCli_TraceFailure;
        goto LABEL_20;
      case 7:
        if ( (byte_1800370C8 & 1) == 0 )
          return;
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
        v10 = "5#";
        goto LABEL_20;
      case 8:
        if ( (byte_1800370C9 & 2) == 0 )
          return;
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
        v10 = &WlidBho_TraceFailure;
        goto LABEL_20;
      default:
        break;
    }
    if ( dword_1800373BC == 9 && (byte_1800370CA & 2) != 0 )
    {
      BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a1, a2);
      v10 = &TokenProvider_TraceFailure;
LABEL_20:
      McTemplateU0ssqsd_EventWriteTransfer(v9, (_DWORD)v10, BaseFileName, v7, a3, (__int64)a5, v5);
    }
  }
}


// ==================== 0x18001f34c: ?GetAssertFlag@PPTraceStatus@@YAKXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall PPTraceStatus::GetAssertFlag(PPTraceStatus *this)
{
  const unsigned __int16 *v1; // rdx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  struct _RTL_CRITICAL_SECTION *v4; // [rsp+38h] [rbp+10h]

  if ( byte_180036234 == 0 )
  {
    v4 = &CriticalSection;
    EnterCriticalSection(&CriticalSection);
    if ( byte_180036234 == 0 )
    {
      v3 = 0;
      if ( TraceSession::ReadRegistryValue((TraceSession *)&TraceSession::_instance, v1, &v3) )
        dword_180036230 = v3;
      byte_180036234 = 1;
    }
    LeaveCriticalSection(&CriticalSection);
  }
  return (unsigned int)dword_180036230;
}


// ==================== 0x18001f3d0: ?TraceOnFlag@PPTraceStatus@@YA_NE@Z ====================
bool __fastcall PPTraceStatus::TraceOnFlag(PPTraceStatus *this)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  char v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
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
  unsigned __int8 v22; // al
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  unsigned __int8 v31; // al
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx

  switch ( dword_1800373BC )
  {
    case 4:
      v32 = (unsigned __int8)this - 1;
      if ( v32 == 0 )
      {
        v22 = byte_1800370C3;
        goto LABEL_84;
      }
      v33 = v32 - 1;
      if ( v33 == 0 )
      {
        v5 = byte_1800370C3;
        return v5 >> 7;
      }
      v34 = v33 - 1;
      if ( v34 == 0 )
      {
        v7 = byte_1800370C4;
        return v7 & 1;
      }
      v35 = v34 - 1;
      if ( v35 == 0 )
      {
        v9 = byte_1800370C4;
        goto LABEL_19;
      }
      if ( v35 != 1 )
        return false;
      v31 = byte_1800370C4;
      goto LABEL_69;
    case 5:
      v27 = (unsigned __int8)this - 1;
      if ( v27 == 0 )
      {
        v6 = byte_1800370C5;
        goto LABEL_15;
      }
      v28 = v27 - 1;
      if ( v28 == 0 )
      {
        v7 = (unsigned __int8)byte_1800370C5 >> 4;
        return v7 & 1;
      }
      v29 = v28 - 1;
      if ( v29 != 0 )
      {
        v30 = v29 - 1;
        if ( v30 != 0 )
        {
          if ( v30 != 1 )
            return false;
          v8 = byte_1800370C6;
          goto LABEL_17;
        }
        v22 = byte_1800370C5;
        goto LABEL_84;
      }
      v31 = byte_1800370C5;
LABEL_69:
      v7 = v31 >> 5;
      return v7 & 1;
    case 6:
      v23 = (unsigned __int8)this - 1;
      if ( v23 == 0 )
      {
        v5 = byte_1800370C6;
        return v5 >> 7;
      }
      v24 = v23 - 1;
      if ( v24 == 0 )
      {
        v7 = byte_1800370C7;
        return v7 & 1;
      }
      v25 = v24 - 1;
      if ( v25 == 0 )
      {
        v9 = byte_1800370C7;
        goto LABEL_19;
      }
      v26 = v25 - 1;
      if ( v26 == 0 )
      {
        v8 = byte_1800370C7;
        goto LABEL_17;
      }
      if ( v26 != 1 )
        return false;
      v22 = byte_1800370C7;
      goto LABEL_84;
    case 7:
      v18 = (unsigned __int8)this - 1;
      if ( v18 == 0 )
      {
        v5 = byte_1800370C7;
        return v5 >> 7;
      }
      v19 = v18 - 1;
      if ( v19 == 0 )
      {
        v7 = byte_1800370C8;
        return v7 & 1;
      }
      v20 = v19 - 1;
      if ( v20 == 0 )
      {
        v9 = byte_1800370C8;
        goto LABEL_19;
      }
      v21 = v20 - 1;
      if ( v21 == 0 )
      {
        v8 = byte_1800370C8;
        goto LABEL_17;
      }
      if ( v21 != 1 )
        return false;
      v22 = byte_1800370C8;
LABEL_84:
      v7 = v22 >> 6;
      return v7 & 1;
    default:
      break;
  }
  if ( dword_1800373BC != 8 )
  {
    if ( dword_1800373BC == 9 )
    {
      v10 = (unsigned __int8)this - 1;
      if ( v10 == 0 )
      {
        v7 = byte_1800370CA;
        return v7 & 1;
      }
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v13 = v12 - 1;
          if ( v13 != 0 )
          {
            if ( v13 == 1 )
            {
              v5 = byte_1800370CA;
              return v5 >> 7;
            }
            return false;
          }
          v6 = byte_1800370CA;
          goto LABEL_15;
        }
        v8 = byte_1800370CA;
        goto LABEL_17;
      }
      v9 = byte_1800370CA;
    }
    else
    {
      if ( dword_1800373BC != 10 )
        return false;
      v1 = (unsigned __int8)this - 1;
      if ( v1 == 0 )
      {
        v7 = byte_1800370CB;
        return v7 & 1;
      }
      v2 = v1 - 1;
      if ( v2 != 0 )
      {
        v3 = v2 - 1;
        if ( v3 != 0 )
        {
          v4 = v3 - 1;
          if ( v4 != 0 )
          {
            if ( v4 == 1 )
            {
              v5 = byte_1800370CB;
              return v5 >> 7;
            }
            return false;
          }
          v6 = byte_1800370CB;
          goto LABEL_15;
        }
        v8 = byte_1800370CB;
LABEL_17:
        v7 = v8 >> 2;
        return v7 & 1;
      }
      v9 = byte_1800370CB;
    }
LABEL_19:
    v7 = v9 >> 1;
    return v7 & 1;
  }
  v14 = (unsigned __int8)this - 1;
  if ( v14 == 0 )
  {
    v7 = byte_1800370C9;
    return v7 & 1;
  }
  v15 = v14 - 1;
  if ( v15 == 0 )
  {
    v9 = byte_1800370C9;
    goto LABEL_19;
  }
  v16 = v15 - 1;
  if ( v16 == 0 )
  {
    v8 = byte_1800370C9;
    goto LABEL_17;
  }
  v17 = v16 - 1;
  if ( v17 != 0 )
  {
    if ( v17 == 1 )
    {
      v5 = byte_1800370C9;
      return v5 >> 7;
    }
    return false;
  }
  v6 = byte_1800370C9;
LABEL_15:
  v7 = v6 >> 3;
  return v7 & 1;
}


// ==================== 0x18001f668: ?TracePrintW@@YAXEPEBDKPEBGZZ ====================
void TracePrintW(PPTraceStatus *a1, MsaTracingInternal *a2, unsigned int a3, size_t *a4, ...)
{
  unsigned __int8 v6; // di
  __int64 v7; // r9
  unsigned __int16 *v8; // rbx
  const char *v9; // rdx
  MsaTracingInternal *BaseFileName; // rax
  unsigned __int16 *v11; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v6 = (unsigned __int8)a1;
  if ( PPTraceStatus::TraceOnFlag(a1) )
  {
    v11 = nullptr;
    v13 = 0;
    v12 = 0;
    if ( v7 != 0
      && (int)AutoArray<unsigned short *,CPPArrayFunctor<unsigned short>,DummyContext>::Allocate((AutoArray<unsigned short *, struct CPPArrayFunctor<unsigned short>, class DummyContext> *)&v11) >= 0 )
    {
      v8 = v11;
      StringCchVPrintfW(v11, 0x400u, a4, va);
      if ( *v8 != 0 )
      {
        BaseFileName = MsaTracingInternal::GetBaseFileName(a2, v9);
        TraceStringW(dword_1800373BC, v6, (const char *)BaseFileName, a3, v8);
      }
    }
    AutoArray<unsigned short *,CPPArrayFunctor<unsigned short>,DummyContext>::Clear((AutoArray<unsigned short *, struct CPPArrayFunctor<unsigned short>, class DummyContext> *)&v11);
  }
}


// ==================== 0x18001f714: TraceState ====================
__int64 TraceState()
{
  __int64 v0; // rcx
  const char *v1; // rdx
  __int64 result; // rax

  v0 = (unsigned int)(dword_1800373BC - 4);
  if ( dword_1800373BC == 4 )
  {
    if ( byte_1800370C3 >= 0 )
      return result;
    v1 = (const char *)&WlidSvc_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  v0 = (unsigned int)(dword_1800373BC - 5);
  if ( dword_1800373BC == 5 )
  {
    if ( (byte_1800370C5 & 0x10) == 0 )
      return result;
    v1 = "d\x1B";
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  v0 = (unsigned int)(dword_1800373BC - 6);
  if ( dword_1800373BC == 6 )
  {
    if ( (byte_1800370C7 & 1) == 0 )
      return result;
    v1 = (const char *)&WlidCli_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  v0 = (unsigned int)(dword_1800373BC - 7);
  if ( dword_1800373BC == 7 )
  {
    if ( (byte_1800370C8 & 1) == 0 )
      return result;
    v1 = (const char *)&WlidProv_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  v0 = (unsigned int)(dword_1800373BC - 8);
  if ( dword_1800373BC == 8 )
  {
    if ( (byte_1800370C9 & 2) == 0 )
      return result;
    v1 = (const char *)&WlidBho_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  v0 = (unsigned int)(dword_1800373BC - 9);
  if ( dword_1800373BC == 9 )
  {
    if ( (byte_1800370CA & 2) == 0 )
      return result;
    v1 = (const char *)&TokenProvider_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  if ( dword_1800373BC == 10 && (byte_1800370CB & 2) != 0 )
  {
    v1 = (const char *)&Extension_TraceProcess;
    return McTemplateU0z_EventWriteTransfer(v0, v1);
  }
  return result;
}


// ==================== 0x18001f7d8: ?TraceStringW@@YAXW4MSATRACE_MODULE@@EPEBDKPEBG@Z ====================
void __fastcall TraceStringW(
        enum MSATRACE_MODULE a1,
        const char *a2,
        MsaTracingInternal *a3,
        int a4,
        const unsigned __int16 *a5)
{
  unsigned int BaseFileName; // eax
  int v13; // ecx
  const char *v14; // rdx

  switch ( a1 )
  {
    case 4:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( (byte_1800370C3 & 0x40) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = (const char *)&WlidSvc_TraceCritical;
          goto LABEL_113;
        case 2u:
          if ( byte_1800370C3 >= 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidSvc_TraceError;
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370C4 & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidSvc_TraceWarning;
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370C4 & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidSvc_Trace;
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && (byte_1800370C4 & 0x20) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = &WlidSvc_TraceVerbose;
        goto LABEL_113;
      }
      break;
    case 5:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( (byte_1800370C5 & 8) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "X\x1B";
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370C5 & 0x10) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "Y\x1B";
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370C5 & 0x20) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "Z\x1B";
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370C5 & 0x40) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "[\x1B";
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && (byte_1800370C6 & 4) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = "g\x1B";
        goto LABEL_113;
      }
      break;
    case 6:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( byte_1800370C6 >= 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidCli_TraceCritical;
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370C7 & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidCli_TraceError;
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370C7 & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidCli_TraceWarning;
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370C7 & 4) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = WlidCli_Trace;
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && (byte_1800370C7 & 0x40) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = WlidCli_TraceVerbose;
        goto LABEL_113;
      }
      break;
    case 7:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( byte_1800370C7 >= 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "(#";
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370C8 & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = ")#";
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370C8 & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "*#";
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370C8 & 4) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = "+#";
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && (byte_1800370C8 & 0x40) != 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = "7#";
        goto LABEL_113;
      }
      break;
    case 8:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( (byte_1800370C9 & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &WlidBho_TraceCritical;
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370C9 & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &WlidBho_TraceError;
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370C9 & 4) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &WlidBho_TraceWarning;
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370C9 & 8) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &WlidBho_Trace;
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && byte_1800370C9 < 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = &WlidBho_TraceVerbose;
        goto LABEL_113;
      }
      break;
    case 9:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( (byte_1800370CA & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &TokenProvider_TraceCritical;
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370CA & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &TokenProvider_TraceError;
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370CA & 4) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &TokenProvider_TraceWarning;
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370CA & 8) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &TokenProvider_Trace;
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && byte_1800370CA < 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = "\a+";
        goto LABEL_113;
      }
      break;
    case 10:
      switch ( (unsigned __int8)a2 )
      {
        case 1u:
          if ( (byte_1800370CB & 1) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &Extension_TraceCritical;
          goto LABEL_113;
        case 2u:
          if ( (byte_1800370CB & 2) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &Extension_TraceError;
          goto LABEL_113;
        case 3u:
          if ( (byte_1800370CB & 4) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &Extension_TraceWarning;
          goto LABEL_113;
        case 4u:
          if ( (byte_1800370CB & 8) == 0 )
            return;
          BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
          v14 = &Extension_Trace;
          goto LABEL_113;
        default:
          break;
      }
      if ( (unsigned __int8)a2 == 5 && byte_1800370CB < 0 )
      {
        BaseFileName = (unsigned int)MsaTracingInternal::GetBaseFileName(a3, a2);
        v14 = &Extension_TraceVerbose;
LABEL_113:
        McTemplateU0sqz_EventWriteTransfer(v13, (_DWORD)v14, BaseFileName, a4, (__int64)a5);
      }
      break;
    default:
      return;
  }
}


// ==================== 0x18001ff3c: ?ReadRegistryValue@TraceSession@@AEAA_NPEBGPEAK@Z ====================
char __fastcall TraceSession::ReadRegistryValue(TraceSession *this, const unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v4; // rcx
  char v6; // bl
  int v8; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+6Ch] [rbp+14h]
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v10 = HIDWORD(a2);
  v9 = 0;
  hKey = nullptr;
  v4 = *(_QWORD *)this;
  v8 = 4;
  v6 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD, int, HKEY *))(*(_QWORD *)v4 + 80LL))(
         v4,
         -2147483646,
         L"Software\\Microsoft\\IdentityCRL\\Trace",
         0,
         1,
         &hKey) == 0
    && (*(unsigned int (__fastcall **)(_QWORD, HKEY, const wchar_t *, _QWORD, _QWORD, unsigned int *, int *))(**(_QWORD **)this + 104LL))(
         *(_QWORD *)this,
         hKey,
         L"AssertFlags",
         0,
         0,
         &v9,
         &v8) == 0 )
  {
    v6 = 1;
    *a3 = v9;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v6;
}


// ==================== 0x180020010: ?GetExecutionContextLite@ClientApiExecutionContext@@UEAAPEAVIExecutionContextLite@@XZ ====================
IExecutionContextLite *__fastcall ClientApiExecutionContext::GetExecutionContextLite(ClientApiExecutionContext *this)
{
  return (ClientApiExecutionContext *)((char *)this + 8);
}


// ==================== 0x180020020: ?GetMemoryFunctions@ClientApiExecutionContext@@UEAAPEAVIMemoryFunctions@@XZ ====================
struct IMemoryFunctions *__fastcall ClientApiExecutionContext::GetMemoryFunctions(ClientApiExecutionContext *this)
{
  return (*(struct IMemoryFunctions *(__fastcall **)(char *))(*((_QWORD *)this + 1) + 56LL))((char *)this + 8);
}


// ==================== 0x180020040: ?GetNtServiceFunctions@ClientApiExecutionContext@@UEAAPEAVILiveIdNtService@@XZ ====================
struct ILiveIdNtService *__fastcall ClientApiExecutionContext::GetNtServiceFunctions(ClientApiExecutionContext *this)
{
  return (ClientApiExecutionContext *)((char *)this + 72);
}


// ==================== 0x180020050: ?GetSystemStoreLiteFunctions@ClientApiExecutionContext@@UEAAPEAVISystemStoreLiteFunctions@@XZ ====================
ISystemStoreLiteFunctions *__fastcall ClientApiExecutionContext::GetSystemStoreLiteFunctions(
        ClientApiExecutionContext *this)
{
  return (*(ISystemStoreLiteFunctions *(__fastcall **)(char *))(*((_QWORD *)this + 1) + 48LL))((char *)this + 8);
}


// ==================== 0x180020070: ?_CreateEvent@SynchronizationFunctions@@UEAAPEAXPEAU_SECURITY_ATTRIBUTES@@HHPEBG@Z ====================
HANDLE __fastcall SynchronizationFunctions::_CreateEvent(
        SynchronizationFunctions *this,
        _SECURITY_ATTRIBUTES *a2,
        BOOL a3,
        BOOL a4,
        const unsigned __int16 *a5)
{
  return CreateEventW(a2, a3, a4, a5);
}


// ==================== 0x1800200a0: ?_CreateEventEx@SynchronizationFunctions@@UEAAPEAXPEAU_SECURITY_ATTRIBUTES@@PEBGKK@Z ====================
HANDLE __fastcall SynchronizationFunctions::_CreateEventEx(
        SynchronizationFunctions *this,
        _SECURITY_ATTRIBUTES *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        DWORD a5)
{
  return CreateEventExW(a2, a3, a4, a5);
}


// ==================== 0x1800200d0: ?_WaitForMultipleObjectsEx@SynchronizationFunctions@@UEAAKKPEBQEAXHKH@Z ====================
DWORD __fastcall SynchronizationFunctions::_WaitForMultipleObjectsEx(
        SynchronizationFunctions *this,
        DWORD a2,
        void *const *a3,
        BOOL a4,
        DWORD a5,
        BOOL a6)
{
  return WaitForMultipleObjectsEx(a2, a3, a4, a5, a6);
}


// ==================== 0x180020100: ?GetRPCFunctions@ExecutionContextLite@@UEAAPEAVIRPCFunctions@@XZ ====================
struct IRPCFunctions *__fastcall ExecutionContextLite::GetRPCFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 24);
}


// ==================== 0x180020110: ?GetRegistryFunctions@ExecutionContextLite@@UEAAPEAVIRegistryFunctions@@XZ ====================
struct IRegistryFunctions *__fastcall ExecutionContextLite::GetRegistryFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 16);
}


// ==================== 0x180020120: ?GetStringFunctions@ExecutionContextLite@@UEAAPEAVIStringFunctions@@XZ ====================
struct IStringFunctions *__fastcall ExecutionContextLite::GetStringFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 48);
}


// ==================== 0x180020130: ?GetSynchronizationFunctions@ExecutionContextLite@@UEAAPEAVISynchronizationFunctions@@XZ ====================
ISynchronizationFunctions *__fastcall ExecutionContextLite::GetSynchronizationFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 40);
}


// ==================== 0x180020140: ?GetSystemStoreLiteFunctions@ExecutionContextLite@@UEAAPEAVISystemStoreLiteFunctions@@XZ ====================
ISystemStoreLiteFunctions *__fastcall ExecutionContextLite::GetSystemStoreLiteFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 56);
}


// ==================== 0x180020150: ?GetWinApiFunctions@ExecutionContextLite@@UEAAPEAVIWinApiLite@@XZ ====================
struct IWinApiLite *__fastcall ExecutionContextLite::GetWinApiFunctions(ExecutionContextLite *this)
{
  return (ExecutionContextLite *)((char *)this + 32);
}


// ==================== 0x180020160: ?wcscmp@StringFunctions@@UEAAHPEBG0@Z ====================
__int64 __fastcall StringFunctions::wcscmp(StringFunctions *this, char *a2, char *a3)
{
  signed __int64 v3; // r8
  unsigned __int16 v4; // ax

  v3 = a3 - a2;
  while ( 1 )
  {
    v4 = *(_WORD *)a2;
    if ( *(_WORD *)a2 != *(_WORD *)&a2[v3] )
      break;
    a2 += 2;
    if ( v4 == 0 )
      return 0;
  }
  return v4 < *(_WORD *)&a2[v3] ? -1 : 1;
}


// ==================== 0x180020190: ?wcsstr@StringFunctions@@UEAAPEAGPEBG0@Z ====================
unsigned __int16 *__fastcall StringFunctions::wcsstr(
        StringFunctions *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return wcsstr(a2, a3);
}


// ==================== 0x1800201b0: ?wcstol@StringFunctions@@UEAAJPEBGPEAPEAGH@Z ====================
int __fastcall StringFunctions::wcstol(
        StringFunctions *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        int a4)
{
  set_errno(0);
  return wcstol(a2, a3, a4);
}


// ==================== 0x180020200: ?RegCloseKey@RegistryFunctions@@UEAAJPEAUHKEY__@@@Z ====================
LSTATUS __fastcall RegistryFunctions::RegCloseKey(RegistryFunctions *this, HKEY a2)
{
  return RegCloseKey(a2);
}


// ==================== 0x180020220: ?RegCreateKeyExW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBGKPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z ====================
LSTATUS __fastcall RegistryFunctions::RegCreateKeyExW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        _SECURITY_ATTRIBUTES *lpSecurityAttributes,
        HKEY *phkResult,
        unsigned int *lpdwDisposition)
{
  return RegCreateKeyExW(a2, a3, a4, lpClass, dwOptions, samDesired, lpSecurityAttributes, phkResult, lpdwDisposition);
}


// ==================== 0x1800202a0: ?RegDeleteKeyValueW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG1@Z ====================
__int64 __fastcall RegistryFunctions::RegDeleteKeyValueW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)this;
  hKey = nullptr;
  v7 = (*(__int64 (__fastcall **)(RegistryFunctions *, HKEY, const unsigned __int16 *, _QWORD, int, HKEY *))(v4 + 80))(
         this,
         a2,
         a3,
         0,
         2,
         &hKey);
  if ( v7 == 0 )
  {
    v7 = RegDeleteValueW(hKey, a4);
    (*(void (__fastcall **)(RegistryFunctions *, HKEY))(*(_QWORD *)this + 8LL))(this, hKey);
  }
  return v7;
}


// ==================== 0x180020330: ?RegDeleteKeyW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG@Z ====================
LSTATUS __fastcall RegistryFunctions::RegDeleteKeyW(RegistryFunctions *this, HKEY a2, const unsigned __int16 *a3)
{
  return RegDeleteKeyExW(a2, a3, 0, 0);
}


// ==================== 0x180020360: ?RegDeleteTreeW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG@Z ====================
LSTATUS __fastcall RegistryFunctions::RegDeleteTreeW(RegistryFunctions *this, HKEY a2, const unsigned __int16 *a3)
{
  return RegDeleteTreeW(a2, a3);
}


// ==================== 0x180020380: ?RegEnumKeyExW@RegistryFunctions@@UEAAJPEAUHKEY__@@KPEAGPEAK212PEAU_FILETIME@@@Z ====================
LSTATUS __fastcall RegistryFunctions::RegEnumKeyExW(
        RegistryFunctions *this,
        HKEY a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int *lpcchName,
        unsigned int *lpReserved,
        unsigned __int16 *lpClass,
        unsigned int *lpcchClass,
        _FILETIME *lpftLastWriteTime)
{
  return RegEnumKeyExW(a2, a3, a4, lpcchName, lpReserved, lpClass, lpcchClass, lpftLastWriteTime);
}


// ==================== 0x1800203f0: ?RegEnumKeyW@RegistryFunctions@@UEAAJPEAUHKEY__@@KPEAGK@Z ====================
LSTATUS __fastcall RegistryFunctions::RegEnumKeyW(
        RegistryFunctions *this,
        HKEY a2,
        DWORD a3,
        unsigned __int16 *a4,
        DWORD cchName)
{
  return RegEnumKeyExW(a2, a3, a4, &cchName, nullptr, nullptr, nullptr, nullptr);
}


// ==================== 0x180020440: ?RegEnumValueW@RegistryFunctions@@UEAAJPEAUHKEY__@@KPEAGPEAK22PEAE2@Z ====================
LSTATUS __fastcall RegistryFunctions::RegEnumValueW(
        RegistryFunctions *this,
        HKEY a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int *lpcchValueName,
        unsigned int *lpReserved,
        unsigned int *lpType,
        unsigned __int8 *lpData,
        unsigned int *lpcbData)
{
  return RegEnumValueW(a2, a3, a4, lpcchValueName, lpReserved, lpType, lpData, lpcbData);
}


// ==================== 0x1800204b0: ?RegGetStringValue@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG1PEAGPEAK@Z ====================
LSTATUS __fastcall RegistryFunctions::RegGetStringValue(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *pvData,
        unsigned int *pcbData)
{
  return RegGetValueW(a2, a3, a4, 2u, nullptr, pvData, pcbData);
}


// ==================== 0x180020500: ?RegGetValueW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG1KPEAKPEAX2@Z ====================
LSTATUS __fastcall RegistryFunctions::RegGetValueW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD dwFlags,
        unsigned int *pdwType,
        PVOID pvData,
        unsigned int *pcbData)
{
  return RegGetValueW(a2, a3, a4, dwFlags, pdwType, pvData, pcbData);
}


// ==================== 0x180020560: ?RegOpenCurrentUser@RegistryFunctions@@UEAAJKPEAPEAUHKEY__@@@Z ====================
LSTATUS __fastcall RegistryFunctions::RegOpenCurrentUser(RegistryFunctions *this, REGSAM a2, HKEY *a3)
{
  return RegOpenCurrentUser(a2, a3);
}


// ==================== 0x180020580: ?RegOpenKeyExW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBGKKPEAPEAU2@@Z ====================
LSTATUS __fastcall RegistryFunctions::RegOpenKeyExW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        DWORD a4,
        REGSAM a5,
        HKEY *a6)
{
  return RegOpenKeyExW(a2, a3, a4, a5, a6);
}


// ==================== 0x1800205c0: ?RegQueryInfoKeyW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEAGPEAK22222222PEAU_FILETIME@@@Z ====================
LSTATUS __fastcall RegistryFunctions::RegQueryInfoKeyW(
        RegistryFunctions *this,
        HKEY a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int *lpReserved,
        unsigned int *lpcSubKeys,
        unsigned int *lpcbMaxSubKeyLen,
        unsigned int *lpcbMaxClassLen,
        unsigned int *lpcValues,
        unsigned int *lpcbMaxValueNameLen,
        unsigned int *lpcbMaxValueLen,
        unsigned int *lpcbSecurityDescriptor,
        _FILETIME *lpftLastWriteTime)
{
  return RegQueryInfoKeyW(
           a2,
           a3,
           a4,
           lpReserved,
           lpcSubKeys,
           lpcbMaxSubKeyLen,
           lpcbMaxClassLen,
           lpcValues,
           lpcbMaxValueNameLen,
           lpcbMaxValueLen,
           lpcbSecurityDescriptor,
           lpftLastWriteTime);
}


// ==================== 0x180020660: ?RegQueryInfoKeyW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEAK@Z ====================
LSTATUS __fastcall RegistryFunctions::RegQueryInfoKeyW(RegistryFunctions *this, HKEY a2, unsigned int *a3)
{
  return RegQueryInfoKeyW(
           a2,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           a3,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr);
}


// ==================== 0x1800206b0: ?RegQueryValueExW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBGPEAK2PEAE2@Z ====================
LSTATUS __fastcall RegistryFunctions::RegQueryValueExW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int *lpType,
        unsigned __int8 *lpData,
        unsigned int *lpcbData)
{
  return RegQueryValueExW(a2, a3, a4, lpType, lpData, lpcbData);
}


// ==================== 0x180020700: ?RegSetKeyValueW@RegistryFunctions@@UEAAJPEAUHKEY__@@PEBG1KPEBXK@Z ====================
__int64 __fastcall RegistryFunctions::RegSetKeyValueW(
        RegistryFunctions *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD dwType,
        BYTE *lpData,
        DWORD cbData)
{
  unsigned int v10; // esi
  HKEY v11; // rcx
  HKEY v13; // [rsp+90h] [rbp+18h] BYREF

  v13 = nullptr;
  if ( a3 != nullptr && *a3 != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(RegistryFunctions *, HKEY, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, int, _QWORD, HKEY *, _QWORD))(*(_QWORD *)this + 128LL))(
            this,
            a2,
            a3,
            0,
            0,
            0,
            2,
            0,
            &v13,
            0);
    if ( v10 != 0 )
      return v10;
    v11 = v13;
  }
  else
  {
    v11 = a2;
    v13 = a2;
  }
  v10 = RegSetValueExW(v11, a4, 0, dwType, lpData, cbData);
  if ( v13 != a2 )
    (*(void (__fastcall **)(RegistryFunctions *))(*(_QWORD *)this + 8LL))(this);
  return v10;
}


// ==================== 0x1800207f0: ?I_RpcBindingInqLocalClientPID@RPCFunctions@@UEAAJPEAXPEAK@Z ====================
RPC_STATUS __fastcall RPCFunctions::I_RpcBindingInqLocalClientPID(RPCFunctions *this, void *a2, unsigned int *a3)
{
  return I_RpcBindingInqLocalClientPID(a2, a3);
}


// ==================== 0x180020810: ?MesBufferHandleReset@RPCFunctions@@UEAAJPEAXKW4MIDL_ES_CODE@@PEAPEADKPEAK@Z ====================
RPC_STATUS __fastcall RPCFunctions::MesBufferHandleReset(
        RPCFunctions *this,
        void *a2,
        unsigned int a3,
        MIDL_ES_CODE a4,
        char **pBuffer,
        unsigned int BufferSize,
        unsigned int *pEncodedSize)
{
  return MesBufferHandleReset(a2, a3, a4, pBuffer, BufferSize, pEncodedSize);
}


// ==================== 0x180020860: ?MesDecodeBufferHandleCreate@RPCFunctions@@UEAAJPEADKPEAPEAX@Z ====================
RPC_STATUS __fastcall RPCFunctions::MesDecodeBufferHandleCreate(
        RPCFunctions *this,
        char *a2,
        unsigned int a3,
        void **a4)
{
  return MesDecodeBufferHandleCreate(a2, a3, a4);
}


// ==================== 0x180020880: ?MesEncodeFixedBufferHandleCreate@RPCFunctions@@UEAAJPEADKPEAKPEAPEAX@Z ====================
RPC_STATUS __fastcall RPCFunctions::MesEncodeFixedBufferHandleCreate(
        RPCFunctions *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        void **a5)
{
  return MesEncodeFixedBufferHandleCreate(a2, a3, a4, a5);
}


// ==================== 0x1800208b0: ?MesHandleFree@RPCFunctions@@UEAAJPEAX@Z ====================
RPC_STATUS __fastcall RPCFunctions::MesHandleFree(RPCFunctions *this, void *a2)
{
  return MesHandleFree(a2);
}


// ==================== 0x1800208d0: ?UuidCreate@RPCFunctions@@UEAAJPEAU_GUID@@@Z ====================
RPC_STATUS __fastcall RPCFunctions::UuidCreate(RPCFunctions *this, _GUID *a2)
{
  return UuidCreate(a2);
}


// ==================== 0x1800208f0: ?LocalAlloc@MemoryFunctions@@UEAAPEAXI_K@Z ====================
HLOCAL __fastcall MemoryFunctions::LocalAlloc(MemoryFunctions *this, UINT a2, SIZE_T a3)
{
  return LocalAlloc(a2, a3);
}


// ==================== 0x180020910: ?LocalFree@MemoryFunctions@@UEAAPEAXPEAX@Z ====================
HLOCAL __fastcall MemoryFunctions::LocalFree(MemoryFunctions *this, void *a2)
{
  return LocalFree(a2);
}


// ==================== 0x180020930: ?CloseHandle@WinApiLite@@UEAAHPEAX@Z ====================
BOOL __fastcall WinApiLite::CloseHandle(WinApiLite *this, void *a2)
{
  return CloseHandle(a2);
}


// ==================== 0x180020950: ?ConvertSidToStringSidW@WinApiLite@@UEAAHPEAXPEAPEAG@Z ====================
BOOL __fastcall WinApiLite::ConvertSidToStringSidW(WinApiLite *this, void *a2, unsigned __int16 **a3)
{
  return ConvertSidToStringSidW(a2, a3);
}


// ==================== 0x180020970: ?CreateWellKnownSid@WinApiLite@@UEAAHW4WELL_KNOWN_SID_TYPE@@PEAX1PEAK@Z ====================
BOOL __fastcall WinApiLite::CreateWellKnownSid(
        WinApiLite *this,
        WELL_KNOWN_SID_TYPE a2,
        void *a3,
        void *a4,
        unsigned int *a5)
{
  return CreateWellKnownSid(a2, a3, a4, a5);
}


// ==================== 0x1800209a0: ?CryptProtectData@WinApiLite@@UEAAHPEAU_CRYPTOAPI_BLOB@@PEBG0PEAXPEAU_CRYPTPROTECT_PROMPTSTRUCT@@K0@Z ====================
BOOL __fastcall WinApiLite::CryptProtectData(
        WinApiLite *this,
        _CRYPTOAPI_BLOB *a2,
        const unsigned __int16 *a3,
        _CRYPTOAPI_BLOB *a4,
        PVOID pvReserved,
        _CRYPTPROTECT_PROMPTSTRUCT *pPromptStruct,
        DWORD dwFlags,
        _CRYPTOAPI_BLOB *pDataOut)
{
  return CryptProtectData(a2, a3, a4, pvReserved, pPromptStruct, dwFlags, pDataOut);
}


// ==================== 0x180020a00: ?CryptProtectMemory@WinApiLite@@UEAAHPEAEKK@Z ====================
BOOL __fastcall WinApiLite::CryptProtectMemory(WinApiLite *this, unsigned __int8 *a2, DWORD a3, DWORD a4)
{
  return CryptProtectMemory(a2, a3, a4);
}


// ==================== 0x180020a20: ?CryptUnprotectData@WinApiLite@@UEAAHPEAU_CRYPTOAPI_BLOB@@PEAPEAG0PEAXPEAU_CRYPTPROTECT_PROMPTSTRUCT@@K0@Z ====================
BOOL __fastcall WinApiLite::CryptUnprotectData(
        WinApiLite *this,
        _CRYPTOAPI_BLOB *a2,
        unsigned __int16 **a3,
        _CRYPTOAPI_BLOB *a4,
        PVOID pvReserved,
        _CRYPTPROTECT_PROMPTSTRUCT *pPromptStruct,
        DWORD dwFlags,
        _CRYPTOAPI_BLOB *pDataOut)
{
  return CryptUnprotectData(a2, a3, a4, pvReserved, pPromptStruct, dwFlags, pDataOut);
}


// ==================== 0x180020a80: ?CryptUnprotectMemory@WinApiLite@@UEAAHPEAEKK@Z ====================
BOOL __fastcall WinApiLite::CryptUnprotectMemory(WinApiLite *this, unsigned __int8 *a2, DWORD a3, DWORD a4)
{
  return CryptUnprotectMemory(a2, a3, a4);
}


// ==================== 0x180020aa0: ?GetComputerNameW@WinApiLite@@UEAAHPEAGPEAK@Z ====================
BOOL __fastcall WinApiLite::GetComputerNameW(WinApiLite *this, unsigned __int16 *a2, unsigned int *a3)
{
  return GetComputerNameW(a2, a3);
}


// ==================== 0x180020ac0: ?GetCurrentProcess@WinApiLite@@UEAAPEAXXZ ====================
// attributes: thunk
HANDLE __stdcall WinApiLite::GetCurrentProcess()
{
  return GetCurrentProcess();
}


// ==================== 0x180020ae0: ?GetCurrentThread@WinApiLite@@UEAAPEAXXZ ====================
// attributes: thunk
HANDLE __stdcall WinApiLite::GetCurrentThread()
{
  return GetCurrentThread();
}


// ==================== 0x180020b00: ?GetCurrentThreadId@WinApiLite@@UEAAKXZ ====================
// attributes: thunk
DWORD __stdcall WinApiLite::GetCurrentThreadId()
{
  return GetCurrentThreadId();
}


// ==================== 0x180020b20: ?GetFileVersionInfoExW@WinApiLite@@UEAAHKPEBGKKPEAX@Z ====================
BOOL __fastcall WinApiLite::GetFileVersionInfoExW(
        WinApiLite *this,
        DWORD a2,
        const unsigned __int16 *a3,
        DWORD a4,
        DWORD a5,
        void *a6)
{
  return GetFileVersionInfoExW(a2, a3, a4, a5, a6);
}


// ==================== 0x180020b60: ?GetFileVersionInfoSizeExW@WinApiLite@@UEAAKKPEBGPEAK@Z ====================
DWORD __fastcall WinApiLite::GetFileVersionInfoSizeExW(
        WinApiLite *this,
        DWORD a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  return GetFileVersionInfoSizeExW(a2, a3, a4);
}


// ==================== 0x180020b80: ?GetLastError@WinApiLite@@UEAAKXZ ====================
// attributes: thunk
DWORD __stdcall WinApiLite::GetLastError()
{
  return GetLastError();
}


// ==================== 0x180020ba0: ?GetModuleFileNameW@WinApiLite@@UEAAKPEAUHINSTANCE__@@PEAGK@Z ====================
DWORD __fastcall WinApiLite::GetModuleFileNameW(WinApiLite *this, HINSTANCE a2, unsigned __int16 *a3, DWORD a4)
{
  return GetModuleFileNameW(a2, a3, a4);
}


// ==================== 0x180020bc0: ?GetModuleHandleExW@WinApiLite@@UEAAHKPEBGPEAPEAUHINSTANCE__@@@Z ====================
BOOL __fastcall WinApiLite::GetModuleHandleExW(WinApiLite *this, DWORD a2, const unsigned __int16 *a3, HINSTANCE *a4)
{
  return GetModuleHandleExW(a2, a3, a4);
}


// ==================== 0x180020be0: ?GetProcessIdOfThread@WinApiLite@@UEAAKPEAX@Z ====================
DWORD __fastcall WinApiLite::GetProcessIdOfThread(WinApiLite *this, void *a2)
{
  return GetProcessIdOfThread(a2);
}


// ==================== 0x180020c00: ?GetProfileType@WinApiLite@@UEAAHPEAK@Z ====================
BOOL __fastcall WinApiLite::GetProfileType(WinApiLite *this, unsigned int *a2)
{
  return GetProfileType(a2);
}


// ==================== 0x180020c20: ?GetSecurityDescriptorDacl@WinApiLite@@UEAAHPEAXPEAHPEAPEAU_ACL@@1@Z ====================
BOOL __fastcall WinApiLite::GetSecurityDescriptorDacl(WinApiLite *this, void *a2, int *a3, _ACL **a4, int *a5)
{
  return GetSecurityDescriptorDacl(a2, a3, a4, a5);
}


// ==================== 0x180020c50: ?GetSecurityDescriptorSacl@WinApiLite@@UEAAHPEAXPEAHPEAPEAU_ACL@@1@Z ====================
BOOL __fastcall WinApiLite::GetSecurityDescriptorSacl(WinApiLite *this, void *a2, int *a3, _ACL **a4, int *a5)
{
  return GetSecurityDescriptorSacl(a2, a3, a4, a5);
}


// ==================== 0x180020c80: ?GetSystemMetrics@WinApiLite@@UEAAHH@Z ====================
int __fastcall WinApiLite::GetSystemMetrics(WinApiLite *this, int a2)
{
  return GetSystemMetrics(a2);
}


// ==================== 0x180020ca0: ?GetSystemTimeAsFileTime@WinApiLite@@UEAAXPEAU_FILETIME@@@Z ====================
void __fastcall WinApiLite::GetSystemTimeAsFileTime(WinApiLite *this, _FILETIME *a2)
{
  GetSystemTimeAsFileTime(a2);
}


// ==================== 0x180020cc0: ?GetThreadDesktop@WinApiLite@@UEAAPEAUHDESK__@@K@Z ====================
HDESK __fastcall WinApiLite::GetThreadDesktop(WinApiLite *this, DWORD a2)
{
  return GetThreadDesktop(a2);
}


// ==================== 0x180020ce0: ?GetThreadPreferredUILanguages@WinApiLite@@UEAAHKPEAKPEAG0@Z ====================
BOOL __fastcall WinApiLite::GetThreadPreferredUILanguages(
        WinApiLite *this,
        DWORD a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  return GetThreadPreferredUILanguages(a2, a3, a4, a5);
}


// ==================== 0x180020d10: ?GetTokenInformationBytes@WinApiLite@@UEAAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAEKPEAK@Z ====================
BOOL __fastcall WinApiLite::GetTokenInformationBytes(
        WinApiLite *this,
        void *a2,
        _TOKEN_INFORMATION_CLASS a3,
        unsigned __int8 *a4,
        DWORD a5,
        unsigned int *a6)
{
  return GetTokenInformation(a2, a3, a4, a5, a6);
}


// ==================== 0x180020d50: ?GetUserDefaultLocaleName@WinApiLite@@UEAAHPEAGH@Z ====================
int __fastcall WinApiLite::GetUserDefaultLocaleName(WinApiLite *this, unsigned __int16 *a2, int a3)
{
  return GetUserDefaultLocaleName(a2, a3);
}


// ==================== 0x180020d70: ?GetUserObjectInformationW@WinApiLite@@UEAAHPEAXHPEAEKPEAK@Z ====================
BOOL __fastcall WinApiLite::GetUserObjectInformationW(
        WinApiLite *this,
        void *a2,
        int a3,
        unsigned __int8 *a4,
        DWORD a5,
        unsigned int *a6)
{
  return GetUserObjectInformationW(a2, a3, a4, a5, a6);
}


// ==================== 0x180020db0: ?GetVersionExW@WinApiLite@@UEAAHPEAU_OSVERSIONINFOW@@@Z ====================
BOOL __fastcall WinApiLite::GetVersionExW(WinApiLite *this, _OSVERSIONINFOW *a2)
{
  return GetVersionExW(a2);
}


// ==================== 0x180020dd0: ?ImpersonateLoggedOnUser@WinApiLite@@UEAAHPEAX@Z ====================
BOOL __fastcall WinApiLite::ImpersonateLoggedOnUser(WinApiLite *this, void *a2)
{
  return ImpersonateLoggedOnUser(a2);
}


// ==================== 0x180020df0: ?IsValidSid@WinApiLite@@UEAAHPEAX@Z ====================
BOOL __fastcall WinApiLite::IsValidSid(WinApiLite *this, void *a2)
{
  return IsValidSid(a2);
}


// ==================== 0x180020e10: ?LoadImageW@WinApiLite@@UEAAPEAXPEAUHINSTANCE__@@PEBGIHHI@Z ====================
HANDLE __fastcall WinApiLite::LoadImageW(
        WinApiLite *this,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        UINT a4,
        int a5,
        int cy,
        UINT fuLoad)
{
  return LoadImageW(a2, a3, a4, a5, cy, fuLoad);
}


// ==================== 0x180020e60: ?LogonUserExExW@WinApiLite@@UEAAHPEBG00KKPEAU_TOKEN_GROUPS@@PEAPEAX2@Z ====================
__int64 __fastcall WinApiLite::LogonUserExExW(
        WinApiLite *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        _TOKEN_GROUPS *a7,
        void **a8,
        void **a9)
{
  return LogonUserExExW(a2, a3, a4, a5, a6, a7, a8, a9, 0, 0, 0);
}


// ==================== 0x180020ee0: ?LookupAccountNameW@WinApiLite@@UEAAHPEBG0PEAXPEAKPEAG2PEAW4_SID_NAME_USE@@@Z ====================
BOOL __fastcall WinApiLite::LookupAccountNameW(
        WinApiLite *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        void *a4,
        unsigned int *cbSid,
        unsigned __int16 *ReferencedDomainName,
        unsigned int *cchReferencedDomainName,
        _SID_NAME_USE *peUse)
{
  return LookupAccountNameW(a2, a3, a4, cbSid, ReferencedDomainName, cchReferencedDomainName, peUse);
}


// ==================== 0x180020f40: ?LsaCallAuthenticationPackage@WinApiLite@@UEAAJPEAXK0KPEAPEAXPEAKPEAJ@Z ====================
NTSTATUS __fastcall WinApiLite::LsaCallAuthenticationPackage(
        WinApiLite *this,
        void *a2,
        ULONG a3,
        void *a4,
        ULONG SubmitBufferLength,
        void **ProtocolReturnBuffer,
        unsigned int *ReturnBufferLength,
        int *ProtocolStatus)
{
  return LsaCallAuthenticationPackage(
           a2,
           a3,
           a4,
           SubmitBufferLength,
           ProtocolReturnBuffer,
           ReturnBufferLength,
           ProtocolStatus);
}


// ==================== 0x180020fa0: ?LsaConnectUntrusted@WinApiLite@@UEAAJPEAPEAX@Z ====================
NTSTATUS __fastcall WinApiLite::LsaConnectUntrusted(WinApiLite *this, void **a2)
{
  return LsaConnectUntrusted(a2);
}


// ==================== 0x180020fc0: ?LsaDeregisterLogonProcess@WinApiLite@@UEAAJPEAX@Z ====================
NTSTATUS __fastcall WinApiLite::LsaDeregisterLogonProcess(WinApiLite *this, void *a2)
{
  return LsaDeregisterLogonProcess(a2);
}


// ==================== 0x180020fe0: ?LsaLookupAuthenticationPackage@WinApiLite@@UEAAJPEAX0PEAK@Z ====================
NTSTATUS __fastcall WinApiLite::LsaLookupAuthenticationPackage(
        WinApiLite *this,
        void *a2,
        struct _LSA_STRING *a3,
        unsigned int *a4)
{
  return LsaLookupAuthenticationPackage(a2, a3, a4);
}


// ==================== 0x180021000: ?LsaRegisterLogonProcess@WinApiLite@@UEAAJPEAXPEAPEAXPEAK@Z ====================
NTSTATUS __fastcall WinApiLite::LsaRegisterLogonProcess(
        WinApiLite *this,
        struct _LSA_STRING *a2,
        void **a3,
        unsigned int *a4)
{
  return LsaRegisterLogonProcess(a2, a3, a4);
}


// ==================== 0x180021020: ?OpenProcessToken@WinApiLite@@UEAAHPEAXKPEAPEAX@Z ====================
BOOL __fastcall WinApiLite::OpenProcessToken(WinApiLite *this, void *a2, DWORD a3, void **a4)
{
  return OpenProcessToken(a2, a3, a4);
}


// ==================== 0x180021040: ?OpenThread@WinApiLite@@UEAAPEAXKHK@Z ====================
HANDLE __fastcall WinApiLite::OpenThread(WinApiLite *this, DWORD a2, BOOL a3, DWORD a4)
{
  return OpenThread(a2, a3, a4);
}


// ==================== 0x180021060: ?OpenThreadToken@WinApiLite@@UEAAHPEAXKHPEAPEAX@Z ====================
BOOL __fastcall WinApiLite::OpenThreadToken(WinApiLite *this, void *a2, DWORD a3, BOOL a4, void **a5)
{
  return OpenThreadToken(a2, a3, a4, a5);
}


// ==================== 0x180021090: ?RevertToSelf@WinApiLite@@UEAAHXZ ====================
// attributes: thunk
BOOL __stdcall WinApiLite::RevertToSelf()
{
  return RevertToSelf();
}


// ==================== 0x1800210b0: ?SetNamedSecurityInfoW@WinApiLite@@UEAAKPEAGW4_SE_OBJECT_TYPE@@KPEAX2PEAU_ACL@@3@Z ====================
DWORD __fastcall WinApiLite::SetNamedSecurityInfoW(
        WinApiLite *this,
        unsigned __int16 *a2,
        _SE_OBJECT_TYPE a3,
        SECURITY_INFORMATION a4,
        PSID psidOwner,
        PSID psidGroup,
        _ACL *pDacl,
        _ACL *pSacl)
{
  return SetNamedSecurityInfoW(a2, a3, a4, psidOwner, psidGroup, pDacl, pSacl);
}


// ==================== 0x180021110: ?VerQueryValueW@WinApiLite@@UEAAHPEBXPEBGPEAPEAXPEAI@Z ====================
BOOL __fastcall WinApiLite::VerQueryValueW(
        WinApiLite *this,
        const void *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned int *a5)
{
  return VerQueryValueW(a2, a3, a4, a5);
}


// ==================== 0x180021140: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x180021330: _alloca_probe ====================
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


// ==================== 0x180021384: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}


// ==================== 0x180021390: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x1800214f6: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180003708;
}


// ==================== 0x180021517: `ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short> > >'::`1'::dtor$0 ====================
void __fastcall `ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short> > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>(*(ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> **)(a2 + 48));
}


// ==================== 0x180021529: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(a2 + 48);
}


// ==================== 0x18002153b: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$1 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a2 + 56);
}


// ==================== 0x18002154d: `wil::details_abi::RawUsageIndex::Iterate'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RawUsageIndex::Iterate'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 232));
}


// ==================== 0x18002155f: `ParseProtectionAttribute'::`1'::dtor$2 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 72));
}


// ==================== 0x180021571: `ParseProtectionAttribute'::`1'::dtor$3 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 64));
}


// ==================== 0x180021583: `LogKeyResult'::`1'::catch$8 ====================
__int64 `LogKeyResult'::`1'::catch$8()
{
  return 0;
}


// ==================== 0x1800215a7: `LogKeyResult'::`1'::catch$9 ====================
__int64 __fastcall `LogKeyResult'::`1'::catch$9(__int64 a1, wil::details::in1diag3 **a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[27], a2, a3, a4);
  return 0;
}


// ==================== 0x1800215d8: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>((wistd::unique_ptr<void, struct wil::process_heap_deleter> *)(a2 + 96));
}


// ==================== 0x1800215ea: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize'::`1'::dtor$1 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)(a2 + 32));
}


// ==================== 0x1800215fc: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18002160e: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x180021653: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180021677: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x180021689: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a2 + 72);
}


// ==================== 0x18002169b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x1800216fe: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x180021751: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x1800217a9: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18002180c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18002185f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800218b2: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x1800218d6: `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(a2 + 64);
}


// ==================== 0x1800218e8: `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$1 ====================
__int64 __fastcall `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(a2 + 56);
}


// ==================== 0x1800218fa: MsaGetLatestProtectionKey$dtor$0 ====================
void __fastcall MsaGetLatestProtectionKey$dtor$0(__int64 a1, __int64 a2)
{
  MSAClientTraceTelemetry::GetLatestProtectionKey::~GetLatestProtectionKey((MSAClientTraceTelemetry::GetLatestProtectionKey *)(a2 + 256));
}


// ==================== 0x18002190c: MsaGetLatestProtectionKey$dtor$1 ====================
void __fastcall MsaGetLatestProtectionKey$dtor$1(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 192));
}


// ==================== 0x18002191e: MsaGetSpecifiedProtectionKey$dtor$2 ====================
void __fastcall MsaGetSpecifiedProtectionKey$dtor$2(__int64 a1, __int64 a2)
{
  ClientApiExecutionContext::~ClientApiExecutionContext((ClientApiExecutionContext *)(a2 + 80));
}


// ==================== 0x180021930: MsaGetLatestProtectionKey$catch$8 ====================
__int64 __fastcall MsaGetLatestProtectionKey$catch$8(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 224) + 20LL);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x18002196c: MsaGetLatestProtectionKey$catch$9 ====================
__int64 __fastcall MsaGetLatestProtectionKey$catch$9(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = **(_DWORD **)(a2 + 232);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x1800219a7: MsaGetSpecifiedProtectionKey$catch$10 ====================
__int64 __fastcall MsaGetSpecifiedProtectionKey$catch$10(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = -2147024882;
  return 0;
}


// ==================== 0x1800219d2: MsaGetSpecifiedProtectionKey$catch$11 ====================
__int64 __fastcall MsaGetSpecifiedProtectionKey$catch$11(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x180021a0a: MsaGetLatestProtectionKey$catch$12 ====================
__int64 __fastcall MsaGetLatestProtectionKey$catch$12(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 240) + 32LL);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x180021a46: MsaGetSpecifiedProtectionKey$dtor$0 ====================
void __fastcall MsaGetSpecifiedProtectionKey$dtor$0(__int64 a1, __int64 a2)
{
  MSAClientTraceTelemetry::GetSpecifiedProtectionKey::~GetSpecifiedProtectionKey((MSAClientTraceTelemetry::GetSpecifiedProtectionKey *)(a2 + 240));
}


// ==================== 0x180021a58: MsaGetSpecifiedProtectionKey$dtor$1 ====================
void __fastcall MsaGetSpecifiedProtectionKey$dtor$1(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 184));
}


// ==================== 0x180021a6a: MsaGetSpecifiedProtectionKey$catch$8 ====================
__int64 __fastcall MsaGetSpecifiedProtectionKey$catch$8(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x180021aa6: MsaGetSpecifiedProtectionKey$catch$9 ====================
__int64 __fastcall MsaGetSpecifiedProtectionKey$catch$9(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = **(_DWORD **)(a2 + 224);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x180021ae1: MsaGetSpecifiedProtectionKey$catch$12 ====================
__int64 __fastcall MsaGetSpecifiedProtectionKey$catch$12(__int64 a1, __int64 a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 232) + 32LL);
  *(_DWORD *)(a2 + 64) = v2;
  if ( v2 >= 0 )
    *(_DWORD *)(a2 + 64) = -2147418113;
  return 0;
}


// ==================== 0x180021b1d: `AllocateAndSetOutputFromString'::`1'::dtor$0 ====================
void __fastcall `AllocateAndSetOutputFromString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 56));
}


// ==================== 0x180021b2f: `AllocateAndSetOutputFromString'::`1'::dtor$1 ====================
void __fastcall `AllocateAndSetOutputFromString'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 96));
}


// ==================== 0x180021b41: `AllocateAndSetOutputFromString'::`1'::dtor$2 ====================
void __fastcall `AllocateAndSetOutputFromString'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 64));
}


// ==================== 0x180021b53: `AllocateAndSetOutputFromString'::`1'::dtor$3 ====================
void __fastcall `AllocateAndSetOutputFromString'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  ATL::CW2AEX<128>::~CW2AEX<128>((ATL::CW2AEX<128> *)(a2 + 128));
}


// ==================== 0x180021b65: `AuthenticateConnectedUser'::`1'::dtor$0 ====================
void __fastcall `AuthenticateConnectedUser'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 112));
}


// ==================== 0x180021b77: `AuthenticateConnectedUser'::`1'::dtor$1 ====================
void __fastcall `AuthenticateConnectedUser'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CMIDLStringT<unsigned short *,unsigned short const *>::~CMIDLStringT<unsigned short *,unsigned short const *>((CMIDLStringT<unsigned short *, unsigned short const *> *)(a2 + 104));
}


// ==================== 0x180021b89: `AuthenticateConnectedUser'::`1'::dtor$2 ====================
void __fastcall `AuthenticateConnectedUser'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 152));
}


// ==================== 0x180021b9b: `AuthenticateConnectedUser'::`1'::dtor$3 ====================
void __fastcall `AuthenticateConnectedUser'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 120));
}


// ==================== 0x180021bad: `GetLatestSidKeyInternal'::`1'::dtor$0 ====================
void __fastcall `GetLatestSidKeyInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  RefWLIDHandle::~RefWLIDHandle((RefWLIDHandle *)(a2 + 96));
}


// ==================== 0x180021bbf: `GetSpecifiedSidKeyInternal'::`1'::dtor$2 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  CMIDLStringT<unsigned short *,unsigned short const *>::~CMIDLStringT<unsigned short *,unsigned short const *>((CMIDLStringT<unsigned short *, unsigned short const *> *)(a2 + 128));
}


// ==================== 0x180021bd1: `GetLatestSidKeyInternal'::`1'::dtor$2 ====================
void __fastcall `GetLatestSidKeyInternal'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  CMIDLStringT<unsigned short *,unsigned short const *>::~CMIDLStringT<unsigned short *,unsigned short const *>((CMIDLStringT<unsigned short *, unsigned short const *> *)(a2 + 120));
}


// ==================== 0x180021be3: `GetSpecifiedSidKeyInternal'::`1'::dtor$10 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  CMIDLStringT<unsigned short *,unsigned short const *>::~CMIDLStringT<unsigned short *,unsigned short const *>((CMIDLStringT<unsigned short *, unsigned short const *> *)(a2 + 112));
}


// ==================== 0x180021bf5: `GetSpecifiedSidKeyInternal'::`1'::dtor$5 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 152));
}


// ==================== 0x180021c07: `GetSpecifiedSidKeyInternal'::`1'::dtor$6 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 144));
}


// ==================== 0x180021c19: `GetLatestSidKeyInternal'::`1'::dtor$6 ====================
void __fastcall `GetLatestSidKeyInternal'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 216));
}


// ==================== 0x180021c2b: `GetLatestSidKeyInternal'::`1'::dtor$7 ====================
void __fastcall `GetLatestSidKeyInternal'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 184));
}


// ==================== 0x180021c3d: `GetLatestSidKeyInternal'::`1'::dtor$8 ====================
void __fastcall `GetLatestSidKeyInternal'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  CMIDLPtr<_WLIDCredential *>::~CMIDLPtr<_WLIDCredential *>((CMIDLPtr<struct _WLIDCredential *> *)(a2 + 104));
}


// ==================== 0x180021c4f: `GetSpecifiedSidKeyInternal'::`1'::dtor$0 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  RefWLIDHandle::~RefWLIDHandle((RefWLIDHandle *)(a2 + 104));
}


// ==================== 0x180021c61: `GetSpecifiedSidKeyInternal'::`1'::dtor$1 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CMIDLStringT<unsigned short *,unsigned short const *>::~CMIDLStringT<unsigned short *,unsigned short const *>((CMIDLStringT<unsigned short *, unsigned short const *> *)(a2 + 136));
}


// ==================== 0x180021c73: `GetSpecifiedSidKeyInternal'::`1'::dtor$3 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 208));
}


// ==================== 0x180021c85: `GetSpecifiedSidKeyInternal'::`1'::dtor$4 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 160));
}


// ==================== 0x180021c97: `GetSpecifiedSidKeyInternal'::`1'::dtor$7 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 248));
}


// ==================== 0x180021ca9: `GetSpecifiedSidKeyInternal'::`1'::dtor$8 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 216));
}


// ==================== 0x180021cbb: `GetSpecifiedSidKeyInternal'::`1'::dtor$9 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  ATL::CW2AEX<128>::~CW2AEX<128>((ATL::CW2AEX<128> *)(a2 + 288));
}


// ==================== 0x180021ccd: `GetSpecifiedSidKeyInternal'::`1'::dtor$11 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  ATL::CW2AEX<128>::~CW2AEX<128>((ATL::CW2AEX<128> *)(a2 + 432));
}


// ==================== 0x180021cdf: `GetSpecifiedSidKeyInternal'::`1'::dtor$13 ====================
void __fastcall `GetSpecifiedSidKeyInternal'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  CMIDLPtr<_WLIDCredential *>::~CMIDLPtr<_WLIDCredential *>((CMIDLPtr<struct _WLIDCredential *> *)(a2 + 112));
}


// ==================== 0x180021cf1: `ParseProtectionAttribute'::`1'::dtor$5 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 120));
}


// ==================== 0x180021d03: `ParseProtectionAttribute'::`1'::dtor$0 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 128));
}


// ==================== 0x180021d15: `ParseProtectionAttribute'::`1'::dtor$1 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 88));
}


// ==================== 0x180021d27: `ParseProtectionAttribute'::`1'::dtor$4 ====================
void __fastcall `ParseProtectionAttribute'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  ATL::CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>::~CStringT<char,ATL::StrTraitATL<char,ATL::ChTraitsCRT<char>>>((ATL::CStringT<char, class ATL::StrTraitATL<char, class ATL::ChTraitsCRT<char>>> *)(a2 + 48));
}


// ==================== 0x180021d5a: `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$0 ====================
void __fastcall `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 88));
}


// ==================== 0x180021d6c: `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$1 ====================
void __fastcall `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CMIDLPtr<_WLIDCredential *>::~CMIDLPtr<_WLIDCredential *>((CMIDLPtr<struct _WLIDCredential *> *)(a2 + 48));
}


// ==================== 0x180021d7e: `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$2 ====================
void __fastcall `CredSerializationHelper::EncryptBufferForSameLogon'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 56));
}


// ==================== 0x180021d90: `CredSerializationHelper::SerializeCredentials'::`1'::dtor$0 ====================
void __fastcall `CredSerializationHelper::SerializeCredentials'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<unsigned char *,LocalMIDLSecurePointerFunctor<unsigned char *>,DummyContext>::~Auto<unsigned char *,LocalMIDLSecurePointerFunctor<unsigned char *>,DummyContext>((Auto<unsigned char *, class LocalMIDLSecurePointerFunctor<unsigned char *>, class DummyContext> *)(a2 + 56));
}


// ==================== 0x180021da2: `CredSerializationHelper::SerializeCredentials'::`1'::dtor$1 ====================
void __fastcall `CredSerializationHelper::SerializeCredentials'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 80));
}


// ==================== 0x180021db4: `CredSerializationHelper::SerializeCredentials'::`1'::dtor$0_0 ====================
void __fastcall `CredSerializationHelper::SerializeCredentials'::`1'::dtor$0_0(__int64 a1, __int64 a2)
{
  CMIDLPtr<_WLIDCredential *>::~CMIDLPtr<_WLIDCredential *>((CMIDLPtr<struct _WLIDCredential *> *)(a2 + 168));
}


// ==================== 0x180021dc6: `CredSerializationHelper::SerializeCredentials'::`1'::dtor$1_0 ====================
void __fastcall `CredSerializationHelper::SerializeCredentials'::`1'::dtor$1_0(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 64));
}


// ==================== 0x180021dd8: `SystemStoreLiteFunctions::IsConnectedSID'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLiteFunctions::IsConnectedSID'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  ExecutionContextLite::~ExecutionContextLite((ExecutionContextLite *)(a2 + 32));
}


// ==================== 0x180021dea: `SystemStoreLiteFunctions::GetStoredIdentityProperty'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLiteFunctions::GetStoredIdentityProperty'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  ExecutionContextLite::~ExecutionContextLite((ExecutionContextLite *)(a2 + 48));
}


// ==================== 0x180021dfc: `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<void *,HandleFunctor,IWinApiLite>::~Auto<void *,HandleFunctor,IWinApiLite>((Auto<void *, class HandleFunctor, class IWinApiLite> *)(a2 + 64));
}


// ==================== 0x180021e0e: `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$1 ====================
void __fastcall `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 112));
}


// ==================== 0x180021e20: `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$2 ====================
void __fastcall `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 88));
}


// ==================== 0x180021e32: `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$3 ====================
void __fastcall `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 168));
}


// ==================== 0x180021e44: `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$4 ====================
void __fastcall `SystemStoreLite::GetCurrentUserSidString'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 136));
}


// ==================== 0x180021e56: `SystemStoreLite::GetReportingAccountType'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLite::GetReportingAccountType'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 72));
}


// ==================== 0x180021e68: `SystemStoreLite::IsConnectedSID'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLite::IsConnectedSID'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 48));
}


// ==================== 0x180021e7a: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 208));
}


// ==================== 0x180021e8c: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$1 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Auto<HKEY__ *,RegistryFunctor,IRegistryFunctions>::~Auto<HKEY__ *,RegistryFunctor,IRegistryFunctions>((Auto<HKEY__ *, class RegistryFunctor, class IRegistryFunctions> *)(a2 + 88));
}


// ==================== 0x180021e9e: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$2 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 168));
}


// ==================== 0x180021eb0: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$3 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 144));
}


// ==================== 0x180021ec2: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$4 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 264));
}


// ==================== 0x180021ed4: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$5 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 232));
}


// ==================== 0x180021ee6: `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$6 ====================
void __fastcall `SystemStoreLite::GetStoredIdentityProperty'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Auto<HKEY__ *,RegistryFunctor,IRegistryFunctions>::~Auto<HKEY__ *,RegistryFunctor,IRegistryFunctions>((Auto<HKEY__ *, class RegistryFunctor, class IRegistryFunctions> *)(a2 + 120));
}


// ==================== 0x180021ef8: `SystemStoreLite::GetSystemSidString'::`1'::dtor$0 ====================
void __fastcall `SystemStoreLite::GetSystemSidString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>::~Auto<_TOKEN_USER *,LocalAllocFunctor<_TOKEN_USER *>,DummyContext>((Auto<_TOKEN_USER *, class LocalAllocFunctor<_TOKEN_USER *>, class DummyContext> *)(a2 + 56));
}


// ==================== 0x180021f0a: `SystemStoreLite::GetSystemSidString'::`1'::dtor$1 ====================
void __fastcall `SystemStoreLite::GetSystemSidString'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 112));
}


// ==================== 0x180021f1c: `SystemStoreLite::GetSystemSidString'::`1'::dtor$2 ====================
void __fastcall `SystemStoreLite::GetSystemSidString'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 80));
}


// ==================== 0x180021f2e: `TraceServiceStatus'::`1'::dtor$0 ====================
void __fastcall `TraceServiceStatus'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  CTraceFuncW<long>::~CTraceFuncW<long>((CTraceFuncW<long> *)(a2 + 104));
}


// ==================== 0x180021f40: `SystemStoreLite::IsConnectedSID'::`1'::dtor$2 ====================
void __fastcall `SystemStoreLite::IsConnectedSID'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  ErrorVerifier::~ErrorVerifier((ErrorVerifier *)(a2 + 72));
}


// ==================== 0x180021f52: `QueryWlidsvcProperties'::`1'::dtor$0 ====================
void __fastcall `QueryWlidsvcProperties'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  MSAClientTraceTelemetry::QueryWlidsvcProperties::~QueryWlidsvcProperties((MSAClientTraceTelemetry::QueryWlidsvcProperties *)(a2 + 112));
}


// ==================== 0x180021f64: `QueryWlidsvcProperties'::`1'::dtor$1 ====================
void __fastcall `QueryWlidsvcProperties'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<SC_HANDLE__ *, int (*)(SC_HANDLE__ *), &int CloseServiceHandle(SC_HANDLE__ *), struct wistd::integral_constant<unsigned __int64, 0>, SC_HANDLE__ *, SC_HANDLE__ *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x180021f76: `QueryWlidsvcProperties'::`1'::dtor$2 ====================
void __fastcall `QueryWlidsvcProperties'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<SC_HANDLE__ *, int (*)(SC_HANDLE__ *), &int CloseServiceHandle(SC_HANDLE__ *), struct wistd::integral_constant<unsigned __int64, 0>, SC_HANDLE__ *, SC_HANDLE__ *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x18002205e: `PPTraceStatus::GetAssertFlag'::`1'::dtor$0 ====================
void __fastcall `PPTraceStatus::GetAssertFlag'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  CCritSecLockLite::~CCritSecLockLite((CCritSecLockLite *)(a2 + 56));
}


// ==================== 0x180022070: ``dynamic initializer for 'TraceSession::_instance'''::`1'::dtor$0 ====================
void ``dynamic initializer for 'TraceSession::_instance'''::`1'::dtor$0()
{
  RegistryFunctions::~RegistryFunctions((RegistryFunctions *)&off_180036228);
}


// ==================== 0x180022110: ATL::`dynamic atexit destructor for 'g_strheap'' ====================
void ATL::`dynamic atexit destructor for 'g_strheap''()
{
  ATL::CWin32Heap::~CWin32Heap((ATL::CWin32Heap *)&ATL::g_strheap);
}


// ==================== 0x180022130: ATL::`dynamic atexit destructor for 'g_strmgr'' ====================
void **ATL::`dynamic atexit destructor for 'g_strmgr''()
{
  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  return &ATL::CAtlStringMgr::`vftable';
}


// ==================== 0x180022150: ATL::`dynamic atexit destructor for '_AtlBaseModule'' ====================
void ATL::`dynamic atexit destructor for '_AtlBaseModule''()
{
  ATL::CAtlBaseModule::~CAtlBaseModule((ATL::CAtlBaseModule *)&ATL::_AtlBaseModule);
}


// ==================== 0x180022170: ATL::`dynamic atexit destructor for '_AtlWinModule'' ====================
void ATL::`dynamic atexit destructor for '_AtlWinModule''()
{
  ATL::CAtlWinModule::~CAtlWinModule((ATL::CAtlWinModule *)&ATL::_AtlWinModule);
}


// ==================== 0x180022190: `dynamic atexit destructor for 'TraceSession::_instance'' ====================
void `dynamic atexit destructor for 'TraceSession::_instance''()
{
  TraceSession::~TraceSession((TraceSession *)&TraceSession::_instance);
}

