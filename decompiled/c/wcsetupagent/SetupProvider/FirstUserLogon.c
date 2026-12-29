// Binary: wcsetupagent.exe
// Group:  SetupProvider/FirstUserLogon.c
// Functions: 4

// ==================== 0x14000578c: SetupProvider::FirstUserLogon::~FirstUserLogon(void) ====================
void __fastcall SetupProvider::FirstUserLogon::~FirstUserLogon(SetupProvider::FirstUserLogon *this)
{
  *(_QWORD *)this = &SetupProvider::FirstUserLogon::`vftable';
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14000b020: SetupProvider::FirstUserLogon::StartActivity(void) ====================
void __fastcall SetupProvider::FirstUserLogon::StartActivity(SetupProvider::FirstUserLogon *this)
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v2; // rcx
  const struct _tlgProvider_t *v3; // rdi
  __int64 v4; // r8
  char *v5; // rbx
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  const struct wil::FailureInfo *v7; // rdx
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v10[160]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v11; // [rsp+108h] [rbp+0h]
  __int64 v12; // [rsp+110h] [rbp+8h]
  __int64 *v13; // [rsp+118h] [rbp+10h]
  __int64 v14; // [rsp+120h] [rbp+18h]

  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = SetupProvider::Provider();
  if ( *(_DWORD *)v3 > 5u && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0 )
  {
    v2 = (wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *)(*((_QWORD *)v3 + 3)
                                                                                             & 0x400000000000LL);
    if ( v2 == *((wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> **)v3 + 3) )
    {
      LODWORD(v8) = GetCurrentThreadId();
      v9 = 0;
      v4 = *((_QWORD *)this + 34);
      v13 = &v8;
      v14 = 4;
      v11 = &v9;
      v12 = 8;
      tlgWriteTransfer_EventWriteTransfer(v3, &unk_140012554, v4 + 8);
    }
  }
  if ( *((_DWORD *)this + 78) == 0 )
  {
    v5 = (char *)this + 288;
    if ( *((_DWORD *)v5 + 6) != 0 )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v7);
    }
    if ( wil::details::g_pThreadFailureCallbacks != nullptr )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v2, true);
      *(_QWORD *)v5 = Local;
      if ( Local != nullptr )
      {
        *((_QWORD *)v5 + 2) = *Local;
        *Local = (wil::details::ThreadFailureCallbackHolder *)v5;
        *((_DWORD *)v5 + 6) = GetCurrentThreadId();
      }
    }
    else
    {
      *(_QWORD *)v5 = 0;
    }
  }
}

// ==================== 0x14000b4b0: SetupProvider::FirstUserLogon::StopActivity(void) ====================
void __fastcall SetupProvider::FirstUserLogon::StopActivity(SetupProvider::FirstUserLogon *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rax
  _DWORD *v10; // r8
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  const struct _tlgProvider_t *v13; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // [rsp+A8h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp-78h] BYREF
  PSRWLOCK v19; // [rsp+B8h] [rbp-70h] BYREF
  int v20; // [rsp+C0h] [rbp-68h] BYREF
  int v21; // [rsp+C4h] [rbp-64h] BYREF
  int v22; // [rsp+C8h] [rbp-60h] BYREF
  int v23; // [rsp+CCh] [rbp-5Ch] BYREF
  __int64 v24; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v30; // [rsp+100h] [rbp-28h] BYREF
  __int64 v31; // [rsp+108h] [rbp-20h] BYREF
  _QWORD v32[6]; // [rsp+110h] [rbp-18h] BYREF
  int v33; // [rsp+140h] [rbp+18h]
  int v34; // [rsp+144h] [rbp+1Ch]
  int *v35; // [rsp+148h] [rbp+20h]
  int v36; // [rsp+150h] [rbp+28h]
  int v37; // [rsp+154h] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+158h] [rbp+30h]
  int v39; // [rsp+160h] [rbp+38h]
  int v40; // [rsp+164h] [rbp+3Ch]

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &v19);
    v11 = v19;
    **v1 = 2;
    if ( v11 != nullptr )
      ReleaseSRWLockExclusive(v11);
    v12 = SetupProvider::Provider();
    v13 = v12;
    if ( *(_DWORD *)v12 > 5u
      && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v40 = 0;
      v37 = 0;
      v34 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v19 = nullptr;
      v17 = v16;
      p_SRWLock = &SRWLock;
      v35 = &v17;
      v32[5] = &v19;
      v39 = 4;
      v36 = 4;
      v33 = 8;
      tlgWriteTransfer_EventWriteTransfer(v13, &unk_1400124B2, v15 + 8);
    }
  }
  else
  {
    wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = SetupProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v9 = *((_QWORD *)v5 + 15);
      v10 = *v1;
      v19 = nullptr;
      v24 = v9;
      v25 = *((_QWORD *)v5 + 14);
      v20 = v5[26];
      v26 = *((_QWORD *)v5 + 12);
      v27 = *((_QWORD *)v5 + 11);
      v21 = v5[20];
      v28 = *((_QWORD *)v5 + 9);
      v22 = v5[8];
      v29 = *((_QWORD *)v5 + 3);
      v23 = *v5;
      v30 = *((_QWORD *)v5 + 16);
      v17 = v5[16];
      v31 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v32[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v8,
        &unk_1400125E4,
        (const _GUID *)(v10 + 2),
        (const _GUID *)v8,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)v32,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24);
    }
  }
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x14000c6b0: SetupProvider::FirstUserLogon::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall SetupProvider::FirstUserLogon::WasAlreadyReportedToTelemetry(
        SetupProvider::FirstUserLogon *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

