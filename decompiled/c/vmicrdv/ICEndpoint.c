// Binary: vmicrdv.dll
// Group:  ICEndpoint.c
// Functions: 11

// ==================== 0x1800152fc: ICEndpoint::ICEndpoint(ICTransport *) ====================
ICEndpoint *__fastcall ICEndpoint::ICEndpoint(ICEndpoint *this, ICTransport *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rax

  v2 = (_QWORD *)((char *)this + 48);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  v5 = operator new(0x30u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v2 = v5;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_QWORD *)this + 17) = a2;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_WORD *)this + 124) = 0;
  *((_QWORD *)this + 32) = 0;
  memset_0((char *)this + 64, 0, 0x48u);
  return this;
}

// ==================== 0x1800154dc: ICEndpoint::~ICEndpoint(void) ====================
void __fastcall ICEndpoint::~ICEndpoint(ICEndpoint *this)
{
  unsigned __int64 v2; // rdx
  void *v3; // rcx
  void *v4; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v3 = *((void **)this + 20);
  if ( v3 != nullptr )
    CloseHandle(v3);
  v4 = *((void **)this + 32);
  if ( v4 != nullptr )
    operator delete(v4, v2);
  ICMsgTransactionTbl::~ICMsgTransactionTbl(this);
}

// ==================== 0x180015650: ICEndpoint::Connect(uint) ====================
unsigned __int8 __fastcall ICEndpoint::Connect(ICEndpoint *this)
{
  unsigned __int8 result; // al
  unsigned __int8 v3; // si
  char v4; // bl
  __int64 v5; // rax
  char *v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  result = ICEndpoint::SetState(this, (enum ICEndpointState)1, nullptr);
  v3 = 0;
  if ( result != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    *((_DWORD *)this + 66) = 0;
    *((_DWORD *)this + 67) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 64LL))(
           *((_QWORD *)this + 17),
           0xFFFFFFFFLL);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    if ( v4 != 0 )
    {
      if ( *((_DWORD *)this + 38) == 1 )
      {
        v7 = 0;
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned int (__fastcall *)(ICEndpoint *), ICEndpoint *, _DWORD, int *))_o__beginthreadex)(
               0,
               0,
               ICEndpoint::DispatchThreadFunc,
               this,
               0,
               &v7);
        if ( v5 != 0 )
        {
          *((_QWORD *)this + 18) = v5;
          v3 = 1;
          goto LABEL_8;
        }
        wil::details::in1diag3::Log_GetLastErrorMsg(
          retaddr,
          (void *)0x27D,
          (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
          "Failed to create thread",
          v6);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 8LL))(*((_QWORD *)this + 17), 0);
    }
LABEL_8:
    ICEndpoint::SetState(this, (enum ICEndpointState)(2 * v3), nullptr);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    return v3;
  }
  return result;
}

// ==================== 0x1800157b4: ICEndpoint::Disconnect(bool) ====================
char __fastcall ICEndpoint::Disconnect(HANDLE *this, unsigned __int8 a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  int v4; // esi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  enum ICEndpointState v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v2 = (struct _RTL_CRITICAL_SECTION *)(this + 26);
  v4 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 26));
  if ( ICEndpoint::SetState((ICEndpoint *)this, (enum ICEndpointState)3, &v9) )
  {
    switch ( v9 )
    {
      case 1:
      case 2:
      case 4:
        ICEndpoint::SetState((ICEndpoint *)this, (enum ICEndpointState)(4 * v4), nullptr);
        LOBYTE(v5) = v4;
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*(this + 17) + 8LL))(*(this + 17), v5);
        ICEndpoint::MsgDispatchStop((ICEndpoint *)this);
        break;
      case 3:
        if ( WaitForSingleObject(*(this + 20), 0xFFFFFFFF) != 0 )
          wil::details::in1diag3::Log_GetLastErrorMsg(
            retaddr,
            (void *)0x2BB,
            (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
            "Wait for thread failed",
            v7);
        break;
      default:
        break;
    }
  }
  LeaveCriticalSection(v2);
  return 1;
}

