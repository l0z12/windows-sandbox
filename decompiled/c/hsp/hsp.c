// Binary: hsp.sys
// Group:  hsp.c
// Functions: 107

// ==================== 0x140001008: ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5)
{
  _BYTE *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v5 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v7 = v6 + 1;
  }
  else
  {
    v5 = &unk_14000D150;
    v7 = 1;
  }
  v12 = 0;
  v11 = v7;
  v10 = v5;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 3, v9);
}


// ==================== 0x140001094: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@3@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8)
{
  __int64 v8; // rcx
  _BYTE *v9; // r8
  __int64 v10; // rax
  int v11; // eax
  _BYTE *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  _BYTE *v15; // r8
  int v16; // ecx
  _BYTE v18[32]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE *v19; // [rsp+50h] [rbp-19h]
  int v20; // [rsp+58h] [rbp-11h]
  int v21; // [rsp+5Ch] [rbp-Dh]
  _BYTE *v22; // [rsp+60h] [rbp-9h]
  int v23; // [rsp+68h] [rbp-1h]
  int v24; // [rsp+6Ch] [rbp+3h]
  const struct _tlgWrapperByVal<4> *v25; // [rsp+70h] [rbp+7h]
  __int64 v26; // [rsp+78h] [rbp+Fh]
  _BYTE *v27; // [rsp+80h] [rbp+17h]
  int v28; // [rsp+88h] [rbp+1Fh]
  int v29; // [rsp+8Ch] [rbp+23h]

  v8 = -1;
  v9 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( v9[v10] != 0 );
    v11 = v10 + 1;
  }
  else
  {
    v9 = &unk_14000D150;
    v11 = 1;
  }
  v28 = v11;
  v25 = a7;
  v27 = v9;
  v29 = 0;
  v26 = 4;
  v12 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( v12[v13] != 0 );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &unk_14000D150;
    v14 = 1;
  }
  v23 = v14;
  v22 = v12;
  v24 = 0;
  v15 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v8;
    while ( v15[v8] != 0 );
    v16 = v8 + 1;
  }
  else
  {
    v15 = &unk_14000D150;
    v16 = 1;
  }
  v19 = v15;
  v20 = v16;
  v21 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 6, v18);
}


// ==================== 0x14000119c: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@34@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9)
{
  __int64 v9; // rcx
  _BYTE *v10; // r8
  __int64 v11; // rax
  int v12; // eax
  _BYTE *v13; // r8
  __int64 v14; // rax
  int v15; // eax
  _BYTE *v16; // r8
  int v17; // ecx
  _BYTE v19[32]; // [rsp+30h] [rbp-51h] BYREF
  _BYTE *v20; // [rsp+50h] [rbp-31h]
  int v21; // [rsp+58h] [rbp-29h]
  int v22; // [rsp+5Ch] [rbp-25h]
  _BYTE *v23; // [rsp+60h] [rbp-21h]
  int v24; // [rsp+68h] [rbp-19h]
  int v25; // [rsp+6Ch] [rbp-15h]
  const struct _tlgWrapperByVal<4> *v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h]
  _BYTE *v28; // [rsp+80h] [rbp-1h]
  int v29; // [rsp+88h] [rbp+7h]
  int v30; // [rsp+8Ch] [rbp+Bh]
  const struct _tlgWrapperByVal<4> *v31; // [rsp+90h] [rbp+Fh]
  __int64 v32; // [rsp+98h] [rbp+17h]

  v31 = a9;
  v9 = -1;
  v32 = 4;
  v10 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] != 0 );
    v12 = v11 + 1;
  }
  else
  {
    v10 = &unk_14000D150;
    v12 = 1;
  }
  v29 = v12;
  v26 = a7;
  v28 = v10;
  v30 = 0;
  v27 = 4;
  v13 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( v13[v14] != 0 );
    v15 = v14 + 1;
  }
  else
  {
    v13 = &unk_14000D150;
    v15 = 1;
  }
  v24 = v15;
  v23 = v13;
  v25 = 0;
  v16 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v9;
    while ( v16[v9] != 0 );
    v17 = v9 + 1;
  }
  else
  {
    v16 = &unk_14000D150;
    v17 = 1;
  }
  v20 = v16;
  v21 = v17;
  v22 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 7, v19);
}


// ==================== 0x1400012b4: ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<4> *a5,
        const struct _tlgWrapSz<char> *a6)
{
  _BYTE *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  const struct _tlgWrapperByVal<4> *v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+58h] [rbp-30h]
  _BYTE *v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v6 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = v7 + 1;
  }
  else
  {
    v6 = &unk_14000D150;
    v8 = 1;
  }
  v14 = v8;
  v13 = v6;
  v11 = a5;
  v12 = 4;
  v15 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 4, v10);
}


// ==================== 0x140001358: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@45@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10)
{
  __int64 v10; // rcx
  _BYTE *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  _BYTE *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  _BYTE *v17; // r8
  int v18; // ecx
  _BYTE v20[32]; // [rsp+30h] [rbp-69h] BYREF
  const struct _tlgWrapperByVal<8> *v21; // [rsp+50h] [rbp-49h]
  __int64 v22; // [rsp+58h] [rbp-41h]
  _BYTE *v23; // [rsp+60h] [rbp-39h]
  int v24; // [rsp+68h] [rbp-31h]
  int v25; // [rsp+6Ch] [rbp-2Dh]
  _BYTE *v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+7Ch] [rbp-1Dh]
  const struct _tlgWrapperByVal<4> *v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+88h] [rbp-11h]
  _BYTE *v31; // [rsp+90h] [rbp-9h]
  int v32; // [rsp+98h] [rbp-1h]
  int v33; // [rsp+9Ch] [rbp+3h]
  const struct _tlgWrapperByVal<4> *v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]

  v34 = a10;
  v10 = -1;
  v35 = 4;
  v11 = *(_BYTE **)a9;
  if ( *(_QWORD *)a9 != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( v11[v12] != 0 );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &unk_14000D150;
    v13 = 1;
  }
  v32 = v13;
  v29 = a8;
  v31 = v11;
  v33 = 0;
  v30 = 4;
  v14 = *(_BYTE **)a7;
  if ( *(_QWORD *)a7 != 0 )
  {
    v15 = -1;
    do
      ++v15;
    while ( v14[v15] != 0 );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &unk_14000D150;
    v16 = 1;
  }
  v27 = v16;
  v26 = v14;
  v28 = 0;
  v17 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    do
      ++v10;
    while ( v17[v10] != 0 );
    v18 = v10 + 1;
  }
  else
  {
    v17 = &unk_14000D150;
    v18 = 1;
  }
  v24 = v18;
  v21 = a5;
  v23 = v17;
  v22 = 8;
  v25 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 8, v20);
}


// ==================== 0x14000147c: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@455@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapperByVal<4> *a11)
{
  __int64 v11; // rcx
  _BYTE *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  _BYTE *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  _BYTE *v18; // r8
  int v19; // ecx
  _BYTE v21[32]; // [rsp+30h] [rbp-81h] BYREF
  const struct _tlgWrapperByVal<8> *v22; // [rsp+50h] [rbp-61h]
  __int64 v23; // [rsp+58h] [rbp-59h]
  _BYTE *v24; // [rsp+60h] [rbp-51h]
  int v25; // [rsp+68h] [rbp-49h]
  int v26; // [rsp+6Ch] [rbp-45h]
  _BYTE *v27; // [rsp+70h] [rbp-41h]
  int v28; // [rsp+78h] [rbp-39h]
  int v29; // [rsp+7Ch] [rbp-35h]
  const struct _tlgWrapperByVal<4> *v30; // [rsp+80h] [rbp-31h]
  __int64 v31; // [rsp+88h] [rbp-29h]
  _BYTE *v32; // [rsp+90h] [rbp-21h]
  int v33; // [rsp+98h] [rbp-19h]
  int v34; // [rsp+9Ch] [rbp-15h]
  const struct _tlgWrapperByVal<4> *v35; // [rsp+A0h] [rbp-11h]
  __int64 v36; // [rsp+A8h] [rbp-9h]
  const struct _tlgWrapperByVal<4> *v37; // [rsp+B0h] [rbp-1h]
  __int64 v38; // [rsp+B8h] [rbp+7h]

  v37 = a11;
  v11 = -1;
  v35 = a10;
  v38 = 4;
  v36 = 4;
  v12 = *(_BYTE **)a9;
  if ( *(_QWORD *)a9 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( v12[v13] != 0 );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &unk_14000D150;
    v14 = 1;
  }
  v33 = v14;
  v30 = a8;
  v32 = v12;
  v34 = 0;
  v31 = 4;
  v15 = *(_BYTE **)a7;
  if ( *(_QWORD *)a7 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( v15[v16] != 0 );
    v17 = v16 + 1;
  }
  else
  {
    v15 = &unk_14000D150;
    v17 = 1;
  }
  v28 = v17;
  v27 = v15;
  v29 = 0;
  v18 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    do
      ++v11;
    while ( v18[v11] != 0 );
    v19 = v11 + 1;
  }
  else
  {
    v18 = &unk_14000D150;
    v19 = 1;
  }
  v22 = a5;
  v24 = v18;
  v25 = v19;
  v26 = 0;
  v23 = 8;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 9, v21);
}


// ==================== 0x140001658: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<8> *a9)
{
  __int64 v9; // rcx
  _BYTE *v10; // r8
  __int64 v11; // rax
  int v12; // eax
  _BYTE *v13; // r8
  __int64 v14; // rax
  int v15; // eax
  _BYTE *v16; // r8
  int v17; // ecx
  _BYTE v19[32]; // [rsp+30h] [rbp-51h] BYREF
  _BYTE *v20; // [rsp+50h] [rbp-31h]
  int v21; // [rsp+58h] [rbp-29h]
  int v22; // [rsp+5Ch] [rbp-25h]
  _BYTE *v23; // [rsp+60h] [rbp-21h]
  int v24; // [rsp+68h] [rbp-19h]
  int v25; // [rsp+6Ch] [rbp-15h]
  const struct _tlgWrapperByVal<4> *v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h]
  _BYTE *v28; // [rsp+80h] [rbp-1h]
  int v29; // [rsp+88h] [rbp+7h]
  int v30; // [rsp+8Ch] [rbp+Bh]
  const struct _tlgWrapperByVal<8> *v31; // [rsp+90h] [rbp+Fh]
  __int64 v32; // [rsp+98h] [rbp+17h]

  v31 = a9;
  v9 = -1;
  v32 = 8;
  v10 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] != 0 );
    v12 = v11 + 1;
  }
  else
  {
    v10 = &unk_14000D150;
    v12 = 1;
  }
  v29 = v12;
  v26 = a7;
  v28 = v10;
  v30 = 0;
  v27 = 4;
  v13 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( v13[v14] != 0 );
    v15 = v14 + 1;
  }
  else
  {
    v13 = &unk_14000D150;
    v15 = 1;
  }
  v24 = v15;
  v23 = v13;
  v25 = 0;
  v16 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v9;
    while ( v16[v9] != 0 );
    v17 = v9 + 1;
  }
  else
  {
    v16 = &unk_14000D150;
    v17 = 1;
  }
  v20 = v16;
  v21 = v17;
  v22 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 7, v19);
}


// ==================== 0x140001770: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<8> *a7)
{
  _BYTE *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE *v12; // [rsp+50h] [rbp-48h]
  int v13; // [rsp+58h] [rbp-40h]
  int v14; // [rsp+5Ch] [rbp-3Ch]
  const struct _tlgWrapperByVal<4> *v15; // [rsp+60h] [rbp-38h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  const struct _tlgWrapperByVal<8> *v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]

  v17 = a7;
  v15 = a6;
  v18 = 8;
  v16 = 4;
  v7 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( v7[v8] != 0 );
    v9 = v8 + 1;
  }
  else
  {
    v7 = &unk_14000D150;
    v9 = 1;
  }
  v13 = v9;
  v12 = v7;
  v14 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 5, v11);
}


// ==================== 0x140001834: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByVal<8> *a6)
{
  _BYTE *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<8> *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v14 = a6;
  v15 = 8;
  v6 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = v7 + 1;
  }
  else
  {
    v6 = &unk_14000D150;
    v8 = 1;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 4, v10);
}


// ==================== 0x1400018dc: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@3444@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapperByVal<4> *a11)
{
  __int64 v11; // rcx
  _BYTE *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  _BYTE *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  _BYTE *v18; // r8
  int v19; // ecx
  _BYTE v21[32]; // [rsp+30h] [rbp-81h] BYREF
  _BYTE *v22; // [rsp+50h] [rbp-61h]
  int v23; // [rsp+58h] [rbp-59h]
  int v24; // [rsp+5Ch] [rbp-55h]
  _BYTE *v25; // [rsp+60h] [rbp-51h]
  int v26; // [rsp+68h] [rbp-49h]
  int v27; // [rsp+6Ch] [rbp-45h]
  const struct _tlgWrapperByVal<4> *v28; // [rsp+70h] [rbp-41h]
  __int64 v29; // [rsp+78h] [rbp-39h]
  _BYTE *v30; // [rsp+80h] [rbp-31h]
  int v31; // [rsp+88h] [rbp-29h]
  int v32; // [rsp+8Ch] [rbp-25h]
  const struct _tlgWrapperByVal<4> *v33; // [rsp+90h] [rbp-21h]
  __int64 v34; // [rsp+98h] [rbp-19h]
  const struct _tlgWrapperByVal<4> *v35; // [rsp+A0h] [rbp-11h]
  __int64 v36; // [rsp+A8h] [rbp-9h]
  const struct _tlgWrapperByVal<4> *v37; // [rsp+B0h] [rbp-1h]
  __int64 v38; // [rsp+B8h] [rbp+7h]

  v37 = a11;
  v11 = -1;
  v35 = a10;
  v33 = a9;
  v38 = 4;
  v36 = 4;
  v34 = 4;
  v12 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( v12[v13] != 0 );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &unk_14000D150;
    v14 = 1;
  }
  v31 = v14;
  v28 = a7;
  v30 = v12;
  v32 = 0;
  v29 = 4;
  v15 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( v15[v16] != 0 );
    v17 = v16 + 1;
  }
  else
  {
    v15 = &unk_14000D150;
    v17 = 1;
  }
  v26 = v17;
  v25 = v15;
  v27 = 0;
  v18 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v11;
    while ( v18[v11] != 0 );
    v19 = v11 + 1;
  }
  else
  {
    v18 = &unk_14000D150;
    v19 = 1;
  }
  v22 = v18;
  v23 = v19;
  v24 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 9, v21);
}


// ==================== 0x140001a14: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@344@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapperByVal<4> *a10)
{
  __int64 v10; // rcx
  _BYTE *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  _BYTE *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  _BYTE *v17; // r8
  int v18; // ecx
  _BYTE v20[32]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE *v21; // [rsp+50h] [rbp-49h]
  int v22; // [rsp+58h] [rbp-41h]
  int v23; // [rsp+5Ch] [rbp-3Dh]
  _BYTE *v24; // [rsp+60h] [rbp-39h]
  int v25; // [rsp+68h] [rbp-31h]
  int v26; // [rsp+6Ch] [rbp-2Dh]
  const struct _tlgWrapperByVal<4> *v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  _BYTE *v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  const struct _tlgWrapperByVal<4> *v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  const struct _tlgWrapperByVal<4> *v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]

  v34 = a10;
  v10 = -1;
  v32 = a9;
  v35 = 4;
  v33 = 4;
  v11 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( v11[v12] != 0 );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &unk_14000D150;
    v13 = 1;
  }
  v30 = v13;
  v27 = a7;
  v29 = v11;
  v31 = 0;
  v28 = 4;
  v14 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v15 = -1;
    do
      ++v15;
    while ( v14[v15] != 0 );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &unk_14000D150;
    v16 = 1;
  }
  v25 = v16;
  v24 = v14;
  v26 = 0;
  v17 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v10;
    while ( v17[v10] != 0 );
    v18 = v10 + 1;
  }
  else
  {
    v17 = &unk_14000D150;
    v18 = 1;
  }
  v21 = v17;
  v22 = v18;
  v23 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 8, v20);
}


// ==================== 0x140001b3c: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@5@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<8> *a9,
        const struct _tlgWrapperByVal<8> *a10)
{
  __int64 v10; // rcx
  _BYTE *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  _BYTE *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  _BYTE *v17; // r8
  int v18; // ecx
  _BYTE v20[32]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE *v21; // [rsp+50h] [rbp-49h]
  int v22; // [rsp+58h] [rbp-41h]
  int v23; // [rsp+5Ch] [rbp-3Dh]
  _BYTE *v24; // [rsp+60h] [rbp-39h]
  int v25; // [rsp+68h] [rbp-31h]
  int v26; // [rsp+6Ch] [rbp-2Dh]
  const struct _tlgWrapperByVal<4> *v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  _BYTE *v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  const struct _tlgWrapperByVal<8> *v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  const struct _tlgWrapperByVal<8> *v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]

  v34 = a10;
  v10 = -1;
  v32 = a9;
  v35 = 8;
  v33 = 8;
  v11 = *(_BYTE **)a8;
  if ( *(_QWORD *)a8 != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( v11[v12] != 0 );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &unk_14000D150;
    v13 = 1;
  }
  v30 = v13;
  v27 = a7;
  v29 = v11;
  v31 = 0;
  v28 = 4;
  v14 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v15 = -1;
    do
      ++v15;
    while ( v14[v15] != 0 );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &unk_14000D150;
    v16 = 1;
  }
  v25 = v16;
  v24 = v14;
  v26 = 0;
  v17 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v10;
    while ( v17[v10] != 0 );
    v18 = v10 + 1;
  }
  else
  {
    v17 = &unk_14000D150;
    v18 = 1;
  }
  v21 = v17;
  v22 = v18;
  v23 = 0;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 8, v20);
}


// ==================== 0x140001c64: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@4535@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapperByVal<8> *a11,
        const struct _tlgWrapperByVal<4> *a12)
{
  __int64 v12; // rcx
  _BYTE *v13; // r8
  __int64 v14; // rax
  int v15; // eax
  _BYTE *v16; // r8
  __int64 v17; // rax
  int v18; // eax
  _BYTE *v19; // r8
  int v20; // ecx
  _BYTE v22[32]; // [rsp+30h] [rbp-99h] BYREF
  const struct _tlgWrapperByVal<8> *v23; // [rsp+50h] [rbp-79h]
  __int64 v24; // [rsp+58h] [rbp-71h]
  _BYTE *v25; // [rsp+60h] [rbp-69h]
  int v26; // [rsp+68h] [rbp-61h]
  int v27; // [rsp+6Ch] [rbp-5Dh]
  _BYTE *v28; // [rsp+70h] [rbp-59h]
  int v29; // [rsp+78h] [rbp-51h]
  int v30; // [rsp+7Ch] [rbp-4Dh]
  const struct _tlgWrapperByVal<4> *v31; // [rsp+80h] [rbp-49h]
  __int64 v32; // [rsp+88h] [rbp-41h]
  _BYTE *v33; // [rsp+90h] [rbp-39h]
  int v34; // [rsp+98h] [rbp-31h]
  int v35; // [rsp+9Ch] [rbp-2Dh]
  const struct _tlgWrapperByVal<4> *v36; // [rsp+A0h] [rbp-29h]
  __int64 v37; // [rsp+A8h] [rbp-21h]
  const struct _tlgWrapperByVal<8> *v38; // [rsp+B0h] [rbp-19h]
  __int64 v39; // [rsp+B8h] [rbp-11h]
  const struct _tlgWrapperByVal<4> *v40; // [rsp+C0h] [rbp-9h]
  __int64 v41; // [rsp+C8h] [rbp-1h]

  v40 = a12;
  v12 = -1;
  v38 = a11;
  v36 = a10;
  v41 = 4;
  v39 = 8;
  v37 = 4;
  v13 = *(_BYTE **)a9;
  if ( *(_QWORD *)a9 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( v13[v14] != 0 );
    v15 = v14 + 1;
  }
  else
  {
    v13 = &unk_14000D150;
    v15 = 1;
  }
  v34 = v15;
  v31 = a8;
  v33 = v13;
  v35 = 0;
  v32 = 4;
  v16 = *(_BYTE **)a7;
  if ( *(_QWORD *)a7 != 0 )
  {
    v17 = -1;
    do
      ++v17;
    while ( v16[v17] != 0 );
    v18 = v17 + 1;
  }
  else
  {
    v16 = &unk_14000D150;
    v18 = 1;
  }
  v29 = v18;
  v28 = v16;
  v30 = 0;
  v19 = *(_BYTE **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    do
      ++v12;
    while ( v19[v12] != 0 );
    v20 = v12 + 1;
  }
  else
  {
    v19 = &unk_14000D150;
    v20 = 1;
  }
  v23 = a5;
  v25 = v19;
  v26 = v20;
  v27 = 0;
  v24 = 8;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 10, v22);
}


// ==================== 0x140001dac: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@U2@U2@U2@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444444444444444444444444444444444434434444344443444443333@Z ====================
__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapperByVal<4> *a15,
        const struct _tlgWrapperByVal<4> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const struct _tlgWrapperByVal<4> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapperByVal<4> *a22,
        const struct _tlgWrapperByVal<4> *a23,
        const struct _tlgWrapperByVal<4> *a24,
        const struct _tlgWrapperByVal<4> *a25,
        const struct _tlgWrapperByVal<4> *a26,
        const struct _tlgWrapperByVal<4> *a27,
        const struct _tlgWrapperByVal<4> *a28,
        const struct _tlgWrapperByVal<4> *a29,
        const struct _tlgWrapperByVal<4> *a30,
        const struct _tlgWrapperByVal<4> *a31,
        const struct _tlgWrapperByVal<4> *a32,
        const struct _tlgWrapperByVal<4> *a33,
        const struct _tlgWrapperByVal<4> *a34,
        const struct _tlgWrapperByVal<4> *a35,
        const struct _tlgWrapperByVal<4> *a36,
        const struct _tlgWrapperByVal<4> *a37,
        const struct _tlgWrapperByVal<4> *a38,
        const struct _tlgWrapperByVal<4> *a39,
        const struct _tlgWrapperByVal<4> *a40,
        const struct _tlgWrapperByVal<4> *a41,
        const struct _tlgWrapperByVal<4> *a42,
        const struct _tlgWrapperByVal<4> *a43,
        const struct _tlgWrapperByVal<4> *a44,
        const struct _tlgWrapperByVal<8> *a45,
        const struct _tlgWrapperByVal<4> *a46,
        const struct _tlgWrapperByVal<4> *a47,
        const struct _tlgWrapperByVal<8> *a48,
        const struct _tlgWrapperByVal<4> *a49,
        const struct _tlgWrapperByVal<4> *a50,
        const struct _tlgWrapperByVal<4> *a51,
        const struct _tlgWrapperByVal<4> *a52,
        const struct _tlgWrapperByVal<8> *a53,
        const struct _tlgWrapperByVal<4> *a54,
        const struct _tlgWrapperByVal<4> *a55,
        const struct _tlgWrapperByVal<4> *a56,
        const struct _tlgWrapperByVal<4> *a57,
        const struct _tlgWrapperByVal<8> *a58,
        const struct _tlgWrapperByVal<4> *a59,
        const struct _tlgWrapperByVal<4> *a60,
        const struct _tlgWrapperByVal<4> *a61,
        const struct _tlgWrapperByVal<4> *a62,
        const struct _tlgWrapperByVal<4> *a63,
        const struct _tlgWrapperByVal<8> *a64)
{
  _BYTE v65[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v66; // [rsp+50h] [rbp-B0h]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<4> *v68; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  const struct _tlgWrapperByVal<4> *v70; // [rsp+70h] [rbp-90h]
  __int64 v71; // [rsp+78h] [rbp-88h]
  const struct _tlgWrapperByVal<4> *v72; // [rsp+80h] [rbp-80h]
  __int64 v73; // [rsp+88h] [rbp-78h]
  const struct _tlgWrapperByVal<4> *v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  const struct _tlgWrapperByVal<4> *v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  const struct _tlgWrapperByVal<4> *v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  const struct _tlgWrapperByVal<4> *v80; // [rsp+C0h] [rbp-40h]
  __int64 v81; // [rsp+C8h] [rbp-38h]
  const struct _tlgWrapperByVal<4> *v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  const struct _tlgWrapperByVal<4> *v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  const struct _tlgWrapperByVal<4> *v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  const struct _tlgWrapperByVal<4> *v88; // [rsp+100h] [rbp+0h]
  __int64 v89; // [rsp+108h] [rbp+8h]
  const struct _tlgWrapperByVal<4> *v90; // [rsp+110h] [rbp+10h]
  __int64 v91; // [rsp+118h] [rbp+18h]
  const struct _tlgWrapperByVal<4> *v92; // [rsp+120h] [rbp+20h]
  __int64 v93; // [rsp+128h] [rbp+28h]
  const struct _tlgWrapperByVal<4> *v94; // [rsp+130h] [rbp+30h]
  __int64 v95; // [rsp+138h] [rbp+38h]
  const struct _tlgWrapperByVal<4> *v96; // [rsp+140h] [rbp+40h]
  __int64 v97; // [rsp+148h] [rbp+48h]
  const struct _tlgWrapperByVal<4> *v98; // [rsp+150h] [rbp+50h]
  __int64 v99; // [rsp+158h] [rbp+58h]
  const struct _tlgWrapperByVal<4> *v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  const struct _tlgWrapperByVal<4> *v102; // [rsp+170h] [rbp+70h]
  __int64 v103; // [rsp+178h] [rbp+78h]
  const struct _tlgWrapperByVal<4> *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  const struct _tlgWrapperByVal<4> *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  const struct _tlgWrapperByVal<4> *v108; // [rsp+1A0h] [rbp+A0h]
  __int64 v109; // [rsp+1A8h] [rbp+A8h]
  const struct _tlgWrapperByVal<4> *v110; // [rsp+1B0h] [rbp+B0h]
  __int64 v111; // [rsp+1B8h] [rbp+B8h]
  const struct _tlgWrapperByVal<4> *v112; // [rsp+1C0h] [rbp+C0h]
  __int64 v113; // [rsp+1C8h] [rbp+C8h]
  const struct _tlgWrapperByVal<4> *v114; // [rsp+1D0h] [rbp+D0h]
  __int64 v115; // [rsp+1D8h] [rbp+D8h]
  const struct _tlgWrapperByVal<4> *v116; // [rsp+1E0h] [rbp+E0h]
  __int64 v117; // [rsp+1E8h] [rbp+E8h]
  const struct _tlgWrapperByVal<4> *v118; // [rsp+1F0h] [rbp+F0h]
  __int64 v119; // [rsp+1F8h] [rbp+F8h]
  const struct _tlgWrapperByVal<4> *v120; // [rsp+200h] [rbp+100h]
  __int64 v121; // [rsp+208h] [rbp+108h]
  const struct _tlgWrapperByVal<4> *v122; // [rsp+210h] [rbp+110h]
  __int64 v123; // [rsp+218h] [rbp+118h]
  const struct _tlgWrapperByVal<4> *v124; // [rsp+220h] [rbp+120h]
  __int64 v125; // [rsp+228h] [rbp+128h]
  const struct _tlgWrapperByVal<4> *v126; // [rsp+230h] [rbp+130h]
  __int64 v127; // [rsp+238h] [rbp+138h]
  const struct _tlgWrapperByVal<4> *v128; // [rsp+240h] [rbp+140h]
  __int64 v129; // [rsp+248h] [rbp+148h]
  const struct _tlgWrapperByVal<4> *v130; // [rsp+250h] [rbp+150h]
  __int64 v131; // [rsp+258h] [rbp+158h]
  const struct _tlgWrapperByVal<4> *v132; // [rsp+260h] [rbp+160h]
  __int64 v133; // [rsp+268h] [rbp+168h]
  const struct _tlgWrapperByVal<4> *v134; // [rsp+270h] [rbp+170h]
  __int64 v135; // [rsp+278h] [rbp+178h]
  const struct _tlgWrapperByVal<4> *v136; // [rsp+280h] [rbp+180h]
  __int64 v137; // [rsp+288h] [rbp+188h]
  const struct _tlgWrapperByVal<4> *v138; // [rsp+290h] [rbp+190h]
  __int64 v139; // [rsp+298h] [rbp+198h]
  const struct _tlgWrapperByVal<4> *v140; // [rsp+2A0h] [rbp+1A0h]
  __int64 v141; // [rsp+2A8h] [rbp+1A8h]
  const struct _tlgWrapperByVal<4> *v142; // [rsp+2B0h] [rbp+1B0h]
  __int64 v143; // [rsp+2B8h] [rbp+1B8h]
  const struct _tlgWrapperByVal<4> *v144; // [rsp+2C0h] [rbp+1C0h]
  __int64 v145; // [rsp+2C8h] [rbp+1C8h]
  const struct _tlgWrapperByVal<8> *v146; // [rsp+2D0h] [rbp+1D0h]
  __int64 v147; // [rsp+2D8h] [rbp+1D8h]
  const struct _tlgWrapperByVal<4> *v148; // [rsp+2E0h] [rbp+1E0h]
  __int64 v149; // [rsp+2E8h] [rbp+1E8h]
  const struct _tlgWrapperByVal<4> *v150; // [rsp+2F0h] [rbp+1F0h]
  __int64 v151; // [rsp+2F8h] [rbp+1F8h]
  const struct _tlgWrapperByVal<8> *v152; // [rsp+300h] [rbp+200h]
  __int64 v153; // [rsp+308h] [rbp+208h]
  const struct _tlgWrapperByVal<4> *v154; // [rsp+310h] [rbp+210h]
  __int64 v155; // [rsp+318h] [rbp+218h]
  const struct _tlgWrapperByVal<4> *v156; // [rsp+320h] [rbp+220h]
  __int64 v157; // [rsp+328h] [rbp+228h]
  const struct _tlgWrapperByVal<4> *v158; // [rsp+330h] [rbp+230h]
  __int64 v159; // [rsp+338h] [rbp+238h]
  const struct _tlgWrapperByVal<4> *v160; // [rsp+340h] [rbp+240h]
  __int64 v161; // [rsp+348h] [rbp+248h]
  const struct _tlgWrapperByVal<8> *v162; // [rsp+350h] [rbp+250h]
  __int64 v163; // [rsp+358h] [rbp+258h]
  const struct _tlgWrapperByVal<4> *v164; // [rsp+360h] [rbp+260h]
  __int64 v165; // [rsp+368h] [rbp+268h]
  const struct _tlgWrapperByVal<4> *v166; // [rsp+370h] [rbp+270h]
  __int64 v167; // [rsp+378h] [rbp+278h]
  const struct _tlgWrapperByVal<4> *v168; // [rsp+380h] [rbp+280h]
  __int64 v169; // [rsp+388h] [rbp+288h]
  const struct _tlgWrapperByVal<4> *v170; // [rsp+390h] [rbp+290h]
  __int64 v171; // [rsp+398h] [rbp+298h]
  const struct _tlgWrapperByVal<8> *v172; // [rsp+3A0h] [rbp+2A0h]
  __int64 v173; // [rsp+3A8h] [rbp+2A8h]
  const struct _tlgWrapperByVal<4> *v174; // [rsp+3B0h] [rbp+2B0h]
  __int64 v175; // [rsp+3B8h] [rbp+2B8h]
  const struct _tlgWrapperByVal<4> *v176; // [rsp+3C0h] [rbp+2C0h]
  __int64 v177; // [rsp+3C8h] [rbp+2C8h]
  const struct _tlgWrapperByVal<4> *v178; // [rsp+3D0h] [rbp+2D0h]
  __int64 v179; // [rsp+3D8h] [rbp+2D8h]
  const struct _tlgWrapperByVal<4> *v180; // [rsp+3E0h] [rbp+2E0h]
  __int64 v181; // [rsp+3E8h] [rbp+2E8h]
  const struct _tlgWrapperByVal<4> *v182; // [rsp+3F0h] [rbp+2F0h]
  __int64 v183; // [rsp+3F8h] [rbp+2F8h]
  const struct _tlgWrapperByVal<8> *v184; // [rsp+400h] [rbp+300h]
  __int64 v185; // [rsp+408h] [rbp+308h]
  unsigned __int64 v186; // [rsp+410h] [rbp+310h]
  __int64 v187; // [rsp+418h] [rbp+318h]
  unsigned __int64 v188; // [rsp+420h] [rbp+320h]
  __int64 v189; // [rsp+428h] [rbp+328h]
  unsigned __int64 v190; // [rsp+430h] [rbp+330h]
  __int64 v191; // [rsp+438h] [rbp+338h]

  v190 = STACK[0x670];
  v188 = STACK[0x668];
  v186 = STACK[0x660];
  v184 = a64;
  v182 = a63;
  v180 = a62;
  v178 = a61;
  v176 = a60;
  v174 = a59;
  v172 = a58;
  v170 = a57;
  v168 = a56;
  v166 = a55;
  v164 = a54;
  v162 = a53;
  v160 = a52;
  v158 = a51;
  v156 = a50;
  v154 = a49;
  v152 = a48;
  v150 = a47;
  v148 = a46;
  v146 = a45;
  v144 = a44;
  v142 = a43;
  v140 = a42;
  v138 = a41;
  v191 = 8;
  v189 = 8;
  v187 = 8;
  v185 = 8;
  v183 = 4;
  v181 = 4;
  v179 = 4;
  v177 = 4;
  v175 = 4;
  v173 = 8;
  v171 = 4;
  v169 = 4;
  v167 = 4;
  v165 = 4;
  v163 = 8;
  v161 = 4;
  v159 = 4;
  v157 = 4;
  v155 = 4;
  v153 = 8;
  v151 = 4;
  v149 = 4;
  v147 = 8;
  v145 = 4;
  v143 = 4;
  v141 = 4;
  v139 = 4;
  v136 = a40;
  v134 = a39;
  v132 = a38;
  v130 = a37;
  v128 = a36;
  v126 = a35;
  v124 = a34;
  v122 = a33;
  v120 = a32;
  v118 = a31;
  v116 = a30;
  v114 = a29;
  v112 = a28;
  v110 = a27;
  v108 = a26;
  v106 = a25;
  v104 = a24;
  v102 = a23;
  v100 = a22;
  v98 = a21;
  v96 = a20;
  v94 = a19;
  v92 = a18;
  v90 = a17;
  v88 = a16;
  v86 = a15;
  v84 = a14;
  v137 = 4;
  v135 = 4;
  v133 = 4;
  v131 = 4;
  v129 = 4;
  v127 = 4;
  v125 = 4;
  v123 = 4;
  v121 = 4;
  v119 = 4;
  v117 = 4;
  v115 = 4;
  v113 = 4;
  v111 = 4;
  v109 = 4;
  v107 = 4;
  v105 = 4;
  v103 = 4;
  v101 = 4;
  v99 = 4;
  v97 = 4;
  v95 = 4;
  v93 = 4;
  v91 = 4;
  v89 = 4;
  v87 = 4;
  v85 = 4;
  v82 = a13;
  v80 = a12;
  v78 = a11;
  v76 = a10;
  v74 = a9;
  v72 = a8;
  v70 = a7;
  v68 = a6;
  v66 = a5;
  v83 = 4;
  v81 = 4;
  v79 = 4;
  v77 = 4;
  v75 = 4;
  v73 = 4;
  v71 = 4;
  v69 = 4;
  v67 = 8;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, a2, 0, 0, 65, v65);
}


