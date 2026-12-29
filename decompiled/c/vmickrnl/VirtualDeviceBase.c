// Binary: vmickrnl.dll
// Group:  VirtualDeviceBase.c
// Functions: 2

// ==================== 0x18000fc7c: VirtualDeviceBase::~VirtualDeviceBase(void) ====================
void __fastcall VirtualDeviceBase::~VirtualDeviceBase(VirtualDeviceBase *this)
{
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 104));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 40));
  std::wstring::~wstring((VirtualDeviceBase *)((char *)this + 8));
}

// ==================== 0x1800110d0: VirtualDeviceBase::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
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
  void *v9; // r12
  void **v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  char *v13; // r14
  size_t v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int16 *v17; // r14
  size_t v18; // rbx
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  char *v21; // r8
  char *v22; // rcx
  int v23; // eax
  unsigned __int16 v24; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // rax
  const char *v26; // r9
  __int64 result; // rax
  unsigned __int64 v28; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+28h] [rbp-70h] BYREF
  void *Src; // [rsp+48h] [rbp-50h]
  __int128 v31; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Src = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 88LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v28);
    v8 = Vml::GuidToString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
           (unsigned int *)this + 18,
           v7);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 8), v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    v9 = Src;
    v10 = (void **)((char *)this + 40);
    v11 = -1;
    do
      ++v11;
    while ( *((_WORD *)Src + v11) != 0 );
    v12 = *((_QWORD *)this + 8);
    if ( v11 > v12 )
    {
      v15 = 0x7FFFFFFFFFFFFFFELL;
      if ( v11 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlen_string();
      if ( (v11 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v16 = v12 >> 1;
        if ( v12 <= 0x7FFFFFFFFFFFFFFELL - (v12 >> 1) )
        {
          v15 = v16 + v12;
          if ( (v11 | 7) >= v16 + v12 )
            v15 = v11 | 7;
        }
      }
      v28 = v15;
      v17 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v15, &v28);
      *((_QWORD *)this + 7) = v11;
      *((_QWORD *)this + 8) = v28;
      v18 = v11;
      memcpy_0(v17, v9, v18 * 2);
      v17[v18] = 0;
      if ( v12 > 7 )
      {
        v19 = (char *)*v10;
        v20 = 2 * v12 + 2;
        if ( v20 >= 0x1000 )
        {
          v20 = 2 * v12 + 41;
          v21 = *((char **)v19 - 1);
          v22 = (char *)(v19 - v21);
          if ( (unsigned __int64)(v22 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v22, v20);
            __debugbreak();
          }
          v19 = v21;
        }
        operator delete(v19, v20);
      }
      *v10 = v17;
    }
    else
    {
      v13 = (char *)this + 40;
      if ( v12 > 7 )
        v13 = (char *)*v10;
      *((_QWORD *)this + 7) = v11;
      v14 = 2 * v11;
      memmove_0(v13, v9, v14);
      *(_WORD *)&v13[v14] = 0;
    }
    v31 = 0;
    v23 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v31,
            (char *)this + 88);
    if ( v23 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v23,
        v28);
    v25 = Vml::GuidToString(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
            (unsigned int *)this + 22,
            v24);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 104), v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    if ( Src != nullptr )
      SysFreeString((BSTR)Src);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v26);
  }
  return result;
}