// ==================== 0x1800158a4: ICEndpoint::DispatchBuffer(uchar *,uint) ====================
void __fastcall ICEndpoint::DispatchBuffer(ICEndpoint *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v3; // r14d
  unsigned __int64 v6; // rcx
  const char *v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  gsl::details *v10; // rcx
  unsigned __int8 *v11; // rdx
  __int64 v12; // r8
  void (__fastcall *v13)(ICEndpoint *, unsigned __int8 *, __int128 *); // rax
  unsigned int v14; // [rsp+20h] [rbp-59h]
  char *v15; // [rsp+28h] [rbp-51h]
  __m128i v16; // [rsp+30h] [rbp-49h]
  __m128i v17; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-29h] BYREF
  __int128 v19; // [rsp+58h] [rbp-21h] BYREF
  __int128 v20; // [rsp+68h] [rbp-11h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  char v22; // [rsp+80h] [rbp+7h]
  __int128 v23; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  if ( a3 != 0 && a3 - 20 <= 0x33EC )
  {
    while ( 1 )
    {
      v18 = 0;
      if ( v3 < 0x14 )
      {
        v7 = "Truncated or partial message header";
        v8 = 1160;
        goto LABEL_34;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
      v21 = 0;
      v22 = 0;
      v19 = 0;
      v20 = 0;
      if ( (unsigned __int64)EpIcMsgValidateIcMsgHdr(
                               (unsigned int)&v18,
                               (unsigned int)&v19,
                               (unsigned int)EverParseDefaultErrorHandler,
                               (_DWORD)a2,
                               v3,
                               0) > 0xFFFFFFFFFFFFFFFLL )
        break;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
      v6 = v18;
      if ( *((unsigned __int16 *)a2 + 5) + 20 != v18 )
      {
        v7 = "Invalid message header size";
        v8 = 1181;
        goto LABEL_34;
      }
      if ( *((_WORD *)a2 + 2) != 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
        if ( *(_DWORD *)a2 == 0
          || (v9 = *(_DWORD *)(a2 + 6)) == 0
          || (unsigned __int16)*(_DWORD *)a2 != *((_WORD *)this + 132)
          || (_WORD)v9 != *((_WORD *)this + 134) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
          v7 = "Invalid message header with incorrect version.";
          v8 = 1208;
          goto LABEL_34;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
        v6 = v18;
      }
      else if ( *(_DWORD *)a2 != 0 || *(_DWORD *)(a2 + 6) != 0 )
      {
        v7 = "Invalid message header for version negotiation.";
        v8 = 1193;
        goto LABEL_34;
      }
      if ( v6 >= 0x14 && a2 != nullptr )
      {
        v10 = (gsl::details *)(v6 - 20);
        v23 = (unsigned __int64)v10;
        if ( v10 == (gsl::details *)-1LL )
          goto LABEL_36;
        v11 = a2 + 20;
        *((_QWORD *)&v23 + 1) = a2 + 20;
        if ( (a2[17] & 5) == 5 )
        {
          v16.m128i_i64[0] = (__int64)v10;
          if ( a2 == (unsigned __int8 *)-20LL && v10 != nullptr )
          {
LABEL_36:
            gsl::details::terminate(v10);
            JUMPOUT(0x180015BE6LL);
          }
          v12 = *((unsigned int *)a2 + 3);
          LOBYTE(v11) = a2[16];
          v16.m128i_i64[1] = (__int64)(a2 + 20);
          v17 = v16;
          ICMsgTransactionTbl::Complete(this, v11, v12, &v17);
        }
        else
        {
          v13 = *((void (__fastcall **)(ICEndpoint *, unsigned __int8 *, __int128 *))this
                + *((unsigned __int16 *)a2 + 2)
                + 8);
          if ( v13 != nullptr )
          {
            v13(this, a2, &v23);
          }
          else
          {
            LODWORD(v15) = *((unsigned __int16 *)a2 + 2);
            wil::details::in1diag3::Log_Win32Msg(
              retaddr,
              (void *)0x501,
              (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
              (const char *)0x32,
              (unsigned int)"No registered message handler, msgtype = %d",
              v15);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Win32Msg(
          retaddr,
          (void *)0x4E3,
          (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
          (const char *)0xD,
          (unsigned int)"Invalid message header",
          v15);
      }
      a2 += v18;
      v3 -= v18;
      if ( v3 == 0 )
        return;
    }
    if ( (_BYTE)v19 != 0 )
      EpIcMsgEverParseError(v20, *((_QWORD *)&v20 + 1), v21);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    v7 = "Invalid message header";
    v8 = 1171;
LABEL_34:
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0xD,
      (unsigned int)v7,
      v15);
  }
  else
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x477,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0x57,
      v14);
  }
}

// ==================== 0x180015bf0: ICEndpoint::DispatchThreadFunc(void *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall ICEndpoint::DispatchThreadFunc(ICEndpoint *this)
{
  unsigned __int8 *v2; // rbx
  unsigned __int64 v3; // rdx
  const char *v5; // [rsp+28h] [rbp-40h]
  unsigned int v6; // [rsp+40h] [rbp-28h] BYREF
  char v7[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (unsigned __int8 *)operator new[](0x3400u, (const std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v7 = v2;
  if ( v2 != nullptr )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int8 *, __int64, unsigned int *, _DWORD, int))(**((_QWORD **)this + 17) + 72LL))(
             *((_QWORD *)this + 17),
             v2,
             13312,
             &v6,
             0,
             -1) == 0 )
        break;
      if ( v6 != 0 )
        ICEndpoint::DispatchBuffer(this, v2, v6);
    }
    SetEvent(*((HANDLE *)this + 20));
    operator delete(v2, v3);
  }
  else
  {
    wil::details::in1diag3::Log_IfNullAllocMsg<std::unique_ptr<unsigned char [0]>,0>(
      retaddr,
      (void *)0x53D,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      v7,
      (const std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)"Failed to allocate message buffer",
      v5);
  }
  return 0;
}