// ==================== 0x1400023f0: ?AllocateInterruptsCRS@@YAJPEAUWDFDEVICE__@@PEAUWDFCMRESLIST__@@1@Z ====================
__int64 __fastcall AllocateInterruptsCRS(WDFDEVICE__ *a1, WDFCMRESLIST__ *a2, WDFCMRESLIST__ *a3)
{
  WDFCMRESLIST__ *v3; // r14
  WDFDEVICE__ *v4; // rsi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // ebx
  int v9; // r13d
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rdi
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  unsigned int v14; // r12d
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  unsigned __int8 v18; // r15
  unsigned int v19; // esi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  const char *v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+68h] [rbp-98h] BYREF
  const char *v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  const char *v29; // [rsp+80h] [rbp-80h] BYREF
  const char *v30; // [rsp+88h] [rbp-78h] BYREF
  __int128 v31; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  void *v34; // [rsp+C0h] [rbp-40h]
  _QWORD v35[22]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v39; // [rsp+1A8h] [rbp+A8h] BYREF

  v3 = a3;
  v4 = a1;
  memset(v35, 0, 0x68u);
  v8 = 0;
  v34 = nullptr;
  LOBYTE(v9) = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v39 = (__int64)"==> AllocateInterruptsCRS";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v39);
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v4,
          off_140012018);
  if ( v11 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFCMRESLIST__ *))(WdfFunctions_01015 + 2432))(
            WdfDriverGlobals,
            v3);
    if ( v14 <= 4 )
    {
      v18 = 0;
      if ( v14 != 0 )
      {
        v19 = 0;
        while ( 1 )
        {
          v27 = (const char *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFCMRESLIST__ *, _QWORD))(WdfFunctions_01015 + 2440))(
                                WdfDriverGlobals,
                                v3,
                                v19);
          v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFCMRESLIST__ *, _QWORD))(WdfFunctions_01015 + 2440))(
                  WdfDriverGlobals,
                  a2,
                  v19);
          v12 = (const _GUID *)*(unsigned __int8 *)v27;
          v39 = v20;
          if ( (_BYTE)v12 != 2 )
            break;
          if ( **(_DWORD **)(v11 + 8LL * v18 + 32) != 0 )
          {
            memset(v35, 0, 0x68u);
            LODWORD(v35[0]) = 104;
            v35[3] = HspInterruptIsr;
            LODWORD(v35[2]) = 2;
            v35[4] = HspInterruptDpc;
            v35[8] = v39;
            v35[9] = v27;
            v35[5] = HspInterruptEnable;
            v35[6] = HspInterruptDisable;
            v34 = off_140012040;
            *(_QWORD *)&v32 = 0;
            HIDWORD(v35[11]) = 2;
            v31 = 0;
            LODWORD(v31) = 56;
            v33 = 0;
            *((_QWORD *)&v32 + 1) = 0x100000001LL;
            *(_BYTE *)(*(_QWORD *)(v11 + 8LL * v18 + 32) + 168LL) = 1;
            v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD *, __int128 *, __int64))(WdfFunctions_01015 + 1128))(
                   WdfDriverGlobals,
                   a1,
                   v35,
                   &v31,
                   (*(_QWORD *)(v11 + 8LL * v18 + 32) + 160LL)
                 & -(__int64)(*(_BYTE *)(*(_QWORD *)(v11 + 8LL * v18 + 32) + 168LL) != 0));
            if ( v8 < 0 )
            {
              v8 = -1073741438;
              if ( (unsigned int)dword_140012050 > 2
                && (qword_140012060 & 0x400000000000LL) != 0
                && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
              {
                LODWORD(v39) = -1073741438;
                v27 = "Failed to Create Interrupt";
                LODWORD(v25) = 424;
                v30 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
                v29 = "AllocateInterruptsCRS";
                v28 = 0x1000000;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  v10,
                  &unk_14000F811,
                  v12,
                  v13,
                  (const struct _tlgWrapperByVal<8> *)&v28,
                  (const struct _tlgWrapSz<char> *)&v29,
                  (const struct _tlgWrapSz<char> *)&v30,
                  (const struct _tlgWrapperByVal<4> *)&v25,
                  (const struct _tlgWrapSz<char> *)&v27,
                  (const struct _tlgWrapperByVal<4> *)&v39);
              }
              *(_BYTE *)(*(_QWORD *)(v11 + 8LL * v18 + 32) + 168LL) = 0;
              goto LABEL_44;
            }
            v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    *(_QWORD *)((*(_QWORD *)(v11 + 8LL * v18 + 32) + 160LL)
                              & -(__int64)(*(_BYTE *)(*(_QWORD *)(v11 + 8LL * v18 + 32) + 168LL) != 0)),
                    off_140012040);
            if ( v21 == 0 )
            {
              v8 = -1073741438;
              if ( (unsigned int)dword_140012050 > 2
                && (qword_140012060 & 0x400000000000LL) != 0
                && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
              {
                LODWORD(v39) = -1073741438;
                v27 = "Unable to create interrupt context";
                LODWORD(v25) = 433;
                v30 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
                v29 = "AllocateInterruptsCRS";
                v28 = 0x1000000;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  v10,
                  &unk_14000F811,
                  v12,
                  v13,
                  (const struct _tlgWrapperByVal<8> *)&v28,
                  (const struct _tlgWrapSz<char> *)&v29,
                  (const struct _tlgWrapSz<char> *)&v30,
                  (const struct _tlgWrapperByVal<4> *)&v25,
                  (const struct _tlgWrapSz<char> *)&v27,
                  (const struct _tlgWrapperByVal<4> *)&v39);
              }
              goto LABEL_44;
            }
            v22 = *(_QWORD *)(v11 + 8LL * v18 + 32) + 80LL;
            *(_DWORD *)v21 = 1;
            *(_QWORD *)(v21 + 8) = v22;
            v9 = (unsigned __int8)(v9 & ~(1 << v19)) | (1 << v19);
          }
          v19 = ++v18;
          if ( v18 >= v14 )
          {
            v4 = a1;
            goto LABEL_38;
          }
          v3 = a3;
        }
        v8 = -1073741438;
        if ( (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          LODWORD(v39) = (_DWORD)v12;
          v27 = "Unexpected Resource found.";
          LODWORD(v25) = -1073741438;
          v30 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
          v29 = "AllocateInterruptsCRS";
          v26 = 387;
          v28 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v10,
            &unk_14000F9A6,
            v12,
            v13,
            (const struct _tlgWrapperByVal<8> *)&v28,
            (const struct _tlgWrapSz<char> *)&v29,
            (const struct _tlgWrapSz<char> *)&v30,
            (const struct _tlgWrapperByVal<4> *)&v26,
            (const struct _tlgWrapSz<char> *)&v27,
            (const struct _tlgWrapperByVal<4> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v39);
        }
      }
      else
      {
LABEL_38:
        v39 = (unsigned int)Feature_Servicing_HSPResendIrqState_37894584__private_featureState;
        if ( (Feature_Servicing_HSPResendIrqState_37894584__private_featureState & 0x10) == 0 )
        {
          v23 = Feature_Servicing_HSPResendIrqState_37894584__private_featureState | 1u;
          v25 = (const char *)__PAIR64__(HIDWORD(v39), v23);
          LODWORD(v39) = 3;
          if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(
                               v23,
                               __PAIR64__(HIDWORD(v39), v23),
                               2) != 0
            && g_wil_details_pfnFeatureLoggingHook != nullptr )
          {
            g_wil_details_pfnFeatureLoggingHook(
              37894584,
              &Feature_Servicing_HSPResendIrqState_37894584_logged_traits,
              0);
          }
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath();
        }
        *(_DWORD *)(v11 + 24) = v14;
        *(_BYTE *)(v11 + 28) = v9;
        SendEnableInterruptsDeviceWrapper(v4, 0);
      }
    }
    else
    {
      v8 = -1073741438;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v39) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFCMRESLIST__ *))(WdfFunctions_01015 + 2432))(
                         WdfDriverGlobals,
                         v3);
        v26 = -1073741438;
        v30 = "Unexpected Resource count";
        v29 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
        v28 = (__int64)"AllocateInterruptsCRS";
        LODWORD(v25) = 369;
        v27 = (const char *)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v15,
          &unk_14000F8E1,
          v16,
          v17,
          (const struct _tlgWrapperByVal<8> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v39);
      }
    }
  }
  else
  {
    v8 = -1073741823;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v39) = -1073741823;
      v25 = "Failed to get Device Context";
      v26 = 358;
      v28 = (__int64)"onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v29 = "AllocateInterruptsCRS";
      v30 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v10,
        &unk_14000F811,
        v12,
        v13,
        (const struct _tlgWrapperByVal<8> *)&v30,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v39);
    }
  }
LABEL_44:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v39) = v8;
    v27 = "<== AllocateInterruptsCRS";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v10,
      &unk_14000F870,
      v12,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v39,
      (const struct _tlgWrapSz<char> *)&v27);
  }
  return (unsigned int)v8;
}


// ==================== 0x140002bec: ?GetAcpiProtocolId@@YA?AW4_HSP_PROTOCOL_ID@@PEAU_MHSP_TABLE@@@Z ====================
__int64 __fastcall GetAcpiProtocolId(struct _MHSP_TABLE *a1, __int64 a2, __int64 a3, const _GUID *a4)
{
  unsigned int v4; // edx
  unsigned int v6; // edi
  const char *v8; // [rsp+50h] [rbp-10h] BYREF
  __int64 v9; // [rsp+58h] [rbp-8h] BYREF
  const char *v10; // [rsp+80h] [rbp+20h] BYREF
  int v11; // [rsp+88h] [rbp+28h] BYREF
  const char *v12; // [rsp+90h] [rbp+30h] BYREF
  const char *v13; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> GetAcpiProtocolId";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
    v4 = (unsigned int)dword_140012050;
  }
  v6 = 0;
  if ( a1 != nullptr && *((_BYTE *)a1 + 8) == 4 )
  {
    v6 = *((_DWORD *)a1 + 9);
  }
  else if ( v4 > 2 )
  {
    a3 = 0x400000000000LL;
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v10) = -1073741811;
      v12 = "Invalid Table provided";
      v11 = 78;
      v13 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v8 = "GetAcpiProtocolId";
      v9 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        a1,
        &unk_14000F811,
        (const _GUID *)0x400000000000LL,
        a4,
        (const struct _tlgWrapperByVal<8> *)&v9,
        (const struct _tlgWrapSz<char> *)&v8,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v10);
      v4 = (unsigned int)dword_140012050;
    }
  }
  if ( v4 > 5 )
  {
    v10 = "<== GetAcpiProtocolId";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  return v6;
}


// ==================== 0x140002d28: ?InitializeProtocolACPI@@YAJPEAUWDFDEVICE__@@PEAU_MHSP_TABLE@@@Z ====================
__int64 __fastcall InitializeProtocolACPI(WDFDEVICE__ *a1, struct _MHSP_TABLE *a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // ebx
  __int64 v10; // rax
  int v11; // ecx
  HspMailBox **v12; // r12
  __int64 *v13; // rdx
  __int64 i; // r9
  __int64 v15; // rax
  const _GUID *v16; // rcx
  __int64 j; // rdx
  __int64 v18; // rax
  int v19; // r14d
  _LARGE_INTEGER *v20; // r15
  const struct _tlgWrapperByVal<8> *v21; // rax
  struct _tlgWrapSz<char> *v23; // [rsp+28h] [rbp-58h]
  struct _tlgWrapperByVal<4> *v24; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v25; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  const char *v27; // [rsp+58h] [rbp-28h] BYREF
  const char *v28; // [rsp+60h] [rbp-20h] BYREF
  const char *v29; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-10h] BYREF
  int v31; // [rsp+D0h] [rbp+50h] BYREF
  const char *v32; // [rsp+D8h] [rbp+58h] BYREF

  LOBYTE(v31) = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v32 = "==> InitializeProtocolACPI";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v32);
  }
  if ( (int)VerifyACPITable(a2) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140012018);
    v7 = (const _GUID *)v10;
    if ( v10 != 0 )
    {
      v11 = 1;
      v12 = (HspMailBox **)(v10 + 32);
      v13 = (__int64 *)(v10 + 32);
      for ( i = 2; i != 0; --i )
      {
        v15 = *v13++;
        *(_DWORD *)(v15 + 48) = v11++;
      }
      v16 = v7 + 3;
      for ( j = 2; j != 0; --j )
      {
        v18 = *(_QWORD *)&v16->Data1;
        v16 = (const _GUID *)((char *)v16 + 8);
        *(_DWORD *)(v18 + 48) = 0;
      }
      v19 = 0;
      v20 = (_LARGE_INTEGER *)((char *)a2 + 56);
      while ( 1 )
      {
        v9 = VerifyChannel((struct _MHSP_TABLE *)((char *)a2 + 40 * v19 + 40));
        if ( v9 < 0 )
          break;
        v9 = HspMailBox::InitializeIoSpace(*v12, v20[-1], *v20, v20[-2], v20[1].LowPart);
        if ( v9 < 0 )
        {
          if ( (unsigned int)dword_140012050 > 2
            && (qword_140012060 & 0x400000000000LL) != 0
            && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
          {
            LODWORD(v26) = 296;
            v29 = "InitializeIoSpace failed";
            v28 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
            v25 = (struct _tlgWrapSz<char> *)&v29;
            v24 = (struct _tlgWrapperByVal<4> *)&v28;
            v23 = (struct _tlgWrapSz<char> *)&v27;
            v21 = (const struct _tlgWrapperByVal<8> *)v30;
            v27 = "InitializeProtocolACPI";
            v30[0] = 0x1000000;
LABEL_31:
            LODWORD(v32) = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              v6,
              &unk_14000F811,
              v7,
              v8,
              v21,
              v23,
              v24,
              (const struct _tlgWrapperByVal<4> *)&v26,
              v25,
              (const struct _tlgWrapperByVal<4> *)&v32);
            goto LABEL_32;
          }
          goto LABEL_32;
        }
        LOBYTE(v31) = v31 + 1;
        ++v19;
        ++v12;
        v20 += 5;
        if ( v19 >= 4 )
          goto LABEL_32;
      }
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v26) = 279;
        v30[0] = "Unable to Verify Channel";
        v29 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
        v25 = (struct _tlgWrapSz<char> *)v30;
        v24 = (struct _tlgWrapperByVal<4> *)&v29;
        v23 = (struct _tlgWrapSz<char> *)&v28;
        v21 = (const struct _tlgWrapperByVal<8> *)&v27;
        v28 = "InitializeProtocolACPI";
        v27 = (const char *)0x1000000;
        goto LABEL_31;
      }
LABEL_32:
      if ( (unsigned __int8)v31 >= 2u )
      {
        v9 = 0;
        if ( (unsigned int)dword_140012050 <= 5 )
          return (unsigned int)v9;
        v31 = 307;
        v32 = "Min Channels Configuared";
        v30[0] = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
        v29 = "InitializeProtocolACPI";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v6,
          &unk_14000F963,
          v7,
          v8,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapSz<char> *)v30,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v32);
      }
    }
    else
    {
      v9 = -1073741823;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v31 = -1073741823;
        v29 = "Failed to get Device Context";
        LODWORD(v32) = 252;
        v28 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
        v27 = "InitializeProtocolACPI";
        v26 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v6,
          &unk_14000F811,
          nullptr,
          v8,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v32,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v31);
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v31 = -1073741811;
      v26 = (__int64)"Unable To Verify ACPITable";
      LODWORD(v32) = 244;
      v27 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v28 = "InitializeProtocolACPI";
      v29 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v6,
        &unk_14000F811,
        v7,
        v8,
        (const struct _tlgWrapperByVal<8> *)&v29,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v31);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v31 = v9;
    v32 = "<== InitializeProtocolACPI";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_14000F870,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v31,
      (const struct _tlgWrapSz<char> *)&v32);
  }
  return (unsigned int)v9;
}


// ==================== 0x1400031c0: ?SendEnableInterruptsDeviceWrapper@@YAJPEAUWDFDEVICE__@@E@Z ====================
__int64 __fastcall SendEnableInterruptsDeviceWrapper(WDFDEVICE__ *a1, char a2, const _GUID *a3, const _GUID *a4)
{
  int v4; // r12d
  unsigned int v7; // ebx
  __int64 v8; // rax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __int64 v12; // r14
  unsigned __int8 v13; // dl
  int v14; // r13d
  unsigned __int8 v15; // r15
  __int64 v16; // rcx
  char v17; // al
  char v18; // al
  const char *v19; // rax
  int *v20; // rax
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  const char *v23; // [rsp+58h] [rbp-18h] BYREF
  const char *v24; // [rsp+60h] [rbp-10h] BYREF
  const char *v25; // [rsp+68h] [rbp-8h] BYREF
  const char *v26; // [rsp+C0h] [rbp+50h] BYREF
  const char *v27; // [rsp+C8h] [rbp+58h] BYREF

  v4 = 0;
  v7 = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v26 = "==> SendEnableInterruptsDeviceWrapper";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  v12 = v8;
  if ( v8 == 0 )
  {
    v7 = 0xC0000001;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v26) = -1073741823;
      v22 = (__int64)"Failed to get Device Context";
      LODWORD(v27) = 523;
      v23 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v24 = "SendEnableInterruptsDeviceWrapper";
      v25 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v9,
        &unk_14000F811,
        v10,
        v11,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v26);
    }
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v8 + 24) == 0 || (v13 = *(_BYTE *)(v8 + 28)) == 0 )
  {
    v7 = 0xC000000D;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v26) = -1073741811;
      v25 = "No resources provided to SendEnableInterruptsDeviceWrapper";
      LODWORD(v27) = 530;
      v24 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v23 = "SendEnableInterruptsDeviceWrapper";
      v22 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v9,
        &unk_14000F811,
        v10,
        v11,
        (const struct _tlgWrapperByVal<8> *)&v22,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v26);
    }
    goto LABEL_35;
  }
  LOBYTE(v9) = HspMailBox::SendEnableInterrupts(*(HspMailBox **)(v8 + 32), v13);
  v14 = ((_BYTE)v9 != 0) + 1;
  if ( a2 == 0 )
  {
    if ( (_BYTE)v9 != 0 )
      goto LABEL_19;
  }
  else if ( (_BYTE)v9 != 0 )
  {
    if ( (unsigned int)dword_140012050 <= 5 )
      return v7;
    LODWORD(v26) = 541;
    v27 = "SendEnableInterruptsDeviceWrapper not changing IRQ contexts due to resume from hybernate.";
    v25 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
    v24 = "SendEnableInterruptsDeviceWrapper";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      &unk_14000F963,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v27);
LABEL_35:
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v26) = v7;
      v27 = "<== SendEnableInterruptsDeviceWrapper";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_14000F870,
        v10,
        v11,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v27);
    }
    return v7;
  }
  if ( (unsigned int)dword_140012050 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    LODWORD(v26) = 0;
    v25 = "Failed To Enable Interrupts.";
    LODWORD(v27) = 548;
    v24 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
    v23 = "SendEnableInterruptsDeviceWrapper";
    v22 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v9,
      &unk_14000F811,
      v10,
      v11,
      (const struct _tlgWrapperByVal<8> *)&v22,
      (const struct _tlgWrapSz<char> *)&v23,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v26);
  }
LABEL_19:
  v15 = 0;
  if ( *(_DWORD *)(v12 + 24) == 0 )
    goto LABEL_35;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v12 + 8LL * v15 + 32);
    v17 = *(_BYTE *)(v16 + 168);
    v9 = (const struct _tlgProvider_t *)(v16 + 160);
    v18 = -v17;
    if ( ((unsigned __int64)v9 & -(__int64)(v18 != 0)) == 0 )
      break;
    v20 = (int *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)((unsigned __int64)v9 & -(__int64)(v18 != 0)),
                   off_140012040);
    if ( v20 == nullptr )
    {
      if ( (unsigned int)dword_140012050 > 5 )
      {
        v19 = "Interrupt state not set";
        LODWORD(v27) = 572;
LABEL_27:
        v25 = v19;
        LODWORD(v26) = v4;
        v24 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
        v23 = "SendEnableInterruptsDeviceWrapper";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v9,
          &unk_14000F895,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v26);
      }
LABEL_28:
      v7 = 0xC0000001;
      goto LABEL_29;
    }
    *v20 = v14;
LABEL_29:
    v4 = ++v15;
    if ( (unsigned int)v15 >= *(_DWORD *)(v12 + 24) )
      goto LABEL_35;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v19 = "Interrupt Not Configured";
    LODWORD(v27) = 558;
    goto LABEL_27;
  }
  goto LABEL_28;
}


// ==================== 0x140003644: ?VerifyACPITable@@YAJPEAU_MHSP_TABLE@@@Z ====================
__int64 __fastcall VerifyACPITable(struct _MHSP_TABLE *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v4; // ebx
  struct _MHSP_TABLE *v5; // rdi
  const char *v6; // rax
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF
  __int64 v9; // [rsp+58h] [rbp-8h] BYREF
  const char *v10; // [rsp+80h] [rbp+20h] BYREF
  const char *v11; // [rsp+88h] [rbp+28h] BYREF
  const char *v12; // [rsp+90h] [rbp+30h] BYREF
  const char *v13; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0;
  v5 = a1;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> VerifyACPITable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  if ( v5 != nullptr )
  {
    if ( *((_BYTE *)v5 + 8) < 5u )
    {
      if ( *((_DWORD *)v5 + 1) <= 0xC8u )
      {
        if ( (unsigned int)GetAcpiProtocolId(v5, a2, (__int64)a3, a4) == 1 )
        {
          a1 = (struct _MHSP_TABLE *)g_revisionMap;
          if ( g_revisionMap[2 * *((unsigned __int8 *)v5 + 8)] == 4 )
            goto LABEL_29;
          v4 = 0xC000000D;
          if ( (unsigned int)dword_140012050 <= 2
            || (qword_140012060 & 0x400000000000LL) == 0
            || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
          {
            goto LABEL_29;
          }
          v6 = "Not enough channels for this protocol";
          LODWORD(v11) = 192;
        }
        else
        {
          v4 = 0xC000000D;
          if ( (unsigned int)dword_140012050 <= 2
            || (qword_140012060 & 0x400000000000LL) == 0
            || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
          {
            goto LABEL_29;
          }
          v6 = "Invalid Protocol";
          LODWORD(v11) = 198;
        }
      }
      else
      {
        v4 = 0xC000000D;
        if ( (unsigned int)dword_140012050 <= 2
          || (qword_140012060 & 0x400000000000LL) == 0
          || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
        {
          goto LABEL_29;
        }
        v6 = "Incorrect Length";
        LODWORD(v11) = 180;
      }
    }
    else
    {
      v4 = 0xC000000D;
      if ( (unsigned int)dword_140012050 <= 2
        || (qword_140012060 & 0x400000000000LL) == 0
        || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
      {
        goto LABEL_29;
      }
      v6 = "Revision Not Supported";
      LODWORD(v11) = 170;
    }
    v12 = v6;
    v13 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
    v9 = (__int64)"VerifyACPITable";
    v8 = 0x1000000;
    LODWORD(v10) = -1073741811;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      &unk_14000F811,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v8,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<char> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10);
    goto LABEL_29;
  }
  if ( (unsigned int)dword_140012050 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    LODWORD(v10) = 0;
    v12 = "Invalid Table provided";
    LODWORD(v11) = 162;
    v13 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
    v8 = (__int64)"VerifyACPITable";
    v9 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      &unk_14000F811,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v9,
      (const struct _tlgWrapSz<char> *)&v8,
      (const struct _tlgWrapSz<char> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
LABEL_29:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v10) = v4;
    v11 = "<== VerifyACPITable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      a1,
      &unk_14000F870,
      a3,
      a4,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  return v4;
}


// ==================== 0x140003968: ?VerifyChannel@@YAJPEAU_MHSP_CHANNEL@@@Z ====================
__int64 __fastcall VerifyChannel(struct _MHSP_CHANNEL *a1, __int64 a2, __int64 a3, const _GUID *a4)
{
  unsigned int v4; // edx
  unsigned int v6; // ebx
  __int64 *v7; // rax
  struct _tlgWrapSz<char> *v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF
  __int64 v11; // [rsp+58h] [rbp-8h] BYREF
  const char *v12; // [rsp+80h] [rbp+20h] BYREF
  const char *v13; // [rsp+88h] [rbp+28h] BYREF
  const char *v14; // [rsp+90h] [rbp+30h] BYREF
  const char *v15; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v12 = "==> VerifyChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v12);
    v4 = (unsigned int)dword_140012050;
  }
  v6 = 0;
  if ( *(_QWORD *)a1 != 0 && *((_DWORD *)a1 + 6) != 0 )
  {
    if ( *((_QWORD *)a1 + 2) != 0 && *((_QWORD *)a1 + 1) != 0 )
      goto LABEL_16;
    v6 = 0xC000000D;
    if ( v4 <= 2 )
      goto LABEL_16;
    a3 = 0x400000000000LL;
    if ( (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_16;
    }
    LODWORD(v13) = 126;
    v14 = "Channel ReplyDoorbellAddress/RequestDoorbellAddress is invalid";
    v11 = 0x1000000;
    v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
    v10 = (__int64)"VerifyChannel";
    v9 = (struct _tlgWrapSz<char> *)&v10;
    v7 = &v11;
    goto LABEL_15;
  }
  v6 = 0xC000000D;
  if ( v4 > 2 )
  {
    a3 = 0x400000000000LL;
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v13) = 118;
      v14 = "Base Address or Size is invalid";
      v10 = 0x1000000;
      v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspacpihelper.cpp";
      v11 = (__int64)"VerifyChannel";
      v9 = (struct _tlgWrapSz<char> *)&v11;
      v7 = &v10;
LABEL_15:
      LODWORD(v12) = -1073741811;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        a1,
        &unk_14000F811,
        (const _GUID *)0x400000000000LL,
        a4,
        (const struct _tlgWrapperByVal<8> *)v7,
        v9,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12);
      v4 = (unsigned int)dword_140012050;
    }
  }
LABEL_16:
  if ( v4 > 5 )
  {
    LODWORD(v12) = v6;
    v13 = "<== VerifyChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      a1,
      &unk_14000F870,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<char> *)&v13);
  }
  return v6;
}


