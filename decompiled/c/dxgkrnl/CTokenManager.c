// Binary: dxgkrnl.sys
// Group:  CTokenManager.c
// Functions: 4

// ==================== 0x14001b358: CTokenManager::EnsureTokenQueue(CompositionSurfaceObject *,CTokenManager::TokenQueueTableEntry * *) ====================
__int64 __fastcall CTokenManager::EnsureTokenQueue(
        CTokenManager *this,
        CompositionSurfaceObject *a2,
        struct CTokenManager::TokenQueueTableEntry **a3)
{
  struct _RTL_GENERIC_TABLE *v3; // rbp
  int v5; // ebx
  _QWORD *inserted; // rdi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 v9; // [rsp+50h] [rbp+8h] BYREF
  struct CTokenQueue *v10; // [rsp+58h] [rbp+10h] BYREF

  v8[0] = a2;
  v3 = (struct _RTL_GENERIC_TABLE *)((char *)this + 200);
  v8[1] = 0;
  v9 = 0;
  v5 = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), v8, 0x10u, &v9);
  if ( inserted != nullptr )
  {
    if ( v9 != 0 )
    {
      v10 = nullptr;
      v5 = CTokenQueue::Create(&v10);
      if ( v5 < 0 )
      {
        RtlDeleteElementGenericTable(v3, inserted);
        inserted = nullptr;
      }
      else
      {
        inserted[1] = v10;
      }
    }
  }
  else
  {
    v5 = -1073741801;
  }
  if ( a3 != nullptr )
    *a3 = (struct CTokenManager::TokenQueueTableEntry *)inserted;
  return (unsigned int)v5;
}

// ==================== 0x1400350e8: CTokenManager::FindTokenQueue(CompositionSurfaceObject *,CTokenQueue * *) ====================
__int64 __fastcall CTokenManager::FindTokenQueue(
        CTokenManager *this,
        CompositionSurfaceObject *a2,
        struct CTokenQueue **a3)
{
  PVOID v4; // rax
  struct CTokenQueue *v5; // rcx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[0] = a2;
  Buffer[1] = 0;
  v4 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), Buffer);
  v5 = nullptr;
  if ( v4 != nullptr )
    v5 = *((struct CTokenQueue **)v4 + 1);
  *a3 = v5;
  return v4 == nullptr ? 0xC0000225 : 0;
}

// ==================== 0x14003a7d0: CTokenManager::EnsureTokenQueueForPresent(CompositionSurfaceObject *) ====================
__int64 __fastcall CTokenManager::EnsureTokenQueueForPresent(CTokenManager *this, CompositionSurfaceObject *a2)
{
  int v4; // edi
  _QWORD *inserted; // rbx
  _QWORD Buffer[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 NewElement; // [rsp+50h] [rbp+8h] BYREF
  struct CTokenQueue *v9; // [rsp+58h] [rbp+10h] BYREF

  ExAcquirePushLockExclusiveEx((char *)this + 96, 0);
  *((_QWORD *)this + 13) = KeGetCurrentThread();
  Buffer[0] = a2;
  v4 = 0;
  Buffer[1] = 0;
  NewElement = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), Buffer, 0x10u, &NewElement);
  if ( inserted != nullptr )
  {
    if ( NewElement != 0 )
    {
      v9 = nullptr;
      v4 = CTokenQueue::Create(&v9);
      if ( v4 < 0 )
        RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), inserted);
      else
        inserted[1] = v9;
    }
  }
  else
  {
    v4 = -1073741801;
  }
  *((_QWORD *)this + 13) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 96, 0);
  return (unsigned int)v4;
}

// ==================== 0x1400a1350: CTokenManager::AddUnBindToken(CompositionSurfaceObject *) ====================
__int64 __fastcall CTokenManager::AddUnBindToken(CTokenManager *this, CompositionSurfaceObject *a2)
{
  int v3; // ebx
  CToken *v4; // rsi
  CToken *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = nullptr;
  v3 = CToken::CreateUnBindToken(a2, &v6);
  if ( v3 >= 0 )
  {
    CTokenManager::AcquireTokenManagerLock(this);
    v4 = v6;
    v3 = CTokenManager::AddTokenToQueue(this, v6);
    if ( v3 < 0 )
    {
      (*(void (__fastcall **)(CToken *))(*(_QWORD *)v4 + 56LL))(v4);
      (**(void (__fastcall ***)(CToken *, __int64))v4)(v4, 1);
    }
    CTokenManager::ReleaseTokenManagerLock(this);
  }
  return (unsigned int)v3;
}

