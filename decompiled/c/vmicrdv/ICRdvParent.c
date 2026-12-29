// Binary: vmicrdv.dll
// Group:  ICRdvParent.c
// Functions: 2

// ==================== 0x1800124b0: ICRdvParent::Finalize(void) ====================
void __fastcall ICRdvParent::Finalize(ICRdvParent *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 14);
  if ( v2 != nullptr )
  {
    operator delete(v2, 0x804u);
    *((_QWORD *)this + 14) = 0;
  }
  IC::Finalize(this);
}

// ==================== 0x1800124f0: ICRdvParent::Initialize(void) ====================
char __fastcall ICRdvParent::Initialize(ICRdvParent *this)
{
  IC_TRANSPORT_ROLE v2; // edx
  enum IC_TRANSPORT_PROTO v3; // r9d
  ICTransport *v4; // rax
  bool v5; // di
  void *v6; // rax

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC107u) != 0 )
    VmlDebugTrace(0xC107u, L"[ICRdvParent::Initialize] Initialize method invoked\n");
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v4 = ICFeatureTransportGen(
           (enum IC_FEATURE_IDX)*((_DWORD *)this + 2),
           v2,
           (char *)this + 64,
           v3,
           *((struct IVmbusServices **)this + 12));
    *((_QWORD *)this + 2) = v4;
    if ( v4 == nullptr && (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
      VmlDebugTrace(0x4107u, L"[ICRdvParent::Initialize] Transport creation failed\n");
  }
  v5 = IC::Initialize(this);
  if ( !v5 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
      VmlDebugTrace(0x4107u, L"[ICRdvParent::Initialize] Failed to initialize parent\n");
LABEL_14:
    (*(void (__fastcall **)(ICRdvParent *))(*(_QWORD *)this + 8LL))(this);
    return v5;
  }
  v6 = operator new(0x804u, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 14) = v6;
  if ( v6 == nullptr )
  {
    v5 = false;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4107u) != 0 )
      VmlDebugTrace(0x4107u, L"[ICRdvParent::Initialize] Failed to allocate request message\n");
    goto LABEL_14;
  }
  return 1;
}