// ==================== 0x140003b70: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // eax
  BOOL v18; // edi
  unsigned int v19; // ecx
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  signed __int32 v25; // ett
  signed __int32 v26; // eax
  BOOL v27; // ebp
  unsigned int v28; // ecx
  char v29; // di
  int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  signed __int32 v33; // ett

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
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v25 = v17;
          v17 = _InterlockedCompareExchange(a2, (v19 ^ (v24 << 15)) & 0x3F8000 ^ v19, v17);
        }
        while ( v25 != v17 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v26 = *a2;
  v27 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v28 = v26 | 1;
    v29 = v26;
    if ( ((v26 & 0x4000) != 0) != v27 )
    {
      if ( ((v28 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v28 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v28 = v26 & 0xFFFFC01E | 1;
      }
      v30 = 0;
      if ( a3 == 4 )
        v30 = 0x4000;
      v28 = v28 & 0xFFFFBFFF | v30;
    }
    v31 = (v28 >> 5) & 0x1FF;
    v32 = v31 + 1;
    if ( v31 + 1 > 0x1FF || v32 < v31 )
    {
      LOWORD(v32) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v31;
    }
    v33 = v26;
    v26 = _InterlockedCompareExchange(a2, ((unsigned __int16)v28 ^ (unsigned __int16)(32 * v32)) & 0x3FE0 ^ v28, v26);
  }
  while ( v33 != v26 );
  *(_DWORD *)a1 = (v29 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x140003e5c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  unsigned int v6; // edi
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         (volatile signed __int32 *)&Feature_Servicing_HSPResendIrqState_37894584__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v11 = *(_OWORD *)v5;
  v12 = *(_QWORD *)(v5 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(
      37894584,
      a3,
      1,
      &Feature_Servicing_HSPResendIrqState_37894584__private_reporting,
      &v11);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v8 = 37894584;
    v9 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v9) |= 1u;
    RtlNotifyFeatureUsage(&v8);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}


// ==================== 0x140003f48: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
int *wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath()
{
  _InterlockedOr(&Feature_Servicing_HSPResendIrqState_37894584__private_featureState, 0x10u);
  return &Feature_Servicing_HSPResendIrqState_37894584__private_featureState;
}


// ==================== 0x14000402c: ?HspInterruptStateChangeWrapper@@YAJPEAUWDFINTERRUPT__@@PEAUWDFDEVICE__@@W4HSP_INTERRUPT_STATE@@@Z ====================
__int64 __fastcall HspInterruptStateChangeWrapper(
        WDFINTERRUPT__ *a1,
        WDFDEVICE__ *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v4; // edi
  _DWORD *v6; // rax
  unsigned __int64 v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  unsigned int v10; // ebx
  const struct _tlgProvider_t *v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  const char *v14; // [rsp+58h] [rbp-18h] BYREF
  const char *v15; // [rsp+60h] [rbp-10h] BYREF
  const char *v16; // [rsp+68h] [rbp-8h] BYREF
  const char *v17; // [rsp+88h] [rbp+18h] BYREF
  const char *v18; // [rsp+98h] [rbp+28h] BYREF

  v17 = (const char *)a2;
  v4 = (int)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v17 = "==> HspInterruptStateChangeWrapper";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  v6 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFINTERRUPT__ *, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_140012040);
  v10 = 0;
  if ( v6 != nullptr )
  {
    v7 = (unsigned int)*v6;
    if ( (_DWORD)v7 != 0 )
    {
      v11 = (const struct _tlgProvider_t *)(unsigned int)(v7 - 1);
      if ( (_DWORD)v11 != 0 )
      {
        v7 = (unsigned int)((_DWORD)v11 - 1);
        if ( (unsigned int)v7 < 2 )
          *v6 = v4;
        else
          v10 = 0xC00000E5;
      }
      else
      {
        if ( (unsigned int)dword_140012050 <= 5 )
          return v10;
        LODWORD(v17) = -1073741595;
        v16 = "Non Fatal No Interrupts supported.";
        LODWORD(v18) = 851;
        v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
        v14 = "HspInterruptStateChangeWrapper";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v11,
          &unk_14000FA0B,
          v8,
          v9,
          (const struct _tlgWrapSz<char> *)&v14,
          (const struct _tlgWrapSz<char> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v17);
      }
    }
    else
    {
      v10 = 0xC00000E5;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v17) = -1073741595;
        v16 = "Interrupts are not initialized.";
        LODWORD(v18) = 846;
        v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
        v14 = "HspInterruptStateChangeWrapper";
        v13 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)v7,
          &unk_14000F811,
          v8,
          v9,
          (const struct _tlgWrapperByVal<8> *)&v13,
          (const struct _tlgWrapSz<char> *)&v14,
          (const struct _tlgWrapSz<char> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v17);
      }
    }
  }
  else
  {
    v10 = 0xC000000D;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v17) = -1073741811;
      v13 = (__int64)"No Interrupt context.";
      LODWORD(v18) = 838;
      v14 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v15 = "HspInterruptStateChangeWrapper";
      v16 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_14000F811,
        v8,
        v9,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v17);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v17) = v10;
    v18 = "<== HspInterruptStateChangeWrapper";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v7,
      &unk_14000F870,
      v8,
      v9,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapSz<char> *)&v18);
  }
  return v10;
}


// ==================== 0x140004300: AssignPowerFrameworkSettings ====================
__int64 __fastcall AssignPowerFrameworkSettings(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  int v6; // ebx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  const char *v13; // [rsp+68h] [rbp-98h] BYREF
  const char *v14; // [rsp+70h] [rbp-90h] BYREF
  const char *v15; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v16[7]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-48h]
  const struct _tlgProvider_t *v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-28h]
  __int64 v21; // [rsp+E0h] [rbp-20h]
  _QWORD *v22; // [rsp+E8h] [rbp-18h]
  _QWORD v23[12]; // [rsp+F0h] [rbp-10h] BYREF

  HIDWORD(v16[0]) = 0;
  v17 = 0;
  v20 = 0;
  HIDWORD(v21) = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> AssignPowerFrameworkSettings";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  v19 = 0;
  v23[5] = 0;
  v23[8] = 0;
  v23[11] = 0;
  v22 = v23;
  v16[1] = HspWdmEvtDeviceWdmPostPoFxRegisterDevice;
  v16[2] = HspWdmEvtDeviceWdmPrePoFxUnregisterDevice;
  v16[3] = &v19;
  v16[4] = HspWdmActiveConditionCallback;
  v16[5] = HspWdmIdleConditionCallback;
  v16[6] = HspWdmIdleStateCallback;
  v20 = 0;
  v21 = 4;
  memset(v23, 0, 24);
  v23[3] = 2000000;
  v23[4] = 30000000;
  v23[6] = 4000000;
  v23[7] = 60000000;
  v23[9] = 8000000;
  v23[10] = 120000000;
  v16[0] = 72;
  v17 = 0;
  v18 = a1;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, _QWORD *))(WdfFunctions_01015
                                                                                               + 3400))(
         WdfDriverGlobals,
         a1,
         v16);
  if ( v6 < 0 && (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
  {
    v5 = (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL);
    if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v11 = v6;
      v13 = "Failed to Assign Power Framework";
      LODWORD(v10) = 1412;
      v14 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v15 = "AssignPowerFrameworkSettings";
      v12 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v5,
        &unk_14000F811,
        v7,
        v8,
        (const struct _tlgWrapperByVal<8> *)&v12,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v10) = v6;
    v12 = (__int64)"<== AssignPowerFrameworkSettings";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v5,
      &unk_14000F870,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return (unsigned int)v6;
}


// ==================== 0x140004560: AssignS0IdleSettings ====================
__int64 __fastcall AssignS0IdleSettings(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  int v6; // ebx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v10; // [rsp+50h] [rbp-9h] BYREF
  const char *v11; // [rsp+58h] [rbp-1h] BYREF
  __int64 v12; // [rsp+60h] [rbp+7h] BYREF
  const char *v13; // [rsp+68h] [rbp+Fh] BYREF
  const char *v14; // [rsp+70h] [rbp+17h] BYREF
  const char *v15; // [rsp+78h] [rbp+1Fh] BYREF
  _DWORD v16[10]; // [rsp+80h] [rbp+27h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> AssignS0IdleSettings";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  v16[3] = 0;
  v16[1] = 1;
  v16[7] = 1;
  v16[0] = 36;
  v16[4] = 2;
  v16[5] = 2;
  v16[6] = 2;
  v16[8] = 2;
  v16[2] = 4;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, _DWORD *))(WdfFunctions_01015 + 368))(
         WdfDriverGlobals,
         a1,
         v16);
  if ( v6 < 0 && (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
  {
    v5 = (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL);
    if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v10 = v6;
      v13 = "WdfDeviceAssignS0IdleSettings Failed";
      LODWORD(v11) = 1291;
      v14 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v15 = "AssignS0IdleSettings";
      v12 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v5,
        &unk_14000F811,
        v7,
        v8,
        (const struct _tlgWrapperByVal<8> *)&v12,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v10);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v12 = (__int64)"<== AssignS0IdleSettings";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return (unsigned int)v6;
}


// ==================== 0x14000470c: F0Entry ====================
char __fastcall F0Entry(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const char *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = (const char *)a1;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> F0Entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v8 = "<== F0Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        &unk_14000F947,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v8);
    }
  }
  return 1;
}


// ==================== 0x140004778: F0Exit ====================
char __fastcall F0Exit(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const char *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = (const char *)a1;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> F0Exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v8 = "<== F0Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        &unk_14000F947,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v8);
    }
  }
  return 1;
}


// ==================== 0x1400047e4: HspCreateHiddenDummyDevice ====================
__int64 __fastcall HspCreateHiddenDummyDevice(__int64 a1)
{
  int v1; // ebx
  const _GUID *v2; // r8
  const _GUID *v3; // r9
  int v5; // [rsp+50h] [rbp-B0h] BYREF
  int v6; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v7; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+60h] [rbp-A0h] BYREF
  const char *v9; // [rsp+68h] [rbp-98h] BYREF
  const char *v10; // [rsp+70h] [rbp-90h] BYREF
  const char *v11; // [rsp+78h] [rbp-88h] BYREF
  __int64 v12; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v13[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall *v14)(); // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+A8h] [rbp-58h]
  int v18; // [rsp+ACh] [rbp-54h]
  __int128 v19; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int128 v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  _DWORD v24[8]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = 0;
  v13[1] = 0;
  v15 = 0;
  v16 = 0;
  v23 = 0;
  v20 = 0;
  v8 = a1;
  v14 = HspEvtDeviceFileCreateFail;
  v19 = 0;
  LODWORD(v19) = 56;
  v22 = 0;
  v21 = 0x400000001LL;
  v13[0] = 40;
  v17 = 2;
  v18 = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int128 *))(WdfFunctions_01015 + 568))(
    WdfDriverGlobals,
    a1,
    v13,
    &v19);
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64 *))(WdfFunctions_01015 + 600))(
         WdfDriverGlobals,
         &v8,
         0,
         &v7);
  if ( v1 >= 0 )
  {
    v24[4] = 0;
    v24[0] = 28;
    v24[1] = 2;
    v24[3] = 2;
    v24[5] = 2;
    v24[6] = 2;
    v24[2] = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 232))(
      WdfDriverGlobals,
      v7,
      v24);
  }
  else if ( (unsigned int)dword_140012050 > 2
         && (qword_140012060 & 0x400000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v5 = v1;
    v9 = "Failed to Create Dummy Device";
    v6 = 332;
    v10 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v11 = "HspCreateHiddenDummyDevice";
    v12 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL),
      &unk_14000F811,
      v2,
      v3,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&v5);
  }
  return (unsigned int)v1;
}


// ==================== 0x1400049f0: HspEvtDeviceD0Entry ====================
__int64 __fastcall HspEvtDeviceD0Entry(WDFDEVICE__ *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  const char *v11; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = (unsigned __int64)"==> HspEvtDeviceD0Entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  v10 = (unsigned int)Feature_Servicing_HSPResendIrqState_37894584__private_featureState;
  if ( (Feature_Servicing_HSPResendIrqState_37894584__private_featureState & 0x10) == 0 )
  {
    v5 = Feature_Servicing_HSPResendIrqState_37894584__private_featureState | 1u;
    v11 = (const char *)__PAIR64__(HIDWORD(v10), v5);
    LODWORD(v10) = 3;
    if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(v5, __SPAIR64__(HIDWORD(v10), v5), 2u) != 0
      && g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      g_wil_details_pfnFeatureLoggingHook(37894584, &Feature_Servicing_HSPResendIrqState_37894584_logged_traits, 0);
    }
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath();
  }
  if ( (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *))(WdfFunctions_01015 + 3104))(
         WdfDriverGlobals,
         a1) == 3 )
    SendEnableInterruptsDeviceWrapper(a1, 1, v7, v8);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v10) = 0;
    v11 = "<== HspEvtDeviceD0Entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_14000F870,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  return 0;
}


// ==================== 0x140004b30: HspEvtDeviceD0Exit ====================
__int64 __fastcall HspEvtDeviceD0Exit(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  const char *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> HspEvtDeviceD0Exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v8 = "<== HspEvtDeviceD0Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        &unk_14000F947,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v8);
    }
  }
  return 0;
}


// ==================== 0x140004ba0: HspEvtDeviceFileCreateFail ====================
__int64 __fastcall HspEvtDeviceFileCreateFail(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225473LL);
}


// ==================== 0x140004bd0: HspEvtQueueStopComplete ====================
__int64 __fastcall HspEvtQueueStopComplete(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v5; // rax
  __int64 result; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rcx
  const char *v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> HspEvtQueueStopComplete";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *))(WdfFunctions_01015 + 1256))(
         WdfDriverGlobals,
         a1);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             v5,
             off_140012018);
  v9 = (const struct _tlgProvider_t *)(unsigned int)_InterlockedExchangeAdd(
                                                      (volatile signed __int32 *)(result + 16),
                                                      0xFFFFFFFF);
  if ( (_DWORD)v9 == 1 )
  {
    v10 = *(_QWORD *)result;
    *(_BYTE *)(result + 20) = 0;
    result = PoFxCompleteIdleCondition(v10, 0);
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "<== HspEvtQueueStopComplete";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
             v9,
             &unk_14000F947,
             v7,
             v8,
             (const struct _tlgWrapSz<char> *)&v11);
  }
  return result;
}


// ==================== 0x140004ca0: HspInterruptDisable ====================
__int64 __fastcall HspInterruptDisable(WDFINTERRUPT__ *a1, WDFDEVICE__ *a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v5; // eax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned int v9; // ebx
  const char *v11; // [rsp+50h] [rbp+18h] BYREF
  const char *v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> HspInterruptDisable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  v5 = HspInterruptStateChangeWrapper(a1, a2, (const _GUID *)3, a4);
  v9 = v5;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v11) = v5;
    v12 = "<== HspInterruptDisable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_14000F870,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return v9;
}


// ==================== 0x140004d30: HspInterruptDpc ====================
int __fastcall HspInterruptDpc(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  __int64 v5; // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  const char *v11; // [rsp+58h] [rbp-18h] BYREF
  const char *v12; // [rsp+60h] [rbp-10h] BYREF
  __int64 v13; // [rsp+68h] [rbp-8h] BYREF
  const char *v14; // [rsp+90h] [rbp+20h] BYREF
  const char *v15; // [rsp+98h] [rbp+28h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v14 = "==> HspInterruptDpc";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v14);
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012040);
  if ( v5 != 0 )
  {
    if ( *(_DWORD *)v5 == 2 )
    {
      LODWORD(v5) = KeSetEvent(*(PRKEVENT *)(v5 + 8), 0, 0);
    }
    else
    {
      if ( (unsigned int)dword_140012050 <= 5 )
        return v5;
      LODWORD(v14) = 787;
      v15 = "Interrupt is not in usable state";
      v13 = (__int64)"onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v12 = "HspInterruptDpc";
      LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                      v6,
                      &unk_14000F963,
                      v7,
                      v8,
                      (const struct _tlgWrapSz<char> *)&v12,
                      (const struct _tlgWrapSz<char> *)&v13,
                      (const struct _tlgWrapperByVal<4> *)&v14,
                      (const struct _tlgWrapSz<char> *)&v15);
    }
  }
  else if ( (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
  {
    LODWORD(v5) = 0;
    if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v14) = -1073741811;
      v10 = "No Interrupt context.";
      LODWORD(v15) = 777;
      v11 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v12 = "HspInterruptDpc";
      v13 = 0x1000000;
      LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                      v6,
                      &unk_14000F811,
                      v7,
                      v8,
                      (const struct _tlgWrapperByVal<8> *)&v13,
                      (const struct _tlgWrapSz<char> *)&v12,
                      (const struct _tlgWrapSz<char> *)&v11,
                      (const struct _tlgWrapperByVal<4> *)&v15,
                      (const struct _tlgWrapSz<char> *)&v10,
                      (const struct _tlgWrapperByVal<4> *)&v14);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v14 = "<== HspInterruptDpc";
    LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                    v6,
                    &unk_14000F947,
                    v7,
                    v8,
                    (const struct _tlgWrapSz<char> *)&v14);
  }
  return v5;
}


// ==================== 0x140004f10: HspInterruptEnable ====================
__int64 __fastcall HspInterruptEnable(WDFINTERRUPT__ *a1, WDFDEVICE__ *a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v5; // eax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned int v9; // ebx
  const char *v11; // [rsp+50h] [rbp+18h] BYREF
  const char *v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> HspInterruptEnable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  v5 = HspInterruptStateChangeWrapper(a1, a2, (const _GUID *)2, a4);
  v9 = v5;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v11) = v5;
    v12 = "<== HspInterruptEnable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_14000F870,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return v9;
}


// ==================== 0x140004fa0: HspInterruptIsr ====================
char __fastcall HspInterruptIsr(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  char v5; // bl
  __int64 v6; // rdx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  __int64 *v10; // rax
  const char *v11; // rax
  struct _tlgWrapSz<char> *v13; // [rsp+28h] [rbp-48h]
  struct _tlgWrapSz<char> *v14; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  const char *v17; // [rsp+58h] [rbp-18h] BYREF
  const char *v18; // [rsp+60h] [rbp-10h] BYREF
  __int64 v19; // [rsp+68h] [rbp-8h] BYREF
  const char *v20; // [rsp+90h] [rbp+20h] BYREF
  int v21; // [rsp+98h] [rbp+28h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v20 = "==> HspInterruptIsr";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v20);
  }
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *))(WdfFunctions_01015 + 1208))(
         WdfDriverGlobals,
         a1);
  if ( v6 != 0 )
  {
    if ( g_Hsp != nullptr
      && g_Hsp == (struct _tlgProvider_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                             WdfDriverGlobals,
                                             v6,
                                             off_140012018) )
    {
      if ( (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
             WdfDriverGlobals,
             a1,
             off_140012040) != 0 )
      {
        v5 = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *))(WdfFunctions_01015 + 1136))(
          WdfDriverGlobals,
          a1);
        goto LABEL_22;
      }
      if ( (unsigned int)dword_140012050 <= 2
        || (qword_140012060 & 0x400000000000LL) == 0
        || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
      {
        goto LABEL_22;
      }
      v11 = "No Interrupt context.";
      v21 = 728;
    }
    else
    {
      if ( (unsigned int)dword_140012050 <= 2
        || (qword_140012060 & 0x400000000000LL) == 0
        || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
      {
        goto LABEL_22;
      }
      v11 = "HspInterruptIsr called with wrong device object";
      v21 = 720;
    }
    v19 = (__int64)v11;
    v18 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v17 = "HspInterruptIsr";
    v15 = (struct _tlgWrapSz<char> *)&v19;
    v14 = (struct _tlgWrapSz<char> *)&v18;
    v13 = (struct _tlgWrapSz<char> *)&v17;
    v10 = &v16;
    v16 = 0x1000000;
    goto LABEL_21;
  }
  if ( (unsigned int)dword_140012050 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v21 = 715;
    v16 = (__int64)"called without device.";
    v19 = 0x1000000;
    v17 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v18 = "HspInterruptIsr";
    v15 = (struct _tlgWrapSz<char> *)&v16;
    v14 = (struct _tlgWrapSz<char> *)&v17;
    v13 = (struct _tlgWrapSz<char> *)&v18;
    v10 = &v19;
LABEL_21:
    LODWORD(v20) = -1073741811;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v7,
      &unk_14000F811,
      v8,
      v9,
      (const struct _tlgWrapperByVal<8> *)v10,
      v13,
      v14,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v15,
      (const struct _tlgWrapperByVal<4> *)&v20);
  }
LABEL_22:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v20 = "<== HspInterruptIsr";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v7,
      &unk_14000F947,
      v8,
      v9,
      (const struct _tlgWrapSz<char> *)&v20);
  }
  return v5;
}


// ==================== 0x140005280: HspWdmActiveConditionCallback ====================
__int64 __fastcall HspWdmActiveConditionCallback(
        const struct _tlgProvider_t *a1,
        int a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v4; // eax
  __int64 v7; // rax
  __int64 result; // rax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const char *v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  const char *v14; // [rsp+80h] [rbp+20h] BYREF
  int v15; // [rsp+88h] [rbp+28h] BYREF
  const char *v16; // [rsp+90h] [rbp+30h] BYREF
  const char *v17; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v14 = "==> HspWdmActiveConditionCallback";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v14);
    v4 = (unsigned int)dword_140012050;
  }
  if ( a2 != 0
    && v4 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v15 = -1073741595;
    v16 = "Unexpected Component";
    LODWORD(v14) = 1538;
    v17 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v12 = "HspWdmActiveConditionCallback";
    v13 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      &unk_14000F811,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  *(_BYTE *)(v7 + 20) = 1;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
             WdfDriverGlobals,
             *(_QWORD *)(v7 + 8));
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v14 = "<== HspWdmActiveConditionCallback";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
             v9,
             &unk_14000F947,
             v10,
             v11,
             (const struct _tlgWrapSz<char> *)&v14);
  }
  return result;
}


// ==================== 0x140005400: HspWdmEvtDeviceWdmPostPoFxRegisterDevice ====================
__int64 __fastcall HspWdmEvtDeviceWdmPostPoFxRegisterDevice(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> HspWdmEvtDeviceWdmPostPoFxRegisterDevice";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               a1,
               off_140012018) = a2;
  PoFxSetComponentLatency(a2, 0, 8000001);
  PoFxSetComponentResidency(a2, 0, 120000001);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "<== HspWdmEvtDeviceWdmPostPoFxRegisterDevice";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v6,
      &unk_14000F947,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  return 0;
}


// ==================== 0x1400054d0: HspWdmEvtDeviceWdmPrePoFxUnregisterDevice ====================
_QWORD *__fastcall HspWdmEvtDeviceWdmPrePoFxUnregisterDevice(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  _QWORD *result; // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v9; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v9 = "==> HspWdmEvtDeviceWdmPrePoFxUnregisterDevice";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  result = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_140012018);
  *result = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v9 = "<== HspWdmEvtDeviceWdmPrePoFxUnregisterDevice";
    return (_QWORD *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                       v6,
                       &unk_14000F947,
                       v7,
                       v8,
                       (const struct _tlgWrapSz<char> *)&v9);
  }
  return result;
}


// ==================== 0x140005570: HspWdmIdleConditionCallback ====================
__int64 __fastcall HspWdmIdleConditionCallback(
        const struct _tlgProvider_t *a1,
        int a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v4; // eax
  __int64 v7; // rax
  const char *v9; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+58h] [rbp-8h] BYREF
  const char *v11; // [rsp+80h] [rbp+20h] BYREF
  int v12; // [rsp+88h] [rbp+28h] BYREF
  const char *v13; // [rsp+90h] [rbp+30h] BYREF
  const char *v14; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> HspWdmIdleConditionCallback";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
    v4 = (unsigned int)dword_140012050;
  }
  if ( a2 != 0
    && v4 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v12 = -1073741595;
    v13 = "Unexpected Component";
    LODWORD(v11) = 1601;
    v14 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v9 = "HspWdmIdleConditionCallback";
    v10 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      &unk_14000F811,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  *(_DWORD *)(v7 + 16) = 1;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
           WdfDriverGlobals,
           *(_QWORD *)(v7 + 8),
           HspEvtQueueStopComplete,
           0);
}


// ==================== 0x1400056d0: HspWdmIdleStateCallback ====================
char __fastcall HspWdmIdleStateCallback(const struct _tlgProvider_t *a1, int a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v4; // eax
  const char *v5; // rdi
  __int64 v8; // rdx
  const struct _tlgProvider_t *v9; // rcx
  _QWORD *v10; // rbx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  char result; // al
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  __int64 v17; // [rsp+50h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-10h] BYREF
  const char *v19; // [rsp+A0h] [rbp+38h] BYREF
  int v20; // [rsp+A8h] [rbp+40h] BYREF
  int v21; // [rsp+B0h] [rbp+48h] BYREF
  const char *v22; // [rsp+B8h] [rbp+50h] BYREF

  v4 = (unsigned int)dword_140012050;
  v5 = (const char *)(unsigned int)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v19 = "==> HspWdmIdleStateCallback";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v19);
    v4 = (unsigned int)dword_140012050;
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v19 = v5;
      v22 = "F-state Transition";
      v20 = 1450;
      v17 = (__int64)"onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v18[0] = "HspWdmIdleStateCallback";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        a1,
        &unk_14000FAB8,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)v18,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<8> *)&v19);
      v4 = (unsigned int)dword_140012050;
    }
  }
  if ( a2 != 0
    && v4 > 2
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v20 = -1073741595;
    v19 = "Unexpected Component";
    v21 = 1456;
    v22 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    v18[0] = "HspWdmIdleStateCallback";
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      &unk_14000F811,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapSz<char> *)v18,
      (const struct _tlgWrapSz<char> *)&v22,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v20);
  }
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_140012018);
  if ( (_DWORD)v5 != 0 )
    result = F0Exit(v9, v8, v11, v12);
  else
    result = F0Entry(v9, v8, v11, v12);
  if ( result != 0 )
    result = PoFxCompleteIdleState(*v10, 0);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v19 = "<== HspWdmIdleStateCallback";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
             v14,
             &unk_14000F947,
             v15,
             v16,
             (const struct _tlgWrapSz<char> *)&v19);
  }
  return result;
}