// ==================== 0x180015ce0: ICEndpoint::InitVersionNegotiation(uint,bool &,bool &) ====================
// Hidden C++ exception states: #wind=2
bool __fastcall ICEndpoint::InitVersionNegotiation(ICEndpoint *this, __int64 a2, bool *a3, bool *a4)
{
  bool v6; // bl
  struct _RTL_CRITICAL_SECTION *v7; // r15
  int v8; // eax
  unsigned int v10; // r12d
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  _WORD *v13; // rax
  _WORD *v14; // rdi
  unsigned __int64 v15; // rdx
  unsigned __int16 v16; // dx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  bool *v23; // [rsp+28h] [rbp-48h]
  bool *v24; // [rsp+28h] [rbp-48h]
  bool *v25; // [rsp+28h] [rbp-48h]
  bool *v26; // [rsp+28h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-40h]
  unsigned int v29; // [rsp+38h] [rbp-38h]
  bool v30; // [rsp+40h] [rbp-30h] BYREF
  bool v31; // [rsp+41h] [rbp-2Fh] BYREF
  char v32[4]; // [rsp+44h] [rbp-2Ch] BYREF
  bool *v33; // [rsp+48h] [rbp-28h]
  char v34[8]; // [rsp+50h] [rbp-20h] BYREF
  char v35[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v33 = a4;
  v6 = false;
  *a3 = false;
  *a4 = false;
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v8 = *((unsigned __int16 *)this + 124);
  if ( (_WORD)v8 == 0 )
  {
    LeaveCriticalSection(v7);
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x590,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0x32,
      (unsigned int)"No supported message versions",
      (const char *)v23);
    return false;
  }
  v10 = 4 * v8 + 16;
  v11 = operator new[](v10, (const std::nothrow_t *)&std::nothrow);
  v12 = v11;
  *(_QWORD *)v34 = v11;
  if ( v11 == nullptr )
  {
    LeaveCriticalSection(v7);
    wil::details::in1diag3::Log_IfNullAllocMsg<std::unique_ptr<unsigned char [0]>,0>(
      retaddr,
      (void *)0x59B,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      v34,
      (const std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)"Failed to allocate requ"
                                                                                                 "est message buffer",
      (const char *)v23);
    return false;
  }
  memset_0(v11, 0, v10);
  *(_WORD *)v12 = 2;
  v12[1] = 0x300000001LL;
  *((_WORD *)v12 + 1) = *((_WORD *)this + 124);
  memcpy_0(v12 + 2, *((const void **)this + 32), 4LL * *((unsigned __int16 *)this + 124));
  LeaveCriticalSection(v7);
  v13 = operator new[](0x33ECu, (const std::nothrow_t *)&std::nothrow);
  v14 = v13;
  *(_QWORD *)v35 = v13;
  if ( v13 == nullptr )
  {
    wil::details::in1diag3::Log_IfNullAllocMsg<std::unique_ptr<unsigned char [0]>,0>(
      retaddr,
      (void *)0x5B3,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      v35,
      (const std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)"Failed to allocate resp"
                                                                                                 "onse message buffer",
      (const char *)v23);
LABEL_8:
    operator delete(v12, v15);
    return false;
  }
  *(_DWORD *)v32 = 13292;
  memset_0(v13, 0, 0x33ECu);
  v17 = ICEndpoint::MsgTransactRequest(this, v16, v12, v10, v14, (unsigned int *)v32, v27, v29);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x5C6,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)(unsigned int)v17,
      (int)"MsgTransactRequest failed",
      (const char *)v24);
