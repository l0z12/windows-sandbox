// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathCachePayloadNP.c
// Functions: 2

// ==================== 0x14002a64c: UnionFs::UfsPathCachePayloadNP::UfsPathCachePayloadNP(void) ====================
struct UnionFs::UfsPathCachePayloadNP *__fastcall UnionFs::UfsPathCachePayloadNP::UfsPathCachePayloadNP(
        UnionFs::UfsPathCachePayloadNP *this)
{
  *(_OWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  memset((char *)this + 80, 0, 0x68u);
  memset((char *)this + 184, 0, 0x68u);
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = 1;
  KeInitializeEvent((PRKEVENT)this + 1, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)((char *)this + 56), NotificationEvent, 1u);
  ExInitializeResourceLite((PERESOURCE)((char *)this + 80));
  ExInitializeResourceLite((PERESOURCE)((char *)this + 184));
  return this;
}

// ==================== 0x14002aa18: UnionFs::UfsPathCachePayloadNP::~UfsPathCachePayloadNP(void) ====================
void __fastcall UnionFs::UfsPathCachePayloadNP::~UfsPathCachePayloadNP(UnionFs::UfsPathCachePayloadNP *this)
{
  ExDeleteResourceLite((PERESOURCE)((char *)this + 80));
  ExDeleteResourceLite((PERESOURCE)((char *)this + 184));
}

