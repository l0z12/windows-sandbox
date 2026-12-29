// Binary: hostnetsvc.dll
// Group:  HNS/Schema.c
// Functions: 6

// ==================== 0x180238704: HNS::Schema::ConvertSchema(Config::Network::HNS::Internal::Endpoint &,Config::Network::HNS::v2::Endpoint const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Schema::ConvertSchema(
        struct HNS::Schema::Network::Endpoint::IpConfig *const *this,
        Config::Network::HNS::Internal::Endpoint *a2,
        const Config::Network::HNS::v2::Endpoint *a3,
        const struct Marshal::MarshalContext *a4)
{
  Config::Network::HNS::Internal::Endpoint *v6; // r8
  Marshal::UnmarshalFlags v7; // r9d
  __int128 *v8; // rax
  char *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // [rsp+2Ch] [rbp-55h] BYREF
  __int128 *v13; // [rsp+30h] [rbp-51h] BYREF
  char v14; // [rsp+38h] [rbp-49h]
  _QWORD v15[3]; // [rsp+40h] [rbp-41h] BYREF
  __int128 v16; // [rsp+58h] [rbp-29h] BYREF
  __m128i v17; // [rsp+68h] [rbp-19h]
  char v18; // [rsp+78h] [rbp-9h]
  __m128i v19; // [rsp+7Ch] [rbp-5h]
  __int128 v20; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+1Fh]
  unsigned __int64 v22; // [rsp+A8h] [rbp+27h]

  v15[2] = -2;
  v12 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 7;
  LOWORD(v20) = 0;
  v13 = &v20;
  v14 = 0;
  Marshal::ToJsonValue<Config::Network::HNS::v2::Endpoint,>(
    (Marshal *)&v13,
    a2,
    (const Config::Network::HNS::v2::Endpoint *)&v12,
    a4);
  v8 = &v20;
  if ( v22 > 7 )
    v8 = (__int128 *)v20;
  v15[0] = v8;
  v15[1] = v21;
  HNS::Service::Util::FromJsonThrow<Config::Network::HNS::Internal::Endpoint,>(
    (HNS::Service::Util *)v15,
    (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)this,
    v6,
    v7);
  if ( *((_QWORD *)a2 + 81) != 0 || *((_QWORD *)a2 + 88) != 0 || *((_QWORD *)a2 + 89) != 0 )
  {
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    v18 = 0;
    v19 = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
      (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 632));
    v18 = *((_BYTE *)a2 + 664);
    v19 = *((__m128i *)a2 + 44);
    v9 = (char *)(this + 79);
    v10 = *((_QWORD *)this + 80);
    if ( v10 == *((_QWORD *)this + 81) )
    {
      std::vector<HNS::Schema::Network::Endpoint::IpConfig>::_Emplace_reallocate<HNS::Schema::Network::Endpoint::IpConfig &>(
        (std::vector<struct HNS::Schema::Network::Endpoint::IpConfig, class std::allocator<struct HNS::Schema::Network::Endpoint::IpConfig>> *)(this + 79),
        *(this + 80),
        (struct HNS::Schema::Network::Endpoint::IpConfig *)&v16);
    }
    else
    {
      std::wstring::wstring(
        *(this + 80),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      *(_BYTE *)(v10 + 32) = v18;
      *(__m128i *)(v10 + 36) = v19;
      *((_QWORD *)this + 80) += 56LL;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  }
  else
  {
    v9 = (char *)(this + 79);
  }
  if ( *((_QWORD *)a2 + 92) != 0 || *((_QWORD *)a2 + 99) != 0 || *((_QWORD *)a2 + 100) != 0 )
  {
    v16 = 0;
    v17 = (__m128i)_xmm;
    LOWORD(v16) = 0;
    v18 = 0;
    v19 = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
      (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 720));
    v18 = *((_BYTE *)a2 + 752);
    v19 = *(__m128i *)((char *)a2 + 792);
    v11 = *((_QWORD *)v9 + 1);
    if ( v11 == *((_QWORD *)v9 + 2) )
    {
      std::vector<HNS::Schema::Network::Endpoint::IpConfig>::_Emplace_reallocate<HNS::Schema::Network::Endpoint::IpConfig &>(
        (std::vector<struct HNS::Schema::Network::Endpoint::IpConfig, class std::allocator<struct HNS::Schema::Network::Endpoint::IpConfig>> *)v9,
        *((struct HNS::Schema::Network::Endpoint::IpConfig *const *)v9 + 1),
        (struct HNS::Schema::Network::Endpoint::IpConfig *)&v16);
    }
    else
    {
      std::wstring::wstring(
        *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v9
        + 1),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      *(_BYTE *)(v11 + 32) = v18;
      *(__m128i *)(v11 + 36) = v19;
      *((_QWORD *)v9 + 1) += 56LL;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
}

// ==================== 0x180238968: HNS::Schema::ConvertSchema(Config::Network::HNS::Internal::Endpoint &,HNS::Schema::HostComputeEndpoint const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Schema::ConvertSchema(
        HNS::Schema *this,
        Config::Network::HNS::Internal::Endpoint *a2,
        const HNS::Schema::HostComputeEndpoint *a3)
{
  const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v5; // r9
  HNS::Schema::Network::Endpoint::EndpointPolicyType *v6; // rbp
  HNS::Schema::Network::Endpoint::EndpointPolicyType *i; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  struct HNS::Schema::Network::Endpoint::IpConfig *v10; // r15
  struct HNS::Schema::Network::Endpoint::IpConfig *v11; // rsi
  __m128i *v12; // r14
  __int64 v13; // rbp
  const struct HNS::Schema::Network::Route *v14; // rsi
  const struct HNS::Schema::Network::Route *v15; // r14
  unsigned __int64 *v16; // rdi
  _WORD *v17; // rbp
  unsigned __int64 v18; // r9
  char *v19; // rdx
  unsigned __int64 v20; // r10
  __int64 v21; // r8
  const unsigned __int16 *v22; // rcx
  signed __int64 v23; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rcx
  char *v25; // rdx
  __int64 v26; // r8
  const unsigned __int16 *v27; // rcx
  signed __int64 v28; // rdx
  _QWORD v29[3]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v30[32]; // [rsp+38h] [rbp-50h] BYREF

  v29[2] = -2;
  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 16),
    (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 48));
  *((__m128i *)this + 30) = *(__m128i *)((char *)a2 + 488);
  *(__m128i *)((char *)this + 824) = *(__m128i *)((char *)a2 + 504);
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 592),
    (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 696));
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 48),
    (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 16));
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  v6 = *((HNS::Schema::Network::Endpoint::EndpointPolicyType **)a2 + 66);
  for ( i = *((HNS::Schema::Network::Endpoint::EndpointPolicyType **)a2 + 65); i != v6; i += 18 )
    HNS::Schema::ConvertEndpointPolicy(this, (Config::Network::HNS::Internal::Endpoint *)i, i + 2, v5);
  v29[0] = L",";
  v29[1] = 1;
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringJoin(v30, (char *)a2 + 600, v29);
  std::wstring::operator=((HNS::Schema *)((char *)this + 752), v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  v29[0] = L",";
  v29[1] = 1;
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringJoin(v30, (char *)a2 + 624, v29);
  std::wstring::operator=((HNS::Schema *)((char *)this + 720), v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 784),
    (Config::Network::HNS::Internal::Endpoint *)((char *)a2 + 568));
  if ( (*((_BYTE *)a2 + 728) & 1) != 0 )
    *((_BYTE *)this + 552) = 1;
  if ( (*((_BYTE *)a2 + 728) & 2) != 0 )
    *((_BYTE *)this + 553) = 1;
  if ( (*((_BYTE *)a2 + 728) & 8) != 0 )
    *((_BYTE *)this + 816) = 1;
  if ( (*((_BYTE *)a2 + 728) & 0x10) != 0 )
    *((_BYTE *)this + 624) = 1;
  if ( (*((_BYTE *)a2 + 728) & 0x20) != 0 )
    *((_DWORD *)this + 384) |= 0x20u;
  v10 = *((struct HNS::Schema::Network::Endpoint::IpConfig **)a2 + 69);
  v11 = *((struct HNS::Schema::Network::Endpoint::IpConfig **)a2 + 68);
  if ( v11 != v10 )
  {
    v12 = (__m128i *)((char *)v11 + 36);
    do
    {
      v13 = *((_QWORD *)this + 80);
      if ( v13 == *((_QWORD *)this + 81) )
      {
        std::vector<HNS::Schema::Network::Endpoint::IpConfig>::_Emplace_reallocate<HNS::Schema::Network::Endpoint::IpConfig &>(
          (HNS::Schema *)((char *)this + 632),
          *((struct HNS::Schema::Network::Endpoint::IpConfig *const *)this + 80),
          v11);
      }
      else
      {
        std::wstring::wstring(
          *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 80),
          v11);
        *(_BYTE *)(v13 + 32) = v12[-1].m128i_i8[12];
        *(__m128i *)(v13 + 36) = *v12;
        *((_QWORD *)this + 80) += 56LL;
      }
      v11 = (struct HNS::Schema::Network::Endpoint::IpConfig *)((char *)v11 + 56);
      v12 = (__m128i *)((char *)v12 + 56);
    }
    while ( v11 != v10 );
  }
  v14 = *((const struct HNS::Schema::Network::Route **)a2 + 84);
  v15 = *((const struct HNS::Schema::Network::Route **)a2 + 85);
  if ( v14 != v15 )
  {
    v16 = (unsigned __int64 *)((char *)v14 + 32);
    do
    {
      v17 = *((_WORD **)this + 211);
      if ( v17 == *((_WORD **)this + 212) )
      {
        std::vector<HNS::Schema::Network::Route>::_Emplace_reallocate<HNS::Schema::Network::Route const &>(
          (HNS::Schema *)((char *)this + 1680),
          *((struct HNS::Schema::Network::Route *const *)this + 211),
          v14);
      }
      else
      {
        v29[0] = *((_QWORD *)this + 211);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
          v14);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 16),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
        v17[32] = *((_WORD *)v16 + 16);
        *((_QWORD *)this + 211) += 72LL;
      }
      v18 = v16[2];
      v19 = (char *)v16;
      v20 = v16[3];
      if ( v20 > 7 )
        v19 = (char *)*v16;
      if ( v18 == 4 )
      {
        v21 = 4;
        v22 = L"::/0";
        v23 = v19 - (char *)L"::/0";
        while ( *(const unsigned __int16 *)((char *)v22 + v23) == *v22 )
        {
          ++v22;
          if ( --v21 == 0 )
          {
            v24 = (HNS::Schema *)((char *)this + 688);
LABEL_39:
            std::wstring::operator=(v24, v14);
            goto LABEL_40;
          }
        }
      }
      v25 = (char *)v16;
      if ( v20 > 7 )
        v25 = (char *)*v16;
      if ( v18 == 9 )
      {
        v26 = 9;
        v27 = L"0.0.0.0/0";
        v28 = v25 - (char *)L"0.0.0.0/0";
        while ( *(const unsigned __int16 *)((char *)v27 + v28) == *v27 )
        {
          ++v27;
          if ( --v26 == 0 )
          {
            v24 = (HNS::Schema *)((char *)this + 656);
            goto LABEL_39;
          }
        }
      }