LABEL_11:
    operator delete(v14, v20);
    goto LABEL_8;
  }
  if ( (unsigned __int8)EpIcMsgCheckIcMsgNegotiate(v19, v18, v14, *(unsigned int *)v32) == 0 )
  {
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x5D3,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0x32,
      (unsigned int)"Received invalid negotiate message",
      (const char *)v24);
    goto LABEL_11;
  }
  v30 = false;
  v31 = false;
  *(_DWORD *)v32 = 0;
  *(_DWORD *)v34 = 0;
  if ( !ICVersionSelect(
          2u,
          (const struct _IC_VERSION *)&ICEndpoint::gm_SupportedFrameworkVersions,
          *v14,
          (const struct _IC_VERSION *)(v14 + 4),
          (struct _IC_VERSION *)v32,
          &v30) )
  {
    LODWORD(v28) = (unsigned __int16)v14[5];
    LODWORD(v25) = (unsigned __int16)v14[4];
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x5E8,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0x32,
      (unsigned int)"Version negotiation reply contains an unsupported framework version: %u.%u",
      (const char *)v25,
      v28);
    goto LABEL_11;
  }
  EnterCriticalSection(v7);
  if ( ICVersionSelect(
         *((_WORD *)this + 124),
         *((const struct _IC_VERSION **)this + 32),
         v14[1],
         (const struct _IC_VERSION *)&v14[2 * (unsigned __int16)*v14 + 4],
         (struct _IC_VERSION *)v34,
         &v31) )
  {
    *((_DWORD *)this + 66) = *(_DWORD *)v32;
    *((_DWORD *)this + 67) = *(_DWORD *)v34;
    LeaveCriticalSection(v7);
    if ( v30 )
      v6 = v31;
    *v33 = v6;
    *a3 = true;
    v6 = true;
  }
  else
  {
    LeaveCriticalSection(v7);
    LODWORD(v28) = (unsigned __int16)v14[7];
    LODWORD(v26) = (unsigned __int16)v14[6];
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x5FB,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)0x32,
      (unsigned int)"Version negotiation reply contains an unsupported message version: %u.%u",
      (const char *)v26,
      v28);
  }
  operator delete(v14, v21);
  operator delete(v12, v22);
  return v6;
}

// ==================== 0x180016098: ICEndpoint::Initialize(ushort,_IC_VERSION *) ====================
char __fastcall ICEndpoint::Initialize(ICEndpoint *this, unsigned __int16 a2, struct _IC_VERSION *a3)
{
  unsigned __int64 v4; // rdi
  HANDLE EventW; // rax
  unsigned __int64 v7; // rax
  void *v8; // rax

  v4 = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  EventW = CreateEventW(nullptr, true, true, nullptr);
  *((_QWORD *)this + 20) = EventW;
  if ( EventW == nullptr )
    return 0;
  v7 = 4 * v4;
  if ( !is_mul_ok(v4, 4u) )
    v7 = -1;
  v8 = operator new[](v7, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 32) = v8;
  if ( v8 == nullptr )
    return 0;
  memcpy_0(v8, a3, 4 * v4);
  *((_WORD *)this + 124) = v4;
  return 1;
}

