// Binary: dxgkrnl.sys
// Group:  CFlipManager.c
// Functions: 1

// ==================== 0x140058418: CFlipManager::QueryBufferAvailableEvent(unsigned __int64,void * *) ====================
NTSTATUS __fastcall CFlipManager::QueryBufferAvailableEvent(CFlipManager *this, unsigned __int64 a2, void **a3)
{
  struct CFlipResourceState *ResourceState; // rax
  void **Handle; // r11

  ResourceState = CEndpointResourceStateManager::FindResourceState(this, a2, (_LIST_ENTRY *)((char *)this + 56));
  if ( ResourceState != nullptr )
    return ObOpenObjectByPointer(
             *(PVOID *)(*((_QWORD *)ResourceState + 3) + 64LL),
             0,
             nullptr,
             0x1F0001u,
             (POBJECT_TYPE)ExEventObjectType,
             1,
             Handle);
  else
    return -1073741811;
}

