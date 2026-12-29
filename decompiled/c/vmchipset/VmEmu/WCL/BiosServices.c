// Binary: vmchipset.dll
// Group:  VmEmu/WCL/BiosServices.c
// Functions: 18

// ==================== 0x180042e30: [thunk]:VmEmu::WCL::BiosServices::BootFinalize`vtordisp{4294967292,0}' (uchar) ====================
void __fastcall VmEmu::WCL::BiosServices::BootFinalize(__int64 a1, unsigned __int8 a2)
{
  VmEmu::WCL::BiosServices::BootFinalize((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)), a2);
}

// ==================== 0x180042e50: [thunk]:VmEmu::WCL::BiosServices::BootFinalize`vtordisp{4294967292,912}' (uchar) ====================
void __fastcall VmEmu::WCL::BiosServices::BootFinalize(__int64 a1, unsigned __int8 a2)
{
  VmEmu::WCL::BiosServices::BootFinalize((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912), a2);
}

// ==================== 0x180042e6c: VmEmu::WCL::BiosServices::BootFinalize(uchar) ====================
void __fastcall VmEmu::WCL::BiosServices::BootFinalize(BiosDevice **this, char a2)
{
  BiosDevice::BootFinalize(*(this - 2), a2);
}

// ==================== 0x180047e60: [thunk]:VmEmu::WCL::BiosServices::ProcessNvramCommand`vtordisp{4294967292,0}' (unsigned __int64) ====================
void __fastcall VmEmu::WCL::BiosServices::ProcessNvramCommand(__int64 a1, unsigned __int64 a2)
{
  VmEmu::WCL::BiosServices::ProcessNvramCommand((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)), a2);
}

// ==================== 0x180047e80: [thunk]:VmEmu::WCL::BiosServices::ProcessNvramCommand`vtordisp{4294967292,912}' (unsigned __int64) ====================
void __fastcall VmEmu::WCL::BiosServices::ProcessNvramCommand(__int64 a1, unsigned __int64 a2)
{
  VmEmu::WCL::BiosServices::ProcessNvramCommand((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912), a2);
}

// ==================== 0x180047e9c: VmEmu::WCL::BiosServices::ProcessNvramCommand(unsigned __int64) ====================
void __fastcall VmEmu::WCL::BiosServices::ProcessNvramCommand(BiosDevice **this, __int64 a2)
{
  BiosDevice::ProcessNvramCommand(*(this - 2), a2);
}

// ==================== 0x180048540: [thunk]:VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus`vtordisp{4294967292,0}' (void) ====================
bool __fastcall VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus(__int64 a1)
{
  return VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180048560: [thunk]:VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus`vtordisp{4294967292,912}' (void) ====================
bool __fastcall VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus(__int64 a1)
{
  return VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912));
}

// ==================== 0x18004857c: VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus(void) ====================
bool __fastcall VmEmu::WCL::BiosServices::ReadBiosWatchdogBootStatus(VmEmu::WCL::BiosServices *this)
{
  return *(_BYTE *)(*((_QWORD *)this - 2) + 1288LL);
}

// ==================== 0x180048b40: [thunk]:VmEmu::WCL::BiosServices::ReportBootAttempt`vtordisp{4294967292,0}' (void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootAttempt(__int64 a1)
{
  VmEmu::WCL::BiosServices::ReportBootAttempt((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180048b60: [thunk]:VmEmu::WCL::BiosServices::ReportBootAttempt`vtordisp{4294967292,912}' (void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootAttempt(__int64 a1)
{
  VmEmu::WCL::BiosServices::ReportBootAttempt((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912));
}

// ==================== 0x180048b7c: VmEmu::WCL::BiosServices::ReportBootAttempt(void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootAttempt(BiosDevice **this)
{
  BiosDevice::ReportBootAttempt(*(this - 2));
}

// ==================== 0x180048c50: [thunk]:VmEmu::WCL::BiosServices::ReportBootFailure`vtordisp{4294967292,0}' (void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootFailure(__int64 a1)
{
  VmEmu::WCL::BiosServices::ReportBootFailure((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180048c70: [thunk]:VmEmu::WCL::BiosServices::ReportBootFailure`vtordisp{4294967292,912}' (void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootFailure(__int64 a1)
{
  VmEmu::WCL::BiosServices::ReportBootFailure((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912));
}

// ==================== 0x180048c8c: VmEmu::WCL::BiosServices::ReportBootFailure(void) ====================
void __fastcall VmEmu::WCL::BiosServices::ReportBootFailure(BiosDevice **this)
{
  BiosDevice::ReportBootFailure(*(this - 2));
}

// ==================== 0x18004b540: [thunk]:VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus`vtordisp{4294967292,0}' (bool) ====================
void __fastcall VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus(__int64 a1, bool a2)
{
  VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4)), a2);
}

// ==================== 0x18004b560: [thunk]:VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus`vtordisp{4294967292,912}' (bool) ====================
void __fastcall VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus(__int64 a1, bool a2)
{
  VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus((VmEmu::WCL::BiosServices *)(a1 - *(int *)(a1 - 4) - 912), a2);
}

// ==================== 0x18004b57c: VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus(bool) ====================
void __fastcall VmEmu::WCL::BiosServices::WriteBiosWatchdogBootStatus(VmEmu::WCL::BiosServices *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this - 2) + 1288LL) = a2;
}