// ==================== 0x1400058b8: TestAllChannels ====================
unsigned __int8 __fastcall TestAllChannels(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v5; // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned __int8 v9; // di
  int v10; // esi
  HspMailBox **v11; // r14
  unsigned __int8 v12; // al
  HspMailBox *v13; // rax
  int v14; // ecx
  unsigned __int8 v16; // [rsp+50h] [rbp-59h] BYREF
  int v17; // [rsp+54h] [rbp-55h] BYREF
  const char *v18; // [rsp+58h] [rbp-51h] BYREF
  __int64 v19; // [rsp+60h] [rbp-49h] BYREF
  const char *v20; // [rsp+68h] [rbp-41h] BYREF
  const char *v21; // [rsp+70h] [rbp-39h] BYREF
  const char *v22; // [rsp+78h] [rbp-31h] BYREF
  char v23[32]; // [rsp+80h] [rbp-29h] BYREF
  int *v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+A8h] [rbp-1h]
  int v26; // [rsp+ACh] [rbp+3h]
  const char **v27; // [rsp+B0h] [rbp+7h]
  int v28; // [rsp+B8h] [rbp+Fh]
  int v29; // [rsp+BCh] [rbp+13h]
  unsigned __int8 *v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+CCh] [rbp+23h]
  __int64 *v33; // [rsp+D0h] [rbp+27h]
  int v34; // [rsp+D8h] [rbp+2Fh]
  int v35; // [rsp+DCh] [rbp+33h]

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v18 = "==> TestAllChannels";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v18);
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  if ( v5 != 0 )
  {
    v10 = 0;
    v11 = (HspMailBox **)(v5 + 32);
    do
    {
      v12 = HspMailBox::TestChannel(*v11);
      v9 = v12;
      if ( (unsigned int)dword_140012050 > 5 && (qword_140012060 & 0x400000000000LL) != 0 )
      {
        v6 = (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL);
        if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v35 = 0;
          v32 = 0;
          v29 = 0;
          v26 = 0;
          v16 = v12;
          v13 = *v11;
          v19 = 0x1000000;
          v34 = 8;
          v31 = 1;
          v14 = *((_DWORD *)v13 + 12);
          v33 = &v19;
          v30 = &v16;
          v27 = &v18;
          v24 = &v17;
          LODWORD(v18) = v14;
          v17 = v10;
          v28 = 4;
          v25 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FB02, 0, 0, 6, v23);
        }
      }
      if ( v9 == 0 )
        break;
      ++v10;
      ++v11;
    }
    while ( v10 < 4 );
  }
  else
  {
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v17 = -1073741595;
      v20 = "TestAllChannels Null Context";
      LODWORD(v18) = 985;
      v21 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v22 = "TestAllChannels";
      v19 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v6,
        &unk_14000F811,
        v7,
        v8,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v17);
    }
    v9 = 0;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v19 = (__int64)"<== TestAllChannels";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v6,
      &unk_14000F947,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v19);
  }
  return v9;
}


// ==================== 0x140005b38: ?HspEnabled@@YAEXZ ====================
unsigned __int8 __fastcall HspEnabled(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  unsigned __int8 v4; // dl
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  const char *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> HspEnabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"IsEnabled");
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "<== HspEnabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  return RegBool(&DestinationString, v4);
}


// ==================== 0x140005bc8: ?RegBool@@YAEPEAU_UNICODE_STRING@@E@Z ====================
bool __fastcall RegBool(_UNICODE_STRING *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  bool v5; // bl
  int v6; // edx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r9
  int v9; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  bool v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch] BYREF
  int v16; // [rsp+68h] [rbp-98h] BYREF
  const char *v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  struct _tlgProvider_t *v19; // [rsp+7Ch] [rbp-84h] BYREF
  const char *v20; // [rsp+88h] [rbp-78h] BYREF
  const char *v21; // [rsp+90h] [rbp-70h] BYREF
  const char *v22; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-60h] BYREF
  const char *v24; // [rsp+A8h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  char v26[32]; // [rsp+C0h] [rbp-40h] BYREF
  const char *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+ECh] [rbp-14h]
  bool *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+FCh] [rbp-4h]

  v23 = 0;
  v19 = nullptr;
  v18 = 0;
  v5 = true;
  DestinationString = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v17 = "==> RegBool";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  if ( a1 != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Hsp");
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, struct _UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
           WdfDriverGlobals,
           0,
           &DestinationString,
           131097,
           0,
           &v23);
    if ( v6 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *, __int64, char *, int *, struct _tlgProvider_t **))(WdfFunctions_01015 + 1880))(
             WdfDriverGlobals,
             v23,
             a1,
             4,
             (char *)&v19 + 4,
             &v18,
             &v19);
      if ( v9 >= 0 )
      {
        if ( (_DWORD)v19 == 4 && v18 == 4 )
        {
          v5 = HIDWORD(v19) != 0;
        }
        else if ( (unsigned int)dword_140012050 > 5 )
        {
          v16 = v18;
          v21 = "WdfRegistryOpenKey Invalid";
          v20 = "onecore\\base\\ngscb\\hsp\\drv\\hspdriver.cpp";
          v24 = "RegBool";
          LODWORD(v22) = v9;
          v15 = (int)v19;
          LODWORD(v17) = 204;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)(unsigned int)v19,
            &unk_14000FC5B,
            v11,
            v12,
            (const struct _tlgWrapSz<char> *)&v24,
            (const struct _tlgWrapSz<char> *)&v20,
            (const struct _tlgWrapperByVal<4> *)&v17,
            (const struct _tlgWrapSz<char> *)&v21,
            (const struct _tlgWrapperByVal<4> *)&v22,
            (const struct _tlgWrapperByVal<4> *)&v15,
            (const struct _tlgWrapperByVal<4> *)&v16);
        }
      }
      else if ( (unsigned int)dword_140012050 > 5 )
      {
        v16 = v9;
        v15 = 196;
        v21 = "WdfRegistryQueryValue Failed";
        v20 = "onecore\\base\\ngscb\\hsp\\drv\\hspdriver.cpp";
        v17 = "RegBool";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v10,
          &unk_14000FA0B,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v15,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v16);
      }
    }
    else if ( (unsigned int)dword_140012050 > 2
           && (qword_140012060 & 0x400000000000LL) != 0
           && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v15 = v6;
      v17 = "WdfRegistryOpenKey Failed";
      v16 = 181;
      v22 = "onecore\\base\\ngscb\\hsp\\drv\\hspdriver.cpp";
      v20 = "RegBool";
      v21 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v7,
        &unk_14000F811,
        (const _GUID *)0x400000000000LL,
        v8,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v15);
    }
  }
  if ( v23 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v32 = 0;
    v29 = 0;
    v30 = &v14;
    v14 = v5;
    v27 = "<== RegBool";
    v31 = 1;
    v28 = 12;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FCBA, 0, 0, 4, v26);
  }
  return v5;
}


// ==================== 0x140005f74: TestTableEnabled ====================
char __fastcall TestTableEnabled(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  const char *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v9 = "==> TestTableEnabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"UseTestTable");
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v9 = "<== TestTableEnabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      &unk_14000F947,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  return 0;
}


// ==================== 0x140006008: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x140006160: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x1400061e4: ?AreInterruptsUsable@HspMailBox@@AEAAEXZ ====================
bool __fastcall HspMailBox::AreInterruptsUsable(HspMailBox *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  bool v6; // bl
  _DWORD *v7; // rax
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  bool v15; // [rsp+58h] [rbp-59h] BYREF
  int v16; // [rsp+5Ch] [rbp-55h] BYREF
  const char *v17; // [rsp+60h] [rbp-51h] BYREF
  const _GUID *v18; // [rsp+68h] [rbp-49h] BYREF
  const char *v19; // [rsp+70h] [rbp-41h] BYREF
  __int64 v20; // [rsp+78h] [rbp-39h] BYREF
  const char *v21; // [rsp+80h] [rbp-31h] BYREF
  char v22[32]; // [rsp+88h] [rbp-29h] BYREF
  const char *v23; // [rsp+A8h] [rbp-9h]
  int v24; // [rsp+B0h] [rbp-1h]
  int v25; // [rsp+B4h] [rbp+3h]
  const _GUID *v26; // [rsp+B8h] [rbp+7h]
  int v27; // [rsp+C0h] [rbp+Fh]
  int v28; // [rsp+C4h] [rbp+13h]
  const char **v29; // [rsp+C8h] [rbp+17h]
  int v30; // [rsp+D0h] [rbp+1Fh]
  int v31; // [rsp+D4h] [rbp+23h]
  const char *v32; // [rsp+D8h] [rbp+27h]
  int v33; // [rsp+E0h] [rbp+2Fh]
  int v34; // [rsp+E4h] [rbp+33h]
  bool *v35; // [rsp+E8h] [rbp+37h]
  int v36; // [rsp+F0h] [rbp+3Fh]
  int v37; // [rsp+F4h] [rbp+43h]

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v17 = "==> HspMailBox::AreInterruptsUsable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  v5 = (HspMailBox *)((char *)this + 160);
  v6 = false;
  if ( (((unsigned __int64)this + 160) & -(__int64)(*((_BYTE *)this + 168) != 0)) != 0 )
  {
    v7 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)((unsigned __int64)v5 & -(__int64)(*((_BYTE *)this + 168) != 0)),
                     off_140012040);
    if ( v7 != nullptr )
    {
      v6 = *v7 == 2;
    }
    else if ( (unsigned int)dword_140012050 > 2
           && (qword_140012060 & 0x400000000000LL) != 0
           && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v16 = -1073741595;
      v19 = "Failed To get Interrupt context";
      LODWORD(v17) = 359;
      v18 = &stru_14000E4A8;
      v21 = "HspMailBox::AreInterruptsUsable";
      v20 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        &unk_14000F811,
        v9,
        v10,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
  else
  {
    if ( (unsigned int)dword_140012050 <= 5 )
      return v6;
    v16 = 350;
    v17 = "No Interrupt configured";
    v18 = &stru_14000E4A8;
    v19 = "HspMailBox::AreInterruptsUsable";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v5,
      &unk_14000F963,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v35 = &v15;
    v32 = "AreInterruptsUsable";
    v29 = &v17;
    v15 = v6;
    LODWORD(v17) = 367;
    v36 = 1;
    v33 = 20;
    v30 = 4;
    v26 = &stru_14000E4A8;
    v27 = 42;
    v23 = "HspMailBox::AreInterruptsUsable";
    v24 = 32;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FD6E, 0, 0, 7, v22);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v20 = (__int64)"<== HspMailBox::AreInterruptsUsable";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v11,
        &unk_14000F947,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  return v6;
}


// ==================== 0x140006488: ?CopyResponseFeature@HspMailBox@@AEAAJPEAEPEA_K@Z ====================
__int64 __fastcall HspMailBox::CopyResponseFeature(HspMailBox *this, unsigned __int8 *a2, __int64 a3)
{
  const _GUID *v3; // r9
  unsigned int v4; // ebx
  const struct _tlgProvider_t **v5; // r14
  const struct _tlgProvider_t *v9; // rcx
  unsigned __int16 *v10; // rdx
  size_t v11; // rdi
  const char *v12; // rax
  int v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  const char *v15; // [rsp+70h] [rbp-10h] BYREF
  const char *v16; // [rsp+78h] [rbp-8h] BYREF
  const char *v17; // [rsp+B8h] [rbp+38h] BYREF
  const char *v18; // [rsp+C0h] [rbp+40h] BYREF
  const char *v19; // [rsp+C8h] [rbp+48h] BYREF

  v3 = (const _GUID *)(unsigned int)dword_140012050;
  v4 = 0;
  v5 = (const struct _tlgProvider_t **)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v17 = "==> HspMailBox::CopyResponseFeature";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      (const _GUID *)a3,
      (const _GUID *)(unsigned int)dword_140012050,
      (const struct _tlgWrapSz<char> *)&v17);
    v3 = (const _GUID *)(unsigned int)dword_140012050;
  }
  if ( a2 == nullptr )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v3 = (const _GUID *)(unsigned int)dword_140012050;
  }
  if ( v5 == nullptr )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return 3221225701LL;
  }
  if ( a2 == nullptr )
    return 3221225701LL;
  v9 = *v5;
  if ( (unsigned __int64)*v5 > *((unsigned int *)this + 4) )
    return 3221225701LL;
  v10 = *((unsigned __int16 **)this + 1);
  if ( v10 != nullptr && *(_BYTE *)v10 == 1 && (a3 = 4080, (unsigned __int16)(v10[1] - 16) <= 0xFF0u) )
  {
    v11 = v10[1];
    a3 = v11;
    if ( v11 <= (unsigned __int64)v9 )
    {
      memmove(a2, v10, v11);
      if ( (unsigned int)dword_140012050 > 5 )
      {
        LODWORD(v17) = a2[1];
        LODWORD(v18) = *((_DWORD *)a2 + 2);
        LODWORD(v19) = *((_DWORD *)a2 + 3);
        v14 = (__int64)"HSP Response Feature";
        v15 = (const char *)&stru_14000E4A8;
        v16 = "HspMailBox::CopyResponseFeature";
        v13 = 1123;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v9,
          &unk_14000FE48,
          (const _GUID *)a3,
          v3,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapSz<char> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v14,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v17);
      }
      goto LABEL_25;
    }
    LOWORD(v11) = 0;
    v4 = 0xC0000023;
    if ( (unsigned int)v3 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v17) = -1073741789;
      v12 = "Provided Buffer is Too Small";
      LODWORD(v18) = 1133;
LABEL_24:
      v19 = v12;
      v16 = (const char *)&stru_14000E4A8;
      v15 = "HspMailBox::CopyResponseFeature";
      v14 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v9,
        &unk_14000F811,
        (const _GUID *)a3,
        v3,
        (const struct _tlgWrapperByVal<8> *)&v14,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v17);
    }
  }
  else
  {
    LOWORD(v11) = 0;
    v4 = 0xC000A013;
    if ( (unsigned int)v3 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v17) = -1073700845;
      v12 = "Invalid Protocol";
      LODWORD(v18) = 1140;
      goto LABEL_24;
    }
  }
LABEL_25:
  *v5 = (const struct _tlgProvider_t *)(unsigned __int16)v11;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v17) = v4;
    v18 = "<== HspMailBox::CopyResponseFeature";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      &unk_14000F870,
      (const _GUID *)a3,
      v3,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapSz<char> *)&v18);
  }
  return v4;
}


// ==================== 0x140006750: ?CopyResponseSpi@HspMailBox@@AEAAJPEAE_K@Z ====================
__int64 __fastcall HspMailBox::CopyResponseSpi(HspMailBox *this, unsigned __int8 *a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // [rsp+50h] [rbp-20h] BYREF
  const char *v15; // [rsp+58h] [rbp-18h] BYREF
  const _GUID *v16; // [rsp+60h] [rbp-10h] BYREF
  const char *v17; // [rsp+68h] [rbp-8h] BYREF
  const char *v18; // [rsp+98h] [rbp+28h] BYREF
  const char *v19; // [rsp+A8h] [rbp+38h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v18 = "==> HspMailBox::CopyResponseSpi";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v18);
  }
  if ( a2 == nullptr )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return 3221225701LL;
  }
  if ( a3 == nullptr || (unsigned __int64)a3 > *((unsigned int *)this + 4) )
    return 3221225701LL;
  memmove(a2, *((const void **)this + 1), (size_t)a3);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v18) = *(_DWORD *)a2;
    LODWORD(v19) = *((_DWORD *)a2 + 1);
    v15 = "HSP Response";
    v16 = &stru_14000E4A8;
    v17 = "HspMailBox::CopyResponseSpi";
    v14 = 1056;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_14000FEB4,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v18);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v18) = 0;
      v19 = "<== HspMailBox::CopyResponseSpi";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v11,
        &unk_14000F870,
        v12,
        v13,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  return 0;
}


// ==================== 0x140006894: ?DestroyIoSpace@HspMailBox@@QEAAXXZ ====================
void __fastcall HspMailBox::DestroyIoSpace(HspMailBox *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const char *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> HspMailBox::DestroyIoSpace";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
  }
  KeSetEvent((PRKEVENT)((char *)this + 56), 0, 0);
  HspMailBox::InternalChangeInterruptState(this, (HSP_INTERRUPT_STATE)0, nullptr);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)this + 22);
  HspMailBox::UnMapMailboxAddresses(this);
  *(_DWORD *)this = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "<== HspMailBox::DestroyIoSpace";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v8);
  }
}


// ==================== 0x140006944: ?DispatchCommand@HspMailBox@@QEAAJPEBE_KPEAEPEA_KII@Z ====================
__int64 __fastcall HspMailBox::DispatchCommand(
        HspMailBox *this,
        const unsigned __int8 *a2,
        const _GUID *a3,
        _GUID *a4,
        unsigned __int64 *a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v11; // rdx
  const struct _tlgProvider_t *v12; // rcx
  signed int Response; // ebx
  const _GUID *v14; // r9
  const _GUID *v15; // r8
  const struct _tlgWrapperByVal<8> *v16; // rax
  unsigned int v17; // eax
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  const _GUID **Alertable; // [rsp+28h] [rbp-49h]
  const _GUID **v23; // [rsp+30h] [rbp-41h]
  struct _tlgWrapperByVal<4> *v24; // [rsp+40h] [rbp-31h]
  int v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+58h] [rbp-19h] BYREF
  const _GUID *v27; // [rsp+60h] [rbp-11h] BYREF
  const _GUID *v28; // [rsp+68h] [rbp-9h] BYREF
  const char *v29; // [rsp+70h] [rbp-1h] BYREF
  PVOID Object[3]; // [rsp+78h] [rbp+7h] BYREF
  union _LARGE_INTEGER v31; // [rsp+C0h] [rbp+4Fh] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v31.QuadPart = (LONGLONG)"==> HspMailBox::DispatchCommand";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v31);
  }
  Object[0] = (char *)this + 80;
  Object[1] = (char *)this + 56;
  KeWaitForSingleObject((char *)this + 104, Executive, 0, 0, nullptr);
  Response = HspMailBox::SubmitCommand(this, a2, (unsigned __int64)a3, a6);
  v15 = &stru_14000EF40;
  if ( Response < 0 )
  {
    if ( (unsigned int)dword_140012050 <= 2
      || (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_32;
    }
    v25 = 1338;
    v26 = (__int64)"Failed To Submit Command";
    v27 = &stru_14000E4A8;
    v24 = (struct _tlgWrapperByVal<4> *)&v26;
    v23 = &v27;
    Alertable = &v28;
    v16 = (const struct _tlgWrapperByVal<8> *)&v29;
    v28 = &stru_14000EF40;
    v29 = (const char *)0x1000000;
    goto LABEL_8;
  }
  if ( !HspMailBox::AreInterruptsUsable(this, v11, &stru_14000EF40, v14) )
  {
    Response = HspMailBox::PollMailboxForResponse(this, a7);
    if ( Response < 0 )
    {
      if ( (unsigned int)dword_140012050 <= 2
        || (qword_140012060 & 0x400000000000LL) == 0
        || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
      {
        goto LABEL_32;
      }
      v25 = 1348;
      v29 = "Polling Failed";
      v28 = &stru_14000E4A8;
      v27 = &stru_14000EF40;
      v24 = (struct _tlgWrapperByVal<4> *)&v29;
      v23 = &v28;
      Alertable = &v27;
      v16 = (const struct _tlgWrapperByVal<8> *)&v26;
      v26 = 0x1000000;
LABEL_8:
      v31.LowPart = Response;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v12,
        &unk_14000F811,
        v15,
        v14,
        v16,
        (const struct _tlgWrapSz<char> *)Alertable,
        (const struct _tlgWrapSz<char> *)v23,
        (const struct _tlgWrapperByVal<4> *)&v25,
        v24,
        (const struct _tlgWrapperByVal<4> *)&v31);
      goto LABEL_32;
    }
  }
  v31.QuadPart = -10000LL * a7;
  v17 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, &v31, nullptr);
  if ( v17 != 0 )
  {
    if ( v17 == 1 )
    {
      Response = -1073741536;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v31.LowPart = 0xC0000120;
        v29 = "User Cancelled";
        v25 = 1373;
        v27 = &stru_14000EF40;
        v28 = &stru_14000E4A8;
        v26 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v12,
          &unk_14000F811,
          (const _GUID *)v17,
          v14,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v31);
      }
    }
    else if ( v17 == 258 )
    {
      Response = -1073741643;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v31.LowPart = 0xC00000B5;
        v29 = "Wait Time Expired";
        v25 = 1377;
        v27 = &stru_14000EF40;
        v28 = &stru_14000E4A8;
        v26 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v12,
          &unk_14000F811,
          (const _GUID *)v17,
          v14,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v31);
      }
    }
    else
    {
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v31.LowPart = v17;
        v29 = "Unexpected wait result";
        v25 = 1380;
        v27 = &stru_14000EF40;
        v28 = &stru_14000E4A8;
        v26 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v12,
          &unk_14000F811,
          (const _GUID *)v17,
          v14,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v31);
      }
      Response = -1073741435;
    }
  }
  else
  {
    Response = HspMailBox::FetchResponse(this, (unsigned __int8 *)a4, a5);
    if ( Response >= 0 )
      goto LABEL_35;
  }
LABEL_32:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v31.LowPart = Response;
    v29 = "Dispatch Failed, setting cancel event";
    v25 = 1391;
    v28 = &stru_14000E4A8;
    v27 = &stru_14000EF40;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v12,
      &unk_14000FA0B,
      &stru_14000EF40,
      v14,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v31);
  }
  KeSetEvent((PRKEVENT)((char *)this + 56), 0, 0);
LABEL_35:
  KeReleaseMutex((PRKMUTEX)((char *)this + 104), 0);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v31.LowPart = Response;
    v29 = "<== HspMailBox::DispatchCommand";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v18,
      &unk_14000F870,
      v19,
      v20,
      (const struct _tlgWrapperByVal<4> *)&v31,
      (const struct _tlgWrapSz<char> *)&v29);
  }
  return (unsigned int)Response;
}


// ==================== 0x140006ed0: ?FetchResponse@HspMailBox@@AEAAJPEAEPEA_K@Z ====================
__int64 __fastcall HspMailBox::FetchResponse(HspMailBox *this, unsigned __int8 *a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v4; // eax
  char v8; // r15
  int v9; // ebx
  struct _KEVENT *v10; // r12
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const char *v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  const char *v23; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-10h] BYREF
  const char *v25; // [rsp+B0h] [rbp+40h] BYREF
  const char *v26; // [rsp+C0h] [rbp+50h] BYREF
  const char *v27; // [rsp+C8h] [rbp+58h] BYREF

  v4 = (unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v25 = "==> HspMailBox::FetchResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v25);
    v4 = (unsigned int)dword_140012050;
  }
  v8 = 0;
  if ( a3 == nullptr )
  {
    if ( v4 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v25) = 0;
      v27 = "ReponsePayload Size required";
      LODWORD(v26) = 1193;
      v22 = (__int64)&stru_14000E4A8;
      v23 = "HspMailBox::FetchResponse";
      v24[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        this,
        &unk_14000F811,
        a3,
        a4,
        (const struct _tlgWrapperByVal<8> *)v24,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v25);
    }
    v9 = -1073741811;
    v10 = (struct _KEVENT *)((char *)this + 80);
    goto LABEL_38;
  }
  v10 = (struct _KEVENT *)((char *)this + 80);
  if ( KeReadStateEvent((PRKEVENT)((char *)this + 80)) == 0 )
  {
    v9 = -1073741661;
    if ( (unsigned int)dword_140012050 <= 2
      || (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_38;
    }
    v14 = "Completion Event not set before fetching";
    LODWORD(v26) = 1203;
LABEL_14:
    LODWORD(v25) = -1073741661;
    goto LABEL_15;
  }
  if ( KeReadStateEvent((PRKEVENT)((char *)this + 56)) != 0 )
  {
    v9 = -1073741536;
    if ( (unsigned int)dword_140012050 <= 2
      || (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_38;
    }
    LODWORD(v25) = -1073741536;
    v14 = "Call was cancelled.";
    LODWORD(v26) = 1211;
    goto LABEL_15;
  }
  if ( *(_QWORD *)&a3->Data1 > (unsigned __int64)*((unsigned int *)this + 4) )
  {
    v9 = -1073741811;
    if ( (unsigned int)dword_140012050 <= 2
      || (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_38;
    }
    LODWORD(v25) = -1073741811;
    v14 = "Response size exceeds control area";
    LODWORD(v26) = 1219;
LABEL_15:
    v27 = v14;
    v24[0] = &stru_14000E4A8;
    v23 = "HspMailBox::FetchResponse";
    v22 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v11,
      &unk_14000F811,
      v12,
      v13,
      (const struct _tlgWrapperByVal<8> *)&v22,
      (const struct _tlgWrapSz<char> *)&v23,
      (const struct _tlgWrapSz<char> *)v24,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&v25);
    goto LABEL_38;
  }
  v9 = HspMailBox::VerifyIoInitAndAcquireRundownProtection(this);
  if ( v9 < 0 )
    goto LABEL_38;
  v8 = 1;
  v15 = HspMailBox::WaitForHspReady(
          this,
          *((volatile unsigned int **)this + 4),
          *((volatile unsigned int **)this + 5),
          1u,
          0);
  v9 = v15;
  if ( v15 < 0 )
  {
    if ( v15 == -1073741536 )
      goto LABEL_38;
    v9 = -1073741661;
    if ( (unsigned int)dword_140012050 <= 2
      || (qword_140012060 & 0x400000000000LL) == 0
      || (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) != qword_140012068 )
    {
      goto LABEL_38;
    }
    v14 = "Response Not Ready.";
    LODWORD(v26) = 1246;
    goto LABEL_14;
  }
  v16 = *((_DWORD *)this + 12);
  if ( v16 == 1 )
  {
    v17 = HspMailBox::CopyResponseSpi(this, a2, *(const _GUID **)&a3->Data1, v13);
  }
  else
  {
    if ( v16 != 2 )
      goto LABEL_38;
    v17 = HspMailBox::CopyResponseFeature(this, a2, (__int64)a3);
  }
  v9 = v17;
LABEL_38:
  KeClearEvent(v10);
  if ( v8 != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)this + 22);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v25) = v9;
    v26 = "<== HspMailBox::FetchResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v18,
      &unk_14000F870,
      v19,
      v20,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  return (unsigned int)v9;
}


