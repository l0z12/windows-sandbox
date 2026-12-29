// Binary: CmService.dll
// Group:  HNS/Schema/HostComputeNamespace.c
// Functions: 1

// ==================== 0x18018f640: HNS::Schema::HostComputeNamespace::~HostComputeNamespace(void) ====================
void __fastcall HNS::Schema::HostComputeNamespace::~HostComputeNamespace(HNS::Schema::HostComputeNamespace *this)
{
  std::vector<HNS::Schema::Namespace::NamespaceResource>::_Tidy((HNS::Schema::HostComputeNamespace *)((char *)this + 520));
  HNS::Schema::Common::Base::~Base(this);
}

