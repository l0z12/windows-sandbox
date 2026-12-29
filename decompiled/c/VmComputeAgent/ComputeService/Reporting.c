// Binary: VmComputeAgent.exe
// Group:  ComputeService/Reporting.c
// Functions: 9

// ==================== 0x1400403f8: ComputeService::Reporting::LogAndBuildErrorEvent<ushort (&)[16],ushort (&)[16],ushort const *>(_EVENT_DESCRIPTOR const *,ushort (&)[16],ushort (&)[16],ushort const * &&) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        _EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5)
{
  unsigned int v10[2]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+60h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+70h] [rbp-78h] BYREF
  _EVT_VARIANT v15; // [rsp+80h] [rbp-68h] BYREF

  *(_QWORD *)v10 = a1;
  VmCreateDataDescriptor(&v14, &v11, *a5);
  VmCreateDataDescriptor(&v13, &v10[1], a4);
  VmCreateDataDescriptor(&UserData, v10, a3);
  if ( g_VmlEtwTrace != nullptr )
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), a2, 3u, &UserData);
  ComputeService::Reporting::BuildErrorEvent(a1, a2, 3u, &v15, (__int64)v10);
  return a1;
}

// ==================== 0x1400404e4: ComputeService::Reporting::LogAndThrowComputeError<ushort const *>(long,_EVENT_DESCRIPTOR const *,ushort const * &&) ====================
// Hidden C++ exception states: #wind=2
void __fastcall __noreturn ComputeService::Reporting::LogAndThrowComputeError<unsigned short const *>(
        ComputeService::Reporting *this,
        _EVENT_DESCRIPTOR *a2,
        _EVENT_DESCRIPTOR *a3,
        const unsigned __int16 **a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdx
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  const unsigned __int16 **v9; // [rsp+20h] [rbp-2C8h]
  _BYTE v10[304]; // [rsp+40h] [rbp-2A8h] BYREF
  _BYTE v11[208]; // [rsp+170h] [rbp-178h] BYREF
  int v12; // [rsp+240h] [rbp-A8h]
  _BYTE v13[56]; // [rsp+268h] [rbp-80h] BYREF
  unsigned __int16 v14[16]; // [rsp+2A0h] [rbp-48h] BYREF
  unsigned __int16 v15[16]; // [rsp+2C0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  ComputeService::Reporting::ComputeException::__autoclassinit2(
    (ComputeService::Reporting::ComputeException *)v11,
    (unsigned __int64)a2);
  ComputeService::Reporting::ComputeException::ComputeException(
    (ComputeService::Reporting::ComputeException *)v11,
    -1070137075);
  _snwprintf_s<16>((unsigned __int16 (*)[16])v15, 0x10u, L"%%%%%u", 3224830221LL);
  _snwprintf_s<16>((unsigned __int16 (*)[16])v14, 0x10u, L"0x%08X", 3224830221LL);
  v12 = -1070137075;
  v9 = (const unsigned __int16 **)std::forward<__int64>((__int64 *)a3);
  try
  {
    v6 = ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
           a2,
           v15,
           v14,
           v9);
    std::deque<Schema::Responses::Service::ErrorEvent>::push_front(
      (std::deque<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)v13,
      v6);
    Schema::Responses::Service::ErrorEvent::~ErrorEvent((Schema::Responses::Service::ErrorEvent *)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x118,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
      v7);
  }
  v8 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                             (ComputeService::Reporting::ComputeException *)v10,
                             (const ComputeService::Reporting::ComputeException *)v11);
  wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
    retaddr,
    (void *)0x11A,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
    v8);
}

// ==================== 0x140044280: ComputeService::Reporting::LogAndBuildErrorEvent<ushort const * &,ushort (&)[16],ushort (&)[16],ushort const * const &>(_EVENT_DESCRIPTOR const *,ushort const * &,ushort (&)[16],ushort (&)[16],ushort const * const &) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short const * &,unsigned short (&)[16],unsigned short (&)[16],unsigned short const * const &>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2,
        const unsigned __int16 **a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        const unsigned __int16 **a6)
{
  unsigned int v10[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v12; // [rsp+4Ch] [rbp-6Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+80h] [rbp-39h] BYREF
  _EVT_VARIANT v17; // [rsp+90h] [rbp-29h] BYREF

  *(_QWORD *)v10 = a1;
  VmCreateDataDescriptor(&v16, &v12, *a6);
  VmCreateDataDescriptor(&v15, &v11, a5);
  VmCreateDataDescriptor(&v14, &v10[1], a4);
  VmCreateDataDescriptor(&UserData, v10, *a3);
  if ( g_VmlEtwTrace != nullptr )
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), &MSVCOMP_STORAGE_QOS_CONFIGURATION_FAILURE, 4u, &UserData);
  ComputeService::Reporting::BuildErrorEvent(
    a1,
    (_EVENT_DESCRIPTOR *)&MSVCOMP_STORAGE_QOS_CONFIGURATION_FAILURE,
    4u,
    &v17,
    (__int64)v10);
  return a1;
}

