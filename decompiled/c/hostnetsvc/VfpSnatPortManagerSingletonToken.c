// Binary: hostnetsvc.dll
// Group:  VfpSnatPortManagerSingletonToken.c
// Functions: 1

// ==================== 0x1802896e0: VfpSnatPortManagerSingletonToken::~VfpSnatPortManagerSingletonToken(void) ====================
void __fastcall VfpSnatPortManagerSingletonToken::~VfpSnatPortManagerSingletonToken(
        VfpSnatPortManagerSingletonToken *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rcx
  __int64 v3; // rcx
  char *v4; // rax
  volatile signed __int32 *v5; // rbx
  std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::weak_ptr<class VfpSnatPortManager>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::weak_ptr<class VfpSnatPortManager>>>, 0>> *v6; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v7; // [rsp+30h] [rbp-38h]
  __m128i v8; // [rsp+40h] [rbp-28h]
  __m128i v9; // [rsp+50h] [rbp-18h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    VfpSnatPortManagerSingleton::SingletonInstance(&v6);
    v3 = *((_QWORD *)this + 5);
    v4 = (char *)this + 24;
    if ( *((_QWORD *)this + 6) > 7u )
      v4 = *((char **)this + 3);
    v8.m128i_i64[0] = (__int64)v4;
    v8.m128i_i64[1] = v3;
    v9 = v8;
    VfpSnatPortManagerSingleton::UnInitialize(v6);
    v2 = (VfpSnatPortManagerSingletonToken *)((char *)this + 24);
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v7;
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      v2 = (VfpSnatPortManagerSingletonToken *)((char *)this + 24);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        v2 = (VfpSnatPortManagerSingletonToken *)((char *)this + 24);
      }
    }
  }
  else
  {
    v2 = (VfpSnatPortManagerSingletonToken *)((char *)this + 24);
  }
  std::wstring::~wstring(v2);
  HNS::Service::Interface::IReference<VfpSnatPortManager>::~IReference<VfpSnatPortManager>(this);
}

