// Binary: gpupvdev.dll
// Group:  Vpci/Client/MsixEmulator.c
// Functions: 1

// ==================== 0x180043e10: Vpci::Client::MsixEmulator::GetVirtualMsixCapability(void) ====================
const struct PCI_MSIX_CAPABILITY *__fastcall Vpci::Client::MsixEmulator::GetVirtualMsixCapability(
        Vpci::Client::MsixEmulator *this)
{
  return (Vpci::Client::MsixEmulator *)((char *)this + 16);
}

