// Binary: VmComputeAgent.exe
// Group:  NetSetup2/Property.c
// Functions: 3

// ==================== 0x1400ad954: NetSetup2::Property::Property(_NETSETUPPROPERTY const &) ====================
NetSetup2::Property *__fastcall NetSetup2::Property::Property(
        NetSetup2::Property *this,
        const struct _NETSETUPPROPERTY *a2)
{
  char *v2; // rsi
  __int64 v4; // r14
  const void *v5; // rbp
  char *v6; // rbx
  NetSetup2::Property *v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = this;
  v2 = (char *)this + 24;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 8);
  v4 = *((unsigned int *)a2 + 9);
  v5 = *((const void **)a2 + 5);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  if ( v4 != 0 )
  {
    std::vector<unsigned char>::_Buy_nonzero((NetSetup2::Property *)((char *)this + 24), (unsigned int)v4);
    v6 = *(char **)v2;
    memmove_0(*(void **)v2, v5, (unsigned int)v4);
    v8 = nullptr;
    *((_QWORD *)v2 + 1) = &v6[v4];
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v8);
  }
  return this;
}

// ==================== 0x1400adb14: NetSetup2::Property::~Property(void) ====================
void __fastcall NetSetup2::Property::~Property(NetSetup2::Property *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 3);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 5) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 3) = 0;
    *((_QWORD *)this + 4) = 0;
    *((_QWORD *)this + 5) = 0;
  }
}

// ==================== 0x1400ae310: NetSetup2::Property::GetStringArray(void) ====================
// Hidden C++ exception states: #wind=2
std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *__fastcall NetSetup2::Property::GetStringArray(
        __int64 a1,
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *a2)
{
  int v3; // edx
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  const unsigned __int16 *v8; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int128 v15; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h]
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v17 = a2;
  v3 = 1;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  if ( *(_DWORD *)(a1 + 20) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) != 8210 )
    {
      v13 = wil::verify_hresult<long>((wil *)0x8007065DLL, 1);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x314,
        (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
        (const char *)v13,
        1);
    }
    v4 = *(const unsigned __int16 **)(a1 + 24);
    v5 = *(const unsigned __int16 **)(a1 + 32);
    if ( v4 != v5 )
    {
      v6 = (char *)v5 - (char *)v4;
      if ( (v6 & 1) != 0 )
      {
        v14 = wil::verify_hresult<long>((wil *)0x8007000DLL, 1);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x31F,
          (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
          (const char *)v14,
          1);
      }
      v7 = (unsigned __int64)&v4[v6 >> 1];
      while ( *v4 != 0 )
      {
        v8 = v4;
        do
        {
          if ( (unsigned __int64)++v8 >= v7 )
          {
            v12 = wil::verify_hresult<long>((wil *)0x8007000DLL, v3);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x331,
              (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
              (const char *)v12,
              1);
          }
        }
        while ( *v8 != 0 );
        v15 = 0;
        v16 = 0u;
        if ( v4 == v8 )
        {
          *(_QWORD *)&v16 = 0;
          *((_QWORD *)&v16 + 1) = 7;
          LOWORD(v15) = 0;
        }
        else
        {
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
            v4,
            v8 - v4);
        }
        v9 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
             + 1);
        if ( v9 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
                   + 2) )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
            a2,
            v9,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
        }
        else
        {
          *(_OWORD *)v9 = v15;
          *((_OWORD *)v9 + 1) = v16;
          *(_QWORD *)&v16 = 0;
          *((_QWORD *)&v16 + 1) = 7;
          LOWORD(v15) = 0;
          *((_QWORD *)a2 + 1) += 32LL;
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
        v4 = v8 + 1;
        if ( (unsigned __int64)(v8 + 1) >= v7 )
        {
          v11 = wil::verify_hresult<long>((wil *)0x8007000DLL, v3);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x33C,
            (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
            (const char *)v11,
            1);
        }
      }
    }
  }
  return a2;
}

