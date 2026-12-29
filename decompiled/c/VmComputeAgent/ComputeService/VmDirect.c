// Binary: VmComputeAgent.exe
// Group:  ComputeService/VmDirect.c
// Functions: 2

// ==================== 0x1400b0e8c: ComputeService::VmDirect::`anonymous namespace'::IndicateNotification ====================
// Hidden C++ exception states: #wind=6
void __fastcall ComputeService::VmDirect::`anonymous namespace'::IndicateNotification(
        __m128i *a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned __int16 *v6; // rax
  HRESULT v7; // eax
  int v8; // eax
  int v9; // edx
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-C8h] BYREF
  void **v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  char v15; // [rsp+4Ch] [rbp-B4h]
  int v16; // [rsp+70h] [rbp-90h] BYREF
  const char *v17; // [rsp+78h] [rbp-88h]
  __int64 v18; // [rsp+80h] [rbp-80h]
  char v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[152]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v22; // [rsp+130h] [rbp+30h]
  int v23; // [rsp+140h] [rbp+40h]
  __int64 v24; // [rsp+148h] [rbp+48h]
  int *v25; // [rsp+150h] [rbp+50h]
  __int64 v26; // [rsp+158h] [rbp+58h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  void ***v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  int v30; // [rsp+178h] [rbp+78h]
  int *v31; // [rsp+180h] [rbp+80h]
  char v32; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  memset_0(&v13, 0, 0x150u);
  v6 = (unsigned __int16 *)a1;
  if ( a1[1].m128i_i64[1] > 7uLL )
    v6 = (unsigned __int16 *)a1->m128i_i64[0];
  v11 = v6;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "GuestIc_IndicateNotification";
  v18 = 0;
  v20 = 0;
  v22 = 0;
  memset_0(v21, 0, sizeof(v21));
  v23 = 1;
  v24 = 0;
  v25 = &v14;
  v26 = 0;
  v27 = 0;
  v28 = &v13;
  v29 = 0;
  v30 = 0;
  v31 = &v16;
  v32 = 0;
  v13 = &ComputeService::Diagnostics::TraceProvider::GuestIc_IndicateNotification::`vftable';
  ComputeService::Diagnostics::TraceProvider::GuestIc_IndicateNotification::StartActivity<unsigned short const *,_GUID const &,unsigned long const &>(
    (ComputeService::Diagnostics::TraceProvider::GuestIc_IndicateNotification *)&v13,
    (const unsigned __int16 **)&v11,
    a1 + 2,
    (const unsigned int *)&a1[3]);
  v12 = nullptr;
  v7 = CoCreateInstance(
         (const IID *const)&a1[2],
         nullptr,
         a1[3].m128i_u32[0],
         &GUID_36e66579_25e6_40b0_944a_f57768f3fc70,
         &v12);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB5,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\integrationcomponents.cpp",
      (const char *)(unsigned int)v7,
      ppv);
  if ( a3[3] > 7u )
    a3 = (_QWORD *)*a3;
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, a2, a3);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB7,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\integrationcomponents.cpp",
      (const char *)(unsigned int)v8,
      ppv);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 16384, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v13,
    v9);
  if ( v12 != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = &ComputeService::Diagnostics::TraceProvider::GuestIc_IndicateNotification::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 16384, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v13);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 16384, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v13);
}

