// Binary: CmService.dll
// Group:  Container/Manager/Agent_Client.c
// Functions: 6

// ==================== 0x180193b58: Container::Manager::Agent::Client::`anonymous namespace'::AllocateHotPatchMirroringInformationBuffer2 ====================
__int64 __fastcall Container::Manager::Agent::Client::`anonymous namespace'::AllocateHotPatchMirroringInformationBuffer2(
        __int64 *a1,
        __int64 a2,
        void **a3)
{
  unsigned __int64 v6; // rsi
  char *v7; // rax
  char *v8; // rbx
  const std::nothrow_t *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  __int64 v12; // r9
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  void *v16; // rcx
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)a1 + 48) != 0 )
    v6 = 24 * (0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) + 1);
  else
    v6 = 48;
  v7 = (char *)operator new[](v6, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memset_0(v7, 0, v6);
    memset_0(v8, 0, v6);
    if ( *((_BYTE *)a1 + 48) != 0 )
    {
      v10 = *a1;
      v11 = 0;
      if ( 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) != 0 )
      {
        v12 = 0;
        v9 = (const std::nothrow_t *)(v8 + 32);
        do
        {
          ++v11;
          *((_DWORD *)v9 - 2) = *(_DWORD *)(v12 + v10);
          v13 = *(_DWORD *)(v12 + v10 + 4);
          v12 += 112;
          *((_DWORD *)v9 - 1) = v13;
          *(_QWORD *)v9 = *(_QWORD *)(v12 + v10 - 104);
          v9 = (const std::nothrow_t *)((char *)v9 + 24);
          v14 = *(_DWORD *)(v12 + v10 - 8);
          *((_DWORD *)v9 - 3) = 0;
          *((_DWORD *)v9 - 4) = v14;
          v10 = *a1;
        }
        while ( v11 < 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) );
      }
      if ( *(_BYTE *)(a2 + 4) != 0 )
        *((_QWORD *)v8 + 1) = a2;
      v15 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
    }
    else
    {
      LODWORD(v15) = 0;
    }
    *((_DWORD *)v8 + 4) = v15;
    v16 = *a3;
    *a3 = v8;
    if ( v16 != nullptr )
      operator delete(v16, v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)0x8007000ELL,
      v18);
    return 2147942414LL;
  }
}

// ==================== 0x180193cc8: Container::Manager::Agent::Client::`anonymous namespace'::AllocateHotPatchMirroringInformationBuffer ====================
__int64 __fastcall Container::Manager::Agent::Client::`anonymous namespace'::AllocateHotPatchMirroringInformationBuffer(
        __int64 *a1,
        __int64 a2,
        void **a3)
{
  unsigned __int64 v6; // rbp
  char *v7; // rax
  char *v8; // rbx
  const std::nothrow_t *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  void *v14; // rcx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 24 * (0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) + 1);
  v7 = (char *)operator new[](v6, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memset_0(v7, 0, v6);
    memset_0(v8, 0, v6);
    v10 = *a1;
    v11 = 0;
    if ( 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) != 0 )
    {
      v12 = 0;
      v9 = (const std::nothrow_t *)(v8 + 32);
      do
      {
        ++v11;
        *((_DWORD *)v9 - 2) = *(_DWORD *)(v12 + v10);
        v13 = *(_DWORD *)(v12 + v10 + 4);
        v12 += 112;
        *((_DWORD *)v9 - 1) = v13;
        *(_QWORD *)v9 = *(_QWORD *)(v12 + v10 - 104);
        v9 = (const std::nothrow_t *)((char *)v9 + 24);
        v10 = *a1;
      }
      while ( v11 < 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4) );
    }
    if ( *(_BYTE *)(a2 + 4) != 0 )
      *((_QWORD *)v8 + 1) = a2;
    *((_DWORD *)v8 + 4) = -1227133513 * ((a1[1] - *a1) >> 4);
    v14 = *a3;
    *a3 = v8;
    if ( v14 != nullptr )
      operator delete(v14, v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)0x8007000ELL,
      v16);
    return 2147942414LL;
  }
}

// ==================== 0x180193e0c: Container::Manager::Agent::Client::`anonymous namespace'::AppendHotPatchToByteBuffer ====================
__int64 __fastcall Container::Manager::Agent::Client::`anonymous namespace'::AppendHotPatchToByteBuffer(
        __int64 a1,
        utl::vector<unsigned char, class utl::allocator<unsigned char>> *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  const char *v16; // r9
  const char *v17; // r9
  const char *v18; // r9
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 v22; // [rsp+50h] [rbp+8h] BYREF
  char v23; // [rsp+52h] [rbp+Ah] BYREF
  char v24; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v3 = -1;
  v5 = -1;
  v6 = *(_QWORD *)(a1 + 8);
  do
    ++v5;
  while ( *(_WORD *)(v6 + 2 * v5) != 0 );
  v8 = v2 + (unsigned __int16)(2 * (v5 + 9)) - *(_QWORD *)a2;
  v9 = *((_QWORD *)a2 + 2) - *(_QWORD *)a2;
  if ( v8 > v9 )
  {
    v10 = v8;
    v11 = 7 * (v9 >> 2) + 8;
    if ( v11 >= v8 )
      v10 = v11;
    if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v8 > v10 || !utl::vector<unsigned char,utl::allocator<unsigned char>>::_SetCapacity(a2, v10) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
        (const char *)0x8007000ELL,
        v20);
      return 2147942414LL;
    }
    v2 = *((_QWORD *)a2 + 1);
  }
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    v2,
                    a1,
                    a1 + 4) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v12);
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    *((_QWORD *)a2 + 1),
                    a1 + 4,
                    a1 + 8) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v13);
  do
    ++v3;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v3) != 0 );
  v14 = *((_QWORD *)a2 + 1);
  v22 = 2 * v3;
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    v14,
                    &v22,
                    &v23) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v15);
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    *((_QWORD *)a2 + 1),
                    *(_QWORD *)(a1 + 8),
                    *(_QWORD *)(a1 + 8) + v22) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v16);
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    *((_QWORD *)a2 + 1),
                    a1 + 16,
                    a1 + 20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x101,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v17);
  if ( *(_QWORD *)utl::vector<unsigned char,utl::allocator<unsigned char>>::insert<unsigned char const *,void>(
                    a2,
                    &v24,
                    *((_QWORD *)a2 + 1),
                    a1 + 20,
                    a1 + 24) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      v18);
  return 0;
}

// ==================== 0x180194128: Container::Manager::Agent::Client::`anonymous namespace'::EmitHotPatchTelemetryEvent ====================
CmTraceProvider *__fastcall Container::Manager::Agent::Client::`anonymous namespace'::EmitHotPatchTelemetryEvent(
        char a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int64 a5)
{
  CmTraceProvider *result; // rax
  __int64 v9; // r10
  char v10; // [rsp+38h] [rbp-51h] BYREF
  int v11; // [rsp+3Ch] [rbp-4Dh] BYREF
  _QWORD v12[14]; // [rsp+40h] [rbp-49h] BYREF
  int v13; // [rsp+B0h] [rbp+27h]
  int v14; // [rsp+B4h] [rbp+2Bh]
  _QWORD *v15; // [rsp+B8h] [rbp+2Fh]
  __int64 v16; // [rsp+C0h] [rbp+37h]
  __int16 v17; // [rsp+100h] [rbp+77h] BYREF

  v17 = a4;
  result = CmTraceProvider::Instance();
  v9 = *((_QWORD *)result + 1);
  if ( *(_DWORD *)v9 > 5u && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0 )
  {
    result = (CmTraceProvider *)(*(_QWORD *)(v9 + 24) & 0x400000000000LL);
    if ( result == *(CmTraceProvider **)(v9 + 24) )
    {
      v15 = v12;
      v16 = 8;
      v14 = 0;
      v12[13] = *(_QWORD *)a5;
      v13 = (unsigned __int16)(*(_WORD *)(a5 + 8) - *(_WORD *)a5);
      v12[11] = &v17;
      v12[7] = &v11;
      v12[5] = &v10;
      v12[0] = 0x1000000;
      v11 = a2;
      v10 = a1;
      v12[12] = 2;
      v12[9] = a3;
      v12[10] = 16;
      v12[8] = 4;
      v12[6] = 1;
      return (CmTraceProvider *)tlgWriteTransfer_EventWriteTransfer(v9, &unk_180202A4F, 0);
    }
  }
  return result;
}

// ==================== 0x180194a34: Container::Manager::Agent::Client::`anonymous namespace'::TraceHotPatchUpdateFailureIfNeeded ====================
__int64 __fastcall Container::Manager::Agent::Client::`anonymous namespace'::TraceHotPatchUpdateFailureIfNeeded(
        __m128i *this,
        unsigned int *a2)
{
  unsigned int *v2; // rax
  __int64 v5; // rax
  unsigned int *v6; // rsi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v7; // r8
  int v8; // eax
  unsigned int LastError; // ebx
  void *v10; // rcx
  bool v11; // zf
  HANDLE v13; // rax
  const char *v14; // r9
  void *v15; // rbx
  DWORD v16; // r9d
  const char *v17; // r9
  unsigned int v18; // edi
  int lpUserSid; // [rsp+20h] [rbp-E0h]
  int lpUserSida; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  _GUID v23; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v24[8]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR Strings[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v27[1024]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8D8h] [rbp+7D8h]

  v2 = *((unsigned int **)a2 + 1);
  v21 = 0;
  if ( v2 != nullptr )
    v21 = *v2;
  if ( (a2[1] & 0x80000000) == 0 )
  {
    v22 = a2[1];
    v25 = 0;
    LODWORD(Strings[0]) = 0;
    CmTraceProvider::HotPatchUpdate<long,unsigned long &,_GUID const &,int,int,unsigned short const (&)[1]>(
      &v22,
      &v21,
      this,
      (int *)Strings,
      &v25);
    return 0;
  }
  v5 = *a2;
  if ( (unsigned int)v5 >= a2[4] )
  {
    CmTraceProvider::HotPatchUpdateFailureInformationInvalid<_GUID const &>(this);
    return 0;
  }
  v22 = a2[1];
  v6 = &a2[6 * v5 + 6];
  CmTraceProvider::HotPatchUpdate<long,unsigned long &,_GUID const &,unsigned long const &,unsigned long const &,unsigned short * const &>(
    &v22,
    &v21,
    this,
    v6,
    v6 + 1,
    (unsigned __int16 *const *)v6 + 1);
  v24[0] = 0;
  *(_QWORD *)&v23.Data1 = v24;
  *(_QWORD *)v23.Data4 = v24;
  v8 = Csl::GuidToString((Csl *)this, &v23, v7);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v8,
      lpUserSid);
LABEL_8:
    v10 = *(void **)&v23.Data1;
    v11 = *(_QWORD *)&v23.Data1 == (_QWORD)v24;
LABEL_9:
    if ( !v11 )
      operator delete(v10, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  lpUserSida = *v6;
  if ( _snwprintf_s<1024>(
         v27,
         0x400u,
         L"Container hot patch registration failed. ContainerId: %ws, BaseCheckSum: 0x%x, BaseTimeDateStamp: 0x%x, PatchPa"
          "tch: %ws, NtStatus: 0x%x",
         *(_QWORD *)&v23.Data1) <= 0 )
  {
    LastError = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)0x8007000DLL,
      lpUserSida);
    v10 = *(void **)&v23.Data1;
    v11 = *(_QWORD *)&v23.Data1 == (_QWORD)v24;
    goto LABEL_9;
  }
  v13 = RegisterEventSourceW(nullptr, L"HotPatching Container Log");
  v15 = v13;
  if ( v13 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x22C,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
                  v14);
    goto LABEL_8;
  }
  v16 = a2[1];
  Strings[0] = v27;
  if ( ReportEventW(v13, 4u, 0, v16, nullptr, 1u, 0, Strings, nullptr) )
  {
    DeregisterEventSource(v15);
    if ( *(_WORD **)&v23.Data1 != v24 )
      operator delete(*(void **)&v23.Data1, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  v18 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x237,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
          v17);
  DeregisterEventSource(v15);
  if ( *(_WORD **)&v23.Data1 != v24 )
    operator delete(*(void **)&v23.Data1, (const std::nothrow_t *)&std::nothrow);
  return v18;
}

// ==================== 0x180194d08: Container::Manager::Agent::Client::`anonymous namespace'::TraceHotPatchUpdateIfNeeded ====================
__int64 __fastcall Container::Manager::Agent::Client::`anonymous namespace'::TraceHotPatchUpdateIfNeeded(
        Csl *a1,
        __int64 a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int *v4; // rax
  int v5; // eax
  unsigned int LastError; // ebx
  HANDLE v8; // rbx
  const char *v9; // r9
  int v10; // edi
  bool v11; // zf
  unsigned int v12; // r13d
  char v13; // r12
  __int64 v14; // rax
  int v15; // r8d
  DWORD v16; // r9d
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // xmm1_8
  unsigned __int16 v22; // ax
  void *v23; // r15
  int appended; // eax
  unsigned int v25; // r15d
  unsigned int v26; // edi
  PSID lpUserSid; // [rsp+20h] [rbp-E0h]
  int lpUserSida; // [rsp+20h] [rbp-E0h]
  __int64 wNumStrings; // [rsp+28h] [rbp-D8h]
  LPCWSTR *lpStrings; // [rsp+38h] [rbp-C8h]
  __int16 v31; // [rsp+50h] [rbp-B0h]
  int v32; // [rsp+54h] [rbp-ACh]
  _GUID v33; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v34[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  void *v36[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  void *v38[2]; // [rsp+98h] [rbp-68h] BYREF
  _WORD v39[8]; // [rsp+A8h] [rbp-58h] BYREF
  void *v40[2]; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v41[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  Csl *v43; // [rsp+E0h] [rbp-20h]
  LPCWSTR Strings; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v45[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v46[4]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v47[1024]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+968h] [rbp+868h]

  v43 = a1;
  if ( *(_DWORD *)(a2 + 16) == 0 )
    return 0;
  v4 = *(int **)(a2 + 8);
  v32 = 0;
  if ( v4 != nullptr )
    v32 = *v4;
  v34[0] = 0;
  *(_QWORD *)&v33.Data1 = v34;
  *(_QWORD *)v33.Data4 = v34;
  v5 = Csl::GuidToString(a1, &v33, a3);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
      (const char *)(unsigned int)v5,
      (int)lpUserSid);
LABEL_6:
    if ( *(_WORD **)&v33.Data1 != v34 )
      operator delete(*(void **)&v33.Data1, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v8 = RegisterEventSourceW(nullptr, L"HotPatching Container Log");
  if ( v8 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16E,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
                  v9);
    goto LABEL_6;
  }
  v37 = -1;
  v10 = 0;
  v11 = *(_DWORD *)(a2 + 16) == 0;
  v12 = 0;
  v35 = 0;
  v31 = 0;
  v13 = 0;
  *(__m128i *)v36 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( v11 )
  {
LABEL_33:
    Container::Manager::Agent::Client::`anonymous namespace'::EmitHotPatchTelemetryEvent(
      v13 == 0,
      v32,
      (__int64)v43,
      v31,
      (__int64)v36);
    if ( v36[0] != (void *)-1LL )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    DeregisterEventSource(v8);
    if ( *(_WORD **)&v33.Data1 != v34 )
      operator delete(*(void **)&v33.Data1, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  while ( 1 )
  {
    v14 = a2 + 24 * (v12 + 1LL);
    if ( v13 != 0 && v10 != *(_DWORD *)(v14 + 16) )
      goto LABEL_33;
    v15 = *(_DWORD *)(a2 + 24 * (v12 + 1LL) + 20);
    if ( v15 < 0 && v13 == 0 )
    {
      LODWORD(v42) = *(_DWORD *)(v14 + 16);
      BYTE4(v42) = 1;
      v10 = v42;
      v35 = v42;
      v13 = 1;
    }
    LODWORD(lpStrings) = v15;
    LODWORD(wNumStrings) = *(_DWORD *)(a2 + 24 * (v12 + 1LL) + 4);
    LODWORD(lpUserSid) = *(_DWORD *)(a2 + 24 * (v12 + 1LL));
    if ( _snwprintf_s<1024>(
           v47,
           0x400u,
           L"Container hot patch installation attempt. ContainerId: %ws, BaseCheckSum: 0x%x, BaseTimeDateStamp: 0x%x, Patc"
            "hPath: %ws, NtStatus: 0x%x",
           *(_QWORD *)&v33.Data1,
           lpUserSid,
           wNumStrings,
           *(_QWORD *)(a2 + 24 * (v12 + 1LL) + 8),
           lpStrings) <= 0 )
    {
      v26 = 0x8007000D;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
        (const char *)0x8007000DLL,
        lpUserSida);
      if ( v36[0] != (void *)-1LL )
        operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_67;
    }
    v16 = *(_DWORD *)(a2 + 24 * (v12 + 1LL) + 20);
    Strings = v47;
    if ( !ReportEventW(v8, v16 >> 31, 0, v16, nullptr, 1u, 0, &Strings, nullptr) )
    {
      v26 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1A7,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
              v17);
LABEL_62:
      if ( v36[0] != (void *)-1LL )
        operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
LABEL_67:
      DeregisterEventSource(v8);
      if ( *(_WORD **)&v33.Data1 != v34 )
        operator delete(*(void **)&v33.Data1, (const std::nothrow_t *)&std::nothrow);
      return v26;
    }
    v18 = *(_QWORD *)(a2 + 24 * (v12 + 1LL) + 8);
    v38[0] = v39;
    v38[1] = v39;
    v19 = -1;
    v39[0] = 0;
    v45[0] = v18;
    do
      ++v19;
    while ( *(_WORD *)(v18 + 2 * v19) != 0 );
    v45[1] = v19;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v38,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v45) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
        (const char *)0x8007000ELL,
        (int)lpUserSid);
      goto LABEL_54;
    }
    v41[0] = 0;
    v40[0] = v41;
    v40[1] = v41;
    if ( !Csl::Path::GetFileName(
            (Csl::Path *)v38,
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v40) )
      break;
    v20 = -1;
    v21 = *(_QWORD *)(a2 + 24 * (v12 + 1LL) + 16);
    v46[0] = *(_QWORD *)(a2 + 24 * (v12 + 1LL));
    v46[1] = v40[0];
    v46[2] = v21;
    do
      ++v20;
    while ( *((_WORD *)v40[0] + v20) != 0 );
    v22 = 2 * (v20 + 9);
    if ( v22 > 0xC800u )
    {
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1BC,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
              (const char *)0xD,
              (unsigned int)lpUserSid);
      if ( v40[0] != v41 )
        operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
      if ( v38[0] != v39 )
        operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_62;
    }
    v23 = v36[0];
    if ( (char *)v36[1] + v22 - (unsigned __int64)v36[0] > (void *)0xC800 )
    {
      Container::Manager::Agent::Client::`anonymous namespace'::EmitHotPatchTelemetryEvent(
        v13 == 0,
        v32,
        (__int64)v43,
        v31,
        (__int64)v36);
      v31 = 0;
      v36[1] = v23;
    }
    appended = Container::Manager::Agent::Client::`anonymous namespace'::AppendHotPatchToByteBuffer(
                 (__int64)v46,
                 (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v36);
    v25 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
        (const char *)(unsigned int)appended,
        (int)lpUserSid);
      if ( v40[0] != v41 )
        operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
      if ( v38[0] != v39 )
        operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
      if ( v36[0] != (void *)-1LL )
        operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
      DeregisterEventSource(v8);
      if ( *(_WORD **)&v33.Data1 != v34 )
        operator delete(*(void **)&v33.Data1, (const std::nothrow_t *)&std::nothrow);
      return v25;
    }
    ++v31;
    if ( v40[0] != v41 )
      operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
    if ( v38[0] != v39 )
      operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
    if ( ++v12 >= *(_DWORD *)(a2 + 16) )
      goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AE,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
    (const char *)0x8007000ELL,
    (int)lpUserSid);
  if ( v40[0] != v41 )
    operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
LABEL_54:
  if ( v38[0] != v39 )
    operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
  if ( v36[0] != (void *)-1LL )
    operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
  DeregisterEventSource(v8);
  if ( *(_WORD **)&v33.Data1 != v34 )
    operator delete(*(void **)&v33.Data1, (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