// ==================== 0x1400072c4: ?InitializeIoSpace@HspMailBox@@QEAAJT_LARGE_INTEGER@@00I@Z ====================
__int64 __fastcall HspMailBox::InitializeIoSpace(
        HspMailBox *this,
        _LARGE_INTEGER a2,
        _LARGE_INTEGER a3,
        _LARGE_INTEGER a4,
        _GUID *a5)
{
  _LARGE_INTEGER v6; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rax
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  unsigned int v13; // r13d
  _LARGE_INTEGER v14; // rbx
  unsigned int v15; // r12d
  __int64 v16; // rax
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  _LARGE_INTEGER v23; // rcx
  __int64 v24; // rax
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+64h] [rbp-9Ch] BYREF
  int v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+74h] [rbp-8Ch] BYREF
  int v34; // [rsp+78h] [rbp-88h] BYREF
  DWORD LowPart; // [rsp+7Ch] [rbp-84h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch] BYREF
  int v38; // [rsp+88h] [rbp-78h] BYREF
  int v39; // [rsp+8Ch] [rbp-74h] BYREF
  const char *v40; // [rsp+90h] [rbp-70h] BYREF
  const char *v41; // [rsp+98h] [rbp-68h] BYREF
  const _GUID *v42; // [rsp+A0h] [rbp-60h] BYREF
  const char *v43; // [rsp+A8h] [rbp-58h] BYREF
  const char *v44; // [rsp+B0h] [rbp-50h] BYREF
  const _GUID *v45; // [rsp+B8h] [rbp-48h] BYREF
  const char *v46; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h] BYREF
  const char *v48; // [rsp+D0h] [rbp-30h] BYREF
  const _GUID *v49; // [rsp+D8h] [rbp-28h] BYREF
  const char *v50; // [rsp+E0h] [rbp-20h] BYREF
  const char *v51; // [rsp+E8h] [rbp-18h] BYREF
  const _GUID *v52; // [rsp+F0h] [rbp-10h] BYREF
  const char *v53; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v54; // [rsp+100h] [rbp+0h] BYREF
  const char *v55; // [rsp+108h] [rbp+8h] BYREF
  const _GUID *v56; // [rsp+110h] [rbp+10h] BYREF
  const char *v57; // [rsp+118h] [rbp+18h] BYREF
  __int64 v58; // [rsp+120h] [rbp+20h] BYREF
  _LARGE_INTEGER v59; // [rsp+128h] [rbp+28h] BYREF
  const char *v60; // [rsp+130h] [rbp+30h] BYREF
  const _GUID *v61; // [rsp+138h] [rbp+38h] BYREF
  const char *v62; // [rsp+140h] [rbp+40h] BYREF
  __int64 v63; // [rsp+148h] [rbp+48h] BYREF
  const char *v64; // [rsp+150h] [rbp+50h] BYREF
  const _GUID *v65; // [rsp+158h] [rbp+58h] BYREF
  const char *v66; // [rsp+160h] [rbp+60h] BYREF
  __int64 v67; // [rsp+168h] [rbp+68h] BYREF
  const char *v68; // [rsp+170h] [rbp+70h] BYREF
  int v69; // [rsp+1C0h] [rbp+C0h] BYREF
  _LARGE_INTEGER v70; // [rsp+1C8h] [rbp+C8h]
  _LARGE_INTEGER v71; // [rsp+1D0h] [rbp+D0h]

  v71 = a3;
  v70 = a2;
  v6 = a3;
  v9 = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v40 = "==> HspMailBox::InitializeIoSpace";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      (const _GUID *)a3.QuadPart,
      (const _GUID *)a4.QuadPart,
      (const struct _tlgWrapSz<char> *)&v40);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this, 0, 1) != 0 )
  {
    v9 = 0xC0000510;
    goto LABEL_45;
  }
  if ( a2.QuadPart == 0 || v6.QuadPart == 0 || a4.QuadPart == 0 || (a3.QuadPart = (unsigned int)a5, (_DWORD)a5 == 0) )
  {
    v9 = 0xC000000D;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v38 = -1073741811;
      v64 = "At least 1 parameter is 0)";
      v39 = 585;
      v65 = &stru_14000E4A8;
      v66 = "HspMailBox::InitializeIoSpace";
      v67 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        this,
        &unk_14000F811,
        (const _GUID *)a3.QuadPart,
        (const _GUID *)a4.QuadPart,
        (const struct _tlgWrapperByVal<8> *)&v67,
        (const struct _tlgWrapSz<char> *)&v66,
        (const struct _tlgWrapSz<char> *)&v65,
        (const struct _tlgWrapperByVal<4> *)&v39,
        (const struct _tlgWrapSz<char> *)&v64,
        (const struct _tlgWrapperByVal<4> *)&v38);
    }
    goto LABEL_44;
  }
  *((_DWORD *)this + 4) = (_DWORD)a5;
  if ( a3.LowPart > 0x1000 )
  {
    v9 = 0xC000000D;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v59 = a4;
      v60 = "Invalid mailbox";
      LowPart = a3.LowPart;
      v36 = -1073741811;
      v37 = 602;
      v61 = &stru_14000E4A8;
      v62 = "HspMailBox::InitializeIoSpace";
      v63 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        this,
        &unk_14000FCE4,
        (const _GUID *)a3.QuadPart,
        (const _GUID *)a4.QuadPart,
        (const struct _tlgWrapperByVal<8> *)&v63,
        (const struct _tlgWrapSz<char> *)&v62,
        (const struct _tlgWrapSz<char> *)&v61,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v60,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapperByVal<8> *)&v59,
        (const struct _tlgWrapperByVal<4> *)&LowPart);
    }
    goto LABEL_44;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))MmMapIoSpaceEx)((_LARGE_INTEGER)a4.QuadPart, a3.LowPart, 516);
  *((_QWORD *)this + 1) = v10;
  if ( v10 != 0 )
  {
    v13 = v70.LowPart & 0xFFF;
    v70.LowPart &= 0xFFFFF000;
    v14 = v70;
    v15 = v71.LowPart & 0xFFF;
    v71.LowPart &= 0xFFFFF000;
    if ( v71.QuadPart == v70.QuadPart )
    {
      if ( (unsigned int)dword_140012050 > 5 )
      {
        v69 = 636;
        v41 = "Mapping doorbells to single page";
        v42 = &stru_14000E4A8;
        v43 = "HspMailBox::InitializeIoSpace";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)0xFFFFF000LL,
          &unk_14000F963,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v43,
          (const struct _tlgWrapSz<char> *)&v42,
          (const struct _tlgWrapperByVal<4> *)&v69,
          (const struct _tlgWrapSz<char> *)&v41);
      }
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))MmMapIoSpaceEx)((_LARGE_INTEGER)v14.QuadPart, 4096, 516);
      *((_QWORD *)this + 3) = v16;
      v19 = v16;
      if ( v16 == 0 )
      {
        if ( (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v29 = 640;
          v44 = "Failed to map Doorbells page";
          v45 = &stru_14000E4A8;
          v28 = 0;
          v46 = "HspMailBox::InitializeIoSpace";
          v47 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            nullptr,
            &unk_14000F811,
            v17,
            v18,
            (const struct _tlgWrapperByVal<8> *)&v47,
            (const struct _tlgWrapSz<char> *)&v46,
            (const struct _tlgWrapSz<char> *)&v45,
            (const struct _tlgWrapperByVal<4> *)&v29,
            (const struct _tlgWrapSz<char> *)&v44,
            (const struct _tlgWrapperByVal<4> *)&v28);
        }
        goto LABEL_11;
      }
      *((_QWORD *)this + 4) = v16 + v13;
    }
    else
    {
      if ( (unsigned int)dword_140012050 > 5 )
      {
        v30 = 649;
        v48 = "Mapping doorbells to individual pages";
        v49 = &stru_14000E4A8;
        v50 = "HspMailBox::InitializeIoSpace";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)0xFFFFF000LL,
          &unk_14000F963,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v50,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v48);
      }
      v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))MmMapIoSpaceEx)((_LARGE_INTEGER)v14.QuadPart, 4096, 516);
      *((_QWORD *)this + 4) = v20;
      if ( v20 == 0 )
      {
        if ( (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v32 = 655;
          v51 = "Failed to map StartAdressPA";
          v52 = &stru_14000E4A8;
          v31 = 0;
          v53 = "HspMailBox::InitializeIoSpace";
          v54 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            nullptr,
            &unk_14000F811,
            v21,
            v22,
            (const struct _tlgWrapperByVal<8> *)&v54,
            (const struct _tlgWrapSz<char> *)&v53,
            (const struct _tlgWrapSz<char> *)&v52,
            (const struct _tlgWrapperByVal<4> *)&v32,
            (const struct _tlgWrapSz<char> *)&v51,
            (const struct _tlgWrapperByVal<4> *)&v31);
        }
        goto LABEL_11;
      }
      v23 = v71;
      *((_QWORD *)this + 4) = v20 + v13;
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))MmMapIoSpaceEx)((_LARGE_INTEGER)v23.QuadPart, 4096, 516);
      *((_QWORD *)this + 5) = v24;
      v19 = v24;
      if ( v24 == 0 )
      {
        if ( (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v33 = 0;
          v55 = "Failed to map ReplyAddressPA";
          v34 = 664;
          v56 = &stru_14000E4A8;
          v57 = "HspMailBox::InitializeIoSpace";
          v58 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            nullptr,
            &unk_14000F811,
            v25,
            v26,
            (const struct _tlgWrapperByVal<8> *)&v58,
            (const struct _tlgWrapSz<char> *)&v57,
            (const struct _tlgWrapSz<char> *)&v56,
            (const struct _tlgWrapperByVal<4> *)&v34,
            (const struct _tlgWrapSz<char> *)&v55,
            (const struct _tlgWrapperByVal<4> *)&v33);
        }
        goto LABEL_11;
      }
    }
    *((_QWORD *)this + 5) = v19 + v15;
    *(_DWORD *)this = 1;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)this + 22);
    goto LABEL_45;
  }
LABEL_11:
  v9 = 0xC0000073;
LABEL_44:
  HspMailBox::UnMapMailboxAddresses(this);
  *(_DWORD *)this = 0;
LABEL_45:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v40) = v9;
    v68 = "<== HspMailBox::InitializeIoSpace";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      this,
      &unk_14000F870,
      (const _GUID *)a3.QuadPart,
      (const _GUID *)a4.QuadPart,
      (const struct _tlgWrapperByVal<4> *)&v40,
      (const struct _tlgWrapSz<char> *)&v68);
  }
  return v9;
}


// ==================== 0x14000795c: ?InternalChangeInterruptState@HspMailBox@@AEAAJW4HSP_INTERRUPT_STATE@@PEAW42@@Z ====================
__int64 __fastcall HspMailBox::InternalChangeInterruptState(
        HspMailBox *this,
        HSP_INTERRUPT_STATE a2,
        _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  HSP_INTERRUPT_STATE *v10; // rdi
  const _GUID *v12; // [rsp+50h] [rbp-20h] BYREF
  const char *v13; // [rsp+58h] [rbp-18h] BYREF
  const char *v14; // [rsp+60h] [rbp-10h] BYREF
  __int64 v15; // [rsp+68h] [rbp-8h] BYREF
  const char *v16; // [rsp+90h] [rbp+20h] BYREF
  const char *v17; // [rsp+A8h] [rbp+38h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v16 = "==> HspMailBox::InternalChangeInterruptState";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  v7 = (HspMailBox *)((char *)this + 160);
  if ( (((unsigned __int64)this + 160) & -(__int64)(*((_BYTE *)this + 168) != 0)) != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(((unsigned __int64)this + 160) & -(__int64)(*((_BYTE *)this + 168) != 0)),
           off_140012040);
    v8 = 0;
    v10 = (HSP_INTERRUPT_STATE *)v9;
    if ( v9 != 0 )
    {
      if ( a3 != nullptr )
      {
        if ( (unsigned int)dword_140012050 > 5 )
        {
          LODWORD(v16) = 426;
          v17 = "Previous State returned";
          v15 = (__int64)&stru_14000E4A8;
          v14 = "HspMailBox::InternalChangeInterruptState";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v7,
            &unk_14000F963,
            a3,
            a4,
            (const struct _tlgWrapSz<char> *)&v14,
            (const struct _tlgWrapSz<char> *)&v15,
            (const struct _tlgWrapperByVal<4> *)&v16,
            (const struct _tlgWrapSz<char> *)&v17);
        }
        a3->Data1 = *v10;
      }
      if ( *v10 != 0 )
        *v10 = a2;
    }
    else
    {
      v8 = 0xC00000E5;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v16) = -1073741595;
        v13 = "Failed To get Interrupt context";
        LODWORD(v17) = 419;
        v12 = &stru_14000E4A8;
        v14 = "HspMailBox::InternalChangeInterruptState";
        v15 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v7,
          &unk_14000F811,
          a3,
          a4,
          (const struct _tlgWrapperByVal<8> *)&v15,
          (const struct _tlgWrapSz<char> *)&v14,
          (const struct _tlgWrapSz<char> *)&v12,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v13,
          (const struct _tlgWrapperByVal<4> *)&v16);
      }
    }
  }
  else
  {
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v16) = 409;
      v17 = "No Interrupt configured";
      v12 = &stru_14000E4A8;
      v13 = "HspMailBox::InternalChangeInterruptState";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_14000F963,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v17);
    }
    v8 = 0;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v16) = v8;
    v17 = "<== HspMailBox::InternalChangeInterruptState";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v7,
      &unk_14000F870,
      a3,
      a4,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  return v8;
}


// ==================== 0x140007bd4: ?PollMailboxForResponse@HspMailBox@@AEAAJI@Z ====================
__int64 __fastcall HspMailBox::PollMailboxForResponse(
        HspMailBox *this,
        unsigned int a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v6; // ebx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const char *v11; // [rsp+40h] [rbp+8h] BYREF
  const char *v12; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v11 = "==> HspMailBox::PollMailboxForResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11);
  }
  v6 = HspMailBox::VerifyIoInitAndAcquireRundownProtection(this);
  if ( v6 >= 0 )
  {
    v6 = HspMailBox::WaitForHspReady(
           this,
           *((volatile unsigned int **)this + 4),
           *((volatile unsigned int **)this + 5),
           a2,
           1u);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)this + 22);
  }
  KeSetEvent((PRKEVENT)((char *)this + 80), 0, 0);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v11) = v6;
    v12 = "<== HspMailBox::PollMailboxForResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v7,
      &unk_14000F870,
      v8,
      v9,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapSz<char> *)&v12);
  }
  return (unsigned int)v6;
}


// ==================== 0x140007cb4: ?SendEnableInterrupts@HspMailBox@@QEAAEE@Z ====================
char __fastcall HspMailBox::SendEnableInterrupts(HspMailBox *this, char a2, const _GUID *a3, const _GUID *a4)
{
  int v6; // esi
  const _GUID *v7; // r8
  int v8; // edi
  char v9; // bl
  const _GUID *v10; // r9
  __int64 v11; // rcx
  int v12; // r15d
  char v14; // [rsp+50h] [rbp-B0h] BYREF
  char v15; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v16[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v17; // [rsp+60h] [rbp-A0h]
  char v18; // [rsp+61h] [rbp-9Fh]
  int v19; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  const _GUID *v22; // [rsp+78h] [rbp-88h] BYREF
  _GUID v23; // [rsp+80h] [rbp-80h] BYREF
  char v24[32]; // [rsp+90h] [rbp-70h] BYREF
  const _GUID *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  const _GUID *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  const char *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  char *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  char *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  const _GUID **v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  int *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  int *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]

  if ( (unsigned int)dword_140012050 > 5 )
  {
    *(_QWORD *)v16 = "==> HspMailBox::SendEnableInterrupts";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)v16);
  }
  v6 = 0;
  v7 = &stru_14000E4A8;
  *(_WORD *)v23.Data4 = 0;
  v8 = -1073741643;
  v9 = 0;
  v10 = &stru_14000EB28;
  v11 = 1;
  v12 = 2;
  if ( *((_DWORD *)this + 12) == 1 )
  {
    *(_QWORD *)v16 = 112;
    v23.Data1 = 0u;
    v23.Data2 = 0u;
    v23.Data3 = 0u;
    *(_WORD *)v23.Data4 = 0;
    v17 = a2;
    v18 = 0;
    do
    {
      if ( v8 != -1073741643 )
        break;
      v21 = 10;
      v8 = HspMailBox::DispatchCommand(this, v16, (const _GUID *)0xA, &v23, &v21, 0x1388u, 0x1388u);
      --v12;
    }
    while ( v12 != 0 );
    v6 = *(_DWORD *)&v23.Data2;
    if ( v8 >= 0 )
    {
      v7 = (const _GUID *)1;
      if ( v23.Data2 == 0u && v23.Data3 == 0u )
        v9 = 1;
    }
  }
  else
  {
    v8 = -1073741808;
    v9 = 0;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v19 = -1073741808;
      *(_QWORD *)v16 = "SendEnableInterrupts is only valid on a SPI Channel";
      v20 = 771;
      v22 = &stru_14000E4A8;
      *(_QWORD *)&v23.Data1 = &stru_14000EB28;
      v21 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)1,
        &unk_14000F811,
        &stru_14000E4A8,
        &stru_14000EB28,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)v16,
        (const struct _tlgWrapperByVal<4> *)&v19);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v21 = 0x1000000;
      v43 = &v21;
      v20 = v12;
      v41 = &v20;
      v19 = v8;
      v39 = &v19;
      LODWORD(v22) = v6;
      v37 = &v22;
      v14 = a2;
      v35 = &v14;
      v33 = &v15;
      v31 = "SendEnableInterrupts";
      v29 = v16;
      v27 = &stru_14000E4A8;
      v25 = &stru_14000EB28;
      v15 = v9;
      *(_DWORD *)v16 = 804;
      v44 = 8;
      v42 = 4;
      v40 = 4;
      v38 = 4;
      v36 = 1;
      v34 = 1;
      v32 = 21;
      v30 = 4;
      v28 = 42;
      v26 = 33;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FDBA, 0, 0, 12, v24);
    }
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v21 = (unsigned __int64)"<== HspMailBox::SendEnableInterrupts";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v11,
        &unk_14000F947,
        v7,
        v10,
        (const struct _tlgWrapSz<char> *)&v21);
    }
  }
  return v9;
}


// ==================== 0x140008024: ?SubmitCommand@HspMailBox@@AEAAJPEBE_KI@Z ====================
__int64 __fastcall HspMailBox::SubmitCommand(HspMailBox *this, unsigned __int8 *a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v4; // r13d
  int v7; // edi
  LONG v8; // eax
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  _DWORD *v14; // rcx
  const char *v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  const char *v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 StateEvent; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-10h] BYREF
  int v21; // [rsp+C0h] [rbp+40h] BYREF
  void *Src; // [rsp+C8h] [rbp+48h]
  const char *v23; // [rsp+D0h] [rbp+50h] BYREF

  Src = a2;
  v4 = (unsigned int)a4;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v23 = "==> HspMailBox::SubmitCommand";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v23);
  }
  if ( (unsigned __int64)a3 <= *((unsigned int *)this + 4) )
  {
    v7 = HspMailBox::VerifyIoInitAndAcquireRundownProtection(this);
    if ( v7 >= 0 )
    {
      if ( (unsigned int)dword_140012050 > 5 )
      {
        StateEvent = KeReadStateEvent((PRKEVENT)((char *)this + 80));
        v8 = KeReadStateEvent((PRKEVENT)((char *)this + 56));
        v21 = 914;
        v17 = (__int64)"Events State";
        v18 = (const char *)v8;
        v16 = (const char *)&stru_14000E4A8;
        v20[0] = "HspMailBox::SubmitCommand";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (const struct _tlgProvider_t *)v8,
          &unk_14000FFD5,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)v20,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapperByVal<8> *)&v18,
          (const struct _tlgWrapperByVal<8> *)&StateEvent);
      }
      v7 = HspMailBox::WaitForHspReady(
             this,
             *((volatile unsigned int **)this + 4),
             *((volatile unsigned int **)this + 5),
             v4,
             0);
      if ( v7 >= 0 )
      {
        KeClearEvent((PRKEVENT)((char *)this + 56));
        memset(*((void **)this + 1), 0, *((unsigned int *)this + 4));
        memmove(*((void **)this + 1), Src, (size_t)a3);
        v7 = 0;
        v14 = *((_DWORD **)this + 4);
        **((_DWORD **)this + 5) = 0;
        *v14 = 1;
      }
      else if ( (unsigned int)dword_140012050 > 2
             && (qword_140012060 & 0x400000000000LL) != 0
             && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v21 = v7;
        v20[0] = "Check for Pending Doorbell Timed out";
        LODWORD(v23) = 923;
        StateEvent = (__int64)&stru_14000E4A8;
        v18 = "HspMailBox::SubmitCommand";
        v17 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v11,
          &unk_14000F811,
          v12,
          v13,
          (const struct _tlgWrapperByVal<8> *)&v17,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapSz<char> *)&StateEvent,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)v20,
          (const struct _tlgWrapperByVal<4> *)&v21);
      }
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)this + 22);
    }
  }
  else
  {
    v7 = -1073741811;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v21 = -1073741811;
      v16 = "Request size exceeds control area";
      LODWORD(v23) = 893;
      v17 = (__int64)&stru_14000E4A8;
      v18 = "HspMailBox::SubmitCommand";
      StateEvent = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        this,
        &unk_14000F811,
        a3,
        a4,
        (const struct _tlgWrapperByVal<8> *)&StateEvent,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v21);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v21 = v7;
    v23 = "<== HspMailBox::SubmitCommand";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      this,
      &unk_14000F870,
      a3,
      a4,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v23);
  }
  return (unsigned int)v7;
}


// ==================== 0x140008378: ?TestChannel@HspMailBox@@QEAAEXZ ====================
unsigned __int8 __fastcall HspMailBox::TestChannel(HspMailBox *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // bl
  const char *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> HspMailBox::TestChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
  }
  v5 = *((unsigned int *)this + 12);
  v6 = 0;
  if ( (_DWORD)v5 != 0 && (_DWORD)(v5 = (unsigned int)(v5 - 1)) != 0 )
  {
    if ( (_DWORD)v5 == 1 )
      v6 = HspMailBox::TestFeatureChannel(this);
  }
  else
  {
    v6 = 1;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "<== HspMailBox::TestChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v5,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v8);
  }
  return v6;
}


// ==================== 0x140008410: ?TestFeatureChannel@HspMailBox@@AEAAEXZ ====================
bool __fastcall HspMailBox::TestFeatureChannel(HspMailBox *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  int v5; // r14d
  bool v6; // bl
  signed int v7; // edi
  int v8; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // r8
  _GUID v13; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  const char *v15; // [rsp+68h] [rbp-98h] BYREF
  const _GUID *v16; // [rsp+70h] [rbp-90h] BYREF
  const _GUID *v17; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int8 v18[4]; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+84h] [rbp-7Ch]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  int v22; // [rsp+90h] [rbp-70h]
  unsigned __int8 v23[16]; // [rsp+98h] [rbp-68h] BYREF
  int v24; // [rsp+A8h] [rbp-58h]
  _BYTE v25[32]; // [rsp+B0h] [rbp-50h] BYREF
  const _GUID *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  const _GUID *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+ECh] [rbp-14h]
  const char **v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+FCh] [rbp-4h]
  const char *v35; // [rsp+100h] [rbp+0h]
  int v36; // [rsp+108h] [rbp+8h]
  int v37; // [rsp+10Ch] [rbp+Ch]
  unsigned __int16 *p_Data2; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+11Ch] [rbp+1Ch]
  _GUID *v41; // [rsp+120h] [rbp+20h]
  int v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int8 *Data4; // [rsp+130h] [rbp+30h]
  int v45; // [rsp+138h] [rbp+38h]
  int v46; // [rsp+13Ch] [rbp+3Ch]
  unsigned __int64 *v47; // [rsp+140h] [rbp+40h]
  int v48; // [rsp+148h] [rbp+48h]
  int v49; // [rsp+14Ch] [rbp+4Ch]

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v15 = "==> HspMailBox::TestFeatureChannel";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v15);
  }
  v13.Data1 = 0;
  v5 = 2;
  v6 = false;
  v7 = -1073741643;
  v8 = HspMailBox::InternalChangeInterruptState(this, (HSP_INTERRUPT_STATE)1, &v13, a4);
  v11 = &stru_14000E8A8;
  if ( v8 >= 0 )
  {
    v19 = 0;
    v21 = 0;
    *(_DWORD *)v18 = 1310977;
    *(_OWORD *)v23 = 0;
    v24 = 0;
    v20 = 1;
    v22 = 285348628;
    do
    {
      if ( v7 != -1073741643 )
        break;
      v14 = 20;
      v7 = HspMailBox::DispatchCommand(this, v18, (const _GUID *)0x14, (_GUID *)v23, &v14, 0x1388u, 0x1388u);
      --v5;
    }
    while ( v5 != 0 );
    if ( v7 >= 0 && v23[0] == 1 && (unsigned __int16)(*(_WORD *)&v23[2] - 16) <= 0xFF0u && *(int *)&v23[12] >= 0 )
      v6 = v24 == 336790033;
    v7 = HspMailBox::InternalChangeInterruptState(this, (HSP_INTERRUPT_STATE)v13.Data1, nullptr, v10);
    if ( v7 < 0 )
    {
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        *(_DWORD *)v13.Data4 = v7;
        v14 = (unsigned __int64)"InternalChangeInterruptState Failed to Revert";
        v13.Data1 = 514;
        v16 = &stru_14000E8A8;
        v17 = &stru_14000E4A8;
        v15 = (const char *)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v9,
          &unk_14000F811,
          v11,
          v10,
          (const struct _tlgWrapperByVal<8> *)&v15,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v14,
          (const struct _tlgWrapperByVal<4> *)v13.Data4);
      }
      v6 = false;
    }
  }
  else if ( (unsigned int)dword_140012050 > 2
         && (qword_140012060 & 0x400000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v16 = &stru_14000E4A8;
    v15 = "InternalChangeInterruptState Failed";
    v13.Data1 = 0xC00000B5;
    *(_DWORD *)v13.Data4 = 479;
    v17 = &stru_14000E8A8;
    v14 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v9,
      &unk_14000F811,
      &stru_14000E8A8,
      v10,
      (const struct _tlgWrapperByVal<8> *)&v14,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByVal<4> *)v13.Data4,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v40 = 0;
      v37 = 0;
      v34 = 0;
      v31 = 0;
      v28 = 0;
      v47 = &v14;
      Data4 = v13.Data4;
      v41 = &v13;
      p_Data2 = &v13.Data2;
      v35 = "FeatureChannelTest";
      v32 = &v15;
      v26 = &stru_14000E8A8;
      v45 = 4;
      v42 = 4;
      v33 = 4;
      v14 = 0x1000000;
      *(_DWORD *)v13.Data4 = v5;
      v13.Data1 = v7;
      LOBYTE(v13.Data2) = v6;
      LODWORD(v15) = 527;
      v48 = 8;
      v39 = 1;
      v36 = 19;
      v29 = &stru_14000E4A8;
      v30 = 42;
      v27 = 31;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FF0D, 0, 0, 10, v25);
    }
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v14 = (unsigned __int64)"<== HspMailBox::TestFeatureChannel";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v9,
        &unk_14000F947,
        v11,
        v10,
        (const struct _tlgWrapSz<char> *)&v14);
    }
  }
  return v6;
}


// ==================== 0x140008858: ?UnMapMailboxAddresses@HspMailBox@@AEAAXXZ ====================
void __fastcall HspMailBox::UnMapMailboxAddresses(HspMailBox *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  const char *v10; // [rsp+60h] [rbp+18h] BYREF
  const char *v11; // [rsp+68h] [rbp+20h] BYREF
  const _GUID *v12; // [rsp+70h] [rbp+28h] BYREF
  const char *v13; // [rsp+78h] [rbp+30h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> HspMailBox::UnMapMailboxAddresses";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  if ( *((_QWORD *)this + 3) != 0 )
  {
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v10) = 284;
      v11 = "Unmapping doorbells single page";
      v12 = &stru_14000E4A8;
      v13 = "HspMailBox::UnMapMailboxAddresses";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        this,
        &unk_14000F963,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v11);
    }
    MmUnmapIoSpace(*((PVOID *)this + 3), 0x1000u);
    *((_QWORD *)this + 4) = 0;
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 3) = 0;
  }
  else
  {
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v10) = 292;
      v11 = "Unmapping doorbells to individual pages";
      v12 = &stru_14000E4A8;
      v13 = "HspMailBox::UnMapMailboxAddresses";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        this,
        &unk_14000F963,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v11);
    }
    v5 = *((_QWORD *)this + 4);
    if ( v5 != 0 )
    {
      v6 = (void *)(v5 & 0xFFFFFFFFFFFFF000uLL);
      *((_QWORD *)this + 4) = v6;
      MmUnmapIoSpace(v6, 0x1000u);
      *((_QWORD *)this + 4) = 0;
    }
    v7 = *((_QWORD *)this + 5);
    if ( v7 != 0 )
    {
      v8 = (void *)(v7 & 0xFFFFFFFFFFFFF000uLL);
      *((_QWORD *)this + 5) = v8;
      MmUnmapIoSpace(v8, 0x1000u);
      *((_QWORD *)this + 5) = 0;
    }
  }
  v9 = *((void **)this + 1);
  if ( v9 != nullptr )
  {
    MmUnmapIoSpace(v9, *((unsigned int *)this + 4));
    *((_QWORD *)this + 1) = 0;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "<== HspMailBox::UnMapMailboxAddresses";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)v9,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
}


// ==================== 0x140008a2c: ?VerifyIoInitAndAcquireRundownProtection@HspMailBox@@AEAAJXZ ====================
__int64 __fastcall HspMailBox::VerifyIoInitAndAcquireRundownProtection(struct _EX_RUNDOWN_REF *this)
{
  struct _EX_RUNDOWN_REF *v1; // r12
  unsigned int v3; // edi
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  unsigned int v7; // edx
  const struct _tlgProvider_t *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-10h] BYREF
  int v12; // [rsp+A0h] [rbp+38h] BYREF
  const char *v13; // [rsp+A8h] [rbp+40h] BYREF
  const char *v14; // [rsp+B0h] [rbp+48h] BYREF
  const _GUID *v15; // [rsp+B8h] [rbp+50h] BYREF

  v1 = this + 22;
  v3 = 0;
  if ( ExAcquireRundownProtection(this + 22) != 0 )
  {
    if ( LODWORD(this->Count) == 0 )
    {
      v7 = (unsigned int)dword_140012050;
      v8 = qword_140012068;
      v3 = 0xC0000184;
      if ( (unsigned int)dword_140012050 > 2 )
      {
        if ( (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v12 = -1073741436;
          v14 = "Device has not been initialized";
          LODWORD(v13) = 238;
          v15 = &stru_14000E4A8;
          v11[0] = "HspMailBox::VerifyIoInitAndAcquireRundownProtection";
          v10 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            qword_140012068,
            &unk_14000F811,
            v5,
            v6,
            (const struct _tlgWrapperByVal<8> *)&v10,
            (const struct _tlgWrapSz<char> *)v11,
            (const struct _tlgWrapSz<char> *)&v15,
            (const struct _tlgWrapperByVal<4> *)&v13,
            (const struct _tlgWrapSz<char> *)&v14,
            (const struct _tlgWrapperByVal<4> *)&v12);
          v8 = qword_140012068;
          v7 = (unsigned int)dword_140012050;
        }
        if ( v7 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (const struct _tlgProvider_t *)((unsigned __int64)v8 & 0x400000000000LL) == v8 )
        {
          v12 = -1073741436;
          v14 = "Releasing Rundown";
          LODWORD(v13) = 245;
          v15 = &stru_14000E4A8;
          v11[0] = "HspMailBox::VerifyIoInitAndAcquireRundownProtection";
          v10 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v8,
            &unk_14000F811,
            v5,
            v6,
            (const struct _tlgWrapperByVal<8> *)&v10,
            (const struct _tlgWrapSz<char> *)v11,
            (const struct _tlgWrapSz<char> *)&v15,
            (const struct _tlgWrapperByVal<4> *)&v13,
            (const struct _tlgWrapSz<char> *)&v14,
            (const struct _tlgWrapperByVal<4> *)&v12);
        }
      }
      ExReleaseRundownProtection(v1);
    }
  }
  else
  {
    v3 = 0xC0000189;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v12 = -1073741431;
      v14 = "Failed To Aquire Rundown Protection";
      LODWORD(v13) = 230;
      v15 = &stru_14000E4A8;
      v10 = (__int64)"HspMailBox::VerifyIoInitAndAcquireRundownProtection";
      v11[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v4,
        &unk_14000F811,
        v5,
        v6,
        (const struct _tlgWrapperByVal<8> *)v11,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12);
    }
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v12 = v3;
    v13 = "<== HspMailBox::VerifyIoInitAndAcquireRundownProtection";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_14000F870,
      v5,
      v6,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<char> *)&v13);
  }
  return v3;
}


