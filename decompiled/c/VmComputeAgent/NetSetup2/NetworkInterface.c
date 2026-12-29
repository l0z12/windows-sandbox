// Binary: VmComputeAgent.exe
// Group:  NetSetup2/NetworkInterface.c
// Functions: 1

// ==================== 0x1400adae0: NetSetup2::NetworkInterface::~NetworkInterface(void) ====================
void __fastcall NetSetup2::NetworkInterface::~NetworkInterface(NetSetup2::NetworkInterface *this)
{
  void *v1; // rbx

  v1 = *((void **)this + 1);
  if ( v1 != nullptr )
  {
    std::vector<NetSetup2::Property>::~vector<NetSetup2::Property>(*((std::vector<NetSetup2::Property, class std::allocator<NetSetup2::Property>> **)this
                                                                   + 1));
    operator delete(v1, 0x18u);
  }
}