// ==================== 0x140044374: ComputeService::Reporting::LogAndThrowComputeSystemError<ushort const * const &>(ushort const *,long,_EVENT_DESCRIPTOR const *,ushort const * const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall __noreturn ComputeService::Reporting::LogAndThrowComputeSystemError<unsigned short const * const &>(
        ComputeService::Reporting *this,
        const unsigned __int16 *a2,
        __int64 a3,
        _EVENT_DESCRIPTOR *a4)
{
  int v5; // edi
  __int64 v6; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rdx
  const char *v8; // r9
  unsigned __int16 *v9; // rax
  const unsigned __int16 **v10; // [rsp+28h] [rbp-2D0h]
  _BYTE v11[304]; // [rsp+30h] [rbp-2C8h] BYREF
  const unsigned __int16 *v12; // [rsp+160h] [rbp-198h] BYREF
  _BYTE v13[208]; // [rsp+170h] [rbp-188h] BYREF
  int v14; // [rsp+240h] [rbp-B8h]
  _BYTE v15[56]; // [rsp+268h] [rbp-90h] BYREF
  unsigned __int16 v16[16]; // [rsp+2A0h] [rbp-58h] BYREF
  wchar_t v17[28]; // [rsp+2C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v5 = (int)a2;
  v12 = (const unsigned __int16 *)this;
  ComputeService::Reporting::ComputeException::__autoclassinit2((ComputeService::Reporting::ComputeException *)v13);
  ComputeService::Reporting::ComputeException::ComputeException((ComputeService::Reporting::ComputeException *)v13, v5);
  _snwprintf_s<16>(v17, 0x10u, L"%%%%%u", v5 & 0xEFFFFFFF);
  _snwprintf_s<16>(v16, 0x10u, L"0x%08X", v5 & 0xEFFFFFFF);
  v14 = v5;
  v10 = (const unsigned __int16 **)std::forward<__int64>((__int64 *)a4);
  try
  {
    v7 = ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short const * &,unsigned short (&)[16],unsigned short (&)[16],unsigned short const * const &>(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
           v6,
           &v12,
           v17,
           v16,
           v10);
    std::deque<Schema::Responses::Service::ErrorEvent>::push_front(
      (std::deque<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)v15,
      v7);
    Schema::Responses::Service::ErrorEvent::~ErrorEvent((Schema::Responses::Service::ErrorEvent *)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
      v8);
  }
  v9 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                             (ComputeService::Reporting::ComputeException *)v11,
                             (const ComputeService::Reporting::ComputeException *)v13);
  wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
    retaddr,
    (void *)0xAB,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
    v9);
}

