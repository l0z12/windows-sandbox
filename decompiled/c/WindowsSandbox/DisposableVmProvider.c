// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider.c
// Functions: 7

// ==================== 0x1400083b0: `DisposableVmProvider::Instance(void)'::`2'::<lambda_1>::<lambda_invoker_cdecl>(void) ====================
void __fastcall `DisposableVmProvider::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`DisposableVmProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x140010580: DisposableVmProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall DisposableVmProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`DisposableVmProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_140050510 = 0;
    dword_14005051C = 0;
    v4 = &qword_140050508;
    qword_140050508 = (__int64)&DisposableVmProvider::`vftable';
    v1 = &`DisposableVmProvider::Instance'::`2'::wrapper;
    byte_140050518 = 0;
    qword_140050520 = (__int64)&`DisposableVmProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`DisposableVmProvider::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<DisposableVmProvider>::Completer::~Completer((wil::details::static_lazy<DisposableVmProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

// ==================== 0x140016e44: DisposableVmProvider::QueryDeveloperFunctionality<Sandbox::Server::Config::DeveloperFeaturesStatus &>(Sandbox::Server::Config::DeveloperFeaturesStatus &) ====================
static void __fastcall DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>(
        enum Sandbox::Server::Config::DeveloperFeaturesStatus *a1)
{
  const struct _tlgProvider_t *v2; // rax
  bool v3; // zf
  int v4; // [rsp+30h] [rbp-68h] BYREF
  __int64 v5; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  __int64 *v9; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v5 = 0x1000000;
    v3 = *a1 == 0;
    v9 = &v5;
    LOBYTE(v4) = !v3;
    v10 = 8;
    v8 = 1;
    v7 = &v4;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1400442CD, 0, 0, 4, v6, v4, 0x1000000);
  }
}

// ==================== 0x1400174fc: DisposableVmProvider::WindowCloseInitiated<_GUID &>(_GUID &) ====================
static void __fastcall DisposableVmProvider::WindowCloseInitiated<_GUID &>(_GUID *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int64 v4; // [rsp+30h] [rbp-78h] BYREF
  __int128 v5; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v7; // [rsp+70h] [rbp-38h]
  int v8; // [rsp+78h] [rbp-30h]
  int v9; // [rsp+7Ch] [rbp-2Ch]
  __int64 *v10; // [rsp+80h] [rbp-28h]
  int v11; // [rsp+88h] [rbp-20h]
  int v12; // [rsp+8Ch] [rbp-1Ch]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = (__int128)*a1;
    v12 = 0;
    v9 = 0;
    v10 = &v4;
    v7 = &v5;
    v11 = 8;
    *((__int64 *)&v5 + 1) = *((__int64 *)&v3 + 1);
    v8 = 16;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1400441C7, 0, 0, 4, v6, 0x1000000, v3);
  }
}

// ==================== 0x1400255d4: DisposableVmProvider::MemoryUsageInformation<wchar_t const *,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64>(wchar_t const * &&,unsigned __int64 &&,unsigned __int64 &&,unsigned __int64 &&,unsigned __int64 &&,unsigned __int64 &&) ====================
static void __fastcall DisposableVmProvider::MemoryUsageInformation<wchar_t const *,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64>(
        const wchar_t **a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  const struct _tlgProvider_t *v10; // r10
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+38h] [rbp-89h] BYREF
  __int64 v16; // [rsp+40h] [rbp-81h] BYREF
  __int64 v17; // [rsp+48h] [rbp-79h] BYREF
  __int64 v18; // [rsp+50h] [rbp-71h] BYREF
  __int64 v19; // [rsp+58h] [rbp-69h] BYREF
  __int64 v20; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v22; // [rsp+88h] [rbp-39h]
  int v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+94h] [rbp-2Dh]
  __int64 *v25; // [rsp+98h] [rbp-29h]
  __int64 v26; // [rsp+A0h] [rbp-21h]
  __int64 *v27; // [rsp+A8h] [rbp-19h]
  __int64 v28; // [rsp+B0h] [rbp-11h]
  __int64 *v29; // [rsp+B8h] [rbp-9h]
  __int64 v30; // [rsp+C0h] [rbp-1h]
  __int64 *v31; // [rsp+C8h] [rbp+7h]
  __int64 v32; // [rsp+D0h] [rbp+Fh]
  __int64 *v33; // [rsp+D8h] [rbp+17h]
  __int64 v34; // [rsp+E0h] [rbp+1Fh]
  __int64 *v35; // [rsp+E8h] [rbp+27h]
  __int64 v36; // [rsp+F0h] [rbp+2Fh]

  v10 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v15 = 0x1000000;
    v36 = 8;
    v34 = 8;
    v16 = *a6;
    v32 = 8;
    v30 = 8;
    v11 = *a5;
    v18 = *a4;
    v19 = *a3;
    v20 = *a2;
    v35 = &v15;
    v33 = &v16;
    v31 = &v17;
    v29 = &v18;
    v17 = v11;
    v12 = *a1;
    v27 = &v19;
    v25 = &v20;
    v28 = 8;
    v26 = 8;
    if ( v12 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v12[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v12 = &pwszBaseUri;
      v14 = 2;
    }
    v23 = v14;
    v22 = v12;
    v24 = 0;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_140045184, 0, 0, 9, v21);
  }
}

// ==================== 0x140025768: DisposableVmProvider::SandboxActivityNotification<_GUID &,_CMS_ACTIVITY_NOTIFICATION_TYPE const &>(_GUID &,_CMS_ACTIVITY_NOTIFICATION_TYPE const &) ====================
static void __fastcall DisposableVmProvider::SandboxActivityNotification<_GUID &,enum _CMS_ACTIVITY_NOTIFICATION_TYPE const &>(
        __m128i *a1,
        const enum _CMS_ACTIVITY_NOTIFICATION_TYPE *a2)
{
  const struct _tlgProvider_t *v4; // r10
  __m128i v5; // xmm0
  int v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  __m128i v8; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-9h] BYREF
  __m128i *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a1;
    v6 = *a2;
    v7 = 0x1000000;
    v14 = &v7;
    v15 = 8;
    v12 = &v6;
    v13 = 4;
    v10 = &v8;
    v8 = v5;
    v11 = 16;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140045640, 0, 0, 5, v9);
  }
}

// ==================== 0x140025854: DisposableVmProvider::SandboxContainerNotification<_GUID &,_CMS_CONTAINER_CALLBACK_TYPE const &>(_GUID &,_CMS_CONTAINER_CALLBACK_TYPE const &) ====================
static void __fastcall DisposableVmProvider::SandboxContainerNotification<_GUID &,enum _CMS_CONTAINER_CALLBACK_TYPE const &>(
        __m128i *a1,
        const enum _CMS_CONTAINER_CALLBACK_TYPE *a2)
{
  const struct _tlgProvider_t *v4; // r10
  __m128i v5; // xmm0
  int v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  __m128i v8; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-9h] BYREF
  __m128i *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a1;
    v6 = *a2;
    v7 = 0x1000000;
    v14 = &v7;
    v15 = 8;
    v12 = &v6;
    v13 = 4;
    v10 = &v8;
    v8 = v5;
    v11 = 16;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140044D1B, 0, 0, 5, v9);
  }
}

