// Binary: rdvvmtransport.dll
// Group:  CRdvVmbusTransport/CVmDetailMap.c
// Functions: 1

// ==================== 0x180004940: CRdvVmbusTransport::CVmDetailMap::OnClear(tagRDVVMT_VM_DETAILS *) ====================
void __fastcall CRdvVmbusTransport::CVmDetailMap::OnClear(
        CRdvVmbusTransport::CVmDetailMap *this,
        struct tagRDVVMT_VM_DETAILS *a2)
{
  if ( a2 != nullptr )
    operator delete(a2);
}

