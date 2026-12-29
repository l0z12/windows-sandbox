// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_NATResource.c
// Functions: 9

// ==================== 0x180147774: HNS::Service::Resource::NATResource::~NATResource(void) ====================
void __fastcall HNS::Service::Resource::NATResource::~NATResource(HNS::Service::Resource::NATResource *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rdi
  HNSObject *v3; // rcx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx

  v1 = (HNS::Service::Resource::NATResource *)((char *)this + 1440);
  v3 = *((HNSObject **)this + 187);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
  std::wstring::~wstring(v1);
  v4 = *((HNSObject **)this + 179);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Resource::NATResource *)((char *)this + 1376));
  v5 = *((HNSObject **)this + 171);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Resource::NATResource *)((char *)this + 1312));
  v6 = *((HNSObject **)this + 163);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Resource::NATResource *)((char *)this + 1248));
  HNS::Service::Resource::Resource::~Resource(this);
}

// ==================== 0x180147998: HNS::Service::Resource::NATResource::GetNatName(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Resource::NATResource::GetNatName(__int64 a1, __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  unsigned __int64 v4; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  _GUID v7; // [rsp+28h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  v8 = -2;
  *(_QWORD *)&v7.Data1 = a2;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(a1 + 1304),
    &v7,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1248));
  v3 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9, &v7);
  v5 = std::wstring::insert(v3, v4, L"NAT", 3u);
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_OWORD *)a2 = *(_OWORD *)v5;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v5 + 1);
  *((_QWORD *)v5 + 2) = 0;
  *((_QWORD *)v5 + 3) = 7;
  *(_WORD *)v5 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return a2;
}