// ==================== 0x180016170: ICEndpoint::MsgDispatchStop(void) ====================
void __fastcall ICEndpoint::MsgDispatchStop(ICEndpoint *this)
{
  _QWORD *j; // rbx
  __int64 **v3; // rax
  __int64 i; // rax
  __int64 *v5; // rcx
  char *v6; // rcx
  DWORD v7; // eax
  const char *v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  j = **((_QWORD ***)this + 6);
  while ( j != *((_QWORD **)this + 6) )
  {
    SetEvent(*(HANDLE *)(j[5] + 24LL));
    v3 = (__int64 **)j[2];
    if ( *((_BYTE *)v3 + 25) != 0 )
    {
      for ( i = j[1]; *(_BYTE *)(i + 25) == 0 && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v5 = *v3;
      for ( j = (_QWORD *)j[2]; *((_BYTE *)v5 + 25) == 0; v5 = (__int64 *)*v5 )
        j = v5;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v6 = *((char **)this + 18);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    while ( 1 )
    {
      v7 = WaitForSingleObject(v6, 0x7D0u);
      if ( v7 == 0 )
        goto LABEL_16;
      if ( v7 != 258 )
        break;
LABEL_17:
      v6 = *((char **)this + 18);
      if ( v6 == nullptr )
        return;
    }
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\vm\\ic\\framework\\ICUtilMisc.h",
      "Wait failed",
      v8);
LABEL_16:
    CloseHandle(*((HANDLE *)this + 18));
    *((_QWORD *)this + 18) = 0;
    goto LABEL_17;
  }
}

// ==================== 0x180016290: ICEndpoint::MsgTransactRequest(ushort,void const *,uint,void *,uint &,ulong,uint) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ICEndpoint::MsgTransactRequest(
        ICEndpoint *this,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        unsigned int *a6)
{
  const char *v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  void *v12; // r13
  signed int LastError; // eax
  unsigned __int64 v14; // rdx
  signed int v15; // edi
  ICEventMonitor *v16; // rbx
  unsigned int v17; // esi
  unsigned __int8 v18; // r15
  __int64 v19; // rdi
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rdx
  unsigned int v23; // r8d
  unsigned __int64 v24; // rdx
  unsigned int v26; // [rsp+20h] [rbp-A9h]
  char *v27; // [rsp+28h] [rbp-A1h]
  char *v28; // [rsp+28h] [rbp-A1h]
  void *v29[2]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE *v30[2]; // [rsp+60h] [rbp-69h] BYREF
  char v31; // [rsp+70h] [rbp-59h]
  unsigned int *v32; // [rsp+78h] [rbp-51h]
  _QWORD v33[2]; // [rsp+80h] [rbp-49h] BYREF
  char v34; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int8 v35[4]; // [rsp+98h] [rbp-31h] BYREF
  int v36; // [rsp+9Ch] [rbp-2Dh] BYREF
  void **v37[2]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-19h]
  void *v39; // [rsp+B8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]

  v32 = a6;
  if ( a3 == nullptr || a4 == 0 )
  {
    v8 = "Request message body buffer is nullptr or 0-sized.";
    v9 = 828;
    goto LABEL_43;
  }
  if ( a4 > 0x33EC )
  {
    v8 = "Request message body size exceeds max.";
    v9 = 833;
LABEL_43:
    v11 = 0x80070057;
    goto LABEL_44;
  }
  v10 = *a6;
  if ( a5 == nullptr )
  {
    if ( v10 == 0 )
      goto LABEL_7;
LABEL_10:
    v8 = "Resp message body buffer or size is invalid.";
    v9 = 839;
    goto LABEL_43;
  }
  if ( v10 == 0 )
    goto LABEL_10;
  if ( v10 > 0x33EC )
  {
    v8 = "Resp message body size is exeeds the max.";
    v9 = 844;
    goto LABEL_43;
  }