// ==================== 0x1400b50c8: ComputeService::Reporting::BuildErrorEvent(_EVENT_DESCRIPTOR const *,ulong,_EVENT_DATA_DESCRIPTOR const *,_EVT_VARIANT *,uint const *) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Reporting::BuildErrorEvent(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        _EVENT_DESCRIPTOR *a2,
        unsigned int a3,
        _WORD **a4,
        _EVT_VARIANT *a5,
        _DWORD *a6)
{
  _WORD **v6; // rbx
  const _EVT_VARIANT *v9; // r8
  __int64 v10; // rsi
  _GUID *v11; // rcx
  __int64 v12; // r14
  char *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rbx
  unsigned int v31; // [rsp+20h] [rbp-99h]
  __int64 v32; // [rsp+48h] [rbp-71h]
  _EVENT_DESCRIPTOR *v33; // [rsp+50h] [rbp-69h]
  __m128i v34; // [rsp+70h] [rbp-49h] BYREF
  __int64 v35; // [rsp+80h] [rbp-39h]
  char *v36[6]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a4;
  v33 = a2;
  v9 = a5;
  v10 = 0;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  *((_OWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 6) = 0;
  *((_QWORD *)a1 + 7) = 7;
  *((_WORD *)a1 + 16) = 0;
  v11 = (_GUID *)((char *)a1 + 64);
  *v11 = 0;
  *((_WORD *)a1 + 40) = 0;
  *((_DWORD *)a1 + 21) = 0;
  *(_OWORD *)((char *)a1 + 88) = 0;
  *((_QWORD *)a1 + 13) = 0;
  *((_QWORD *)a1 + 14) = 7;
  *((_WORD *)a1 + 44) = 0;
  *((_QWORD *)a1 + 15) = 0;
  *((_QWORD *)a1 + 16) = 0;
  *((_QWORD *)a1 + 17) = 0;
  if ( g_VmlEtwTrace == nullptr )
    return a1;
  *v11 = *(_GUID *)g_VmlEtwTrace;
  *((_WORD *)a1 + 40) = a2->Id;
  v12 = a3;
  if ( a3 == 0 )
    goto LABEL_30;
  v14 = (char *)((char *)a5 - (char *)a4);
  v15 = (unsigned int)v12;
  v32 = v12;
  do
  {
    v16 = *((_QWORD *)a1 + 16);
    if ( v16 == *((_QWORD *)a1 + 17) )
    {
      std::vector<Schema::Responses::Service::EventData>::_Emplace_reallocate<>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)a1 + 120),
        (struct Schema::Responses::Service::EventData *const)v16);
      v15 = v32;
    }
    else
    {
      *(_QWORD *)v16 = 0;
      *(_OWORD *)(v16 + 8) = 0;
      *(_QWORD *)(v16 + 24) = 0;
      *(_QWORD *)(v16 + 32) = 7;
      *(_WORD *)(v16 + 8) = 0;
      *((_QWORD *)a1 + 16) += 40LL;
    }
    v17 = *((_QWORD *)a1 + 16);
    *(_DWORD *)((char *)v6 + (_QWORD)v14 + 12) = *a6;
    *(_DWORD *)(v17 - 40) = *a6;
    v18 = *a6;
    if ( *a6 > 7u )
    {
      v24 = v18 - 8;
      if ( v24 == 0 )
      {
LABEL_27:
        *(_DWORD *)((char *)v6 + (_QWORD)v14) = *(_DWORD *)*v6;
        goto LABEL_28;
      }
      v25 = v24 - 1;
      if ( v25 == 0 || (v26 = v25 - 1) == 0 )
      {
        *(_WORD **)((char *)v6 + (_QWORD)v14) = *(_WORD **)*v6;
        goto LABEL_28;
      }
      v27 = v26 - 4;
      if ( v27 == 0 )
      {
        *(_WORD **)((char *)v6 + (_QWORD)v14) = *v6;
        v23 = *((_DWORD *)v6 + 2);
        goto LABEL_17;
      }
      if ( v27 == 1 )
        *(_WORD **)((char *)v6 + (_QWORD)v14) = *v6;
    }
    else
    {
      if ( v18 == 7 )
        goto LABEL_27;
      v19 = v18 - 1;
      if ( v19 == 0 )
      {
        *(_WORD **)((char *)v6 + (_QWORD)v14) = *v6;
        v22 = *((_DWORD *)v6 + 2) >> 1;
        goto LABEL_16;
      }
      v20 = v19 - 1;
      if ( v20 == 0 )
      {
        *(_WORD **)((char *)v6 + (_QWORD)v14) = *v6;
        v22 = *((_DWORD *)v6 + 2);
LABEL_16:
        v23 = v22 - 1;
LABEL_17:
        *(_DWORD *)((char *)v6 + (_QWORD)v14 + 8) = v23;
        goto LABEL_28;
      }
      v21 = v20 - 2;
      if ( v21 != 0 )
      {
        if ( (unsigned int)(v21 - 1) <= 1 )
          *(_WORD *)((char *)v6 + (_QWORD)v14) = **v6;
      }
      else
      {
        *((_BYTE *)v6 + (_QWORD)v14) = *(_BYTE *)*v6;
      }
    }
LABEL_28:
    ++a6;
    v6 += 2;
    v32 = --v15;
  }
  while ( v15 != 0 );
  a3 = v12;
  v11 = (_GUID *)((char *)a1 + 64);
  a2 = v33;
  v9 = a5;