// ==================== 0x1801e81b0: HNS::Service::Resource::NATResource::Allocate(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::NATResource::Allocate(HNSObject **this)
{
  HNSObject **v1; // rsi
  const unsigned __int16 *v2; // rcx
  int v3; // ebx
  char v4; // r12
  const char *v5; // r9
  __int64 NatName; // rax
  const void *v7; // r14
  __int64 v8; // r13
  size_t v9; // r8
  const _EVENT_DESCRIPTOR *v10; // rcx
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  int v13; // edx
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-188h]
  unsigned __int16 **v16; // [rsp+20h] [rbp-188h]
  int v17; // [rsp+44h] [rbp-164h] BYREF
  unsigned __int16 *v18[2]; // [rsp+48h] [rbp-160h] BYREF
  unsigned __int16 *v19[5]; // [rsp+58h] [rbp-150h] BYREF
  int v20; // [rsp+80h] [rbp-128h]
  int v21; // [rsp+84h] [rbp-124h]
  _BYTE v22[32]; // [rsp+88h] [rbp-120h] BYREF
  int v23; // [rsp+A8h] [rbp-100h]
  char v24; // [rsp+ACh] [rbp-FCh]
  int v25; // [rsp+B0h] [rbp-F8h]
  int v26; // [rsp+B4h] [rbp-F4h]
  int v27; // [rsp+B8h] [rbp-F0h]
  int v28; // [rsp+BCh] [rbp-ECh]
  int v29; // [rsp+C0h] [rbp-E8h]
  __int16 v30; // [rsp+C4h] [rbp-E4h]
  char v31; // [rsp+C6h] [rbp-E2h]
  int v32; // [rsp+C8h] [rbp-E0h]
  void **v33; // [rsp+E0h] [rbp-C8h] BYREF
  int v34; // [rsp+E8h] [rbp-C0h]
  _BYTE v35[24]; // [rsp+108h] [rbp-A0h] BYREF
  _BYTE v36[80]; // [rsp+120h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v18[1] = (unsigned __int16 *)-2LL;
  v1 = this;
  v18[0] = (unsigned __int16 *)this;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATResource::Allocate", 0x69u);
  v33 = &IpAddress::`vftable';
  v34 = 0;
  HNSObject::Get<std::wstring>(
    v1[171],
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 164));
  v2 = (const unsigned __int16 *)v19;
  if ( v19[3] > (unsigned __int16 *)7 )
    v2 = v19[0];
  IpAddress::Parse(v2, (IpAddress *)&v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  if ( (_WORD)v34 != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natresource.cpp",
      (const char *)0x803B001ELL,
      v15);
  v3 = *(_DWORD *)IpAddress::operator in_addr &((IpAddress *)&v33);
  v17 = v3;
  v4 = Property<unsigned long>::get((Property<unsigned long> *)(v1 + 172));
  try
  {
    HNS::Service::Resource::NATResource::Deallocate((HNS::Service::Resource::NATResource *)v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x76,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natresource.cpp",
      v5);
    v3 = v17;
    v1 = (HNSObject **)v18[0];
  }
  NatName = HNS::Service::Resource::NATResource::GetNatName((__int64)v1, (__int64)v19);
  v7 = (const void *)NatName;
  v8 = *(_QWORD *)(NatName + 16);
  if ( *(_QWORD *)(NatName + 24) > 7u )
    v7 = *(const void **)NatName;
  HNSTraceProvider::TraceEnter("WinNatCreate", 0x2Fu);
  memset_0(v36, 0, sizeof(v36));
  v21 = 0;
  memset_0(v22, 0, 0x54u);
  StartNatService();
  v9 = 80;
  if ( (unsigned __int64)(2 * v8) < 0x50 )
    v9 = 2 * v8;
  memcpy_0(v36, v7, v9);
  v23 = 300;
  v24 = 0;
  v25 = 1;
  v27 = 1800;
  v26 = 120;
  v28 = 1;
  v29 = 30;
  v20 = 1;
  v30 = 2;
  v32 = v3;
  v31 = v4;
  v16 = (unsigned __int16 **)v36;
  v11 = NsiSetAllParameters(1, 1, &NPI_MS_WINNAT_MODULEID, 6);
  if ( v11 != 0 )
  {
    v18[0] = (unsigned __int16 *)v7;
    v17 = 0;
    EventWriteWin32Failure<unsigned short const (&)[1],int,unsigned short const *>(
      v10,
      v11,
      (const unsigned __int16 (*)[1])v12,
      &v17,
      (const unsigned __int16 **)v18);
  }
  HNSTraceProvider::TraceSuccess("WinNatCreate", 0x4Eu);
  if ( v11 > 0 )
    v11 = (unsigned __int16)v11 | 0x80070000;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  if ( v11 < 0 && v11 != -2147024894 && v11 != -2147023728 && v11 != -1073741772 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v19, v11);
    HNSEventType::HNSEventType((HNSEventType *)v35, 0);
    EventWrite(&NAT_CONFIGURATION_FAILED, (HNSEventType *)v19, v35, 0);
    v14 = wil::verify_hresult<long>((wil *)(unsigned int)v11, v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natresource.cpp",
      (const char *)v14,
      (int)v16);
  }
  HNS::Service::Resource::NATResource::SetNATState(
    (HNS::Service::Resource::NATResource *)v1,
    (enum HNS::Service::Resource::NATState)2);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATResource::Allocate", 0x84u);
}

// ==================== 0x1801e8520: HNS::Service::Resource::NATResource::AllocateResource(void) ====================
_QWORD *__fastcall HNS::Service::Resource::NATResource::AllocateResource(_GUID *this, _QWORD *a2)
{
  unsigned int v4; // r9d
  HNSObject *v5; // rcx
  _GUID v6; // xmm0
  unsigned int v7; // r9d
  HNSObject *v8; // rcx
  __int64 v9; // rax
  _GUID v11; // [rsp+40h] [rbp-28h] BYREF
  _GUID v12; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATResource::AllocateResource", 0x31u);
  LODWORD(v14) = 2;
  v4 = *((_DWORD *)this + 136);
  v5 = *((HNSObject **)this + 69);
  v11 = *(this + 33);
  HNSObject::Set<unsigned long>(
    v5,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 31),
    (const unsigned int *)&v14,
    v4,
    &v11);
  HNS::Service::Resource::NATResource::Allocate((HNSObject **)this);
  v6 = *(this + 33);
  v7 = *((_DWORD *)this + 136);
  v8 = *((HNSObject **)this + 69);
  v13 = 3;
  v12 = v6;
  HNSObject::Set<unsigned long>(
    v8,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 31),
    &v13,
    v7,
    &v12);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATResource::AllocateResource", 0x37u);
  v9 = *((_QWORD *)this + 118);
  *a2 = v9;
  if ( v9 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 16));
  return a2;
}

// ==================== 0x1801e85fc: HNS::Service::Resource::NATResource::Deallocate(void) ====================
void __fastcall HNS::Service::Resource::NATResource::Deallocate(HNS::Service::Resource::NATResource *this)
{
  _QWORD *NatName; // rax
  __int64 v3; // rcx
  int v4; // ebx
  unsigned int v5; // [rsp+38h] [rbp-9h] BYREF
  __int64 v6; // [rsp+40h] [rbp-1h]
  _GUID v7; // [rsp+48h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+17h]
  int v9; // [rsp+5Ch] [rbp+1Bh]
  _DWORD v10[8]; // [rsp+68h] [rbp+27h] BYREF

  v6 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATResource::Deallocate", 0x51u);
  v5 = 5;
  v7 = *((_GUID *)this + 33);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 69),
    (HNS::Service::Resource::NATResource *)((char *)this + 496),
    &v5,
    *((_DWORD *)this + 136),
    &v7);
  NatName = (_QWORD *)HNS::Service::Resource::NATResource::GetNatName((__int64)this, (__int64)v10);
  v3 = NatName[2];
  if ( NatName[3] > 7u )
    NatName = (_QWORD *)*NatName;
  *(_QWORD *)&v7.Data1 = NatName;
  *(_QWORD *)v7.Data4 = v3;
  v4 = WinNatDestroy(&v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  if ( v4 >= 0 )
  {
    HNS::Service::Resource::NATResource::SetNATState(this, (enum HNS::Service::Resource::NATState)1);
  }
  else
  {
    v10[0] = v4;
    v10[4] = 4;
    v10[5] = 4;
    v7.Data1 = 1;
    v8 = 4;
    v9 = 2;
    EventWrite(&NAT_CONFIGURATION_FAILED, (HNSEventType *)v10, &v7, 0);
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATResource::Deallocate", 0x61u);
}

// ==================== 0x1801e8740: HNS::Service::Resource::NATResource::DeallocateResource(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::NATResource::DeallocateResource(HNS::Service::Resource::NATResource *this)
{
  unsigned int v2; // edx

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATResource::DeallocateResource", 0x40u);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::NATResource *)((char *)this + 496)) == 2
    || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::NATResource *)((char *)this + 496)) == 3 )
  {
    HNS::Service::Resource::NATResource::Deallocate(this);
    HNS::Service::Resource::Resource::DeallocateResource(this);
    v2 = 71;
  }
  else
  {
    v2 = 67;
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATResource::DeallocateResource", v2);
}

// ==================== 0x1801e87d0: HNS::Service::Resource::NATResource::Load(void) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Resource::NATResource::Load(
        HNS::Service::Resource::NATResource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rax
  const char *v11; // r9
  __m128i v12; // xmm0
  volatile signed __int32 *v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rax
  __int64 v17; // rax
  const char *v18; // r9
  __int64 v19; // rdx
  const wchar_t *v20; // rcx
  const wchar_t *v21; // rax
  __int64 v22; // rax
  HNSObject *v23; // rbx
  const char *v24; // r9
  HNSObject *v25; // rbx
  HNSObject *v26; // rbx
  HNSObject *v27; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rbx
  __m128i v29; // xmm0
  volatile signed __int32 *v30; // rax
  __int64 v31; // rdx
  const unsigned __int16 *v32; // rcx
  const unsigned __int16 *v33; // rax
  __int64 v34; // rax
  HNSObject *v35[9]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v36; // [rsp+88h] [rbp-80h]
  __m128i v37; // [rsp+98h] [rbp-70h]
  __m128i v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __m128i v40; // [rsp+C8h] [rbp-40h]
  __m128i v41; // [rsp+D8h] [rbp-30h]
  __m128i v42; // [rsp+E8h] [rbp-20h]
  __m128i v43; // [rsp+F8h] [rbp-10h]
  __int64 v44[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i v45; // [rsp+118h] [rbp+10h]
  _GUID v46; // [rsp+128h] [rbp+20h] BYREF
  __m128i v47; // [rsp+138h] [rbp+30h]
  void **v48; // [rsp+148h] [rbp+40h] BYREF
  int v49; // [rsp+150h] [rbp+48h]
  int v50; // [rsp+154h] [rbp+4Ch]
  __int64 v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  int v53; // [rsp+168h] [rbp+60h]
  _QWORD v54[4]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v55[4]; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v56[4]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v57[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v58[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v39 = -2;
  v5 = *(__m128i *)((char *)this + 952);
  v6 = *((volatile signed __int32 **)this + 118);
  v35[4] = (HNSObject *)v6;
  if ( v6 != nullptr )
    _InterlockedIncrement(v6 + 4);
  v7 = 21;
  v8 = L"PrivateInterfaceGUID";
  v9 = nullptr;
  while ( v7 != 1 )
  {
    --v7;
    if ( *++v8 == 0 )
    {
      v9 = v8;
      break;
    }
  }
  if ( v9 == nullptr || (v10 = v9 - L"PrivateInterfaceGUID") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  v36.m128i_i64[0] = (__int64)L"PrivateInterfaceGUID";
  v36.m128i_i64[1] = v10;
  v40 = v5;
  v41 = v36;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::NATResource *)((char *)this + 1248));
  v12 = *(__m128i *)((char *)this + 952);
  v13 = *((volatile signed __int32 **)this + 118);
  v35[2] = (HNSObject *)v13;
  if ( v13 != nullptr )
    _InterlockedIncrement(v13 + 4);
  v14 = 7;
  v15 = L"Prefix";
  v16 = nullptr;
  while ( v14 != 1 )
  {
    --v14;
    if ( *++v15 == 0 )
    {
      v16 = v15;
      break;
    }
  }
  if ( v16 == nullptr || (v17 = v16 - L"Prefix") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v11);
  v37.m128i_i64[0] = (__int64)L"Prefix";
  v37.m128i_i64[1] = v17;
  v42 = v12;
  v43 = v37;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::NATResource *)((char *)this + 1376));
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*((HNSObject **)this + 15));
  v35[7] = (HNSObject *)v35;
  v19 = 9;
  v20 = L"NATState";
  v21 = nullptr;
  while ( v19 != 1 )
  {
    --v19;
    if ( *++v20 == 0 )
    {
      v21 = v20;
      break;
    }
  }
  if ( v21 == nullptr || (v22 = v21 - L"NATState") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v18);
  v38.m128i_i64[0] = (__int64)L"NATState";
  v38.m128i_i64[1] = v22;
  v35[1] = v35[0];
  if ( v35[0] != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v35[0] + 4);
  *(GUID *)v44 = GUID_NULL;
  v45 = v38;
  Property<unsigned long>::Load((HNS::Service::Resource::NATResource *)((char *)this + 1440), (__int64)v44);
  if ( v35[0] != nullptr )
    HNSObject::Release(v35[0]);
  v23 = *((HNSObject **)this + 118);
  memset(v54, 0, sizeof(v54));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
    L"SubnetIPAddress",
    0xFu);
  LODWORD(v23) = HNSObject::PropertyIsType(
                   v23,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
                   (enum HNSPropertyType)2);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
  if ( (_DWORD)v23 == 0 )
  {
    v25 = *((HNSObject **)this + 118);
    memset(v55, 0, sizeof(v55));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55,
      L"SubnetIPAddress",
      0xFu);
    LODWORD(v25) = HNSObject::GetInteger(
                     v25,
                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
    v48 = &IpAddress::`vftable';
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v50 = (int)v25;
    v49 = 2;
    v26 = *((HNSObject **)this + 118);
    memset(v56, 0, sizeof(v56));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56,
      L"SubnetIPAddress",
      0xFu);
    HNSObject::DeleteProperty(
      v26,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
    v27 = *((HNSObject **)this + 118);
    v28 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(&v48, v58);
    memset(v57, 0, sizeof(v57));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
      L"SubnetIPAddress",
      0xFu);
    v46 = GUID_NULL;
    HNSObject::Set<std::wstring>(
      v27,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
      v28,
      0x12u,
      &v46);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
  }
  v29 = *(__m128i *)((char *)this + 952);
  v30 = *((volatile signed __int32 **)this + 118);
  v35[3] = (HNSObject *)v30;
  if ( v30 != nullptr )
    _InterlockedIncrement(v30 + 4);
  v31 = 16;
  v32 = L"SubnetIPAddress";
  v33 = nullptr;
  while ( v31 != 1 )
  {
    --v31;
    if ( *++v32 == 0 )
    {
      v33 = v32;
      break;
    }
  }
  if ( v33 == nullptr || (v34 = v33 - L"SubnetIPAddress") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v24);
  v35[5] = (HNSObject *)L"SubnetIPAddress";
  v35[6] = (HNSObject *)v34;
  v47 = v29;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::NATResource *)((char *)this + 1312));
}