LABEL_40:
      v14 = (const struct HNS::Schema::Network::Route *)((char *)v14 + 72);
      v16 += 9;
    }
    while ( v14 != v15 );
  }
}

// ==================== 0x180238cc0: HNS::Schema::ConvertSchema(Config::Network::HNS::v2::Endpoint &,Config::Network::HNS::Internal::Endpoint const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Schema::ConvertSchema(
        HNS::Schema *this,
        Config::Network::HNS::v2::Endpoint *a2,
        const Config::Network::HNS::Internal::Endpoint *a3,
        const struct Marshal::MarshalContext *a4)
{
  Config::Network::HNS::v2::Endpoint *v6; // r8
  Marshal::UnmarshalFlags v7; // r9d
  __int128 *v8; // rax
  __int64 v9; // rsi
  __int64 i; // rbx
  __int64 v11; // rcx
  _WORD *v12; // r8
  _WORD *v13; // rdx
  _WORD *v14; // rax
  __int64 v15; // rax
  char v16; // cl
  int v17; // [rsp+24h] [rbp-5Ch] BYREF
  __int128 *v18; // [rsp+28h] [rbp-58h] BYREF
  char v19; // [rsp+30h] [rbp-50h]
  _QWORD v20[3]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  unsigned __int64 v23; // [rsp+68h] [rbp-18h]

  v20[2] = -2;
  v17 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 7;
  LOWORD(v21) = 0;
  v18 = &v21;
  v19 = 0;
  Marshal::ToJsonValue<Config::Network::HNS::Internal::Endpoint,>(
    (Marshal *)&v18,
    a2,
    (const Config::Network::HNS::Internal::Endpoint *)&v17,
    a4);
  v8 = &v21;
  if ( v23 > 7 )
    v8 = (__int128 *)v21;
  v20[0] = v8;
  v20[1] = v22;
  HNS::Service::Util::FromJsonThrow<Config::Network::HNS::v2::Endpoint,>((HNS::Service::Util *)v20, this, v6, v7);
  v9 = *((_QWORD *)a2 + 80);
  for ( i = *((_QWORD *)a2 + 79); i != v9; i += 56 )
  {
    v11 = *(_QWORD *)(i + 16);
    v12 = (_WORD *)i;
    if ( *(_QWORD *)(i + 24) > 7u )
      v12 = *(_WORD **)i;
    if ( v11 == 0 )
      goto LABEL_13;
    v13 = v12;
    v14 = nullptr;
    if ( *v12 == 58 )
    {
LABEL_10:
      v14 = v13;
    }
    else
    {
      while ( v11 != 1 )
      {
        --v11;
        if ( *++v13 == 58 )
          goto LABEL_10;
      }
    }
    if ( v14 != nullptr )
      v15 = v14 - v12;
    else
LABEL_13:
      v15 = -1;
    v16 = *(_BYTE *)(i + 32);
    if ( v15 == -1 )
    {
      *((_BYTE *)this + 664) = v16;
      std::wstring::operator=(
        (HNS::Schema *)((char *)this + 632),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      *((__m128i *)this + 44) = *(__m128i *)(i + 36);
    }
    else
    {
      *((_BYTE *)this + 752) = v16;
      std::wstring::operator=(
        (HNS::Schema *)((char *)this + 720),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      *(__m128i *)((char *)this + 792) = *(__m128i *)(i + 36);
    }
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
}

// ==================== 0x180238e48: HNS::Schema::ConvertSchema(HNS::Schema::HostComputeEndpoint &,Config::Network::HNS::Internal::Endpoint const &) ====================
// Hidden C++ exception states: #wind=13
void __fastcall HNS::Schema::ConvertSchema(
        HNS::Schema *this,
        HNS::Schema::HostComputeEndpoint *a2,
        const Config::Network::HNS::Internal::Endpoint *a3)
{
  const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v5; // r8
  HNS::Schema::HostComputeEndpoint *v6; // rdi
  HNS::Schema::HostComputeEndpoint *i; // rbx
  std::vector<HNS::Schema::Namespace::NamespaceResource, class std::allocator<HNS::Schema::Namespace::NamespaceResource>> *v8; // r15
  __int64 v9; // rdx
  __int16 v10; // bx
  __int64 v11; // rdx
  __int64 v12; // rax
  char v13; // al
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  struct HNS::Schema::Network::Endpoint::IpConfig *v17; // r12
  struct HNS::Schema::Network::Endpoint::IpConfig *v18; // rbx
  __m128i *v19; // r13
  __int64 v20; // r15
  char v21; // r12
  char v22; // r15
  const struct HNS::Schema::Network::Route *v23; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rbx
  _WORD *v25; // r15
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rdx
  __int64 v27; // r8
  const unsigned __int16 *v28; // rcx
  __int64 v29; // rdx
  _WORD *v30; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // rdx
  __int64 v32; // r8
  const unsigned __int16 *v33; // rcx
  __int64 v34; // rdx
  _WORD *v35; // rbx
  char v36; // [rsp+28h] [rbp-E0h]
  _DWORD *v37; // [rsp+38h] [rbp-D0h]
  _DWORD *v38; // [rsp+38h] [rbp-D0h]
  __m128i *v39; // [rsp+38h] [rbp-D0h]
  const struct HNS::Schema::Network::Route *v40; // [rsp+38h] [rbp-D0h]
  __int64 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v43; // [rsp+68h] [rbp-A0h]
  __m128i v44; // [rsp+78h] [rbp-90h]
  __m128i v45; // [rsp+88h] [rbp-80h]
  int v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v49; // [rsp+C8h] [rbp-40h]
  __m128i v50; // [rsp+D8h] [rbp-30h] BYREF
  bool (__fastcall **v51)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  __int16 v53; // [rsp+F8h] [rbp-10h]
  __int128 v54; // [rsp+108h] [rbp+0h] BYREF
  __int64 v55; // [rsp+118h] [rbp+10h]
  __int64 v56; // [rsp+120h] [rbp+18h]
  __m128i v57; // [rsp+128h] [rbp+20h]
  __int64 v58; // [rsp+138h] [rbp+30h]
  __int32 v59; // [rsp+140h] [rbp+38h]
  __int32 v60; // [rsp+144h] [rbp+3Ch]
  __int128 v61; // [rsp+148h] [rbp+40h] BYREF
  __int64 v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h]
  __int128 v64; // [rsp+168h] [rbp+60h] BYREF
  __int64 v65; // [rsp+178h] [rbp+70h]
  __int64 v66; // [rsp+180h] [rbp+78h]

  v47 = -2;
  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::operator=((HNS::Schema *)((char *)this + 48), (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 16));
  *(__m128i *)((char *)this + 488) = *((__m128i *)a2 + 30);
  *(__m128i *)((char *)this + 504) = *(__m128i *)((char *)a2 + 824);
  std::wstring::operator=((HNS::Schema *)((char *)this + 696), (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 592));
  std::wstring::operator=((HNS::Schema *)((char *)this + 16), (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 48));
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  v6 = *((HNS::Schema::HostComputeEndpoint **)a2 + 67);
  for ( i = *((HNS::Schema::HostComputeEndpoint **)a2 + 66);
        i != v6;
        i = (HNS::Schema::HostComputeEndpoint *)((char *)i + 64) )
  {
    HNS::Schema::ConvertEndpointPolicy(this, i, v5);
  }
  if ( *((_QWORD *)a2 + 72) != 0 )
  {
    v54 = 0;
    v55 = 0;
    v56 = 7;
    LOWORD(v54) = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54,
      (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 560));
    memset_0(&v42, 0, 0x40u);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    LODWORD(v41) = 9;
    v37 = operator new(0x30u);
    *(_OWORD *)v37 = 0;
    v37[2] = 1;
    v37[3] = 1;
    *(_QWORD *)v37 = &std::_Ref_count_obj2<HNS::Schema::Network::Endpoint::Policy::PortnameEndpointPolicySetting const>::`vftable';
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 4),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
    *(_QWORD *)&v48 = v37 + 4;
    *((_QWORD *)&v48 + 1) = v37;
    v49 = 0;
    v50 = 0;
    v51 = &Marshal::Details::JsonTypeInfo<HNS::Schema::Network::Endpoint::Policy::PortnameEndpointPolicySetting,>::Value;
    LODWORD(v52) = 0;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42,
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    v8 = (HNS::Schema *)((char *)this + 520);
    v9 = *((_QWORD *)this + 66);
    if ( v9 == *((_QWORD *)this + 67) )
    {
      std::vector<HNS::Schema::Namespace::NamespaceResource>::_Emplace_reallocate<HNS::Schema::Namespace::NamespaceResource &>(
        (HNS::Schema *)((char *)this + 520),
        (HNS::Schema::Namespace::NamespaceResource *const)v9,
        (HNS::Schema::Namespace::NamespaceResource *)&v41);
    }
    else
    {
      *(_DWORD *)v9 = v41;
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
        (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v9 + 8),
        (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
      *((_QWORD *)this + 66) += 72LL;
    }
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
  }
  else
  {
    v8 = (HNS::Schema *)((char *)this + 520);
  }
  v10 = *((_WORD *)a2 + 716);
  if ( v10 != 0 )
  {
    memset_0(&v42, 0, 0x40u);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    LODWORD(v41) = 10;
    v38 = operator new(0x18u);
    *(_OWORD *)v38 = 0;
    v38[2] = 1;
    v38[3] = 1;
    *(_QWORD *)v38 = &std::_Ref_count_obj2<HNS::Schema::Network::Endpoint::Policy::EncapOverheadEndpointPolicySetting const>::`vftable';
    *((_WORD *)v38 + 8) = v10;
    *(_QWORD *)&v48 = v38 + 4;
    *((_QWORD *)&v48 + 1) = v38;
    v49 = 0;
    v50 = 0;
    v51 = &Marshal::Details::JsonTypeInfo<HNS::Schema::Network::Endpoint::Policy::EncapOverheadEndpointPolicySetting,>::Value;
    LODWORD(v52) = 0;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42,
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    v11 = *((_QWORD *)v8 + 1);
    if ( v11 == *((_QWORD *)v8 + 2) )
    {
      std::vector<HNS::Schema::Namespace::NamespaceResource>::_Emplace_reallocate<HNS::Schema::Namespace::NamespaceResource &>(
        v8,
        (HNS::Schema::Namespace::NamespaceResource *const)v11,
        (HNS::Schema::Namespace::NamespaceResource *)&v41);
    }
    else
    {
      *(_DWORD *)v11 = v41;
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
        (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v11 + 8),
        (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
      *((_QWORD *)v8 + 1) += 72LL;
    }
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
  }
  v12 = *((_QWORD *)a2 + 180);
  if ( v12 == 0 )
    v12 = *((_QWORD *)a2 + 181);
  if ( v12 != 0
    || *((_QWORD *)a2 + 182) != 0
    || *((_DWORD *)a2 + 366) != 0
    || *((_DWORD *)a2 + 367) != 0
    || *((_QWORD *)a2 + 186) != 0
    || (v13 = 0, *((_QWORD *)a2 + 190) != 0) )
  {
    v13 = 1;
  }
  if ( v13 != 0 )
  {
    v61 = 0;
    v62 = 0;
    v63 = 7;
    LOWORD(v61) = 0;
    v64 = 0;
    v65 = 0;
    v66 = 7;
    LOWORD(v64) = 0;
    v57 = *((__m128i *)a2 + 90);
    v58 = *((_QWORD *)a2 + 182);
    v59 = *((_DWORD *)a2 + 366);
    v60 = *((_DWORD *)a2 + 367);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61,
      (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 1472));
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v64,
      (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 1504));
    memset_0(&v42, 0, 0x40u);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    LODWORD(v41) = 11;
    v39 = (__m128i *)operator new(0x70u);
    *v39 = 0;
    v39->m128i_i32[2] = 1;
    v39->m128i_i32[3] = 1;
    v39->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting const>::`vftable';
    v39[1] = v57;
    v39[2].m128i_i64[0] = v58;
    v39[2].m128i_i32[2] = v59;
    v39[2].m128i_i32[3] = v60;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v39[3],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v39[5],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v64);
    *(_QWORD *)&v48 = v39 + 1;
    *((_QWORD *)&v48 + 1) = v39;
    v49 = 0;
    v50 = 0;
    v51 = &Marshal::Details::JsonTypeInfo<HNS::Schema::Network::Policy::InterfaceConstraintNetworkPolicySetting,>::Value;
    LODWORD(v52) = 0;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42,
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v48);
    v14 = *((_QWORD *)v8 + 1);
    if ( v14 == *((_QWORD *)v8 + 2) )
    {
      std::vector<HNS::Schema::Namespace::NamespaceResource>::_Emplace_reallocate<HNS::Schema::Namespace::NamespaceResource &>(
        v8,
        (HNS::Schema::Namespace::NamespaceResource *const)v14,
        (HNS::Schema::Namespace::NamespaceResource *)&v41);
    }
    else
    {
      *(_DWORD *)v14 = v41;
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
        (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v14 + 8),
        (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
      *((_QWORD *)v8 + 1) += 72LL;
    }
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v42);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v64);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61);
  }
  v15 = (_QWORD *)StringSplit((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v54);
  if ( (_QWORD *)((char *)this + 600) != v15 )
  {
    std::vector<std::wstring>::_Tidy((HNS::Schema *)((char *)this + 600));
    *((_QWORD *)this + 75) = *v15;
    *((_QWORD *)this + 76) = v15[1];
    *((_QWORD *)this + 77) = v15[2];
    *v15 = 0;
    v15[1] = 0;
    v15[2] = 0;
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v54);
  v16 = (_QWORD *)StringSplit((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v54);
  if ( (_QWORD *)((char *)this + 624) != v16 )
  {
    std::vector<std::wstring>::_Tidy((HNS::Schema *)((char *)this + 624));
    *((_QWORD *)this + 78) = *v16;
    *((_QWORD *)this + 79) = v16[1];
    *((_QWORD *)this + 80) = v16[2];
    *v16 = 0;
    v16[1] = 0;
    v16[2] = 0;
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v54);
  std::wstring::operator=((HNS::Schema *)((char *)this + 568), (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 784));
  if ( *((_BYTE *)a2 + 552) != 0 )
    *((_DWORD *)this + 182) |= 1u;
  if ( *((_BYTE *)a2 + 553) != 0 )
    *((_DWORD *)this + 182) |= 2u;
  if ( *((_BYTE *)a2 + 816) != 0 )
    *((_DWORD *)this + 182) |= 8u;
  if ( *((_BYTE *)a2 + 624) != 0 )
    *((_DWORD *)this + 182) |= 0x10u;
  if ( *((_DWORD *)a2 + 384) == 32 )
    *((_DWORD *)this + 182) |= 0x20u;
  v17 = *((struct HNS::Schema::Network::Endpoint::IpConfig **)a2 + 80);
  v18 = *((struct HNS::Schema::Network::Endpoint::IpConfig **)a2 + 79);
  if ( v18 != v17 )
  {
    v19 = (__m128i *)((char *)v18 + 36);
    do
    {
      v20 = *((_QWORD *)this + 69);
      if ( v20 == *((_QWORD *)this + 70) )
      {
        std::vector<HNS::Schema::Network::Endpoint::IpConfig>::_Emplace_reallocate<HNS::Schema::Network::Endpoint::IpConfig &>(
          (HNS::Schema *)((char *)this + 544),
          *((struct HNS::Schema::Network::Endpoint::IpConfig *const *)this + 69),
          v18);
      }
      else
      {
        std::wstring::wstring(
          *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 69),
          v18);
        *(_BYTE *)(v20 + 32) = v19[-1].m128i_i8[12];
        *(__m128i *)(v20 + 36) = *v19;
        *((_QWORD *)this + 69) += 56LL;
      }
      v18 = (struct HNS::Schema::Network::Endpoint::IpConfig *)((char *)v18 + 56);
      v19 = (__m128i *)((char *)v19 + 56);
    }
    while ( v18 != v17 );
  }
  v21 = 0;
  v22 = 0;
  v36 = 0;
  v23 = *((const struct HNS::Schema::Network::Route **)a2 + 210);
  v40 = *((const struct HNS::Schema::Network::Route **)a2 + 211);
  if ( v23 == v40 )
    goto LABEL_64;
  v24 = (const struct HNS::Schema::Network::Route *)((char *)v23 + 32);
  do
  {
    v25 = *((_WORD **)this + 85);
    if ( v25 == *((_WORD **)this + 86) )
    {
      std::vector<HNS::Schema::Network::Route>::_Emplace_reallocate<HNS::Schema::Network::Route const &>(
        (HNS::Schema *)((char *)this + 672),
        *((struct HNS::Schema::Network::Route *const *)this + 85),
        v23);
    }
    else
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
        v23);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v25 + 16),
        v24);
      v25[32] = *((_WORD *)v24 + 16);
      *((_QWORD *)this + 85) += 72LL;
    }
    v26 = v24;
    if ( *((_QWORD *)v24 + 3) > 7u )
      v26 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v24;
    if ( *((_QWORD *)v24 + 2) == 9 )
    {
      v27 = 9;
      v28 = L"0.0.0.0/0";
      v29 = v26
          - (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"0.0.0.0/0";
      while ( *(const unsigned __int16 *)((char *)v28 + v29) == *v28 )
      {
        ++v28;
        if ( --v27 == 0 )
        {
          v21 = 1;
          goto LABEL_61;
        }
      }
    }
    v31 = v24;
    if ( *((_QWORD *)v24 + 3) > 7u )
      v31 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v24;
    if ( *((_QWORD *)v24 + 2) == 4 )
    {
      v32 = 4;
      v33 = L"::/0";
      v34 = v31
          - (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"::/0";
      while ( *(const unsigned __int16 *)((char *)v33 + v34) == *v33 )
      {
        ++v33;
        if ( --v32 == 0 )
        {
          v22 = 1;
          v36 = 1;
          goto LABEL_62;
        }
      }
    }
LABEL_61:
    v22 = v36;
LABEL_62:
    v23 = (const struct HNS::Schema::Network::Route *)((char *)v23 + 72);
    v24 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v24 + 72);
  }
  while ( v23 != v40 );
  if ( v21 == 0 )
  {
LABEL_64:
    if ( *((_QWORD *)a2 + 84) != 0 )
    {
      v48 = 0;
      v49.m128i_i64[0] = 0;
      v49.m128i_i64[1] = 7;
      LOWORD(v48) = 0;
      v50 = 0;
      v51 = nullptr;
      v52 = 7;
      v50.m128i_i16[0] = 0;
      v53 = 0;
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50,
        L"0.0.0.0/0");
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
        (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 656));
      v30 = *((_WORD **)this + 85);
      if ( v30 == *((_WORD **)this + 86) )
      {
        std::vector<HNS::Schema::Network::Route>::_Emplace_reallocate<HNS::Schema::Network::Route const &>(
          (HNS::Schema *)((char *)this + 672),
          *((struct HNS::Schema::Network::Route *const *)this + 85),
          (const struct HNS::Schema::Network::Route *)&v48);
      }
      else
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v30 + 16),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50);
        v30[32] = v53;
        *((_QWORD *)this + 85) += 72LL;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    }
  }
  if ( v22 == 0 && *((_QWORD *)a2 + 88) != 0 )
  {
    v48 = 0;
    v49.m128i_i64[0] = 0;
    v49.m128i_i64[1] = 7;
    LOWORD(v48) = 0;
    v50 = 0;
    v51 = nullptr;
    v52 = 7;
    v50.m128i_i16[0] = 0;
    v53 = 0;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50,
      L"::/0");
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
      (HNS::Schema::HostComputeEndpoint *)((char *)a2 + 688));
    v35 = *((_WORD **)this + 85);
    if ( v35 == *((_WORD **)this + 86) )
    {
      std::vector<HNS::Schema::Network::Route>::_Emplace_reallocate<HNS::Schema::Network::Route const &>(
        (HNS::Schema *)((char *)this + 672),
        *((struct HNS::Schema::Network::Route *const *)this + 85),
        (const struct HNS::Schema::Network::Route *)&v48);
    }
    else
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v35 + 16),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50);
      v35[32] = v53;
      *((_QWORD *)this + 85) += 72LL;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v50);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
  }
}

// ==================== 0x18023c9c8: HNS::Schema::ConvertSchema(HNS::Schema::HostComputeNamespace &,Config::Network::HNS::Internal::Namespace const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Schema::ConvertSchema(
        HNS::Schema *this,
        HNS::Schema::HostComputeNamespace *a2,
        const Config::Network::HNS::Internal::Namespace *a3)
{
  int v5; // ecx
  _DWORD *v6; // rsi
  _DWORD *v7; // r14
  const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v8; // rbx
  std::vector<HNS::Schema::Namespace::NamespaceResource, class std::allocator<HNS::Schema::Namespace::NamespaceResource>> *v9; // rcx
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  __m128i v13; // [rsp+40h] [rbp-40h]
  __m128i v14; // [rsp+50h] [rbp-30h]
  __m128i v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+70h] [rbp-10h]

  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::operator=((HNS::Schema *)((char *)this + 16), (HNS::Schema::HostComputeNamespace *)((char *)a2 + 48));
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_DWORD *)this + 122) = *((_DWORD *)a2 + 120);
  *(__m128i *)((char *)this + 492) = *(__m128i *)((char *)a2 + 484);
  *((_BYTE *)this + 508) = *((_BYTE *)a2 + 501);
  *((_BYTE *)this + 544) = *((_BYTE *)a2 + 600);
  v5 = *((_DWORD *)a2 + 126);
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
      *((_DWORD *)this + 128) = (*((_BYTE *)a2 + 500) != 0) + 2;
  }
  else
  {
    *((_DWORD *)this + 128) = *((_BYTE *)a2 + 500) != 0;
  }
  v6 = *((_DWORD **)a2 + 64);
  v7 = *((_DWORD **)a2 + 65);
  if ( v6 != v7 )
  {
    v8 = (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v6 + 2);
    while ( *v6 != 0 )
    {
      if ( *v6 == 1 )
      {
        memset_0(&v12, 0, 0x40u);
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v11 = 0;
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
          (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v12,
          v8);
        v9 = (HNS::Schema *)((char *)this + 520);
        v10 = *((_QWORD *)this + 66);
        if ( v10 == *((_QWORD *)this + 67) )
        {
LABEL_13:
          std::vector<HNS::Schema::Namespace::NamespaceResource>::_Emplace_reallocate<HNS::Schema::Namespace::NamespaceResource &>(
            v9,
            (HNS::Schema::Namespace::NamespaceResource *const)v10,
            (HNS::Schema::Namespace::NamespaceResource *)&v11);
          goto LABEL_14;
        }
LABEL_12:
        *(_DWORD *)v10 = v11;
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
          (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v10 + 8),
          (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v12);
        *((_QWORD *)this + 66) += 72LL;
LABEL_14:
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v12);
      }
      v6 += 18;
      v8 = (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v8 + 72);
      if ( v6 == v7 )
        return;
    }
    memset_0(&v12, 0, 0x40u);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v11 = 1;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v12,
      v8);
    v9 = (HNS::Schema *)((char *)this + 520);
    v10 = *((_QWORD *)this + 66);
    if ( v10 == *((_QWORD *)this + 67) )
      goto LABEL_13;
    goto LABEL_12;
  }
}

// ==================== 0x18023cbe0: HNS::Schema::ConvertSchema(Config::Network::HNS::Internal::Namespace &,HNS::Schema::HostComputeNamespace const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Schema::ConvertSchema(
        HNS::Schema *this,
        Config::Network::HNS::Internal::Namespace *a2,
        const HNS::Schema::HostComputeNamespace *a3)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  _DWORD *v8; // rdi
  _DWORD *v9; // r14
  const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v10; // rsi
  std::vector<HNS::Schema::Namespace::NamespaceResource, class std::allocator<HNS::Schema::Namespace::NamespaceResource>> *v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  __m128i v15; // [rsp+40h] [rbp-40h]
  __m128i v16; // [rsp+50h] [rbp-30h]
  __m128i v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+70h] [rbp-10h]

  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 16),
    (Config::Network::HNS::Internal::Namespace *)((char *)a2 + 48));
  std::wstring::operator=(
    (HNS::Schema *)((char *)this + 48),
    (Config::Network::HNS::Internal::Namespace *)((char *)a2 + 16));
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_DWORD *)this + 120) = *((_DWORD *)a2 + 122);
  *(__m128i *)((char *)this + 484) = *(__m128i *)((char *)a2 + 492);
  *((_BYTE *)this + 501) = *((_BYTE *)a2 + 508);
  *((_BYTE *)this + 600) = *((_BYTE *)a2 + 544);
  v5 = *((_DWORD *)a2 + 128);
  if ( v5 == 0 )
    goto LABEL_8;
  v6 = v5 - 1;
  if ( v6 == 0 )
  {
    *((_BYTE *)this + 500) = 1;
LABEL_8:
    *((_DWORD *)this + 126) = 0;
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    if ( v7 == 1 )
    {
      *((_DWORD *)this + 126) = 1;
      *((_BYTE *)this + 500) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 126) = 1;
  }
LABEL_9:
  v8 = *((_DWORD **)a2 + 65);
  v9 = *((_DWORD **)a2 + 66);
  if ( v8 != v9 )
  {
    v10 = (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v8 + 2);
    while ( *v8 != 0 )
    {
      if ( *v8 == 1 )
      {
        memset_0(&v14, 0, 0x40u);
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v13 = 0;
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
          (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14,
          v10);
        v11 = (HNS::Schema *)((char *)this + 512);
        v12 = *((_QWORD *)this + 65);
        if ( v12 == *((_QWORD *)this + 66) )
        {
LABEL_17:
          std::vector<HNS::Schema::Namespace::NamespaceResource>::_Emplace_reallocate<HNS::Schema::Namespace::NamespaceResource &>(
            v11,
            (HNS::Schema::Namespace::NamespaceResource *const)v12,
            (HNS::Schema::Namespace::NamespaceResource *)&v13);
          goto LABEL_18;
        }
LABEL_16:
        *(_DWORD *)v12 = v13;
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
          (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v12 + 8),
          (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14);
        *((_QWORD *)this + 65) += 72LL;
LABEL_18:
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14);
      }
      v8 += 18;
      v10 = (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v10 + 72);
      if ( v8 == v9 )
        return;
    }
    memset_0(&v14, 0, 0x40u);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v13 = 1;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v14,
      v10);
    v11 = (HNS::Schema *)((char *)this + 512);
    v12 = *((_QWORD *)this + 65);
    if ( v12 == *((_QWORD *)this + 66) )
      goto LABEL_17;
    goto LABEL_16;
  }
}

