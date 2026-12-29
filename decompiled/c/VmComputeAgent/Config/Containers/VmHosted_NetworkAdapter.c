// Binary: VmComputeAgent.exe
// Group:  Config/Containers/VmHosted_NetworkAdapter.c
// Functions: 3

// ==================== 0x14002bbd4: Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(void) ====================
struct Config::Containers::VmHosted::NetworkAdapter *__fastcall Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(
        Config::Containers::VmHosted::NetworkAdapter *this)
{
  *(_OWORD *)this = 0;
  *((_WORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 7;
  *((_WORD *)this + 12) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 10) = 7;
  *((_QWORD *)this + 9) = 0;
  *((_WORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 14) = 7;
  *((_QWORD *)this + 13) = 0;
  *((_WORD *)this + 44) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 19) = 7;
  *((_QWORD *)this + 18) = 0;
  *((_WORD *)this + 64) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 23) = 7;
  *((_QWORD *)this + 22) = 0;
  *((_WORD *)this + 80) = 0;
  *((_BYTE *)this + 192) = 0;
  *((_WORD *)this + 97) = 0;
  *((_DWORD *)this + 49) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_DWORD *)this + 56) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 32) = 7;
  *((_QWORD *)this + 31) = 0;
  *((_WORD *)this + 116) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 36) = 7;
  *((_QWORD *)this + 35) = 0;
  *((_WORD *)this + 132) = 0;
  return this;
}

// ==================== 0x14002e6e0: Config::Containers::VmHosted::NetworkAdapter::~NetworkAdapter(void) ====================
void __fastcall Config::Containers::VmHosted::NetworkAdapter::~NetworkAdapter(
        Config::Containers::VmHosted::NetworkAdapter *this)
{
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 264));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 232));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 160));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 128));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 88));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 56));
  std::wstring::~wstring((Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 24));
}

// ==================== 0x1400982dc: Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(Config::Containers::VmHosted::NetworkAdapter const &) ====================
// Hidden C++ exception states: #wind=6
Config::Containers::VmHosted::NetworkAdapter *__fastcall Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(
        Config::Containers::VmHosted::NetworkAdapter *this,
        const Config::Containers::VmHosted::NetworkAdapter *a2)
{
  *(__m128i *)this = *(__m128i *)a2;
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_BYTE *)this + 17) = *((_BYTE *)a2 + 17);
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 24),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 24));
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 56),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 56));
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 88),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 88));
  *((_BYTE *)this + 120) = *((_BYTE *)a2 + 120);
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 128),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 128));
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 160),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 160));
  *((_BYTE *)this + 192) = *((_BYTE *)a2 + 192);
  *((_WORD *)this + 97) = *((_WORD *)a2 + 97);
  *((_DWORD *)this + 49) = *((_DWORD *)a2 + 49);
  *(__m128i *)((char *)this + 200) = *(__m128i *)((char *)a2 + 200);
  *((_QWORD *)this + 27) = *((_QWORD *)a2 + 27);
  *((_DWORD *)this + 56) = *((_DWORD *)a2 + 56);
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 232),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 232));
  std::wstring::wstring(
    (Config::Containers::VmHosted::NetworkAdapter *)((char *)this + 264),
    (const Config::Containers::VmHosted::NetworkAdapter *)((char *)a2 + 264));
  return this;
}

