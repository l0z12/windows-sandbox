// Binary: dxgkrnl.sys
// Group:  DXGDODPRESENT.c
// Functions: 1

// ==================== 0x1402a4f38: DXGDODPRESENT::NotifyGlobalVmBusStatusChange(uchar) ====================
void __fastcall DXGDODPRESENT::NotifyGlobalVmBusStatusChange(DXGDODPRESENT *this, char a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < *(_DWORD *)this; ++i )
    BLTQUEUE::NotifyGlobalVmBusStatusChange((BLTQUEUE *)(*((_QWORD *)this + 1) + 3040LL * i), a2);
}