// ==================== 0x1400b1084: ComputeService::VmDirect::`anonymous namespace'::LookupRegisteredICs ====================
// Hidden C++ exception states: #wind=4
__int64 *__fastcall ComputeService::VmDirect::`anonymous namespace'::LookupRegisteredICs(__int64 *a1)
{
  void ***v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rdx
  RPC_WSTR *v5; // r8
  unsigned __int16 *v6; // rcx
  bool v7; // zf
  char v8; // al
  char v9; // al
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+28h] [rbp-59h]
  int v17; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-41h] BYREF
  __m128i v19; // [rsp+48h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h]
  RPC_WSTR StringUuid[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v22; // [rsp+70h] [rbp-11h]
  unsigned __int64 v23; // [rsp+78h] [rbp-9h]
  __int128 v24; // [rsp+80h] [rbp-1h] BYREF
  __int128 v25; // [rsp+90h] [rbp+Fh]
  UUID Uuid; // [rsp+A0h] [rbp+1Fh] BYREF
  int v27; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v18 = a1;
  v2 = (void ***)ComputeService::VmDirect::g_SettingsStore;
  if ( ComputeService::VmDirect::g_SettingsStore == nullptr )
  {
    v2 = &off_14016BBB8;
    ComputeService::VmDirect::g_SettingsStore = (ISettingsStore *)&off_14016BBB8;
  }
  if ( ((unsigned __int8 (__fastcall *)(void ***, const wchar_t *, __int64))(*v2)[1])(
         v2,
         L"IntegrationComponents",
         131097) != 0 )
  {
    v19 = 0;
    v20 = 0;
    v3 = 0;
    *(_OWORD *)StringUuid = 0;
    v22 = 0;
    v23 = 7;
    LOWORD(StringUuid[0]) = 0;
    while ( 1 )
    {
      v4 = v3++;
      if ( (*(unsigned __int8 (__fastcall **)(ISettingsStore *, __int64, RPC_WSTR *))(*(_QWORD *)ComputeService::VmDirect::g_SettingsStore
                                                                                    + 24LL))(
             ComputeService::VmDirect::g_SettingsStore,
             v4,
             StringUuid) == 0 )
        break;
      v18 = nullptr;
      v5 = StringUuid;
      if ( v23 > 7 )
        v5 = (RPC_WSTR *)StringUuid[0];
      (*(void (__fastcall **)(ISettingsStore *, __int64 **, RPC_WSTR *, __int64))(*(_QWORD *)ComputeService::VmDirect::g_SettingsStore
                                                                                + 16LL))(
        ComputeService::VmDirect::g_SettingsStore,
        &v18,
        v5,
        131097);
      v24 = 0;
      *(_QWORD *)&v25 = 0;
      *((_QWORD *)&v25 + 1) = 7;
      LOWORD(v24) = 0;
      Uuid = 0;
      v27 = 4;
      v6 = (unsigned __int16 *)StringUuid;
      if ( v23 > 7 && (v6 = StringUuid[0], StringUuid[0] == nullptr)
        || (v7 = UuidFromStringW(v6, &Uuid) == 0, v8 = 0, !v7) )
      {
        v8 = 1;
      }
      if ( v8 != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\integrationcomponents.cpp",
          (const char *)0x8007000DLL,
          v16);
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, const unsigned __int16 *, __int128 *))(*v18 + 40))(
             v18,
             &word_1401277FC,
             &v24) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6E,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\integrationcomponents.cpp",
          (const char *)0x8007000DLL,
          v16);
      v17 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, int *))(*v18 + 56))(v18, L"Context", &v17);
      v10 = v27;
      if ( v9 != 0 )
        v10 = v17;
      v27 = v10;
      v11 = v19.m128i_i64[1];
      if ( v19.m128i_i64[1] == v20 )
      {
        std::vector<ComputeService::VmDirect::`anonymous namespace'::ICInfo,std::allocator<ComputeService::VmDirect::`anonymous namespace'::ICInfo> >::_Emplace_reallocate<ComputeService::VmDirect::`anonymous namespace'::ICInfo>(
          &v19,
          v19.m128i_i64[1],
          &v24);
      }
      else
      {
        *(_OWORD *)v19.m128i_i64[1] = 0;
        *(_QWORD *)(v11 + 16) = 0;
        *(_QWORD *)(v11 + 24) = 0;
        *(_OWORD *)v11 = v24;
        *(_OWORD *)(v11 + 16) = v25;
        *(_QWORD *)&v25 = 0;
        *((_QWORD *)&v25 + 1) = 7;
        LOWORD(v24) = 0;
        *(UUID *)(v11 + 32) = Uuid;
        *(_DWORD *)(v11 + 48) = v27;
        v19.m128i_i64[1] += 56;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
      if ( v18 != nullptr )
        (*(void (__fastcall **)(__int64 *, __int64))*v18)(v18, 1);
    }
    v12 = v20;
    v20 = 0;
    v13 = v19.m128i_i64[1];
    v14 = v19.m128i_i64[0];
    v19 = 0u;
    *a1 = v14;
    a1[1] = v13;
    a1[2] = v12;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringUuid);
    std::vector<ComputeService::VmDirect::`anonymous namespace'::ICInfo,std::allocator<ComputeService::VmDirect::`anonymous namespace'::ICInfo> >::_Tidy(&v19);
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return a1;
}

