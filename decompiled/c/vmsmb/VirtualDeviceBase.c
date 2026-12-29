// Binary: vmsmb.dll
// Group:  VirtualDeviceBase.c
// Functions: 2

// ==================== 0x1800158ac: VirtualDeviceBase::~VirtualDeviceBase(void) ====================
void __fastcall VirtualDeviceBase::~VirtualDeviceBase(VirtualDeviceBase *this)
{
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 104));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 40));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 8));
}

// ==================== 0x180019efc: VirtualDeviceBase::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  unsigned __int16 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  unsigned __int64 v9; // r8
  int v10; // eax
  unsigned __int16 v11; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  int v15[8]; // [rsp+20h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    bstrString = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, BSTR *, char *))(*(_QWORD *)a2 + 88LL))(
           a2,
           &bstrString,
           (char *)this + 72);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v15[0]);
    v8 = Vml::GuidToString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
           (unsigned int *)this + 18,
           v7);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 8), v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v9 = -1;
    do
      ++v9;
    while ( bstrString[v9] != 0 );
    std::wstring::assign((VirtualDeviceBase *)((char *)this + 40), bstrString, v9);
    v17 = 0;
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v17,
            (char *)this + 88);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v10,
        v15[0]);
    v12 = Vml::GuidToString(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
            (unsigned int *)this + 22,
            v11);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 104), v12);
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

