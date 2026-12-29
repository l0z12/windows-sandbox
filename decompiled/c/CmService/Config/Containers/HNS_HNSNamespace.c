// Binary: CmService.dll
// Group:  Config/Containers/HNS_HNSNamespace.c
// Functions: 1

// ==================== 0x180120ba4: Config::Containers::HNS::HNSNamespace::~HNSNamespace(void) ====================
void __fastcall Config::Containers::HNS::HNSNamespace::~HNSNamespace(Config::Containers::HNS::HNSNamespace *this)
{
  std::vector<std::wstring>::_Tidy((Config::Containers::HNS::HNSNamespace *)((char *)this + 72));
  std::vector<Config::Containers::HNS::HNSNamespaceResource>::_Tidy((Config::Containers::HNS::HNSNamespace *)((char *)this + 24));
}