LABEL_30:
  memset(v36, 0, sizeof(v36));
  v37 = 0;
  v34 = 0;
  v35 = 0;
  v28 = EventProviderHelper::FormatEventMessage(
          (EventProviderHelper *)v36,
          v11,
          a2,
          v9,
          a3,
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v34,
          a1);
  if ( v28 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAC,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\eventreporting.cpp",
      (const char *)(unsigned int)v28,
      v31);
  if ( a3 != 0 )
  {
    v29 = 0;
    do
    {
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v10 + *((_QWORD *)a1 + 15) + 8LL),
        (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v29 + v34.m128i_i64[0]));
      v29 += 32;
      v10 += 40;
      --v12;
    }
    while ( v12 != 0 );
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v34);
  EventProviderHelper::~EventProviderHelper(v36);
  return a1;
}

// ==================== 0x1400b60f8: ComputeService::Reporting::ResultErrorFromComputeError(ComputeService::Reporting::ComputeError const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeService::Reporting::ResultErrorFromComputeError(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rbx
  Schema::Responses::Service::ErrorEvent **v6; // rsi
  unsigned __int64 v7; // rdx
  Schema::Responses::Service::ErrorEvent *v8; // rsi
  _QWORD *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r13
  const unsigned __int16 *v12; // rdx
  DWORD v13; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rcx
  __int64 v15; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rcx
  __int64 v17; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  _QWORD v20[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  WCHAR Buffer[4]; // [rsp+70h] [rbp-10h] BYREF

  v21 = a1;
  v4 = nullptr;
  *(_DWORD *)a1 = 0;
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 7;
  *(_WORD *)(a1 + 8) = 0;
  v6 = (Schema::Responses::Service::ErrorEvent **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  v7 = *(_QWORD *)(a2 + 72);
  if ( v7 != 0 )
  {
    std::vector<Schema::Responses::Service::ErrorEvent>::resize(
      (std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(a1 + 40),
      v7);
    v8 = *v6;
    v9 = (_QWORD *)(a2 + 40);
    v10 = *(_QWORD *)(a2 + 64);
    v11 = v10 + *(_QWORD *)(a2 + 72);
    if ( a2 != -40 )
    {
      v4 = (_QWORD *)*v9;
      if ( *v9 != 0 )
        v4 = (_QWORD *)*v4;
    }
    while ( v10 != v11 )
    {
      Schema::Responses::Service::ErrorEvent::operator=(
        v8,
        *(const Schema::Responses::Service::ErrorEvent **)(v4[1] + 8 * (v10 & (v4[2] - 1LL))));
      v8 = (Schema::Responses::Service::ErrorEvent *)((char *)v8 + 144);
      ++v10;
    }
  }
  v12 = (const unsigned __int16 *)(a2 + 8);
  if ( v5 != (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 8) )
  {
    if ( *(_QWORD *)(a2 + 32) > 7u )
      v12 = *(const unsigned __int16 **)v12;
    std::wstring::assign(v5, v12, *(_QWORD *)(a2 + 24));
  }
  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    *(_QWORD *)Buffer = 0;
    v13 = FormatMessageW(0x1300u, nullptr, *(_DWORD *)a1, 0, Buffer, 0, nullptr);
    if ( v13 != 0 )
    {
      memset(v20, 0, sizeof(v20));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
        *(const unsigned __int16 *const *)Buffer,
        v13);
      std::wstring::operator=(
        v5,
        (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v20);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      LocalFree(*(HLOCAL *)Buffer);
      while ( 1 )
      {
        v14 = v5;
        if ( *((_QWORD *)v5 + 3) > 7u )
          v14 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
        v15 = *((_QWORD *)v5 + 2);
        if ( *((_WORD *)v14 + v15 - 1) != 10 )
        {
          v16 = v5;
          if ( *((_QWORD *)v5 + 3) > 7u )
            v16 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
          if ( *((_WORD *)v16 + v15 - 1) != 13 )
            break;
        }
        v17 = v15 - 1;
        v18 = v5;
        if ( *((_QWORD *)v5 + 3) > 7u )
          v18 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
        *((_QWORD *)v5 + 2) = v17;
        *((_WORD *)v18 + v17) = 0;
      }
    }
  }
  return a1;
}

// ==================== 0x1400bf65c: ComputeService::Reporting::ResultErrorFromComputeException(ComputeService::Reporting::ComputeException const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeService::Reporting::ResultErrorFromComputeException(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a1;
  ComputeService::Reporting::ResultErrorFromComputeError(a1, a2 + 208);
  v4 = *(_QWORD *)(a2 + 288);
  if ( v4 != 0 && v3 + 64 != v4 + 8 )
  {
    try
    {
      std::vector<Schema::Responses::Attribution::AttributionRecord>::_Assign_counted_range<Schema::Responses::Attribution::AttributionRecord *>(
        (std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v3 + 64),
        *(Schema::Responses::Attribution::AttributionRecord **)(v4 + 8),
        0x2E8BA2E8BA2E8BA3LL * ((__int64)(*(_QWORD *)(v4 + 16) - *(_QWORD *)(v4 + 8)) >> 4));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
        v5);
      return a1;
    }
  }
  return v3;
}