// ==================== 0x140008cc8: ?WaitForDoorbellRing@HspMailBox@@AEAAJPECIEPEAIE@Z ====================
__int64 __fastcall HspMailBox::WaitForDoorbellRing(
        HspMailBox *this,
        volatile unsigned int *a2,
        const _GUID *a3,
        _GUID *a4,
        char a5)
{
  bool v5; // di
  int v6; // esi
  NTSTATUS v10; // eax
  DWORD v11; // ebx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  union _LARGE_INTEGER Timeout; // [rsp+30h] [rbp-81h] BYREF
  DWORD v17; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-71h] BYREF
  char v19[32]; // [rsp+50h] [rbp-61h] BYREF
  const char *v20; // [rsp+70h] [rbp-41h]
  int v21; // [rsp+78h] [rbp-39h]
  int v22; // [rsp+7Ch] [rbp-35h]
  const _GUID *v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+88h] [rbp-29h]
  int v25; // [rsp+8Ch] [rbp-25h]
  union _LARGE_INTEGER *p_Timeout; // [rsp+90h] [rbp-21h]
  int v27; // [rsp+98h] [rbp-19h]
  int v28; // [rsp+9Ch] [rbp-15h]
  const char *v29; // [rsp+A0h] [rbp-11h]
  int v30; // [rsp+A8h] [rbp-9h]
  int v31; // [rsp+ACh] [rbp-5h]
  DWORD *v32; // [rsp+B0h] [rbp-1h]
  int v33; // [rsp+B8h] [rbp+7h]
  int v34; // [rsp+BCh] [rbp+Bh]
  _QWORD *v35; // [rsp+C0h] [rbp+Fh]
  int v36; // [rsp+C8h] [rbp+17h]
  int v37; // [rsp+CCh] [rbp+1Bh]

  v5 = false;
  v6 = (unsigned __int8)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    Timeout.QuadPart = (LONGLONG)"==> HspMailBox::WaitForDoorbellRing";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&Timeout);
  }
  if ( a4->Data1 == 0 )
    a4->Data1 = 1;
  while ( *a2 != v6 )
  {
    Timeout.QuadPart = -10000;
    v10 = KeWaitForSingleObject((char *)this + 56, Executive, 0, 0, &Timeout);
    --a4->Data1;
    v5 = a5 != 0 && v10 == 0;
    if ( a4->Data1 == 0 )
    {
      v11 = 0xC00000B5;
      if ( !v5 )
        goto LABEL_16;
LABEL_14:
      v11 = 0xC0000120;
      goto LABEL_16;
    }
    if ( v5 )
      goto LABEL_14;
  }
  v11 = 0;
LABEL_16:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v18[0] = v5;
    v35 = v18;
    v32 = &v17;
    v29 = "WaitForDoorbellRing";
    p_Timeout = &Timeout;
    v23 = &stru_14000E4A8;
    v20 = "HspMailBox::WaitForDoorbellRing";
    v36 = 8;
    v33 = 4;
    v27 = 4;
    v17 = v11;
    Timeout.LowPart = 149;
    v30 = 20;
    v24 = 42;
    v21 = 32;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FF7E, 0, 0, 8, v19);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      Timeout.LowPart = v11;
      v18[0] = "<== HspMailBox::WaitForDoorbellRing";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_14000F870,
        v13,
        v14,
        (const struct _tlgWrapperByVal<4> *)&Timeout,
        (const struct _tlgWrapSz<char> *)v18);
    }
  }
  return v11;
}


// ==================== 0x140008ebc: ?WaitForHspReady@HspMailBox@@AEAAJPECI0IE@Z ====================
__int64 __fastcall HspMailBox::WaitForHspReady(
        HspMailBox *this,
        volatile unsigned int *a2,
        const _GUID *a3,
        const _GUID *a4,
        char a5)
{
  _GUID *v5; // rbx
  char v8; // si
  const struct _tlgProvider_t *v9; // rcx
  int v10; // ebx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  const char *v14; // [rsp+30h] [rbp-18h] BYREF
  const char *v15; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = (unsigned int)a4;
  v5 = (_GUID *)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v14 = "==> HspMailBox::WaitForHspReady";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v14);
  }
  v8 = a5;
  LOBYTE(a3) = 1;
  v10 = HspMailBox::WaitForDoorbellRing(this, &v5->Data1, a3, (_GUID *)&v16, a5);
  if ( v10 >= 0 )
    v10 = HspMailBox::WaitForDoorbellRing(this, a2, nullptr, (_GUID *)&v16, v8);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v14) = v10;
    v15 = "<== HspMailBox::WaitForHspReady";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      &unk_14000F870,
      v11,
      v12,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<char> *)&v15);
  }
  return (unsigned int)v10;
}


// ==================== 0x140008f9c: ??2@YAPEAX_K0K@Z ====================
void *__fastcall operator new()
{
  return ExAllocatePool2(64, 184, 1936748144);
}


// ==================== 0x140008fc8: ??3@YAXPEAX@Z ====================
void __fastcall operator delete(void *a1)
{
  if ( a1 != nullptr )
    ExFreePool(a1);
}


// ==================== 0x140008fec: ?IsAllowedSpiCommand@@YAEPEAE_K@Z ====================
bool __fastcall IsAllowedSpiCommand(const struct _tlgProvider_t *a1, unsigned __int64 a2, __int64 a3, const _GUID *a4)
{
  const _GUID *v4; // r8
  int v7; // edi
  const struct _tlgProvider_t *v8; // rcx
  bool v9; // bl
  bool v11; // [rsp+58h] [rbp-49h] BYREF
  int v12; // [rsp+5Ch] [rbp-45h] BYREF
  const char *v13; // [rsp+60h] [rbp-41h] BYREF
  __int64 v14; // [rsp+68h] [rbp-39h] BYREF
  const char *v15; // [rsp+70h] [rbp-31h] BYREF
  const char *v16; // [rsp+78h] [rbp-29h] BYREF
  __int64 v17; // [rsp+80h] [rbp-21h] BYREF
  char v18[32]; // [rsp+88h] [rbp-19h] BYREF
  const char *v19; // [rsp+A8h] [rbp+7h]
  int v20; // [rsp+B0h] [rbp+Fh]
  int v21; // [rsp+B4h] [rbp+13h]
  const char **v22; // [rsp+B8h] [rbp+17h]
  int v23; // [rsp+C0h] [rbp+1Fh]
  int v24; // [rsp+C4h] [rbp+23h]
  bool *v25; // [rsp+C8h] [rbp+27h]
  int v26; // [rsp+D0h] [rbp+2Fh]
  int v27; // [rsp+D4h] [rbp+33h]

  v4 = (const _GUID *)(unsigned int)dword_140012050;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v13 = "==> IsAllowedSpiCommand";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      (const _GUID *)(unsigned int)dword_140012050,
      a4,
      (const struct _tlgWrapSz<char> *)&v13);
    v4 = (const _GUID *)(unsigned int)dword_140012050;
  }
  v7 = 0;
  if ( a1 != nullptr || (unsigned int)v4 <= 2 )
    goto LABEL_8;
  v8 = qword_140012068;
  if ( (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v12 = -1073741811;
    v14 = (__int64)"pRequest is null. Blocking";
    LODWORD(v13) = 137;
    v15 = (const char *)&stru_14000F028;
    v16 = "IsAllowedSpiCommand";
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      qword_140012068,
      &unk_14000F811,
      v4,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12);
    v4 = (const _GUID *)(unsigned int)dword_140012050;
LABEL_8:
    v8 = qword_140012068;
  }
  if ( a2 >= 8 )
  {
    v7 = *(_DWORD *)a1;
    v9 = (unsigned int)(*(_DWORD *)a1 - 80) <= 0x4F;
  }
  else
  {
    if ( (unsigned int)v4 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (const struct _tlgProvider_t *)((unsigned __int64)v8 & 0x400000000000LL) == v8 )
    {
      LODWORD(v13) = -1073741789;
      v17 = (__int64)"Spi Command is too small to be valid. Blocking";
      v12 = 143;
      v16 = (const char *)&stru_14000F028;
      v15 = "IsAllowedSpiCommand";
      v14 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        &unk_14000F811,
        v4,
        a4,
        (const struct _tlgWrapperByVal<8> *)&v14,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v13);
      LODWORD(v4) = (_DWORD)dword_140012050;
    }
    v9 = false;
  }
  if ( (unsigned int)v4 > 5 )
  {
    v27 = 0;
    v24 = 0;
    v21 = 0;
    v25 = &v11;
    v11 = v9;
    v22 = &v13;
    LODWORD(v13) = v7;
    v19 = "<== IsAllowedSpiCommand";
    v26 = 1;
    v23 = 4;
    v20 = 24;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14001017B, 0, 0, 5, v18);
  }
  return v9;
}


// ==================== 0x140009270: ?IsProcessElevated@@YAJPEAE@Z ====================
__int64 __fastcall IsProcessElevated(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  bool v4; // si
  const struct _tlgProvider_t *v6; // rcx
  NTSTATUS v7; // ebx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const struct _tlgWrapperByVal<8> *v10; // rax
  struct _tlgWrapSz<char> *v12; // [rsp+28h] [rbp-21h]
  struct _tlgWrapSz<char> *v13; // [rsp+30h] [rbp-19h]
  struct _tlgWrapSz<char> *v14; // [rsp+40h] [rbp-9h]
  void *TokenHandle; // [rsp+50h] [rbp+7h] BYREF
  __int64 v16; // [rsp+58h] [rbp+Fh] BYREF
  const char *v17; // [rsp+60h] [rbp+17h] BYREF
  const char *v18; // [rsp+68h] [rbp+1Fh] BYREF
  _QWORD v19[6]; // [rsp+70h] [rbp+27h] BYREF
  int TokenInformation; // [rsp+B0h] [rbp+67h] BYREF
  const char *v21; // [rsp+B8h] [rbp+6Fh] BYREF
  const char *v22; // [rsp+C0h] [rbp+77h] BYREF
  ULONG ReturnLength; // [rsp+C8h] [rbp+7Fh] BYREF

  TokenHandle = nullptr;
  v4 = false;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v21 = "==> IsProcessElevated";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v21);
  }
  v7 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
  if ( v7 >= 0 )
  {
    v7 = ZwQueryInformationToken(TokenHandle, TokenElevation, &TokenInformation, 4u, &ReturnLength);
    if ( v7 >= 0 )
    {
      ZwClose(TokenHandle);
      v4 = TokenInformation != 0;
      v7 = 0;
    }
    else
    {
      ZwClose(TokenHandle);
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v22) = 89;
        v19[0] = "ZwQueryInformationToken Failed";
        v16 = 0x1000000;
        v18 = (const char *)&stru_14000F028;
        v17 = "IsProcessElevated";
        v14 = (struct _tlgWrapSz<char> *)v19;
        v13 = (struct _tlgWrapSz<char> *)&v18;
        v12 = (struct _tlgWrapSz<char> *)&v17;
        v10 = (const struct _tlgWrapperByVal<8> *)&v16;
        goto LABEL_8;
      }
    }
  }
  else if ( (unsigned int)dword_140012050 > 2
         && (qword_140012060 & 0x400000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    LODWORD(v22) = 76;
    v16 = (__int64)"ZwOpenProcessTokenEx";
    v19[0] = 0x1000000;
    v17 = (const char *)&stru_14000F028;
    v18 = "IsProcessElevated";
    v14 = (struct _tlgWrapSz<char> *)&v16;
    v13 = (struct _tlgWrapSz<char> *)&v17;
    v12 = (struct _tlgWrapSz<char> *)&v18;
    v10 = (const struct _tlgWrapperByVal<8> *)v19;
LABEL_8:
    LODWORD(v21) = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v6,
      &unk_14000F811,
      v8,
      v9,
      v10,
      v12,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      v14,
      (const struct _tlgWrapperByVal<4> *)&v21);
  }
  if ( a1 != nullptr )
    *(_BYTE *)a1 = v4;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v21) = v7;
    v22 = "<== IsProcessElevated";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v6,
      &unk_14000F870,
      v8,
      v9,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v22);
  }
  return (unsigned int)v7;
}


// ==================== 0x1400094f0: EvtWdfIoInCallerContext ====================
unsigned __int64 __fastcall EvtWdfIoInCallerContext(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v6; // rdx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r9
  unsigned __int64 result; // rax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  unsigned __int8 v17[4]; // [rsp+60h] [rbp-19h] BYREF
  int v18; // [rsp+64h] [rbp-15h] BYREF
  const char *v19; // [rsp+68h] [rbp-11h] BYREF
  int v20; // [rsp+70h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp-1h] BYREF
  const char *v22; // [rsp+80h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+Fh] BYREF
  const char *v24; // [rsp+90h] [rbp+17h] BYREF
  __int128 v25; // [rsp+98h] [rbp+1Fh] BYREF
  _GUID *v26[2]; // [rsp+A8h] [rbp+2Fh]
  __int64 v27; // [rsp+B8h] [rbp+3Fh]

  v17[0] = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v19 = "==> EvtWdfIoInCallerContext";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v19);
  }
  v27 = 0;
  v25 = 0;
  LOWORD(v25) = 40;
  *(_OWORD *)v26 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v25);
  if ( (unsigned int)(DWORD1(v25) - 14) > 1 )
  {
    v9 = 0xC00000BB;
LABEL_19:
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v9);
    goto LABEL_25;
  }
  v10 = IsProcessElevated((const struct _tlgProvider_t *)v17, v6, v7, v8);
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v20 = v10;
      v19 = "Unable to determine Elevation";
      v18 = 291;
      v21 = (__int64)&stru_14000F028;
      v22 = "EvtWdfIoInCallerContext";
      v23 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v11,
        &unk_14000F811,
        (const _GUID *)(unsigned int)v10,
        v12,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v20);
    }
LABEL_18:
    v9 = 0xC0000022;
    goto LABEL_19;
  }
  if ( LODWORD(v26[1]) != -1673518080 && LODWORD(v26[1]) != -1673518076 && LODWORD(v26[1]) != -1673518072 )
  {
    v9 = 0xC0000010;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v18 = (int)v26[1];
      v23 = (__int64)"EvtWdfIoInCallerContext Unrecognized  IOCTL";
      v20 = -1073741808;
      v22 = (const char *)&stru_14000F028;
      v21 = (__int64)"EvtWdfIoInCallerContext";
      LODWORD(v19) = 325;
      v24 = (const char *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_14001010D,
        (const _GUID *)LODWORD(v26[1]),
        v12,
        (const struct _tlgWrapperByVal<8> *)&v24,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v18);
    }
    goto LABEL_19;
  }
  if ( v17[0] == 0 )
    goto LABEL_18;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, __int64))(WdfFunctions_01015
                                                                                                  + 728))(
             WdfDriverGlobals,
             a1,
             a2);
  v9 = result;
  if ( (result & 0x80000000) != 0LL && (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
  {
    result = (unsigned __int64)qword_140012068 & 0x400000000000LL;
    if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v19) = v9;
      v24 = "Unable to enqueue the request";
      v18 = 336;
      v23 = (__int64)&stru_14000F028;
      v22 = "EvtWdfIoInCallerContext";
      v21 = 0x1000000;
      result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                 v14,
                 &unk_14000F811,
                 v15,
                 v16,
                 (const struct _tlgWrapperByVal<8> *)&v21,
                 (const struct _tlgWrapSz<char> *)&v22,
                 (const struct _tlgWrapSz<char> *)&v23,
                 (const struct _tlgWrapperByVal<4> *)&v18,
                 (const struct _tlgWrapSz<char> *)&v24,
                 (const struct _tlgWrapperByVal<4> *)&v19);
    }
  }
LABEL_25:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v19) = v9;
    v24 = "<== EvtWdfIoInCallerContext";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
             v14,
             &unk_14000F870,
             v15,
             v16,
             (const struct _tlgWrapperByVal<4> *)&v19,
             (const struct _tlgWrapSz<char> *)&v24);
  }
  return result;
}


// ==================== 0x1400098c0: HspEvtIoDeviceControl ====================
__int64 __fastcall HspEvtIoDeviceControl(
        const struct _tlgProvider_t *a1,
        const char *a2,
        const _GUID *a3,
        const _GUID *a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __int64 v12; // rax
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  __int64 v16; // r14
  unsigned int v17; // ebx
  HspMailBox *v18; // rcx
  unsigned int v19; // eax
  __int64 result; // rax
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  const char *v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 *v29; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int8 *v30; // [rsp+90h] [rbp-70h] BYREF
  const char *v31; // [rsp+98h] [rbp-68h] BYREF
  const _GUID *v32; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[32]; // [rsp+B0h] [rbp-50h] BYREF
  const _GUID *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  const _GUID *v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  unsigned __int64 *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  const char *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  int *v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+11Ch] [rbp+1Ch]
  const char **v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v53; // [rsp+130h] [rbp+30h]
  int v54; // [rsp+138h] [rbp+38h]
  int v55; // [rsp+13Ch] [rbp+3Ch]
  __int64 *v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  int v58; // [rsp+14Ch] [rbp+4Ch]

  v29 = nullptr;
  v5 = 0;
  v30 = nullptr;
  v33 = 0;
  v25 = (unsigned __int64)a3;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v26 = (__int64)"==> HspEvtIoDeviceControl";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  v10 = &stru_14000F028;
  v11 = &stru_14000F290;
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v26 = 0x1000000;
    v31 = "DeviceIoControl";
    v28 = a5;
    v24 = 392;
    v32 = &stru_14000F028;
    v27 = (const char *)&stru_14000F290;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      a1,
      &unk_1400100AB,
      &stru_14000F028,
      &stru_14000F290,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapSz<char> *)&v32,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<8> *)&v26);
  }
  if ( a3 != nullptr && a4 != nullptr )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, const _GUID *, const _GUID *))(WdfFunctions_01015 + 1256))(
            WdfDriverGlobals,
            a1,
            v10,
            v11);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_140012018);
    if ( v16 == 0 )
    {
      v17 = 0xC00000E9;
      goto LABEL_28;
    }
    if ( ((a5 + 1673518080) & 0xFFFFFFF3) == 0 && a5 != -1673518068 )
    {
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, const char *, _QWORD, unsigned __int8 **, __int64 *))(WdfFunctions_01015 + 2152))(
             WdfDriverGlobals,
             a2,
             0,
             &v29,
             &v33) < 0
        || (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, const char *, _QWORD, unsigned __int8 **, __int64 *))(WdfFunctions_01015 + 2160))(
             WdfDriverGlobals,
             a2,
             0,
             &v30,
             &v33) < 0 )
      {
        v17 = 0xC000009A;
        goto LABEL_28;
      }
      if ( a5 == -1673518080 )
      {
        if ( !IsAllowedSpiCommand((const struct _tlgProvider_t *)v29, (unsigned __int64)a4, (__int64)v14, v15) )
        {
          v17 = 0xC0000022;
          goto LABEL_28;
        }
        v18 = *(HspMailBox **)(v16 + 32);
        goto LABEL_20;
      }
    }
    if ( a5 == -1673518076 )
    {
      v18 = *(HspMailBox **)(v16 + 40);
LABEL_20:
      v19 = HspMailBox::DispatchCommand(v18, v29, a4, (_GUID *)v30, &v25, 0xEA60u, 0xEA60u);
      v5 = v25;
      v17 = v19;
      goto LABEL_28;
    }
    v17 = 0xC0000010;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v24 = a5;
      v27 = "UNEXPECTED!!!!!!! Unrecognized  IOCTL";
      LODWORD(v28) = -1073741808;
      LODWORD(v26) = 533;
      v32 = &stru_14000F028;
      v31 = (const char *)&stru_14000F290;
      v25 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        &unk_14001010D,
        v14,
        v15,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v24);
    }
  }
  else
  {
    v17 = 0xC000000D;
  }
LABEL_28:
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v58 = 0;
    v55 = 0;
    v52 = 0;
    v49 = 0;
    v46 = 0;
    v43 = 0;
    v40 = 0;
    v37 = 0;
    v56 = &v26;
    v53 = &v28;
    v50 = &v27;
    v47 = &v24;
    v44 = "Completing Request";
    v41 = &v25;
    v57 = 4;
    v54 = 4;
    v48 = 4;
    v42 = 4;
    LODWORD(v26) = v17;
    LODWORD(v28) = v5;
    v27 = a2;
    v24 = v17;
    LODWORD(v25) = 541;
    v51 = 8;
    v45 = 19;
    v38 = &stru_14000F028;
    v39 = 40;
    v35 = &stru_14000F290;
    v36 = 22;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14001003F, 0, 0, 10, v34);
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const char *, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
             WdfDriverGlobals,
             a2,
             v17,
             v5);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v25) = v17;
    v27 = "<== HspEvtIoDeviceControl";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
             v21,
             &unk_14000F870,
             v22,
             v23,
             (const struct _tlgWrapperByVal<4> *)&v25,
             (const struct _tlgWrapSz<char> *)&v27);
  }
  return result;
}


// ==================== 0x140009d84: ?HspInitializeTelemetry@@YAXPEAUWDFDEVICE__@@@Z ====================
void __fastcall HspInitializeTelemetry(WDFDEVICE__ *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  _QWORD v8[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h]
  __int64 v10; // [rsp+50h] [rbp+17h]
  __int128 v11; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+68h] [rbp+2Fh]
  __int64 v13; // [rsp+70h] [rbp+37h]
  __int128 v14; // [rsp+78h] [rbp+3Fh]
  __int64 v15; // [rsp+88h] [rbp+4Fh]
  const char *v16; // [rsp+A0h] [rbp+67h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v16 = "==> HspInitializeTelemetry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  v15 = 0;
  v9 = 0;
  DWORD2(v9) = -1;
  v10 = 0;
  BYTE4(v9) = 1;
  v12 = 0;
  v8[1] = HspTelemetryTimer;
  v11 = 0;
  v13 = 0x100000001LL;
  LODWORD(v11) = 56;
  v14 = (unsigned __int64)a1;
  v8[0] = 40;
  LODWORD(v9) = 600000;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, WDFTIMER__ **))(WdfFunctions_01015 + 2544))(
         WdfDriverGlobals,
         v8,
         &v11,
         &g_TelemetryTimer) < 0 )
    g_TelemetryTimer = nullptr;
  else
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFTIMER__ *, __int64))(WdfFunctions_01015 + 2552))(
      WdfDriverGlobals,
      g_TelemetryTimer,
      -1200000000);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v16 = "<== HspInitializeTelemetry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v16);
  }
}


