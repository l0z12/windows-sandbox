// Binary: rdvvmtransport.dll
// Group:  CRedirAuthMan.c
// Functions: 9

// ==================== 0x18000ea60: CRedirAuthMan::AddRef(void) ====================
__int64 __fastcall CRedirAuthMan::AddRef(CRedirAuthMan *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}

// ==================== 0x18000ea74: CRedirAuthMan::CreateInstance(_GUID *,CRedirAuthMan * *) ====================
static __int64 __fastcall CRedirAuthMan::CreateInstance(_GUID *a1, CRedirAuthMan **a2)
{
  CRedirAuthMan *v3; // rax
  CRedirAuthMan *v4; // rbx
  char *v5; // rdi
  int v6; // esi

  g_spRedirAuthMan = nullptr;
  v3 = (CRedirAuthMan *)operator new(0x20u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *((_DWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 3) = 0;
    *(_QWORD *)v3 = &CRedirAuthMan::`vftable'{for `IRdvVmbusConsumer'};
    *((_QWORD *)v3 + 1) = &CRedirAuthMan::`vftable'{for `IRdvVmEndPointSink'};
    v5 = (char *)v3 + 8;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v3 + 1) + 8LL))((__int64)v3 + 8);
    v6 = (**(__int64 (__fastcall ***)(CRedirAuthMan *, _GUID *))v4)(v4, a1);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))((__int64)v4 + 8);
      g_spRedirAuthMan = v4;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_891b8c2876e83a44c13009d840650ede_Traceguids,
          (unsigned int)v6);
      }
      (*(void (__fastcall **)(CRedirAuthMan *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))((__int64)v4 + 8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids);
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}

// ==================== 0x18000ebc0: CRedirAuthMan::Initialize(_GUID *) ====================
__int64 __fastcall CRedirAuthMan::Initialize(CRedirAuthMan *this, __m128i *a2)
{
  signed int Instance_Export; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  struct IRdvVmbusTransport *v12; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v13[112]; // [rsp+40h] [rbp-B8h] BYREF
  __m128i v14; // [rsp+B0h] [rbp-48h]
  __m128i v15; // [rsp+C0h] [rbp-38h]

  v12 = nullptr;
  memset_0(v13, 0, 0x90u);
  Instance_Export = VmRdvCore_GetInstance_Export(&v12);
  if ( Instance_Export >= 0 )
  {
    v7 = 40;
    v8 = v13;
    do
    {
      if ( v7 == -2147483606 )
        break;
      v9 = *(_WORD *)((char *)v8 + (char *)L"RdvVmEndPointRedirAuth" - v13);
      if ( v9 == 0 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 != 0 );
    v10 = v8 - 1;
    if ( v7 != 0 )
      v10 = v8;
    *v10 = 0;
    Instance_Export = v7 == 0 ? 0x8007007A : 0;
    if ( v7 != 0 )
    {
      v14 = *a2;
      v15 = (__m128i)RdvVmEndPointInstanceGuidRedirAuth;
      Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _BYTE *, unsigned __int64, char *))(*(_QWORD *)v12 + 40LL))(
                          v12,
                          v13,
                          ((unsigned __int64)this + 8) & -(__int64)(this != nullptr),
                          (char *)this + 24);
      if ( Instance_Export < 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 15;
          goto LABEL_22;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 14;
        goto LABEL_22;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 13;
LABEL_22:
      WPP_SF_d(v5[2], v6, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids, (unsigned int)Instance_Export);
    }
  }
  if ( v12 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)Instance_Export;
}

// ==================== 0x18000eda0: CRedirAuthMan::OnDataReceived(ulong,void const *) ====================
void __fastcall CRedirAuthMan::OnDataReceived(CRedirAuthMan *this, unsigned int a2, _DWORD *a3)
{
  if ( a3 != nullptr && a2 >= 0x10 )
  {
    if ( a3[3] == 500 )
    {
      CRedirAuthMan::SendRedirectedAuthInfo((CRedirAuthMan *)((char *)this - 8), a3[1]);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids, 2147500037LL);
    }
LABEL_14:
    operator delete(a3);
    return;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids, 2147942413LL);
  }
  if ( a3 != nullptr )
    goto LABEL_14;
}

// ==================== 0x18000ee70: CRedirAuthMan::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CRedirAuthMan::OnEpStateChange(CRedirAuthMan *this, tagRdvVmEndpointState a2)
{
  ;
}

// ==================== 0x18000ee80: CRedirAuthMan::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRedirAuthMan::QueryInterface(unsigned __int64 this, const _GUID *a2, void **a3)
{
  void *v3; // rcx

  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0x46000000000000C0LL
    || a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    v3 = (void *)(this & -(__int64)(this != 8));
    *a3 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  else
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
}

// ==================== 0x18000eef0: CRedirAuthMan::Release(void) ====================
__int64 __fastcall CRedirAuthMan::Release(CRedirAuthMan *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != (CRedirAuthMan *)8 )
  {
    *((_QWORD *)this - 1) = &CRedirAuthMan::`vftable'{for `IRdvVmbusConsumer'};
    *(_QWORD *)this = &CRedirAuthMan::`vftable'{for `IRdvVmEndPointSink'};
    operator delete((char *)this - 8);
  }
  return v1;
}

