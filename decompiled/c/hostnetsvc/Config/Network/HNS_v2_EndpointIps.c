// Binary: hostnetsvc.dll
// Group:  Config/Network/HNS_v2_EndpointIps.c
// Functions: 3

// ==================== 0x1801575d4: Config::Network::HNS::v2::EndpointIps::EndpointIps(void) ====================
struct Config::Network::HNS::v2::EndpointIps *__fastcall Config::Network::HNS::v2::EndpointIps::EndpointIps(
        Config::Network::HNS::v2::EndpointIps *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 19) = 7;
  *((_QWORD *)this + 18) = 0;
  *((_WORD *)this + 64) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 23) = 7;
  *((_QWORD *)this + 22) = 0;
  *((_WORD *)this + 80) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 27) = 7;
  *((_QWORD *)this + 26) = 0;
  *((_WORD *)this + 96) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 31) = 7;
  *((_QWORD *)this + 30) = 0;
  *((_WORD *)this + 112) = 0;
  return this;
}

// ==================== 0x1801578c4: Config::Network::HNS::v2::EndpointIps::~EndpointIps(void) ====================
void __fastcall Config::Network::HNS::v2::EndpointIps::~EndpointIps(Config::Network::HNS::v2::EndpointIps *this)
{
  std::wstring::~wstring((Config::Network::HNS::v2::EndpointIps *)((char *)this + 224));
  std::wstring::~wstring((Config::Network::HNS::v2::EndpointIps *)((char *)this + 192));
  std::wstring::~wstring((Config::Network::HNS::v2::EndpointIps *)((char *)this + 160));
  std::wstring::~wstring((Config::Network::HNS::v2::EndpointIps *)((char *)this + 128));
  std::vector<std::wstring>::_Tidy((Config::Network::HNS::v2::EndpointIps *)((char *)this + 104));
  std::vector<std::wstring>::_Tidy((Config::Network::HNS::v2::EndpointIps *)((char *)this + 80));
  std::vector<std::wstring>::_Tidy((Config::Network::HNS::v2::EndpointIps *)((char *)this + 56));
  std::vector<std::wstring>::_Tidy((Config::Network::HNS::v2::EndpointIps *)((char *)this + 32));
}

// ==================== 0x1801c2bc8: Config::Network::HNS::v2::EndpointIps::EndpointIps(Config::Network::HNS::v2::EndpointIps const &) ====================
// Hidden C++ exception states: #wind=7
Config::Network::HNS::v2::EndpointIps *__fastcall Config::Network::HNS::v2::EndpointIps::EndpointIps(
        Config::Network::HNS::v2::EndpointIps *this,
        const Config::Network::HNS::v2::EndpointIps *a2)
{
  *(__m128i *)this = *(__m128i *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  std::vector<std::wstring>::vector<std::wstring>(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 32),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 32));
  std::vector<std::wstring>::vector<std::wstring>(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 56),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 56));
  std::vector<std::wstring>::vector<std::wstring>(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 80),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 80));
  std::vector<std::wstring>::vector<std::wstring>(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 104),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 104));
  std::wstring::wstring(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 128),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 128));
  std::wstring::wstring(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 160),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 160));
  std::wstring::wstring(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 192),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 192));
  std::wstring::wstring(
    (Config::Network::HNS::v2::EndpointIps *)((char *)this + 224),
    (const Config::Network::HNS::v2::EndpointIps *)((char *)a2 + 224));
  return this;
}