// ==================== 0x140009ec0: ?HspReportTelemetryWorker@@YAXPEAUWDFWORKITEM__@@@Z ====================
void __fastcall HspReportTelemetryWorker(WDFWORKITEM__ *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  unsigned __int8 *Pool2; // rdi
  _GUID *v5; // rbx
  __int64 v7; // rax
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // rsi
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // esi
  _GUID *v13; // rax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  HspMailBox *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  const char *v24; // [rsp+228h] [rbp-80h] BYREF
  __int64 v25; // [rsp+230h] [rbp-78h] BYREF
  int v26; // [rsp+238h] [rbp-70h] BYREF
  int v27; // [rsp+23Ch] [rbp-6Ch] BYREF
  unsigned __int64 v28; // [rsp+240h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+248h] [rbp-60h] BYREF
  int v30; // [rsp+24Ch] [rbp-5Ch] BYREF
  int v31; // [rsp+250h] [rbp-58h] BYREF
  int v32; // [rsp+254h] [rbp-54h] BYREF
  int v33; // [rsp+258h] [rbp-50h] BYREF
  int v34; // [rsp+25Ch] [rbp-4Ch] BYREF
  unsigned int v35; // [rsp+260h] [rbp-48h] BYREF
  int v36; // [rsp+264h] [rbp-44h] BYREF
  unsigned int v37; // [rsp+268h] [rbp-40h] BYREF
  int v38; // [rsp+26Ch] [rbp-3Ch] BYREF
  unsigned int v39; // [rsp+270h] [rbp-38h] BYREF
  int v40; // [rsp+274h] [rbp-34h] BYREF
  int v41; // [rsp+278h] [rbp-30h] BYREF
  int v42; // [rsp+27Ch] [rbp-2Ch] BYREF
  unsigned int v43; // [rsp+280h] [rbp-28h] BYREF
  int v44; // [rsp+284h] [rbp-24h] BYREF
  int v45; // [rsp+288h] [rbp-20h] BYREF
  int v46; // [rsp+28Ch] [rbp-1Ch] BYREF
  unsigned int v47; // [rsp+290h] [rbp-18h] BYREF
  int v48; // [rsp+294h] [rbp-14h] BYREF
  int v49; // [rsp+298h] [rbp-10h] BYREF
  int v50; // [rsp+29Ch] [rbp-Ch] BYREF
  unsigned int v51; // [rsp+2A0h] [rbp-8h] BYREF
  int v52; // [rsp+2A4h] [rbp-4h] BYREF
  int v53; // [rsp+2A8h] [rbp+0h] BYREF
  int v54; // [rsp+2ACh] [rbp+4h] BYREF
  unsigned int v55; // [rsp+2B0h] [rbp+8h] BYREF
  int v56; // [rsp+2B4h] [rbp+Ch] BYREF
  int v57; // [rsp+2B8h] [rbp+10h] BYREF
  int v58; // [rsp+2BCh] [rbp+14h] BYREF
  unsigned int v59; // [rsp+2C0h] [rbp+18h] BYREF
  int v60; // [rsp+2C4h] [rbp+1Ch] BYREF
  int v61; // [rsp+2C8h] [rbp+20h] BYREF
  int v62; // [rsp+2CCh] [rbp+24h] BYREF
  unsigned int v63; // [rsp+2D0h] [rbp+28h] BYREF
  int v64; // [rsp+2D4h] [rbp+2Ch] BYREF
  int v65; // [rsp+2D8h] [rbp+30h] BYREF
  int v66; // [rsp+2DCh] [rbp+34h] BYREF
  unsigned int v67; // [rsp+2E0h] [rbp+38h] BYREF
  int v68; // [rsp+2E4h] [rbp+3Ch] BYREF
  int v69; // [rsp+2E8h] [rbp+40h] BYREF
  int v70; // [rsp+2ECh] [rbp+44h] BYREF
  unsigned int v71; // [rsp+2F0h] [rbp+48h] BYREF
  int v72; // [rsp+2F4h] [rbp+4Ch] BYREF
  int v73; // [rsp+2F8h] [rbp+50h] BYREF
  __int64 v74; // [rsp+300h] [rbp+58h] BYREF
  const char *v75; // [rsp+308h] [rbp+60h] BYREF
  int v76; // [rsp+310h] [rbp+68h] BYREF
  unsigned int Data1; // [rsp+314h] [rbp+6Ch] BYREF
  __int64 v78; // [rsp+318h] [rbp+70h] BYREF
  const char *v79; // [rsp+320h] [rbp+78h] BYREF
  const char *v80; // [rsp+328h] [rbp+80h] BYREF
  int v81; // [rsp+330h] [rbp+88h] BYREF
  _QWORD v82[4]; // [rsp+338h] [rbp+90h] BYREF
  __int64 v83; // [rsp+358h] [rbp+B0h] BYREF
  char v84[32]; // [rsp+368h] [rbp+C0h] BYREF
  __int64 *v85; // [rsp+388h] [rbp+E0h]
  int v86; // [rsp+390h] [rbp+E8h]
  int v87; // [rsp+394h] [rbp+ECh]
  const char **v88; // [rsp+398h] [rbp+F0h]
  int v89; // [rsp+3A0h] [rbp+F8h]
  int v90; // [rsp+3A4h] [rbp+FCh]

  Pool2 = nullptr;
  v5 = nullptr;
  v28 = 504;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v24 = "==> HspReportTelemetryWorker";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v24);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFWORKITEM__ *))(WdfFunctions_01015 + 3048))(
         WdfDriverGlobals,
         a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_140012018);
  if ( v9 != 0 )
  {
    Pool2 = (unsigned __int8 *)ExAllocatePool2(64, 504, 1936748144);
    v13 = (_GUID *)ExAllocatePool2(64, 504, 1936748144);
    v5 = v13;
    if ( Pool2 != nullptr && v13 != nullptr )
    {
      v17 = *(HspMailBox **)(v9 + 32);
      *(_DWORD *)Pool2 = 113;
      v12 = HspMailBox::DispatchCommand(v17, Pool2, (const _GUID *)0x1F8, v13, &v28, 0x1388u, 0x1388u);
      if ( v12 >= 0 )
      {
        if ( (*(_DWORD *)&v5->Data2 & 0xF0000000) == 0 )
        {
          if ( *(_DWORD *)v5->Data4 == 2
            && (unsigned int)dword_140012050 > 5
            && (qword_140012060 & 0x400000000000LL) != 0
            && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
          {
            v82[1] = *(_QWORD *)&v5[31].Data1;
            v82[2] = *(_QWORD *)v5[30].Data4;
            v82[3] = *(_QWORD *)&v5[30].Data1;
            v83 = *(_QWORD *)v5[29].Data4;
            v27 = *(_DWORD *)&v5[15].Data4[4];
            v26 = *(_DWORD *)v5[15].Data4;
            v76 = *(_DWORD *)&v5[15].Data2;
            Data1 = v5[15].Data1;
            v81 = *(_DWORD *)&v5[14].Data4[4];
            v82[0] = *(_QWORD *)&v5[14].Data2;
            v29 = v5[14].Data1;
            v30 = *(_DWORD *)&v5[13].Data4[4];
            v31 = *(_DWORD *)v5[13].Data4;
            v32 = *(_DWORD *)&v5[13].Data2;
            v78 = *(_QWORD *)&v5[12].Data4[4];
            v33 = *(_DWORD *)v5[12].Data4;
            v34 = *(_DWORD *)&v5[12].Data2;
            v35 = v5[12].Data1;
            v36 = *(_DWORD *)&v5[11].Data4[4];
            v79 = *(const char **)&v5[11].Data2;
            v37 = v5[11].Data1;
            v38 = *(_DWORD *)&v5[10].Data4[4];
            v80 = *(const char **)&v5[10].Data2;
            v39 = v5[10].Data1;
            v40 = *(_DWORD *)&v5[9].Data4[4];
            v41 = *(_DWORD *)v5[9].Data4;
            v42 = *(_DWORD *)&v5[9].Data2;
            v43 = v5[9].Data1;
            v44 = *(_DWORD *)&v5[8].Data4[4];
            v45 = *(_DWORD *)v5[8].Data4;
            v46 = *(_DWORD *)&v5[8].Data2;
            v47 = v5[8].Data1;
            v48 = *(_DWORD *)&v5[7].Data4[4];
            v49 = *(_DWORD *)v5[7].Data4;
            v50 = *(_DWORD *)&v5[7].Data2;
            v51 = v5[7].Data1;
            v52 = *(_DWORD *)&v5[6].Data4[4];
            v53 = *(_DWORD *)v5[6].Data4;
            v54 = *(_DWORD *)&v5[6].Data2;
            v55 = v5[6].Data1;
            v56 = *(_DWORD *)&v5[5].Data4[4];
            v57 = *(_DWORD *)v5[5].Data4;
            v58 = *(_DWORD *)&v5[5].Data2;
            v59 = v5[5].Data1;
            v60 = *(_DWORD *)&v5[4].Data4[4];
            v61 = *(_DWORD *)v5[4].Data4;
            v62 = *(_DWORD *)&v5[4].Data2;
            v63 = v5[4].Data1;
            v64 = *(_DWORD *)&v5[3].Data4[4];
            v65 = *(_DWORD *)v5[3].Data4;
            v66 = *(_DWORD *)&v5[3].Data2;
            v67 = v5[3].Data1;
            v68 = *(_DWORD *)&v5[2].Data4[4];
            v69 = *(_DWORD *)v5[2].Data4;
            v70 = *(_DWORD *)&v5[2].Data2;
            v71 = v5[2].Data1;
            v72 = *(_DWORD *)&v5[1].Data4[4];
            v73 = *(_DWORD *)v5[1].Data4;
            LODWORD(v74) = *(_DWORD *)&v5[1].Data2;
            LODWORD(v75) = v5[1].Data1;
            LODWORD(v28) = *(_DWORD *)&v5->Data4[4];
            LODWORD(v24) = 2;
            v25 = 0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
              v18,
              (__int64)&unk_1400101AC,
              v19,
              v20,
              (const struct _tlgWrapperByVal<8> *)&v25,
              (const struct _tlgWrapperByVal<4> *)&v24,
              (const struct _tlgWrapperByVal<4> *)&v28,
              (const struct _tlgWrapperByVal<4> *)&v75,
              (const struct _tlgWrapperByVal<4> *)&v74,
              (const struct _tlgWrapperByVal<4> *)&v73,
              (const struct _tlgWrapperByVal<4> *)&v72,
              (const struct _tlgWrapperByVal<4> *)&v71,
              (const struct _tlgWrapperByVal<4> *)&v70,
              (const struct _tlgWrapperByVal<4> *)&v69,
              (const struct _tlgWrapperByVal<4> *)&v68,
              (const struct _tlgWrapperByVal<4> *)&v67,
              (const struct _tlgWrapperByVal<4> *)&v66,
              (const struct _tlgWrapperByVal<4> *)&v65,
              (const struct _tlgWrapperByVal<4> *)&v64,
              (const struct _tlgWrapperByVal<4> *)&v63,
              (const struct _tlgWrapperByVal<4> *)&v62,
              (const struct _tlgWrapperByVal<4> *)&v61,
              (const struct _tlgWrapperByVal<4> *)&v60,
              (const struct _tlgWrapperByVal<4> *)&v59,
              (const struct _tlgWrapperByVal<4> *)&v58,
              (const struct _tlgWrapperByVal<4> *)&v57,
              (const struct _tlgWrapperByVal<4> *)&v56,
              (const struct _tlgWrapperByVal<4> *)&v55,
              (const struct _tlgWrapperByVal<4> *)&v54,
              (const struct _tlgWrapperByVal<4> *)&v53,
              (const struct _tlgWrapperByVal<4> *)&v52,
              (const struct _tlgWrapperByVal<4> *)&v51,
              (const struct _tlgWrapperByVal<4> *)&v50,
              (const struct _tlgWrapperByVal<4> *)&v49,
              (const struct _tlgWrapperByVal<4> *)&v48,
              (const struct _tlgWrapperByVal<4> *)&v47,
              (const struct _tlgWrapperByVal<4> *)&v46,
              (const struct _tlgWrapperByVal<4> *)&v45,
              (const struct _tlgWrapperByVal<4> *)&v44,
              (const struct _tlgWrapperByVal<4> *)&v43,
              (const struct _tlgWrapperByVal<4> *)&v42,
              (const struct _tlgWrapperByVal<4> *)&v41,
              (const struct _tlgWrapperByVal<4> *)&v40,
              (const struct _tlgWrapperByVal<4> *)&v39,
              (const struct _tlgWrapperByVal<8> *)&v80,
              (const struct _tlgWrapperByVal<4> *)&v38,
              (const struct _tlgWrapperByVal<4> *)&v37,
              (const struct _tlgWrapperByVal<8> *)&v79,
              (const struct _tlgWrapperByVal<4> *)&v36,
              (const struct _tlgWrapperByVal<4> *)&v35,
              (const struct _tlgWrapperByVal<4> *)&v34,
              (const struct _tlgWrapperByVal<4> *)&v33,
              (const struct _tlgWrapperByVal<8> *)&v78,
              (const struct _tlgWrapperByVal<4> *)&v32,
              (const struct _tlgWrapperByVal<4> *)&v31,
              (const struct _tlgWrapperByVal<4> *)&v30,
              (const struct _tlgWrapperByVal<4> *)&v29,
              (const struct _tlgWrapperByVal<8> *)v82,
              (const struct _tlgWrapperByVal<4> *)&v81,
              (const struct _tlgWrapperByVal<4> *)&Data1,
              (const struct _tlgWrapperByVal<4> *)&v76,
              (const struct _tlgWrapperByVal<4> *)&v26,
              (const struct _tlgWrapperByVal<4> *)&v27,
              (const struct _tlgWrapperByVal<8> *)&v83);
          }
          goto LABEL_27;
        }
        v12 = -1073741591;
      }
    }
    else
    {
      v12 = -1073741664;
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v24) = -1073741664;
        v25 = (__int64)"Failed to Allocate memory";
        LODWORD(v28) = 184;
        v80 = "onecore\\base\\ngscb\\hsp\\drv\\hsptelemetrytimer.cpp";
        v79 = "HspReportTelemetryWorker";
        v78 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v14,
          &unk_14000F811,
          v15,
          v16,
          (const struct _tlgWrapperByVal<8> *)&v78,
          (const struct _tlgWrapSz<char> *)&v79,
          (const struct _tlgWrapSz<char> *)&v80,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v24);
      }
    }
  }
  else
  {
    v12 = -1073741823;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v26 = -1073741823;
      v24 = "Failed to get Device Context";
      v27 = 173;
      v28 = (unsigned __int64)"onecore\\base\\ngscb\\hsp\\drv\\hsptelemetrytimer.cpp";
      v75 = "HspReportTelemetryWorker";
      v74 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        &unk_14000F811,
        v10,
        v11,
        (const struct _tlgWrapperByVal<8> *)&v74,
        (const struct _tlgWrapSz<char> *)&v75,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v26);
    }
  }
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x200000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x200000000000LL) == qword_140012068 )
  {
    v90 = 0;
    v87 = 0;
    v88 = &v24;
    v89 = 4;
    v85 = &v25;
    LODWORD(v24) = v12;
    v25 = 0x2000000;
    v86 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_140010657, 0, 0, 4, v84);
  }
  if ( Pool2 != nullptr )
LABEL_27:
    ExFreePool(Pool2);
  if ( v5 != nullptr )
    ExFreePool(v5);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFWORKITEM__ *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v25 = (__int64)"<== HspReportTelemetryWorker";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v21,
      &unk_14000F947,
      v22,
      v23,
      (const struct _tlgWrapSz<char> *)&v25);
  }
}


// ==================== 0x14000a810: ?HspTelemetryTimer@@YAXPEAUWDFTIMER__@@@Z ====================
void __fastcall HspTelemetryTimer(WDFTIMER__ *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int128 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+78h] [rbp-8h]
  __int64 v14; // [rsp+98h] [rbp+18h] BYREF
  const char *v15; // [rsp+A0h] [rbp+20h] BYREF

  v14 = 0;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v15 = "==> HspTelemetryTimer";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v15);
  }
  v13 = 0;
  v10 = 0;
  v11 = 0x100000001LL;
  v9 = 0;
  LODWORD(v9) = 56;
  v12 = 0;
  *(_QWORD *)&v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFTIMER__ *))(WdfFunctions_01015 + 2568))(
                      WdfDriverGlobals,
                      a1);
  v8[2] = 1;
  v8[0] = 24;
  v8[1] = HspReportTelemetryWorker;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01015 + 3032))(
         WdfDriverGlobals,
         v8,
         &v9,
         &v14) >= 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v14);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v15 = "<== HspTelemetryTimer";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v5,
      &unk_14000F947,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v15);
  }
}


// ==================== 0x14000a948: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_140012158 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_140012158 + 80;
    while ( 1 )
    {
      while ( v0 + 8 <= v1 && *(_QWORD *)v0 == 0 )
        v0 += 8;
      if ( v0 < v1 )
      {
        if ( v0 + 80 > v1 || *(_DWORD *)v0 != 80 )
        {
LABEL_16:
          DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
          break;
        }
      }
      else
      {
        v0 = v1;
      }
      if ( v0 == nullptr )
        goto LABEL_16;
      if ( v0 >= v1 )
        break;
      v2 = *((void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *))v0
           + 8);
      if ( v2 != nullptr )
        v2(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v0);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v0);
      v0 += *(unsigned int *)v0;
    }
  }
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}


// ==================== 0x14000aa50: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x14000aa84: FxDriverEntryWorker ====================
NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  int inited; // ebx
  NTSTATUS v7; // eax
  GUID *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  _QWORD v10[3]; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (PWSTR)&unk_1400121D0;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes()) < 0 )
    {
LABEL_10:
      FxStubDriverUnloadCommon();
      return inited;
    }
    v7 = DriverEntry(DriverObject, RegistryPath);
    inited = v7;
    if ( v7 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v7, &DestinationString);
      if ( off_140012158 != &__KMDF_CLASS_BIND_START )
      {
        memset(v10, 0, 12);
        v8 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v9 = 24;
        if ( (int)WdfLdrQueryInterface(&v8) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v10 + 4))(&WdfBindInfo, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_1400123D8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x14000ac10: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1400123D8 != nullptr && qword_1400123D8 != FxStubDriverUnload )
    qword_1400123D8();
  FxStubDriverUnloadCommon();
}


// ==================== 0x14000ac44: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (unsigned int *)&__KMDF_CLASS_BIND_END; ; i = (unsigned int *)((char *)v4 + *v4) )
    {
      while ( i + 2 <= (unsigned int *)&__KMDF_CLASS_BIND_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&__KMDF_CLASS_BIND_END )
        return v1;
      if ( i + 20 > (unsigned int *)&__KMDF_CLASS_BIND_END )
        break;
      if ( *i != 80 )
        break;
      v4 = i;
      if ( i == nullptr )
        break;
      v5 = *((__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))i
           + 7);
      off_140012158 = i;
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, i);
        v1 = v6;
        if ( v6 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v4 + 7),
            v4,
            *((const wchar_t **)v4 + 1),
            v6);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v4,
            *((const wchar_t **)v4 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &__KMDF_CLASS_BIND_START,
      &__KMDF_CLASS_BIND_END,
      -1073741701);
  }
  return 3221225595LL;
}


// ==================== 0x14000adcc: ?FxStubInitTypes@@YAJXZ ====================
__int64 __fastcall FxStubInitTypes()
{
  unsigned int *i; // rcx
  unsigned int *v2; // rbx
  __int64 (*v3)(void); // rax

  if ( &__KMDF_TYPE_INIT_START <= (_UNKNOWN *)__KMDF_TYPE_INIT_END )
  {
    for ( i = (unsigned int *)__KMDF_TYPE_INIT_END; ; i = (unsigned int *)((char *)v2 + *v2) )
    {
      while ( i + 2 <= (unsigned int *)__KMDF_TYPE_INIT_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)__KMDF_TYPE_INIT_END )
        break;
      if ( i + 10 > (unsigned int *)__KMDF_TYPE_INIT_END || *i != 40 || (v2 = i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = *((__int64 (**)(void))i + 4);
      if ( v3 != nullptr )
        *((_QWORD *)i + 3) = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &__KMDF_TYPE_INIT_START,
      __KMDF_TYPE_INIT_END,
      -1073741701);
    return 3221225595LL;
  }
}


// ==================== 0x14000ae94: MicrosoftTelemetryAssertTriggeredMsgKM ====================
__int64 MicrosoftTelemetryAssertTriggeredMsgKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, (__int64)"Unexpected Null Mailbox");
}


// ==================== 0x14000aec8: MicrosoftTelemetryAssertTriggeredNoArgsKM ====================
__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, 0);
}


// ==================== 0x14000aef8: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6)
{
  const char *v6; // r13
  unsigned int v7; // r14d
  KIRQL v9; // al
  __int64 *v10; // rcx
  KIRQL v11; // r15
  __int64 *v12; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v14; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int16 v20; // cx
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // edi
  unsigned int v27; // r15d
  KIRQL CurrentIrql; // al
  __int64 v29; // rax
  int v30; // eax
  int v31; // edi
  KIRQL v32; // al
  __int64 *v33; // rcx
  unsigned int v34; // [rsp+58h] [rbp-B0h] BYREF
  int v35; // [rsp+5Ch] [rbp-ACh] BYREF
  int v36; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v40; // [rsp+70h] [rbp-98h] BYREF
  int v41; // [rsp+74h] [rbp-94h] BYREF
  char v42[32]; // [rsp+78h] [rbp-90h] BYREF
  int *v43; // [rsp+98h] [rbp-70h]
  __int64 v44; // [rsp+A0h] [rbp-68h]
  int *v45; // [rsp+A8h] [rbp-60h]
  __int64 v46; // [rsp+B0h] [rbp-58h]
  int *v47; // [rsp+B8h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  int *v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D0h] [rbp-38h]
  const char *v51; // [rsp+D8h] [rbp-30h]
  __int64 v52; // [rsp+E0h] [rbp-28h]
  int *v53; // [rsp+E8h] [rbp-20h]
  __int64 v54; // [rsp+F0h] [rbp-18h]
  int *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  int *v57; // [rsp+108h] [rbp+0h]
  int v58; // [rsp+110h] [rbp+8h]
  int v59; // [rsp+114h] [rbp+Ch]
  const char *v60; // [rsp+118h] [rbp+10h]
  int v61; // [rsp+120h] [rbp+18h]
  int v62; // [rsp+124h] [rbp+1Ch]
  char v63[32]; // [rsp+128h] [rbp+20h] BYREF
  int *v64; // [rsp+148h] [rbp+40h]
  __int64 v65; // [rsp+150h] [rbp+48h]
  int *v66; // [rsp+158h] [rbp+50h]
  __int64 v67; // [rsp+160h] [rbp+58h]
  int *v68; // [rsp+168h] [rbp+60h]
  __int64 v69; // [rsp+170h] [rbp+68h]
  int *v70; // [rsp+178h] [rbp+70h]
  __int64 v71; // [rsp+180h] [rbp+78h]
  const char *v72; // [rsp+188h] [rbp+80h]
  __int64 v73; // [rsp+190h] [rbp+88h]
  int *v74; // [rsp+198h] [rbp+90h]
  __int64 v75; // [rsp+1A0h] [rbp+98h]
  int *v76; // [rsp+1A8h] [rbp+A0h]
  __int64 v77; // [rsp+1B0h] [rbp+A8h]
  int *v78; // [rsp+1B8h] [rbp+B0h]
  __int64 v79; // [rsp+1C0h] [rbp+B8h]

  v6 = a6;
  v7 = 0;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v9 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v10 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v11 = v9;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v12 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_43:
      KeReleaseSpinLock(&g_AssertSpinLock, v11);
      return;
    }
    v14 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v12[2] = 0;
    *((_DWORD *)v12 + 6) = 0;
    v12[1] = ((__int64)((unsigned __int128)(v14 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v14 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v16 = v12 + 4;
    v17 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    v12[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v17 + 8) = v16;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v12 + 4);
  }
  else
  {
    while ( 1 )
    {
      v12 = v10 - 4;
      if ( *(v10 - 4) == a1 )
        break;
      v10 = (__int64 *)*v10;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v10 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v12 + 4);
  ++*((_DWORD *)v12 + 5);
  v18 = MEMORY[0xFFFFF78000000320];
  v19 = v18 * KeQueryTimeIncrement() / 10000;
  if ( (unsigned __int64)(v19 - v12[1]) <= 0xEA60 )
    goto LABEL_43;
  v20 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v20 == 267 || v20 == 523 )
  {
    v21 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
    v22 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
  }
  else
  {
    v21 = 0;
    v22 = 0;
  }
  if ( a1 >= 0x140000000LL )
  {
    v23 = 0x140000000LL + v22;
    if ( v23 > 0x140000000LL && a1 <= v23 )
      v7 = a1 - 0x40000000;
  }
  v24 = *((_DWORD *)v12 + 4);
  v12[1] = v19;
  v34 = v24;
  v25 = *((_DWORD *)v12 + 5);
  v26 = *((_DWORD *)v12 + 6);
  v35 = v25;
  KeReleaseSpinLock(&g_AssertSpinLock, v11);
  if ( (unsigned int)dword_140015040 > 5
    && (qword_140015050 & 0x400000000000LL) != 0
    && (qword_140015058 & 0x400000000000LL) == qword_140015058 )
  {
    v27 = v34;
    v43 = &v36;
    v45 = (int *)&v37;
    v47 = (int *)&v38;
    v49 = (int *)&v39;
    v53 = (int *)&v34;
    v40 = v35;
    v55 = &v40;
    v36 = 10;
    v44 = 4;
    v37 = v7;
    v46 = 4;
    v38 = v21;
    v48 = 4;
    v39 = v22;
    v50 = 4;
    v51 = "<unknown>";
    v52 = 10;
    v54 = 4;
    v56 = 4;
    CurrentIrql = KeGetCurrentIrql();
    v59 = 0;
    v41 = CurrentIrql;
    v57 = &v41;
    if ( a6 == nullptr )
      v6 = "<unknown>";
    v58 = 4;
    if ( v6 != nullptr )
    {
      v29 = -1;
      do
        ++v29;
      while ( v6[v29] != 0 );
      v30 = v29 + 1;
    }
    else
    {
      v6 = (const char *)&unk_14000D150;
      v30 = 1;
    }
    v61 = v30;
    v60 = v6;
    v62 = 0;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140015040, &unk_1400107EA, 0, 0, 11, v42);
  }
  else
  {
    v27 = v34;
  }
  if ( dword_140015078 != 0 && v26 == 0 && KeGetCurrentIrql() == 0 )
  {
    v31 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v7, 0, v21, v22, 0, 0, 0);
    if ( (unsigned int)dword_140015040 > 5
      && (qword_140015050 & 0x400000000000LL) != 0
      && (qword_140015058 & 0x400000000000LL) == qword_140015058 )
    {
      v65 = 4;
      v41 = 10;
      v64 = &v41;
      v73 = 10;
      v66 = &v40;
      v40 = v7;
      v68 = (int *)&v39;
      v67 = 4;
      v70 = (int *)&v38;
      v72 = "<unknown>";
      v74 = (int *)&v37;
      v36 = v35;
      v76 = &v36;
      v78 = &v35;
      v39 = v21;
      v69 = 4;
      v38 = v22;
      v71 = 4;
      v37 = v27;
      v75 = 4;
      v77 = 4;
      v35 = v31;
      v79 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140015040, &unk_140010857, 0, 0, 10, v63);
    }
    if ( v31 == 0 )
    {
      v32 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v33 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v11 = v32;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v33 - 4) != a1 )
        {
          v33 = (__int64 *)*v33;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v33 )
            goto LABEL_43;
        }
        ++*((_DWORD *)v33 - 2);
      }
      goto LABEL_43;
    }
  }
}


// ==================== 0x14000b560: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x14000bb80: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x14000bc00: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x14000bc80: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x14000bdc0: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x14000be40: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x140016008: HspCreateDevice ====================
__int64 __fastcall HspCreateDevice(__int64 a1)
{
  struct _tlgProvider_t *v1; // rcx
  const _GUID *v2; // r8
  const _GUID *v3; // r9
  unsigned int v4; // edx
  int v5; // ebx
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 i; // rbx
  HspMailBox *v9; // rax
  __int64 v10; // rdx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  __int64 v13; // rdx
  int j; // edi
  void *v15; // r14
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  struct _tlgWrapperByVal<4> *v20; // [rsp+28h] [rbp-D8h]
  int *v21; // [rsp+38h] [rbp-C8h]
  struct _tlgWrapperByVal<4> *v22; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapperByVal<4> *v23; // [rsp+48h] [rbp-B8h]
  const char *v24; // [rsp+50h] [rbp-B0h] BYREF
  const char *v25; // [rsp+58h] [rbp-A8h] BYREF
  const char *v26; // [rsp+60h] [rbp-A0h] BYREF
  const struct _tlgProvider_t *v27; // [rsp+68h] [rbp-98h] BYREF
  const char *v28; // [rsp+70h] [rbp-90h] BYREF
  const char *v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+88h] [rbp-78h] BYREF
  int v32; // [rsp+8Ch] [rbp-74h] BYREF
  int v33; // [rsp+90h] [rbp-70h] BYREF
  int v34; // [rsp+94h] [rbp-6Ch] BYREF
  int v35; // [rsp+98h] [rbp-68h] BYREF
  int v36; // [rsp+9Ch] [rbp-64h] BYREF
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  int v38; // [rsp+A4h] [rbp-5Ch] BYREF
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  int v40; // [rsp+ACh] [rbp-54h] BYREF
  int v41; // [rsp+B0h] [rbp-50h] BYREF
  int v42; // [rsp+B4h] [rbp-4Ch] BYREF
  int v43; // [rsp+B8h] [rbp-48h] BYREF
  const char *v44; // [rsp+C0h] [rbp-40h] BYREF
  const char *v45; // [rsp+C8h] [rbp-38h] BYREF
  int v46; // [rsp+D0h] [rbp-30h] BYREF
  int v47; // [rsp+D4h] [rbp-2Ch] BYREF
  int v48; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-20h] BYREF
  int v50; // [rsp+E8h] [rbp-18h] BYREF
  int v51; // [rsp+ECh] [rbp-14h] BYREF
  int v52; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v54; // [rsp+100h] [rbp+0h] BYREF
  __int64 v55; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v56[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v57; // [rsp+120h] [rbp+20h] BYREF
  __int64 v58; // [rsp+128h] [rbp+28h] BYREF
  __int64 v59; // [rsp+130h] [rbp+30h] BYREF
  __int64 v60; // [rsp+138h] [rbp+38h] BYREF
  __int64 v61; // [rsp+140h] [rbp+40h] BYREF
  __int64 v62; // [rsp+148h] [rbp+48h] BYREF
  __int128 v63; // [rsp+150h] [rbp+50h] BYREF
  __int128 v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+170h] [rbp+70h]
  __int128 v66; // [rsp+178h] [rbp+78h] BYREF
  __int128 v67; // [rsp+188h] [rbp+88h]
  __m128i v68; // [rsp+198h] [rbp+98h]
  void *v69; // [rsp+1A8h] [rbp+A8h]
  _QWORD v70[18]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v71; // [rsp+240h] [rbp+140h] BYREF
  __int64 v72; // [rsp+250h] [rbp+150h]
  int v73; // [rsp+258h] [rbp+158h]
  wchar_t v74[8]; // [rsp+260h] [rbp+160h] BYREF

  v30 = a1;
  v69 = nullptr;
  v72 = 0;
  v73 = 0;
  v66 = 0;
  v65 = 0;
  v67 = 0;
  v68 = 0;
  v71 = 0;
  v63 = 0;
  v64 = 0;
  memset(v70, 0, sizeof(v70));
  v27 = nullptr;
  v4 = (unsigned int)dword_140012050;
  v56[0] = 1048590;
  v56[1] = v74;
  wcscpy(v74, L"\\??\\hsp");
  if ( (unsigned int)dword_140012050 > 5 )
  {
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v49 = 0x1000000;
      v28 = "==> HspCreateDevice";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v1,
        &unk_14000FA57,
        v2,
        v3,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<8> *)&v49);
      v4 = (unsigned int)dword_140012050;
    }
    if ( v4 > 5 )
    {
      v47 = g_HspDeviceAlreadyConnected;
      v29 = "Add Device Info";
      v48 = 94;
      v45 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v44 = "HspCreateDevice";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v1,
        &unk_14000FB5F,
        v2,
        v3,
        (const struct _tlgWrapSz<char> *)&v44,
        (const struct _tlgWrapSz<char> *)&v45,
        (const struct _tlgWrapperByVal<4> *)&v48,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v47);
    }
  }
  if ( _InterlockedCompareExchange(&g_HspDeviceAlreadyConnected, 1, 0) == 1 )
  {
    v5 = -1073741438;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v51 = -1073741438;
      v49 = (__int64)"Only one hsp device allowed";
      v52 = 99;
      v28 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v29 = "HspCreateDevice";
      v60 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v1,
        &unk_14000F811,
        v2,
        v3,
        (const struct _tlgWrapperByVal<8> *)&v60,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v52,
        (const struct _tlgWrapSz<char> *)&v49,
        (const struct _tlgWrapperByVal<4> *)&v51);
    }
    goto LABEL_75;
  }
  v70[5] = HspEvtDevicePrepareHardware;
  v70[6] = HspEvtDeviceReleaseHardware;
  v70[1] = HspEvtDeviceD0Entry;
  v70[3] = HspEvtDeviceD0Exit;
  LODWORD(v70[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v30,
    v70);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64 (__fastcall *)(const struct _tlgProvider_t *, __int64, const _GUID *, const _GUID *)))(WdfFunctions_01015 + 592))(
    WdfDriverGlobals,
    v30,
    EvtWdfIoInCallerContext);
  *(_QWORD *)&v67 = 0;
  *((_QWORD *)&v64 + 1) = 0;
  v69 = off_140012018;
  *((_QWORD *)&v66 + 1) = HspEvtDeviceContextCleanup;
  *((_QWORD *)&v63 + 1) = HspEvtDeviceFileCreate;
  *(_QWORD *)&v64 = HspEvtFileClose;
  v68 = 0;
  *(_QWORD *)&v66 = 56;
  *((_QWORD *)&v67 + 1) = 0x100000002LL;
  LODWORD(v63) = 40;
  v65 = 0x400000002LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 568))(
    WdfDriverGlobals,
    v30,
    &v63,
    0);
  v6 = 32;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, const struct _tlgProvider_t **))(WdfFunctions_01015 + 600))(
         WdfDriverGlobals,
         &v30,
         &v66,
         &v27);
  if ( v5 >= 0 )
  {
    g_Hsp = (struct _tlgProvider_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
                                       WdfDriverGlobals,
                                       v27,
                                       off_140012018);
    if ( g_Hsp == nullptr )
    {
      if ( (unsigned int)dword_140012050 > 2
        && (qword_140012060 & 0x400000000000LL) != 0
        && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v32 = v5;
        v53 = (__int64)"DeviceGetContext failed";
        v33 = 168;
        v24 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
        v25 = "HspCreateDevice";
        v61 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v1,
          &unk_14000F811,
          v2,
          v3,
          (const struct _tlgWrapperByVal<8> *)&v61,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v33,
          (const struct _tlgWrapSz<char> *)&v53,
          (const struct _tlgWrapperByVal<4> *)&v32);
      }
      goto LABEL_75;
    }
    for ( i = 32; i < 64; i += 8 )
    {
      v9 = (HspMailBox *)operator new();
      if ( v9 != nullptr )
        v9 = HspMailBox::HspMailBox(v9);
      v1 = g_Hsp;
      *(_QWORD *)((char *)g_Hsp + i) = v9;
      if ( v9 == nullptr )
      {
        v5 = -1073741664;
        if ( (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v43 = -1073741664;
          v24 = "Failed To Allocate Mailbox";
          LODWORD(v44) = 183;
          v25 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
          v26 = "HspCreateDevice";
          v55 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v1,
            &unk_14000F811,
            v2,
            v3,
            (const struct _tlgWrapperByVal<8> *)&v55,
            (const struct _tlgWrapSz<char> *)&v26,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v44,
            (const struct _tlgWrapSz<char> *)&v24,
            (const struct _tlgWrapperByVal<4> *)&v43);
        }
        goto LABEL_61;
      }
    }
    *((_BYTE *)v1 + 20) = 1;
    v5 = HspQueueInitialize(v27);
    if ( v5 >= 0 )
    {
      v72 = 0x200000000LL;
      *(_QWORD *)&v71 = 0x20000001CLL;
      *((_QWORD *)&v71 + 1) = 0x200000002LL;
      v73 = 2;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, __int128 *))(WdfFunctions_01015 + 232))(
        WdfDriverGlobals,
        v27,
        &v71);
      v5 = AssignS0IdleSettings(v27, v10, v11, v12);
      if ( v5 >= 0 )
      {
        v5 = AssignPowerFrameworkSettings(v27, v13, v2, v3);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, _QWORD *))(WdfFunctions_01015 + 640))(
                 WdfDriverGlobals,
                 v27,
                 v56);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                   WdfDriverGlobals,
                   v27,
                   &GUID_DEVINTERFACE_Hsp,
                   0);
            if ( v5 >= 0 )
              goto LABEL_75;
            if ( (unsigned int)dword_140012050 > 2
              && (qword_140012060 & 0x400000000000LL) != 0
              && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
            {
              v42 = v5;
              v24 = "WdfDeviceCreateDeviceInterface failed";
              v50 = 253;
              v23 = (struct _tlgWrapperByVal<4> *)&v42;
              v22 = (struct _tlgWrapperByVal<4> *)&v24;
              v21 = &v50;
              v20 = (struct _tlgWrapperByVal<4> *)&v26;
              v7 = &v54;
              v54 = 0x1000000;
              goto LABEL_53;
            }
          }
          else if ( (unsigned int)dword_140012050 > 2
                 && (qword_140012060 & 0x400000000000LL) != 0
                 && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
          {
            v40 = v5;
            v24 = "WdfDeviceCreateSymbolicLink failed";
            v41 = 237;
            v23 = (struct _tlgWrapperByVal<4> *)&v40;
            v22 = (struct _tlgWrapperByVal<4> *)&v24;
            v21 = &v41;
            v20 = (struct _tlgWrapperByVal<4> *)&v26;
            v7 = &v59;
            v59 = 0x1000000;
            goto LABEL_53;
          }
        }
        else if ( (unsigned int)dword_140012050 > 2
               && (qword_140012060 & 0x400000000000LL) != 0
               && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          v38 = v5;
          v24 = "AssignPowerFrameworkSettings failed";
          v39 = 220;
          v23 = (struct _tlgWrapperByVal<4> *)&v38;
          v22 = (struct _tlgWrapperByVal<4> *)&v24;
          v21 = &v39;
          v20 = (struct _tlgWrapperByVal<4> *)&v26;
          v7 = &v58;
          v58 = 0x1000000;
          goto LABEL_53;
        }
      }
      else if ( (unsigned int)dword_140012050 > 2
             && (qword_140012060 & 0x400000000000LL) != 0
             && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        v36 = v5;
        v24 = "AssignS0IdleSettings failed";
        v37 = 213;
        v23 = (struct _tlgWrapperByVal<4> *)&v36;
        v22 = (struct _tlgWrapperByVal<4> *)&v24;
        v21 = &v37;
        v20 = (struct _tlgWrapperByVal<4> *)&v26;
        v7 = &v62;
        v62 = 0x1000000;
        goto LABEL_53;
      }
    }
    else if ( (unsigned int)dword_140012050 > 2
           && (qword_140012060 & 0x400000000000LL) != 0
           && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v34 = v5;
      v24 = "HspQueueInitialize failed";
      v35 = 198;
      v23 = (struct _tlgWrapperByVal<4> *)&v34;
      v22 = (struct _tlgWrapperByVal<4> *)&v24;
      v21 = &v35;
      v20 = (struct _tlgWrapperByVal<4> *)&v26;
      v7 = &v57;
      v57 = 0x1000000;
LABEL_53:
      v26 = "HspCreateDevice";
      goto LABEL_54;
    }
  }
  else if ( (unsigned int)dword_140012050 > 2
         && (qword_140012060 & 0x400000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v31 = v5;
    v26 = "WdfDeviceCreate failed";
    v46 = 161;
    v23 = (struct _tlgWrapperByVal<4> *)&v31;
    v22 = (struct _tlgWrapperByVal<4> *)&v26;
    v21 = &v46;
    v20 = (struct _tlgWrapperByVal<4> *)&v24;
    v7 = &v53;
    v24 = "HspCreateDevice";
    v53 = 0x1000000;
LABEL_54:
    v25 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v1,
      &unk_14000F811,
      v2,
      v3,
      (const struct _tlgWrapperByVal<8> *)v7,
      v20,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)v21,
      v22,
      v23);
  }
  if ( v5 != -1073741438 )
  {
LABEL_61:
    if ( (unsigned int)dword_140012050 > 5 )
    {
      LODWORD(v45) = 260;
      v24 = "HspCreateDevice Failed!";
      v25 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v26 = "HspCreateDevice";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v1,
        &unk_14000F963,
        v2,
        v3,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v45,
        (const struct _tlgWrapSz<char> *)&v24);
    }
    for ( j = 0; j < 4; ++j )
    {
      if ( *(_QWORD *)((char *)g_Hsp + v6) != 0 )
      {
        if ( (unsigned int)dword_140012050 > 5 )
        {
          LODWORD(v29) = j;
          v24 = "Deleting Mailbox";
          LODWORD(v28) = 266;
          v25 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
          v26 = "HspCreateDevice";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v1,
            &unk_14000F895,
            v2,
            v3,
            (const struct _tlgWrapSz<char> *)&v26,
            (const struct _tlgWrapSz<char> *)&v25,
            (const struct _tlgWrapperByVal<4> *)&v28,
            (const struct _tlgWrapSz<char> *)&v24,
            (const struct _tlgWrapperByVal<4> *)&v29);
        }
        v15 = *(void **)((char *)g_Hsp + v6);
        if ( v15 != nullptr )
        {
          if ( (unsigned int)dword_140012050 > 5 )
          {
            v24 = "==> HspMailBox::~HspMailBox";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v1,
              &unk_14000F947,
              v2,
              v3,
              (const struct _tlgWrapSz<char> *)&v24);
            if ( (unsigned int)dword_140012050 > 5 )
            {
              v24 = "<== HspMailBox::~HspMailBox";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                v16,
                &unk_14000F947,
                v17,
                v18,
                (const struct _tlgWrapSz<char> *)&v24);
            }
          }
          operator delete(v15);
        }
        *(_QWORD *)((char *)g_Hsp + v6) = 0;
      }
      v6 += 8;
    }
    g_Hsp = nullptr;
    g_HspDeviceAlreadyConnected = 0;
  }
