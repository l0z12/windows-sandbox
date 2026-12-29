// Binary: vmicrdv.dll
// Group:  ICTransportVMBus.c
// Functions: 1

// ==================== 0x180016c14: ICTransportVMBus::~ICTransportVMBus(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ICTransportVMBus::~ICTransportVMBus(ICTransportVMBus *this)
{
  *(_QWORD *)this = &ICTransport::`vftable';
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    ICTransport::Finalize(this);
}

