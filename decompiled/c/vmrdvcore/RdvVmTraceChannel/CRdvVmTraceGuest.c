// Binary: vmrdvcore.dll
// Group:  RdvVmTraceChannel/CRdvVmTraceGuest.c
// Functions: 4

// ==================== 0x180003b80: RdvVmTraceChannel::CRdvVmTraceGuest::CRdvVmTraceGuest(void) ====================
struct RdvVmTraceChannel::CRdvVmTraceGuest *__fastcall RdvVmTraceChannel::CRdvVmTraceGuest::CRdvVmTraceGuest(
        RdvVmTraceChannel::CRdvVmTraceGuest *this)
{
  _WORD *v2; // rcx
  __int64 v3; // rdx
  __int16 v4; // ax
  _WORD *v5; // rax

  *(_QWORD *)this = &CBaseUnknown::`vftable';
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::`vftable'{for `Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 3);
  *((_QWORD *)this + 20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  *((_QWORD *)this + 26) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 6);
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 29) = (char *)this + 216;
  *((_QWORD *)this + 35) = &Queue::CTPtrQueue<CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::CRdvVmDataBlock>::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 36) = 0;
  v2 = (_WORD *)((char *)this + 24);
  *((_QWORD *)this + 38) = (char *)this + 288;
  *((_DWORD *)this + 88) = 0;
  v3 = 40;
  *((_QWORD *)this + 45) = 0;
  *((_WORD *)this + 12) = 0;
  do
  {
    if ( v3 == -2147483606 )
      break;
    v4 = *(_WORD *)((char *)v2 + (char *)L"RdvVmTraceChannel" - ((char *)this + 24));
    if ( v4 == 0 )
      break;
    *v2++ = v4;
    --v3;
  }
  while ( v3 != 0 );
  v5 = v2 - 1;
  if ( v3 != 0 )
    v5 = v2;
  *v5 = 0;
  *(_QWORD *)this = &RdvVmTraceChannel::CRdvVmTraceGuest::`vftable'{for `Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>'};
  *((_QWORD *)this + 2) = &CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::`vftable'{for `IRdvVmEndPointSink'};
  return this;
}

// ==================== 0x180005ba4: RdvVmTraceChannel::CRdvVmTraceGuest::Open(void) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall RdvVmTraceChannel::CRdvVmTraceGuest::Open()
{
  const _GUID *v0; // r8
  int v1; // edi
  RdvVmTraceChannel::CRdvVmTraceGuest *v2; // rax
  RdvVmTraceChannel::CRdvVmTraceGuest *v3; // rax
  char *v4; // rbx
  _GUID v6; // [rsp+30h] [rbp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+30h]

  lpCriticalSection = Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock();
  EnterCriticalSection(lpCriticalSection);
  v1 = 0;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance == nullptr )
  {
    v2 = (RdvVmTraceChannel::CRdvVmTraceGuest *)operator new(0x170u);
    if ( v2 != nullptr )
      v3 = RdvVmTraceChannel::CRdvVmTraceGuest::CRdvVmTraceGuest(v2);
    else
      v3 = nullptr;
    if ( v3 == nullptr )
    {
      v1 = -2147024882;
      v4 = nullptr;
      goto LABEL_10;
    }
    Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance = v3;
  }
  v4 = (char *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(RdvVmTraceChannel::CRdvVmTraceGuest *))(*(_QWORD *)Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance
                                                                  + 8LL))(Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::m_pInstance);
LABEL_10:
  if ( lpCriticalSection != nullptr )
    LeaveCriticalSection(lpCriticalSection);
  if ( v1 >= 0 )
  {
    v6.Data1 = 0u;
    v6.Data2 = 0u;
    v6.Data3 = 0u;
    v6.Data4[0] = 0;
    *(_DWORD *)&v6.Data4[1] = 0;
    *(_WORD *)&v6.Data4[5] = 0;
    v6.Data4[7] = 0;
    v1 = CTRdvVmChannelBaseInternal<Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>>::InternalOpen(
           v4,
           (__m128i *)&v6,
           v0);
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v1;
}

// ==================== 0x180018c4c: RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(ushort const *,RdvVmTraceChannel::TraceLevel::Level,long,ushort const *) ====================
__int64 __fastcall RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(char *a1, int a2, int a3, char *a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  unsigned int v10; // edi
  int v11; // esi
  unsigned int v12; // ebp
  char *v13; // rax
  char *v14; // rbx
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx

  v4 = -1;
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)&a1[2 * v6] != 0 );
  v10 = v6 + 1;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] != 0 );
  v11 = v4 + 1;
  v12 = 2 * (v11 + v10) + 24;
  v13 = (char *)operator new[](v12);
  v14 = v13;
  if ( v13 != nullptr )
  {
    *(_DWORD *)v13 = a2;
    *((_DWORD *)v13 + 1) = a3;
    *((_DWORD *)v13 + 2) = 24;
    *((_DWORD *)v13 + 3) = v10;
    *((_DWORD *)v13 + 4) = 2 * v10 + 24;
    *((_DWORD *)v13 + 5) = v11;
    v15 = StringCchCopyW(v13 + 24, v10, a1);
    if ( v15 >= 0 )
    {
      v15 = StringCchCopyW(&v14[*((unsigned int *)v14 + 4)], *((unsigned int *)v14 + 5), a4);
      if ( v15 >= 0 )
        v15 = CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::PostMessageW(
                v17,
                v16,
                v12,
                (unsigned __int8 *const)v14);
    }
  }
  else
  {
    v15 = -2147024882;
  }
  operator delete[](v14);
  return (unsigned int)v15;
}

// ==================== 0x180018d40: RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(ushort const *,RdvVmTraceChannel::TraceLevel::Level,long,ushort const *,char *) ====================
__int64 __fastcall RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(
        char *a1,
        int a2,
        int a3,
        const wchar_t *a4,
        va_list ArgList)
{
  wchar_t Buffer[256]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  _vsnwprintf_s(Buffer, 0x100u, 0xFFFFFFFFFFFFFFFFuLL, a4, ArgList);
  return RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(a1, a2, a3, (char *)Buffer);
}

