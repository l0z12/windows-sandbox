// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Network_NetworkAdapter.c
// Functions: 3

// ==================== 0x18015f7fc: Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter(Schema::VirtualMachines::Resources::Network::NetworkAdapter &&) ====================
struct Schema::VirtualMachines::Resources::Network::NetworkAdapter *__fastcall Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter(
        Schema::VirtualMachines::Resources::Network::NetworkAdapter *this,
        struct Schema::VirtualMachines::Resources::Network::NetworkAdapter *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  *(__m128i *)this = *(__m128i *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_WORD *)this + 10) = *((_WORD *)a2 + 10);
  *((_BYTE *)this + 22) = *((_BYTE *)a2 + 22);
  *((_BYTE *)a2 + 22) = 0;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *(__m128i *)((char *)this + 28) = *(__m128i *)((char *)a2 + 28);
  *((_BYTE *)this + 44) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  *((_BYTE *)this + 52) = *((_BYTE *)a2 + 52);
  v4 = *((_DWORD *)a2 + 14);
  *((_BYTE *)a2 + 52) = 0;
  *((_DWORD *)this + 14) = v4;
  *((_BYTE *)this + 60) = *((_BYTE *)a2 + 60);
  v5 = *((_DWORD *)a2 + 16);
  *((_BYTE *)a2 + 60) = 0;
  *((_DWORD *)this + 16) = v5;
  *((_BYTE *)this + 68) = *((_BYTE *)a2 + 68);
  *((_BYTE *)a2 + 68) = 0;
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((__m128i *)this + 5) = *((__m128i *)a2 + 5);
  *((__m128i *)this + 6) = *((__m128i *)a2 + 6);
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 17) = 7;
  *((_WORD *)a2 + 56) = 0;
  *((_BYTE *)this + 144) = *((_BYTE *)a2 + 144);
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)a2 + 21) = 0;
  *((_QWORD *)a2 + 22) = 7;
  *((_WORD *)a2 + 76) = 0;
  v6 = *((_QWORD *)a2 + 25);
  v7 = *((_QWORD *)a2 + 24);
  v8 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 25) = 0;
  *((_QWORD *)a2 + 24) = 0;
  *((_QWORD *)a2 + 23) = 0;
  *((_QWORD *)this + 23) = v8;
  *((_QWORD *)this + 24) = v7;
  *((_QWORD *)this + 25) = v6;
  *((__m128i *)this + 13) = *((__m128i *)a2 + 13);
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_OWORD *)this + 14) = *((_OWORD *)a2 + 14);
  *((_OWORD *)this + 15) = *((_OWORD *)a2 + 15);
  *((_QWORD *)a2 + 30) = 0;
  *((_QWORD *)a2 + 31) = 7;
  *((_WORD *)a2 + 112) = 0;
  *((_BYTE *)this + 256) = *((_BYTE *)a2 + 256);
  *((_BYTE *)this + 257) = *((_BYTE *)a2 + 257);
  *((_BYTE *)this + 258) = *((_BYTE *)a2 + 258);
  *((_BYTE *)a2 + 258) = 0;
  *((_BYTE *)this + 259) = *((_BYTE *)a2 + 259);
  *((_BYTE *)this + 260) = *((_BYTE *)a2 + 260);
  *((_BYTE *)this + 261) = *((_BYTE *)a2 + 261);
  *((_BYTE *)this + 262) = *((_BYTE *)a2 + 262);
  *((_BYTE *)this + 263) = *((_BYTE *)a2 + 263);
  return this;
}

// ==================== 0x18015fa40: Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter(void) ====================
Schema::VirtualMachines::Resources::Network::NetworkAdapter *__fastcall Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter(
        Schema::VirtualMachines::Resources::Network::NetworkAdapter *this)
{
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 28) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 17) = 7;
  *((_QWORD *)this + 16) = 0;
  *((_WORD *)this + 56) = 0;
  *((_BYTE *)this + 144) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 22) = 7;
  *((_QWORD *)this + 21) = 0;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 31) = 7;
  *((_QWORD *)this + 30) = 0;
  *((_WORD *)this + 112) = 0;
  *((_BYTE *)this + 256) = 0;
  *(_WORD *)((char *)this + 257) = 0;
  *(_DWORD *)((char *)this + 258) = 0;
  *((_WORD *)this + 131) = 0;
  return this;
}

// ==================== 0x180163f24: Schema::VirtualMachines::Resources::Network::NetworkAdapter::~NetworkAdapter(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Network::NetworkAdapter::~NetworkAdapter(
        Schema::VirtualMachines::Resources::Network::NetworkAdapter *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)((char *)this + 224));
  std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Tidy((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)((char *)this + 184));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)((char *)this + 152));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)((char *)this + 112));
}