// ==================== 0x18000ef40: CRedirAuthMan::SendRedirectedAuthInfo(ulong) ====================
void __fastcall CRedirAuthMan::SendRedirectedAuthInfo(CRedirAuthMan *this, int a2)
{
  _DWORD *v4; // rsi
  signed int RedirectAuthInfo; // ebx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  _WORD *v9; // rax
  __int64 i; // rcx
  size_t v11; // rdi
  unsigned int v12; // r14d
  _DWORD *v13; // rax
  int v14; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  size_t Size; // [rsp+30h] [rbp-50h] BYREF
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  void *Src; // [rsp+40h] [rbp-40h] BYREF
  void *v20; // [rsp+48h] [rbp-38h] BYREF
  char v21; // [rsp+50h] [rbp-30h] BYREF
  __int16 v22; // [rsp+51h] [rbp-2Fh]
  char v23; // [rsp+53h] [rbp-2Dh]
  int v24; // [rsp+54h] [rbp-2Ch]
  __int64 v25; // [rsp+58h] [rbp-28h]
  signed int v26; // [rsp+60h] [rbp-20h]
  __int128 v27; // [rsp+68h] [rbp-18h] BYREF

  Size = 0;
  Src = nullptr;
  v18 = nullptr;
  v20 = nullptr;
  v4 = nullptr;
  v27 = 0;
  RedirectAuthInfo = WinStationGetRedirectAuthInfo(&v27, &Size, &Src, &v18, (char *)&Size + 4, &v20);
  if ( RedirectAuthInfo < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v7 = 20;
    goto LABEL_6;
  }
  v9 = v18;
  if ( v18 == nullptr )
  {
    v8 = 2147942487LL;
    RedirectAuthInfo = -2147024809;
LABEL_29:
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v7 = 21;
    goto LABEL_33;
  }
  for ( i = 260; i != 0; --i )
  {
    if ( *v9 == 0 )
      break;
    ++v9;
  }
  RedirectAuthInfo = i == 0 ? 0x80070057 : 0;
  v8 = (unsigned int)RedirectAuthInfo;
  if ( i == 0 )
    goto LABEL_29;
  v11 = ((2 * (260 - i)) & -(__int64)(i != 0)) + 2;
  if ( (unsigned int)Size > ~(_DWORD)v11 - HIDWORD(Size) )
  {
    RedirectAuthInfo = -2147024883;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v7 = 22;
    goto LABEL_6;
  }
  v12 = Size + 56 + v11 + HIDWORD(Size);
  v13 = operator new[](v12);
  v4 = v13;
  if ( v13 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids);
    }
    RedirectAuthInfo = -2147024882;
    goto LABEL_34;
  }
  *(_BYTE *)v13 = 1;
  v13[1] = a2;
  v13[2] = 2;
  v13[3] = 500;
  *((_OWORD *)v13 + 1) = v27;
  memcpy_0(v13 + 14, Src, (unsigned int)Size);
  v4[8] = Size;
  v4[9] = 56;
  v14 = Size + 56;
  memcpy_0((char *)v4 + (unsigned int)(Size + 56), v18, v11);
  v4[11] = v14;
  v15 = v11 + v14;
  v4[10] = v11;
  memcpy_0((char *)v4 + v15, v20, HIDWORD(Size));
  v4[12] = HIDWORD(Size);
  v4[13] = v15;
  RedirectAuthInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                       *((_QWORD *)this + 3),
                       0,
                       v4,
                       v12);
  if ( RedirectAuthInfo >= 0 )
    return;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 24;
LABEL_6:
    v8 = (unsigned int)RedirectAuthInfo;
LABEL_33:
    WPP_SF_d(v6[2], v7, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids, v8);
  }
LABEL_34:
  v16 = *((_QWORD *)this + 3);
  v21 = 1;
  v22 = 0;
  v23 = 0;
  v24 = a2;
  v25 = 0x1F400000003LL;
  v26 = RedirectAuthInfo;
  (*(void (__fastcall **)(__int64, _QWORD, char *, __int64))(*(_QWORD *)v16 + 40LL))(v16, 0, &v21, 20);
  if ( v4 != nullptr )
    operator delete[](v4);
}

// ==================== 0x18000f280: CRedirAuthMan::Terminate(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRedirAuthMan::Terminate(CRedirAuthMan *this)
{
  int Instance_Export; // eax
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  struct IRdvVmbusTransport *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = nullptr;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    Instance_Export = VmRdvCore_GetInstance_Export(&v6);
    if ( Instance_Export >= 0 )
    {
      Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          *((_QWORD *)this + 3));
      if ( Instance_Export >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
      }
      else
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = 17;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 16;
LABEL_7:
        WPP_SF_d(v3[2], v4, &WPP_891b8c2876e83a44c13009d840650ede_Traceguids, (unsigned int)Instance_Export);
      }
    }
  }
  if ( v6 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v6 + 16LL))(v6);
  return 0;
}

