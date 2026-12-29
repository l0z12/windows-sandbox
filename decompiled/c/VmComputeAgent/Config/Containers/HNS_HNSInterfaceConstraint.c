// Binary: VmComputeAgent.exe
// Group:  Config/Containers/HNS_HNSInterfaceConstraint.c
// Functions: 1

// ==================== 0x14002e5a8: Config::Containers::HNS::HNSInterfaceConstraint::~HNSInterfaceConstraint(void) ====================
void __fastcall Config::Containers::HNS::HNSInterfaceConstraint::~HNSInterfaceConstraint(
        Config::Containers::HNS::HNSInterfaceConstraint *this)
{
  std::wstring::~wstring((Config::Containers::HNS::HNSInterfaceConstraint *)((char *)this + 64));
  std::wstring::~wstring((Config::Containers::HNS::HNSInterfaceConstraint *)((char *)this + 32));
}

