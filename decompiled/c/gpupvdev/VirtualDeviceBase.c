// Binary: gpupvdev.dll
// Group:  VirtualDeviceBase.c
// Functions: 4

// ==================== 0x180014d94: VirtualDeviceBase::~VirtualDeviceBase(void) ====================
void __fastcall VirtualDeviceBase::~VirtualDeviceBase(VirtualDeviceBase *this)
{
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 104));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 40));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 8));
}

// ==================== 0x180018a88: VirtualDeviceBase::GetVmIdString(void) ====================
const unsigned __int16 *__fastcall VirtualDeviceBase::GetVmIdString(VirtualDeviceBase *this)
{
  const unsigned __int16 *result; // rax

  result = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) > 7u )
    return *(const unsigned __int16 **)result;
  return result;
}

// ==================== 0x180018aa0: VirtualDeviceBase::GetVmName(void) ====================
const unsigned __int16 *__fastcall VirtualDeviceBase::GetVmName(VirtualDeviceBase *this)
{
  const unsigned __int16 *result; // rax

  result = (const unsigned __int16 *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) > 7u )
    return *(const unsigned __int16 **)result;
  return result;
}

// ==================== 0x180019bc0: VirtualDeviceBase::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  unsigned __int16 v7; // r8
  unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  int v10; // eax
  unsigned __int16 v11; // r8
  unsigned __int16 *v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  unsigned __int16 *v15[2]; // [rsp+28h] [rbp-60h] BYREF
  __m128i v16; // [rsp+38h] [rbp-50h]
  BSTR bstrString; // [rsp+48h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  bstrString = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 88LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        0);
    *(_OWORD *)v15 = 0;
    v16 = (__m128i)_xmm;
    LOWORD(v15[0]) = 0;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      0x24u,
      v7);
    v8 = (unsigned __int16 *)v15;
    if ( v16.m128i_i64[1] > 7uLL )
      v8 = v15[0];
    Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 72), v8);
    std::wstring::operator=(
      (VirtualDeviceBase *)((char *)this + 8),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v9 = -1;
    do
      ++v9;
    while ( bstrString[v9] != 0 );
    std::wstring::assign((VirtualDeviceBase *)((char *)this + 40), bstrString, v9);
    v18 = 0;
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v18,
            (char *)this + 88);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v10,
        1);
    *(_OWORD *)v15 = 0;
    v16 = (__m128i)_xmm;
    LOWORD(v15[0]) = 0;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      0x24u,
      v11);
    v12 = (unsigned __int16 *)v15;
    if ( v16.m128i_i64[1] > 7uLL )
      v12 = v15[0];
    Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 88), v12);
    std::wstring::operator=(
      (VirtualDeviceBase *)((char *)this + 104),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v13);
  }
  return result;
}

