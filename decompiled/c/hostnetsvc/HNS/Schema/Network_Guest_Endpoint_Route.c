// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Guest_Endpoint_Route.c
// Functions: 1

// ==================== 0x180136e20: HNS::Schema::Network::Guest::Endpoint::Route::Route(HNS::Schema::Network::Guest::Endpoint::Route const &) ====================
// Hidden C++ exception states: #wind=1
struct HNS::Schema::Network::Guest::Endpoint::Route *__fastcall HNS::Schema::Network::Guest::Endpoint::Route::Route(
        HNS::Schema::Network::Guest::Endpoint::Route *this,
        const struct HNS::Schema::Network::Guest::Endpoint::Route *a2)
{
  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::wstring(
    (HNS::Schema::Network::Guest::Endpoint::Route *)((char *)this + 16),
    (const struct HNS::Schema::Network::Guest::Endpoint::Route *)((char *)a2 + 16));
  std::wstring::wstring(
    (HNS::Schema::Network::Guest::Endpoint::Route *)((char *)this + 48),
    (const struct HNS::Schema::Network::Guest::Endpoint::Route *)((char *)a2 + 48));
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 23);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  *((_BYTE *)this + 97) = *((_BYTE *)a2 + 97);
  *((_BYTE *)this + 98) = *((_BYTE *)a2 + 98);
  *((_BYTE *)this + 99) = *((_BYTE *)a2 + 99);
  *((_BYTE *)this + 100) = *((_BYTE *)a2 + 100);
  *((_BYTE *)this + 101) = *((_BYTE *)a2 + 101);
  return this;
}

