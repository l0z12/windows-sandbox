// Binary: UnionFS.sys
// Group:  UnionFs/UfsTablePayload.c
// Functions: 3

// ==================== 0x14002cba0: UnionFs::UfsTablePayload::IsPayloadLockedShared(void) ====================
bool __fastcall UnionFs::UfsTablePayload::IsPayloadLockedShared(UnionFs::UfsTablePayload *this)
{
  return false;
}

// ==================== 0x14002cc70: UnionFs::UfsTablePayload::LockPayloadExclusive(void) ====================
_QWORD *__fastcall UnionFs::UfsTablePayload::LockPayloadExclusive(__int64 a1, _QWORD *a2)
{
  *a2 = 0;
  return a2;
}

// ==================== 0x14002d270: UnionFs::UfsTablePayload::PayloadLockTypeSupported(void) ====================
__int64 __fastcall UnionFs::UfsTablePayload::PayloadLockTypeSupported(UnionFs::UfsTablePayload *this)
{
  return 0;
}

