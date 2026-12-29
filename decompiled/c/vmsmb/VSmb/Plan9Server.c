// Binary: vmsmb.dll
// Group:  VSmb/Plan9Server.c
// Functions: 1

// ==================== 0x1800153a8: VSmb::Plan9Server::~Plan9Server(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmb::Plan9Server::~Plan9Server(VSmb::Plan9Server *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

