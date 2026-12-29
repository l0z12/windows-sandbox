// Binary: vmuidevices.dll
// Group:  VirtualDeviceBase.c
// Functions: 3

// ==================== 0x18000e1e8: VirtualDeviceBase::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  unsigned __int64 v8; // r8
  int v9; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  const char *v11; // r9
  __int64 result; // rax
  int v13[8]; // [rsp+20h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h] BYREF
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
        v13[0]);
    v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::GuidToString((std::_String_val<struct std::_Simple_types<unsigned short>> *)v13, (_GUID *)((char *)this + 72));
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 8), v7);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v8 = -1;
    do
      ++v8;
    while ( bstrString[v8] != 0 );
    std::wstring::assign((VirtualDeviceBase *)((char *)this + 40), bstrString, v8);
    v15 = 0;
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &v15,
           (char *)this + 88);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v9,
        v13[0]);
    v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::GuidToString((std::_String_val<struct std::_Simple_types<unsigned short>> *)v13, (_GUID *)((char *)this + 88));
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 104), v10);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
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
                           v11);
  }
  return result;
}

// ==================== 0x1800212a4: VirtualDeviceBase::~VirtualDeviceBase(void) ====================
void __fastcall VirtualDeviceBase::~VirtualDeviceBase(VirtualDeviceBase *this)
{
  std::wstring::_Tidy_deallocate((VirtualDeviceBase *)((char *)this + 104));
  std::wstring::_Tidy_deallocate((VirtualDeviceBase *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((VirtualDeviceBase *)((char *)this + 8));
}

// ==================== 0x180021a70: VirtualDeviceBase::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceBase::GetDependencies(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  *a3 = 0;
  *a4 = nullptr;
  *a5 = 0;
  return 0;
}

