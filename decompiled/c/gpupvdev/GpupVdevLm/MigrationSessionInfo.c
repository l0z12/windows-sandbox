// Binary: gpupvdev.dll
// Group:  GpupVdevLm/MigrationSessionInfo.c
// Functions: 1

// ==================== 0x180030bb4: GpupVdevLm::MigrationSessionInfo::~MigrationSessionInfo(void) ====================
void __fastcall GpupVdevLm::MigrationSessionInfo::~MigrationSessionInfo(GpupVdevLm::MigrationSessionInfo *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  void *v4; // rbx

  v1 = *((volatile signed __int32 **)this + 10);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  std::promise<void>::~promise<void>((GpupVdevLm::MigrationSessionInfo *)((char *)this + 48));
  v3 = *((volatile signed __int32 **)this + 5);
  if ( v3 != nullptr && _InterlockedDecrement(v3 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *((void **)this + 3);
  if ( v4 != nullptr )
  {
    MigrationTransferContext::~MigrationTransferContext(*((MigrationTransferContext **)this + 3));
    operator delete(v4, 0x18u);
  }
}

