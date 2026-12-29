// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_ProxyExceptions.c
// Functions: 3

// ==================== 0x1801a0104: HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::~ProxyExceptions(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::~ProxyExceptions(
        HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *this)
{
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *)((char *)this + 24));
  std::vector<std::wstring>::_Tidy(this);
}

// ==================== 0x18020cf28: HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::operator=(HNS::Schema::Network::Endpoint::Policy::ProxyExceptions &&) ====================
HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *__fastcall HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::operator=(
        HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *this,
        HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *a2)
{
  _QWORD *v4; // rdi

  if ( this != a2 )
  {
    std::vector<std::wstring>::_Tidy(this);
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *(_QWORD *)a2 = 0;
    *((_QWORD *)a2 + 1) = 0;
    *((_QWORD *)a2 + 2) = 0;
  }
  v4 = (_QWORD *)((char *)a2 + 24);
  if ( (_QWORD *)((char *)this + 24) != v4 )
  {
    std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *)((char *)this + 24));
    *((_QWORD *)this + 3) = *v4;
    *((_QWORD *)this + 4) = v4[1];
    *((_QWORD *)this + 5) = v4[2];
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
  }
  return this;
}

// ==================== 0x180234f68: HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::operator=(HNS::Schema::Network::Endpoint::Policy::ProxyExceptions const &) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **__fastcall HNS::Schema::Network::Endpoint::Policy::ProxyExceptions::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **a2)
{
  if ( this != a2 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)this,
      *a2,
      (a2[1] - *a2) >> 5);
  if ( this + 3 != a2 + 3 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(this + 3),
      a2[3],
      (a2[4] - a2[3]) >> 5);
  return this;
}

