// Binary: IsolationProxy.exe
// Group:  ProxyTimer.c
// Functions: 2

// ==================== 0x14001adac: ProxyTimer::~ProxyTimer(void) ====================
void __fastcall ProxyTimer::~ProxyTimer(ProxyTimer *this)
{
  if ( *((_BYTE *)this + 152) == 0 )
    ProxyTimer::EmitAndFinish(this);
  std::vector<StepLedger::Record>::~vector<StepLedger::Record>((ProxyTimer *)((char *)this + 120));
  std::wstring::~wstring((ProxyTimer *)((char *)this + 64));
  std::wstring::~wstring((ProxyTimer *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x14001ae10: ProxyTimer::EmitAndFinish(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ProxyTimer::EmitAndFinish(ProxyTimer *this)
{
  ProxyTimer *v1; // rdi
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // kr10_8
  _QWORD *v6; // rdx
  _QWORD *v7; // r14
  _QWORD *v8; // rcx
  char *v9; // rbx
  char *v10; // rax
  ProxyTimer *v11; // r9
  unsigned __int64 v12; // rax
  __int64 *v13; // rsi
  __int64 *v14; // r15
  struct COM_SESSION_TIMING_STEP *v15; // rcx
  __int64 *v16; // rax
  unsigned __int64 v17; // rcx
  ProxyTimer *v18; // r9
  char *v19; // rdx
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-B0h]
  struct COM_SESSION_TIMING_STEP *Src[2]; // [rsp+60h] [rbp-78h] BYREF
  struct COM_SESSION_TIMING_STEP *v23; // [rsp+70h] [rbp-68h]
  unsigned __int64 v24; // [rsp+78h] [rbp-60h] BYREF
  __int128 v25; // [rsp+80h] [rbp-58h] BYREF
  __int64 v26; // [rsp+90h] [rbp-48h]
  _QWORD v27[4]; // [rsp+98h] [rbp-40h] BYREF

  v1 = this;
  *((_BYTE *)this + 152) = 1;
  v2 = (_QWORD *)((char *)this + 104);
  StepLedger::FinalizeWithTail((ProxyTimer *)((char *)this + 104), *((_DWORD *)this + 39));
  v5 = *(_QWORD *)std::chrono::steady_clock::now(&v24, v3, v4) - *v2;
  StepLedger::CompactStringV2(v2, v27, *((unsigned int *)v1 + 39));
  v6 = v27;
  if ( v27[3] > 7u )
    v6 = (_QWORD *)v27[0];
  v7 = (_QWORD *)((char *)v1 + 32);
  v8 = (_QWORD *)((char *)v1 + 32);
  if ( *((_QWORD *)v1 + 7) > 7u )
    v8 = (_QWORD *)*v7;
  v9 = (char *)v1 + 64;
  v10 = (char *)v1 + 64;
  if ( *((_QWORD *)v1 + 11) > 7u )
    v10 = *(char **)v9;
  v11 = v1;
  if ( *((_QWORD *)v1 + 3) > 7u )
    v11 = *(ProxyTimer **)v1;
  IsoProxyLogFormatted(
    L"Info",
    0,
    L"[TIMING2]|v=1|src=Proxy|op=%s|cv=%s|tag=%s|dur=%lld|hr=0x%08X|st=0|steps=%s",
    v11,
    v10,
    v8,
    v5 / 1000000,
    *((_DWORD *)v1 + 39),
    v6);
  try
  {
    if ( *((_QWORD *)v1 + 12) != 0 && *((_QWORD *)v1 + 10) != 0 )
    {
      try
      {
        *(__m128i *)Src = 0;
        v23 = nullptr;
        v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v1 + 16) - *((_QWORD *)v1 + 15)) >> 4);
        v24 = v12;
        if ( v12 != 0 )
        {
          if ( v12 > 0xAAAAAAAAAAAAAAALL )
            std::vector<std::unique_ptr<Windows::AI::IsolationSession::Internal::implementation::ProxyWorkerThread>>::_Xlength();
          std::vector<COM_SESSION_TIMING_STEP>::_Reallocate<0>(
            (std::vector<struct COM_SESSION_TIMING_STEP, class std::allocator<struct COM_SESSION_TIMING_STEP>> *)Src,
            &v24);
        }
        v13 = *((__int64 **)v1 + 15);
        v14 = *((__int64 **)v1 + 16);
        v15 = Src[1];
      }
      catch ( ... )
      {
        std::vector<COM_SESSION_TIMING_STEP>::~vector<COM_SESSION_TIMING_STEP>((std::vector<struct COM_SESSION_TIMING_STEP, class std::allocator<struct COM_SESSION_TIMING_STEP>> *)Src);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
        return;
      }
      while ( v13 != v14 )
      {
        HIDWORD(v26) = 0;
        v16 = v13;
        if ( (unsigned __int64)v13[3] > 7 )
          v16 = (__int64 *)*v13;
        *(_QWORD *)&v25 = v16;
        *((_QWORD *)&v25 + 1) = v13[4];
        LODWORD(v26) = *((_DWORD *)v13 + 10);
        if ( v15 == v23 )
        {
          std::vector<COM_SESSION_TIMING_STEP>::_Emplace_reallocate<COM_SESSION_TIMING_STEP const &>(
            (std::vector<struct COM_SESSION_TIMING_STEP, class std::allocator<struct COM_SESSION_TIMING_STEP>> *)Src,
            v15,
            (const struct COM_SESSION_TIMING_STEP *)&v25);
          v15 = Src[1];
        }
        else
        {
          *(_OWORD *)v15 = v25;
          *((_QWORD *)v15 + 2) = v26;
          v15 = (struct COM_SESSION_TIMING_STEP *)((char *)v15 + 24);
          Src[1] = v15;
        }
        v13 += 6;
      }
      v17 = 0xAAAAAAAAAAAAAAABuLL * ((v15 - Src[0]) >> 3);
      if ( *((_QWORD *)v1 + 6) != 0 )
      {
        if ( *((_QWORD *)v1 + 7) > 7u )
          v7 = (_QWORD *)*v7;
      }
      else
      {
        v7 = nullptr;
      }
      v18 = v1;
      if ( *((_QWORD *)v1 + 3) > 7u )
        v18 = *(ProxyTimer **)v1;
      v19 = (char *)v1 + 64;
      if ( *((_QWORD *)v1 + 11) > 7u )
        v19 = *(char **)v9;
      v20 = (*(__int64 (__fastcall **)(_QWORD, char *, const wchar_t *, ProxyTimer *, _QWORD *, __int64, _DWORD, _DWORD, _DWORD, unsigned __int64))(**((_QWORD **)v1 + 12) + 32LL))(
              *((_QWORD *)v1 + 12),
              v19,
              L"Proxy",
              v18,
              v7,
              v5 / 1000000,
              *((_DWORD *)v1 + 39),
              0,
              v17,
              (unsigned __int64)Src[0] & -(__int64)((_DWORD)v17 != 0));
      if ( v20 < 0 )
      {
        if ( *((_QWORD *)v1 + 11) > 7u )
          v9 = *(char **)v9;
        if ( *((_QWORD *)v1 + 3) > 7u )
          v1 = *(ProxyTimer **)v1;
        LODWORD(v21) = v20;
        IsoProxyLogFormatted(
          L"Warning",
          0,
          L"[IsolationProxy] ReportRemoteTiming failed. op=%s cv=%s hr=0x%08X",
          v1,
          v9,
          v21);
      }
      std::vector<COM_SESSION_TIMING_STEP>::~vector<COM_SESSION_TIMING_STEP>((std::vector<struct COM_SESSION_TIMING_STEP, class std::allocator<struct COM_SESSION_TIMING_STEP>> *)Src);
    }
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  }
  catch ( ... )
  {
  }
}