LABEL_7:
  v35[0] = 0;
  v29[0] = nullptr;
  if ( !ICMsgTransactionTbl::Add(this, a5, v10, v35, v29) )
  {
    v8 = "Failed to add a transaction to the message transaction table.";
    v11 = 0x80004005;
    v9 = 885;
LABEL_44:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
      (const char *)v11,
      (int)v8,
      v27);
    return v11;
  }
  v30[0] = this;
  v30[1] = v35;
  v31 = 1;
  v12 = operator new[](a4 + 20);
  memset_0(v12, 0, a4 + 20);
  v39 = v12;
  ICMsgPack(v12, a4 + 20, 0, 0);
  v36 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, void *, _QWORD, int *))(**((_QWORD **)this + 17) + 120LL))(
         *((_QWORD *)this + 17),
         v12,
         a4 + 20,
         &v36) != 0 )
    goto LABEL_19;
  LastError = GetLastError();
  v15 = LastError;
  if ( LastError > 0 )
    v15 = (unsigned __int16)LastError | 0x80070000;
  if ( v15 >= 0 )
  {
LABEL_19:
    v16 = *(ICEventMonitor **)(*((_QWORD *)this + 17) + 32LL);
    *(_OWORD *)v37 = 0;
    v38 = 0;
    v33[0] = *((_QWORD *)this + 20);
    v33[1] = v29[0];
    v29[0] = v33;
    v29[1] = &v34;
    std::vector<void *>::vector<void *>(v37, v29);
    LODWORD(v29[0]) = 0;
    if ( ICEventMonitor::WaitForEvents(v16, v37[1] - v37[0], v37[0], true, 0, (unsigned int *)v29) )
    {
      v11 = 0;
      v17 = 0;
      v18 = v35[0];
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
      v19 = 0;
      v20 = *((__int64 **)this + 6);
      v21 = (__int64 *)v20[1];
      v22 = v20;
      while ( *((_BYTE *)v21 + 25) == 0 )
      {
        if ( *((_BYTE *)v21 + 32) >= v18 )
        {
          v22 = v21;
          v21 = (__int64 *)*v21;
        }
        else
        {
          v21 = (__int64 *)v21[2];
        }
      }
      if ( *((_BYTE *)v22 + 25) != 0 || v18 < *((_BYTE *)v22 + 32) )
        v22 = *((__int64 **)this + 6);
      if ( v22 != v20 )
      {
        v19 = v22[5];
        if ( v19 != 0 )
        {
          v11 = *(_DWORD *)(v19 + 20);
          v17 = *(_DWORD *)(v19 + 16);
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
      if ( v19 != 0 )
      {
        *v32 = v17;
        if ( v11 == 0 )
        {
          std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v37);
          operator delete(v12, v24);
          v31 = 0;
          <lambda_9bf634b319908160454e7bdada810dc4>::operator()(v30);
          return 0;
        }
        if ( (v11 & 0x80000000) == 0 )
        {
          LODWORD(v28) = v11;
          v11 = 0x80004005;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x3C5,
            (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
            (const char *)0x80004005LL,
            (int)"Invalid transaction status code: status = 0x%X",
            v28);
        }
      }
      else
      {
        v11 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x3BD, v23, (const char *)0x490, v26);
      }
      std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v37);
    }
    else
    {
      std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v37);
      if ( LODWORD(v29[0]) != 0 )
        v11 = 0x800705B4;
      else
        v11 = 0x8007045D;
    }
  }
  else
  {
    v11 = 0x8007050B;
    if ( v15 != -2147023605 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x397,
        (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
        (const char *)(unsigned int)v15,
        0);
      v11 = v15;
    }
  }
  operator delete(v12, v14);
  v31 = 0;
  <lambda_9bf634b319908160454e7bdada810dc4>::operator()(v30);
  return v11;
}

// ==================== 0x1800166d0: ICEndpoint::SetState(ICEndpointState,ICEndpointState *) ====================
bool __fastcall ICEndpoint::SetState(HANDLE *this, enum ICEndpointState a2, enum ICEndpointState *a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // r14
  bool v7; // bl
  enum ICEndpointState *v8; // r9
  bool v9; // zf

  v3 = (struct _RTL_CRITICAL_SECTION *)(this + 21);
  v7 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 21));
  v8 = (enum ICEndpointState *)(this + 19);
  if ( a3 != nullptr )
    *a3 = *v8;
  if ( a2 == 0 )
  {
    v7 = true;
    *v8 = 0;
    SetEvent(*(this + 20));
    goto LABEL_19;
  }
  if ( a2 != 1 )
  {
    switch ( a2 )
    {
      case 2:
        v9 = *v8 == 1;
        break;
      case 3:
        v7 = *v8 != 0;
LABEL_12:
        if ( v7 )
        {
          *v8 = a2;
          if ( a2 == 2 )
            ResetEvent(*(this + 20));
        }
        goto LABEL_19;
      case 4:
        v9 = *v8 == 3;
        break;
      default:
        goto LABEL_19;
    }
    v7 = v9;
    goto LABEL_12;
  }
  if ( (*v8 & 0xFFFFFFFB) == 0 )
  {
    v7 = true;
    *v8 = a2;
  }
LABEL_19:
  LeaveCriticalSection(v3);
  return v7;
}

