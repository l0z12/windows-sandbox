// Binary: ManagedWindowsVM.exe
// Group:  ManagedWindowsVMTraceProvider.c
// Functions: 3

// ==================== 0x14000a8d4: ManagedWindowsVMTraceProvider::VmCreated<_GUID &,ulong &,ulong,ulong &>(_GUID &,ulong &,ulong &&,ulong &) ====================
static void __fastcall ManagedWindowsVMTraceProvider::VmCreated<_GUID &,unsigned long &,unsigned long,unsigned long &>(
        __m128i *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // r10
  __m128i v9; // xmm0
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  int v12; // [rsp+40h] [rbp-51h] BYREF
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  __m128i v14; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp-29h] BYREF
  __m128i *v16; // [rsp+88h] [rbp-9h]
  __int64 v17; // [rsp+90h] [rbp-1h]
  int *v18; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+Fh]
  int *v20; // [rsp+A8h] [rbp+17h]
  __int64 v21; // [rsp+B0h] [rbp+1Fh]
  int *v22; // [rsp+B8h] [rbp+27h]
  __int64 v23; // [rsp+C0h] [rbp+2Fh]
  __int64 *v24; // [rsp+C8h] [rbp+37h]
  __int64 v25; // [rsp+D0h] [rbp+3Fh]

  v8 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
  {
    v9 = *a1;
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v24 = &v13;
    v22 = &v10;
    v20 = &v11;
    v18 = &v12;
    v16 = &v14;
    v13 = 0x1000000;
    v14 = v9;
    v25 = 8;
    v23 = 4;
    v21 = 4;
    v19 = 4;
    v17 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_14002E517, 0, 0, 7, v15, v10);
  }
}

// ==================== 0x14000aa0c: ManagedWindowsVMTraceProvider::VmDestroyed<_GUID &>(_GUID &) ====================
static void __fastcall ManagedWindowsVMTraceProvider::VmDestroyed<_GUID &>(_GUID *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int128 v4; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  v2 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = (__int128)*a1;
    v8 = 0;
    v6 = &v4;
    v7 = 16;
    *((__int64 *)&v4 + 1) = *((__int64 *)&v3 + 1);
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_14002E281, 0, 0, 3, v5, v3);
  }
}

// ==================== 0x140017f68: ManagedWindowsVMTraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall ManagedWindowsVMTraceProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`ManagedWindowsVMTraceProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4)
    && v3 != 0 )
  {
    qword_140035D38 = 0;
    dword_140035D44 = 0;
    v4 = &qword_140035D30;
    qword_140035D30 = (__int64)&ManagedWindowsVMTraceProvider::`vftable';
    v1 = &`ManagedWindowsVMTraceProvider::Instance'::`2'::wrapper;
    byte_140035D40 = 0;
    qword_140035D48 = (__int64)&`ManagedWindowsVMTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_3933b0acec87c136a395e381ed108326>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<ManagedWindowsVMTraceProvider>::Completer::~Completer((wil::details::static_lazy<ManagedWindowsVMTraceProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