// ==================== 0x1801e8cc0: HNS::Service::Resource::NATResource::Rehydrate(void) ====================
void __fastcall HNS::Service::Resource::NATResource::Rehydrate(_GUID *this)
{
  HNSObject *v2; // [rsp+38h] [rbp+10h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATResource::Rehydrate", 0x8Cu);
  HNS::Service::Resource::NATResource::AllocateResource(this, &v2);
  if ( v2 != nullptr )
    HNSObject::Release(v2);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATResource::Rehydrate", 0x90u);
}

// ==================== 0x1801e8d14: HNS::Service::Resource::NATResource::SetNATState(HNS::Service::Resource::NATState) ====================
void __fastcall HNS::Service::Resource::NATResource::SetNATState(
        HNS::Service::Resource::NATResource *this,
        unsigned int a2)
{
  _GUID v2; // xmm0
  unsigned int v3; // r9d
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdx
  HNSObject *v6; // rcx
  _GUID v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_GUID *)this + 92);
  v3 = *((_DWORD *)this + 372);
  v8 = a2;
  v5 = (HNS::Service::Resource::NATResource *)((char *)this + 1440);
  v6 = *((HNSObject **)this + 187);
  v7 = v2;
  HNSObject::Set<unsigned long>(v6, v5, &v8, v3, &v7);
  HNS::Service::Interface::IDiagnoseable::SetLastUpdateTime((HNS::Service::Resource::NATResource *)((char *)this + 56));
}

