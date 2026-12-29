// Binary: gpupvdev.dll
// Group:  Vpci/Client/Factory.c
// Functions: 1

// ==================== 0x180043ae0: Vpci::Client::Factory::CreateMsixEmulator(Vpci::Client::MsixConfiguration const &,Vpci::Client::IMsixEmulatorCallbacks &) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Vpci::Client::Factory::CreateMsixEmulator(_QWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rsi
  const struct std::_Value_init_tag *v7; // r8

  v6 = operator new(0x38u);
  *v6 = 0;
  v6[1] = 0;
  v6[2] = 0;
  *((_QWORD *)v6 + 6) = 0;
  *(_QWORD *)v6 = &Vpci::Client::MsixEmulator::`vftable';
  *((_QWORD *)v6 + 1) = a3;
  *((_QWORD *)v6 + 2) = *(_QWORD *)(a2 + 4);
  *((_DWORD *)v6 + 6) = *(_DWORD *)(a2 + 12);
  *((_DWORD *)v6 + 7) = *(_DWORD *)a2;
  *((_QWORD *)v6 + 4) = 0;
  *((_QWORD *)v6 + 5) = 0;
  *((_QWORD *)v6 + 6) = 0;
  if ( (*((_WORD *)v6 + 9) & 0x7FF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    memset_0(nullptr, 0, 0);
    *((_QWORD *)v6 + 5) = 0;
  }
  else
  {
    std::vector<PCI_MSIX_TABLE_ENTRY>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<struct PCI_MSIX_TABLE_ENTRY, class std::allocator<struct PCI_MSIX_TABLE_ENTRY>> *)(v6 + 2),
      (*((_WORD *)v6 + 9) & 0x7FF) + 1LL,
      v7);
  }
  *a1 = v6;
  return a1;
}