// ==================== 0x1400d318c: ComputeService::Reporting::LogAndBuildErrorEvent<ushort (&)[16],ushort (&)[16],__int64>(_EVENT_DESCRIPTOR const *,ushort (&)[16],ushort (&)[16],__int64 &&) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short (&)[16],unsigned short (&)[16],__int64>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        _EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  unsigned int v9[2]; // [rsp+40h] [rbp-51h] BYREF
  int v10; // [rsp+48h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-31h] BYREF
  __int64 v13; // [rsp+70h] [rbp-21h]
  int v14; // [rsp+78h] [rbp-19h]
  int v15; // [rsp+7Ch] [rbp-15h]
  _EVT_VARIANT v16; // [rsp+80h] [rbp-11h] BYREF

  *(_QWORD *)v9 = a1;
  v15 = 0;
  v13 = a5;
  v10 = 9;
  v14 = 8;
  VmCreateDataDescriptor(&v12, &v9[1], a4);
  VmCreateDataDescriptor(&UserData, v9, a3);
  if ( g_VmlEtwTrace != nullptr )
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), a2, 3u, &UserData);
  ComputeService::Reporting::BuildErrorEvent(a1, a2, 3u, &UserData, &v16, v9);
  return a1;
}

// ==================== 0x1400d3264: ComputeService::Reporting::LogAndThrowComputeError<__int64>(long,_EVENT_DESCRIPTOR const *,__int64 &&) ====================
void __fastcall __noreturn ComputeService::Reporting::LogAndThrowComputeError<__int64>(
        ComputeService::Reporting *this,
        _EVENT_DESCRIPTOR *a2,
        _EVENT_DESCRIPTOR *a3,
        __int64 *a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 *v8; // [rsp+20h] [rbp-2C8h]
  _BYTE v9[304]; // [rsp+40h] [rbp-2A8h] BYREF
  _BYTE v10[208]; // [rsp+170h] [rbp-178h] BYREF
  int v11; // [rsp+240h] [rbp-A8h]
  _BYTE v12[56]; // [rsp+268h] [rbp-80h] BYREF
  unsigned __int16 v13[16]; // [rsp+2A0h] [rbp-48h] BYREF
  wchar_t v14[20]; // [rsp+2C0h] [rbp-28h] BYREF
  ComputeService::Reporting::ComputeException *retaddr; // [rsp+2E8h] [rbp+0h]

  ComputeService::Reporting::ComputeException::__autoclassinit2((ComputeService::Reporting::ComputeException *)v10);
  ComputeService::Reporting::ComputeException::ComputeException(
    (ComputeService::Reporting::ComputeException *)v10,
    -2147024809);
  _snwprintf_s<16>(v14, 0x10u, L"%%%%%u", 2147942487LL);
  _snwprintf_s<16>(v13, 0x10u, L"0x%08X", 2147942487LL);
  v11 = -2147024809;
  v8 = std::forward<__int64>((__int64 *)a3);
  v6 = ComputeService::Reporting::LogAndBuildErrorEvent<unsigned short (&)[16],unsigned short (&)[16],__int64>(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
         a2,
         v14,
         v13,
         (__int64)v8);
  std::deque<Schema::Responses::Service::ErrorEvent>::push_front(
    (std::deque<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)v12,
    v6);
  Schema::Responses::Service::ErrorEvent::~ErrorEvent((Schema::Responses::Service::ErrorEvent *)v9);
  v7 = (unsigned __int16 *)ComputeService::Reporting::ComputeException::ComputeException(
                             (ComputeService::Reporting::ComputeException *)v9,
                             (const ComputeService::Reporting::ComputeException *)v10);
  wil::details::ReportFailure_CustomException<ComputeService::Reporting::ComputeException>(
    retaddr,
    (void *)0x11A,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\EventReporting.h",
    v7);
}

