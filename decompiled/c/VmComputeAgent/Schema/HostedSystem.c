// Binary: VmComputeAgent.exe
// Group:  Schema/HostedSystem.c
// Functions: 2

// ==================== 0x14002af18: Schema::HostedSystem::HostedSystem(void) ====================
struct Schema::HostedSystem *__fastcall Schema::HostedSystem::HostedSystem(Schema::HostedSystem *this)
{
  vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *v1; // rbx

  v1 = (Schema::HostedSystem *)((char *)this + 368);
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 7;
  *((_WORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_BYTE *)this + 196) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_BYTE *)this + 240) = 0;
  *(_DWORD *)((char *)this + 241) = 0;
  *(_WORD *)((char *)this + 245) = 0;
  *((_BYTE *)this + 247) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 7;
  *((_WORD *)this + 124) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 7;
  *((_WORD *)this + 140) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 7;
  *((_WORD *)this + 156) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  memset_0((char *)this + 368, 0, 0x58u);
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>(v1);
  *((_WORD *)this + 228) = 0;
  *((_BYTE *)this + 458) = 0;
  *(_DWORD *)((char *)this + 459) = 0;
  *((_BYTE *)this + 463) = 0;
  memset_0((char *)this + 472, 0, 0x60u);
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 64) = 7;
  *((_WORD *)this + 244) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *((_QWORD *)this + 69) = 7;
  *((_WORD *)this + 264) = 0;
  *((_BYTE *)this + 560) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = 7;
  *((_WORD *)this + 308) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_QWORD *)this + 90) = 7;
  *((_WORD *)this + 348) = 0;
  return this;
}

// ==================== 0x14002e570: Schema::HostedSystem::~HostedSystem(void) ====================
void __fastcall Schema::HostedSystem::~HostedSystem(Schema::HostedSystem *this)
{
  Schema::Container::~Container((Schema::HostedSystem *)((char *)this + 8));
}

