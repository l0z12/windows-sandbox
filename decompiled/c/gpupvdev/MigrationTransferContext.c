// Binary: gpupvdev.dll
// Group:  MigrationTransferContext.c
// Functions: 1

// ==================== 0x1800418ec: MigrationTransferContext::~MigrationTransferContext(void) ====================
void __fastcall MigrationTransferContext::~MigrationTransferContext(struct Gpup::IDeviceHandle **this)
{
  MigrationBufferManager *v2; // rbx

  Details::EndKernelMigration(*this);
  v2 = *(this + 2);
  if ( v2 != nullptr )
  {
    MigrationBufferManager::~MigrationBufferManager(v2);
    operator delete(v2, 0x38u);
  }
}