LABEL_75:
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v55 = 0x1000000;
    v54 = (__int64)"<== HspCreateDevice";
    LODWORD(v28) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v1,
      &unk_14000FA83,
      v2,
      v3,
      (const struct _tlgWrapSz<char> *)&v54,
      (const struct _tlgWrapperByVal<4> *)&v28,
      (const struct _tlgWrapperByVal<8> *)&v55);
  }
  return (unsigned int)v5;
}


// ==================== 0x140016bd0: HspEvtDeviceContextCleanup ====================
void __fastcall HspEvtDeviceContextCleanup(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  struct _tlgProvider_t *v5; // rax
  const _GUID *v6; // r9
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  struct _tlgProvider_t *v9; // rsi
  __int64 i; // rbx
  int v11; // edi
  void **v12; // rbx
  unsigned int v13; // eax
  void *v14; // rsi
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const char *v18; // [rsp+50h] [rbp-20h] BYREF
  const _GUID *v19; // [rsp+58h] [rbp-18h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+38h] BYREF
  const char *v22; // [rsp+B0h] [rbp+40h] BYREF
  const char *v23; // [rsp+B8h] [rbp+48h] BYREF

  DestinationString = 0;
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v21 = 0x1000000;
    v22 = "==> HspEvtDeviceContextCleanup";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      a1,
      &unk_14000FA57,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v21);
  }
  v5 = (struct _tlgProvider_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
                                  WdfDriverGlobals,
                                  a1,
                                  off_140012018);
  v7 = g_Hsp;
  v8 = &stru_14000D9A8;
  v9 = v5;
  if ( g_Hsp != nullptr && g_Hsp == v5 )
  {
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v23 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v22 = "Closing Global Device";
      LODWORD(v21) = 390;
      v18 = (const char *)&stru_14000D9A8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        g_Hsp,
        &unk_14000F963,
        &stru_14000D9A8,
        v6,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v22);
    }
    for ( i = 32; i < 64; i += 8 )
    {
      if ( *(_QWORD *)((char *)g_Hsp + i) != 0 && **(_DWORD **)((char *)g_Hsp + i) != 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM();
    }
    RtlInitUnicodeString(&DestinationString, L"\\??\\hsp");
    IoDeleteSymbolicLink(&DestinationString);
    g_Hsp = nullptr;
    g_HspDeviceAlreadyConnected = 0;
  }
  v11 = 0;
  v12 = (void **)((char *)v9 + 32);
  do
  {
    if ( *v12 != nullptr )
    {
      v13 = (unsigned int)dword_140012050;
      if ( (unsigned int)dword_140012050 > 5 )
      {
        LODWORD(v21) = v11;
        v23 = "Deleting Mailbox";
        LODWORD(v22) = 414;
        v18 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
        v19 = &stru_14000D9A8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v7,
          &unk_14000F895,
          v8,
          v6,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v21);
        v13 = (unsigned int)dword_140012050;
      }
      v14 = *v12;
      if ( *v12 != nullptr )
      {
        if ( v13 > 5 )
        {
          v21 = (__int64)"==> HspMailBox::~HspMailBox";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v7,
            &unk_14000F947,
            v8,
            v6,
            (const struct _tlgWrapSz<char> *)&v21);
          if ( (unsigned int)dword_140012050 > 5 )
          {
            v21 = (__int64)"<== HspMailBox::~HspMailBox";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v15,
              &unk_14000F947,
              v16,
              v17,
              (const struct _tlgWrapSz<char> *)&v21);
          }
        }
        operator delete(v14);
      }
      *v12 = nullptr;
    }
    ++v11;
    ++v12;
  }
  while ( v11 < 4 );
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v21 = 0x1000000;
    v22 = "<== HspEvtDeviceContextCleanup";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v7,
      &unk_14000FA57,
      v8,
      v6,
      (const struct _tlgWrapSz<char> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v21);
  }
}


// ==================== 0x140016ed0: HspEvtDeviceFileCreate ====================
__int64 __fastcall HspEvtDeviceFileCreate(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 result; // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char *v9; // [rsp+30h] [rbp-18h] BYREF
  const char *v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v10 = "==> HspEvtDeviceFileCreate";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      a1,
      &unk_14000F947,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v10);
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             0);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v10) = 0;
    v9 = "<== HspEvtDeviceFileCreate";
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
             v6,
             &unk_14000F870,
             v7,
             v8,
             (const struct _tlgWrapperByVal<4> *)&v10,
             (const struct _tlgWrapSz<char> *)&v9);
  }
  return result;
}


// ==================== 0x140016f70: HspEvtDevicePrepareHardware ====================
__int64 __fastcall HspEvtDevicePrepareHardware(
        WDFDEVICE__ *a1,
        WDFCMRESLIST__ *a2,
        WDFCMRESLIST__ *a3,
        const _GUID *a4)
{
  unsigned __int8 v4; // si
  char v8; // al
  __int64 v9; // rcx
  struct _MHSP_TABLE *v10; // rax
  __int64 v11; // rdx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  struct _MHSP_TABLE *v15; // rbx
  int v16; // ebx
  __int64 v17; // rdx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int InterruptsCRS; // eax
  __int64 v21; // rdx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  unsigned __int8 v25; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+58h] [rbp-81h] BYREF
  const char *v27; // [rsp+60h] [rbp-79h] BYREF
  __int64 v28; // [rsp+68h] [rbp-71h] BYREF
  __int64 v29; // [rsp+70h] [rbp-69h] BYREF
  const char *v30; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v31[2]; // [rsp+80h] [rbp-59h] BYREF
  char v32[32]; // [rsp+90h] [rbp-49h] BYREF
  const char *v33; // [rsp+B0h] [rbp-29h]
  int v34; // [rsp+B8h] [rbp-21h]
  int v35; // [rsp+BCh] [rbp-1Dh]
  __int64 *v36; // [rsp+C0h] [rbp-19h]
  int v37; // [rsp+C8h] [rbp-11h]
  int v38; // [rsp+CCh] [rbp-Dh]
  unsigned __int8 *v39; // [rsp+D0h] [rbp-9h]
  int v40; // [rsp+D8h] [rbp-1h]
  int v41; // [rsp+DCh] [rbp+3h]
  __int64 *v42; // [rsp+E0h] [rbp+7h]
  int v43; // [rsp+E8h] [rbp+Fh]
  int v44; // [rsp+ECh] [rbp+13h]

  v4 = 0;
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v26 = 0x1000000;
    v27 = "==> HspEvtDevicePrepareHardware";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)a1,
      &unk_14000FA57,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapperByVal<8> *)&v26);
  }
  v8 = TestTableEnabled((const struct _tlgProvider_t *)a1, (__int64)a2, (const _GUID *)a3, a4);
  v9 = 844125000;
  if ( v8 == 0 )
    v9 = 1347635277;
  v10 = (struct _MHSP_TABLE *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))HalDispatchTable->HalGetCachedAcpiTable)(
                                v9,
                                0,
                                0);
  v15 = v10;
  if ( v10 != nullptr )
  {
    if ( (unsigned int)GetAcpiProtocolId(v10, v11, (__int64)v13, v14) == 1 )
    {
      v16 = InitializeProtocolACPI(a1, v15, v18, v19);
      if ( v16 >= 0 )
      {
        InterruptsCRS = AllocateInterruptsCRS(a1, a2, a3);
        if ( InterruptsCRS < 0
          && (unsigned int)dword_140012050 > 2
          && (qword_140012060 & 0x400000000000LL) != 0
          && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
        {
          LODWORD(v26) = InterruptsCRS;
          LODWORD(v27) = 561;
          v28 = (__int64)"Failed to Allocate Interrupts";
          v31[0] = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
          v30 = "HspEvtDevicePrepareHardware";
          v29 = 0x1000000;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL),
            &unk_14000F811,
            v18,
            v19,
            (const struct _tlgWrapperByVal<8> *)&v29,
            (const struct _tlgWrapSz<char> *)&v30,
            (const struct _tlgWrapSz<char> *)v31,
            (const struct _tlgWrapperByVal<4> *)&v27,
            (const struct _tlgWrapSz<char> *)&v28,
            (const struct _tlgWrapperByVal<4> *)&v26);
        }
      }
    }
    else
    {
      v16 = -1073741822;
    }
    v4 = TestAllChannels((const struct _tlgProvider_t *)a1, v17, v18, v19);
    if ( v4 == 0 )
      v16 = -1073741595;
    HspInitializeTelemetry(a1, v21, v22, v23);
  }
  else
  {
    v16 = -1073741275;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v27) = -1073741275;
      v29 = (__int64)"Missing ACPI TABLE";
      LODWORD(v26) = 545;
      v30 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v31[0] = "HspEvtDevicePrepareHardware";
      v28 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v12,
        &unk_14000F811,
        v13,
        v14,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapSz<char> *)v31,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v27);
    }
  }
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v44 = 0;
    v41 = 0;
    v38 = 0;
    v35 = 0;
    v42 = &v28;
    v28 = 0x1000000;
    v39 = &v25;
    v36 = &v26;
    v33 = "<== HspEvtDevicePrepareHardware";
    v25 = v4;
    LODWORD(v26) = v16;
    v43 = 8;
    v40 = 1;
    v37 = 4;
    v34 = 32;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140012050, &unk_14000FBBF, 0, 0, 6, v32);
  }
  return (unsigned int)v16;
}


// ==================== 0x1400172e0: HspEvtDeviceReleaseHardware ====================
__int64 __fastcall HspEvtDeviceReleaseHardware(
        const struct _tlgProvider_t *a1,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  HspMailBox **v11; // rdi
  __int64 i; // rsi
  const char *v14; // [rsp+50h] [rbp-20h] BYREF
  const char *v15; // [rsp+58h] [rbp-18h] BYREF
  const char *v16; // [rsp+60h] [rbp-10h] BYREF
  __int64 v17; // [rsp+68h] [rbp-8h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+48h] BYREF

  v4 = 0;
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v18 = 0x1000000;
    v19 = (__int64)"==> HspEvtDeviceReleaseHardware";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      a1,
      &unk_14000FA57,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v18);
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _tlgProvider_t *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  if ( v6 != 0 )
  {
    v11 = (HspMailBox **)(v6 + 32);
    for ( i = 4; i != 0; --i )
      HspMailBox::DestroyIoSpace(*v11++, v7, v9, v10);
  }
  else
  {
    v4 = 0xC0000001;
    if ( (unsigned int)dword_140012050 > 2
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v18) = -1073741823;
      v14 = "Failed to get Device Context";
      LODWORD(v19) = 664;
      v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspdevice.cpp";
      v16 = "HspEvtDeviceReleaseHardware";
      v17 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        &unk_14000F811,
        v9,
        v10,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v18);
    }
  }
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v19 = 0x1000000;
    v17 = (__int64)"<== HspEvtDeviceReleaseHardware";
    LODWORD(v18) = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      &unk_14000FA83,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v19);
  }
  return v4;
}


// ==================== 0x1400174d0: HspEvtFileClose ====================
__int64 __fastcall HspEvtFileClose(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  __int64 result; // rax
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const char *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_140012050 > 5 )
  {
    v8 = "==> HspEvtFileClose";
    result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
               a1,
               &unk_14000F947,
               a3,
               a4,
               (const struct _tlgWrapSz<char> *)&v8);
    if ( (unsigned int)dword_140012050 > 5 )
    {
      v8 = "<== HspEvtFileClose";
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
               v5,
               &unk_14000F947,
               v6,
               v7,
               (const struct _tlgWrapSz<char> *)&v8);
    }
  }
  return result;
}


// ==================== 0x140017540: HspEvtDeviceAdd ====================
__int64 __fastcall HspEvtDeviceAdd(const struct _tlgProvider_t *a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  unsigned int Device; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  unsigned int v12; // ebx
  const char *v14; // [rsp+50h] [rbp-20h] BYREF
  const char *v15; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v17 = 0x1000000;
    v18 = (__int64)"==> HspEvtDeviceAdd";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      a1,
      &unk_14000FA57,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v17);
  }
  if ( HspEnabled(a1, a2, a3, a4) != 0 )
  {
    Device = HspCreateDevice(a2);
  }
  else
  {
    if ( (unsigned int)dword_140012050 > 5
      && (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v18 = 0x1000000;
      v14 = "Creating Dummy Device";
      LODWORD(v17) = 305;
      v15 = "onecore\\base\\ngscb\\hsp\\drv\\hspdriver.cpp";
      v16[0] = "HspEvtDeviceAdd";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v5,
        &unk_14000FC08,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<8> *)&v18);
    }
    Device = HspCreateHiddenDummyDevice(a2);
  }
  v12 = Device;
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v18 = 0x1000000;
    v16[0] = "<== HspEvtDeviceAdd";
    LODWORD(v17) = Device;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      &unk_14000FA83,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)v16,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v18);
  }
  return v12;
}


// ==================== 0x1400176e0: HspEvtDriverContextCleanup ====================
NTSTATUS __fastcall HspEvtDriverContextCleanup(__int64 a1, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int v4; // edx
  const struct _tlgProvider_t *v5; // rcx
  REGHANDLE v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  const char *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = (unsigned int)dword_140012050;
  v5 = qword_140012068;
  if ( (unsigned int)dword_140012050 > 5 )
  {
    if ( (qword_140012060 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      v8 = 0x1000000;
      v9 = "==> HspEvtDriverContextCleanup";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        qword_140012068,
        &unk_14000FA57,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v9,
        (const struct _tlgWrapperByVal<8> *)&v8);
      v5 = qword_140012068;
      v4 = (unsigned int)dword_140012050;
    }
    if ( v4 > 5
      && (qword_140012060 & 0x400000000000LL) != 0
      && (const struct _tlgProvider_t *)((unsigned __int64)v5 & 0x400000000000LL) == v5 )
    {
      v8 = 0x1000000;
      v9 = "<== HspEvtDriverContextCleanup";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v5,
        &unk_14000FA57,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v9,
        (const struct _tlgWrapperByVal<8> *)&v8);
    }
  }
  v6 = RegHandle;
  RegHandle = 0;
  LODWORD(dword_140012050) = 0;
  return EtwUnregister(v6);
}


// ==================== 0x14001790c: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v1 == nullptr )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( v1 == nullptr )
      goto LABEL_21;
    v2 = 0;
    do
    {
      result = (__int64)*v1;
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & 0x180) != 0 )
          LOBYTE(v5) = (**v1 & 0x180) == 256;
        else
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v5 << 6) ^ **v1 & 0x40;
        result = (__int64)*v1;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        if ( *v1 != nullptr )
          break;
      }
    }
    while ( v1 != nullptr );
LABEL_21:
    while ( v0 < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != nullptr )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = (unsigned int)**v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != nullptr )
              goto LABEL_30;
          }
        }
        return result;
      }
      ++v0;
    }
  }
  return result;
}


// ==================== 0x140017a24: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x140017a5c: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x140017b70: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  int **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = (unsigned int)*i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
            {
              if ( *i != nullptr )
                goto LABEL_15;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}


// ==================== 0x140017bf0: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x140017c10: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  int **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        return wil_details_EvaluateFeatureDependencies();
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
               v1,
               1,
               &v6,
               &v7);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v7) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v7) & 0xB0 | (4 * (BYTE4(v7) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x140017d3c: HspQueueInitialize ====================
__int64 __fastcall HspQueueInitialize(__int64 a1)
{
  const struct _tlgProvider_t *v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __int64 v5; // rax
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rsi
  const _GUID *v12; // [rsp+50h] [rbp-39h] BYREF
  const char *v13; // [rsp+58h] [rbp-31h] BYREF
  __int64 v14; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v15[14]; // [rsp+70h] [rbp-19h] BYREF
  const char *v16; // [rsp+F8h] [rbp+6Fh] BYREF
  const char *v17; // [rsp+100h] [rbp+77h] BYREF
  const char *v18; // [rsp+108h] [rbp+7Fh] BYREF

  memset(v15, 0, 0x60u);
  if ( (unsigned int)dword_140012050 > 5 )
  {
    v16 = "==> HspQueueInitialize";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v2,
      &unk_14000F947,
      v3,
      v4,
      (const struct _tlgWrapSz<char> *)&v16);
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140012018);
  v8 = (const struct _tlgProvider_t *)v5;
  if ( v5 != 0 )
  {
    LODWORD(v15[10]) = -1;
    v10 = (_QWORD *)(v5 + 8);
    v15[5] = HspEvtIoDeviceControl;
    v15[0] = 0x200000060LL;
    LODWORD(v15[1]) = 2;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64))(WdfFunctions_01015 + 1216))(
           WdfDriverGlobals,
           a1,
           v15,
           0,
           v5 + 8);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 744))(
             WdfDriverGlobals,
             a1,
             *v10,
             14);
    }
    else if ( (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
    {
      v8 = (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL);
      if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
      {
        LODWORD(v16) = v9;
        v18 = "Unable to create queue";
        LODWORD(v17) = 225;
        v12 = &stru_14000F028;
        v13 = "HspQueueInitialize";
        v14 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v8,
          &unk_14000F811,
          v6,
          v7,
          (const struct _tlgWrapperByVal<8> *)&v14,
          (const struct _tlgWrapSz<char> *)&v13,
          (const struct _tlgWrapSz<char> *)&v12,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v16);
      }
    }
  }
  else
  {
    v9 = -1073741595;
  }
  if ( (unsigned int)dword_140012050 > 5 )
  {
    LODWORD(v16) = v9;
    v17 = "<== HspQueueInitialize";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v8,
      &unk_14000F870,
      v6,
      v7,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapSz<char> *)&v17);
  }
  return (unsigned int)v9;
}


// ==================== 0x14001803c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v7; // eax
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  NTSTATUS v11; // ebx
  REGHANDLE v12; // rcx
  __int64 v14; // [rsp+50h] [rbp-39h] BYREF
  __int64 v15; // [rsp+58h] [rbp-31h] BYREF
  const char *v16; // [rsp+60h] [rbp-29h] BYREF
  const char *v17; // [rsp+68h] [rbp-21h] BYREF
  const char *v18; // [rsp+70h] [rbp-19h] BYREF
  int v19; // [rsp+78h] [rbp-11h] BYREF
  int v20; // [rsp+7Ch] [rbp-Dh]
  __int64 (__fastcall *v21)(const struct _tlgProvider_t *, __int64, const _GUID *, const _GUID *); // [rsp+80h] [rbp-9h]
  __m128i v22; // [rsp+88h] [rbp-1h]
  _QWORD v23[6]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+C8h] [rbp+3Fh]
  __int64 v25; // [rsp+100h] [rbp+77h] BYREF
  __int64 v26; // [rsp+108h] [rbp+7Fh] BYREF

  v20 = 0;
  v15 = 0;
  v22 = 0;
  wil_InitializeFeatureStaging();
  TraceLoggingRegister_EtwRegister_EtwSetInformation();
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v25 = 0x1000000;
    v26 = (__int64)"==> DriverEntry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v4,
      &unk_14000FA57,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapperByVal<8> *)&v25);
  }
  v20 = 0;
  v24 = 0;
  v19 = 32;
  v23[2] = 0;
  v23[3] = 0x100000001LL;
  v23[0] = 56;
  v23[1] = HspEvtDriverContextCleanup;
  v21 = HspEvtDeviceAdd;
  *(_OWORD *)&v23[4] = 0;
  v22 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, int *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v23,
         &v19,
         &v15);
  v11 = v7;
  if ( v7 < 0 && (unsigned int)dword_140012050 > 2 && (qword_140012060 & 0x400000000000LL) != 0 )
  {
    v8 = (const struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL);
    if ( (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
    {
      LODWORD(v25) = v7;
      LODWORD(v26) = 113;
      v16 = "WdfDriverCreate failed";
      v17 = "onecore\\base\\ngscb\\hsp\\drv\\hspdriver.cpp";
      v18 = "DriverEntry";
      v14 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        &unk_14000F811,
        v9,
        v10,
        (const struct _tlgWrapperByVal<8> *)&v14,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v25);
    }
  }
  if ( (unsigned int)dword_140012050 > 5
    && (qword_140012060 & 0x400000000000LL) != 0
    && (struct _tlgProvider_t *)((unsigned __int64)qword_140012068 & 0x400000000000LL) == qword_140012068 )
  {
    v26 = 0x1000000;
    v14 = (__int64)"<== DriverEntry";
    LODWORD(v25) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      &unk_14000FA83,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapperByVal<8> *)&v26);
  }
  if ( v11 < 0 )
  {
    v12 = RegHandle;
    RegHandle = 0;
    LODWORD(dword_140012050) = 0;
    EtwUnregister(v12);
    if ( g_wil_details_featureChangeNotification != 0 )
    {
      RtlUnregisterFeatureConfigurationChangeNotification();
      g_wil_details_featureChangeNotification = 0;
    }
    if ( g_wil_details_featureUsageProvider != 0 )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return v11;
}


// ==================== 0x1400182f4: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  int **v2; // rbx
  int **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (int **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (int **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &g_wil_details_featureChangeNotification) != 0 )
      {
        g_wil_details_featureChangeNotification = 0;
      }
      else
      {
        v0 = 1;
      }
    }
  }
LABEL_19:
  v8 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  while ( v2 < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != nullptr )
      goto LABEL_24;
    ++v2;
  }
  v2 = nullptr;
LABEL_24:
  v6[0] = v2;
  v6[1] = &wil_details_featureDescriptors_z;
  v6[2] = 0;
  v7 = 1;
  v9 = 56;
  v10 = 8;
  v11 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v6,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result == 0 )
    return 0;
  g_wil_details_featureUsageProvider = 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x140018484: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rbx
  int v1; // eax
  _QWORD *v2; // rcx
  int *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (int **)&wil_details_featureDescriptors_z )
      return;
    if ( *i != nullptr )
      break;
  }
LABEL_20:
  if ( i == nullptr )
    return;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)i + 29) != 0 || *((_BYTE *)i + 30) != 0 )
    goto LABEL_14;
  v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
         *((unsigned int *)i + 6),
         (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u,
         &v4,
         &v5);
  if ( v1 != -2147483614 )
  {
    if ( v1 != -1073741275 )
    {
      if ( v1 == 0 )
      {
        v4 = (8 * (BYTE4(v5) & 0xB0 | (4 * (BYTE4(v5) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == 279 )
      {
        v4 = (8 * (BYTE4(v5) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    v4 = 262662;
LABEL_15:
    v2 = *i;
    i += 7;
    *v2 = v4;
    while ( i < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *i != nullptr )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = *i;
  i += 7;
  *(_QWORD *)v3 = 262662;
  while ( i < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *i != nullptr )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}

