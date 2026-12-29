// Binary: gpupvdev.dll
// Group:  MigrationBufferManager.c
// Functions: 3

// ==================== 0x1800415fc: MigrationBufferManager::ReleaseBufferByCpuAddress(void *) ====================
void __fastcall MigrationBufferManager::ReleaseBufferByCpuAddress(
        PSRWLOCK SRWLock,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  PVOID Ptr; // rsi
  const char *v7; // r9
  __int64 ***v8; // rcx
  __int64 **i; // rax
  __int64 **v10; // r10
  __int64 **v11; // r11
  char *v12; // r9
  __int64 *v13; // r9
  __int64 *v14; // r8
  __int64 *v15; // rdx
  unsigned int v16; // r8d
  const char *v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ptr = SRWLock[6].Ptr;
  if ( Ptr == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAC8,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  AcquireSRWLockExclusive(SRWLock);
  v8 = (__int64 ***)SRWLock[4].Ptr;
  for ( i = *v8; ; i = (__int64 **)*i )
  {
    if ( i == (__int64 **)v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x43,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationbuffermanager.cpp",
        v7);
    if ( i[3] == a2 )
      break;
  }
  v10 = (__int64 **)SRWLock[2].Ptr;
  v11 = (__int64 **)*i;
  if ( &SRWLock[2] == &SRWLock[4] )
  {
    if ( v10 == i || v10 == v11 )
      goto LABEL_13;
  }
  else
  {
    v12 = (char *)SRWLock[3].Ptr;
    if ( v12 == (char *)0x666666666666666LL )
      std::_Xlength_error("list too long");
    SRWLock[3].Ptr = v12 + 1;
    --SRWLock[5].Ptr;
  }
  v13 = i[1];
  *v13 = (__int64)v11;
  v14 = v11[1];
  *v14 = (__int64)v10;
  v15 = v10[1];
  *v15 = (__int64)i;
  v10[1] = v14;
  v11[1] = v13;
  i[1] = v15;
LABEL_13:
  ReleaseSRWLockExclusive(SRWLock);
  if ( !SetEvent(Ptr) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v16, v17);
}

// ==================== 0x180041730: MigrationBufferManager::TryAcquireNextFreeBuffer(void) ====================
struct _GPUP_MIGRATION_BUFFER *__fastcall MigrationBufferManager::TryAcquireNextFreeBuffer(PSRWLOCK SRWLock)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r8
  _QWORD *v5; // r11
  char *Ptr; // rdx
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rbx

  AcquireSRWLockExclusive(SRWLock);
  if ( SRWLock[3].Ptr == nullptr )
  {
    ReleaseSRWLockExclusive(SRWLock);
    return nullptr;
  }
  v3 = *(_QWORD **)SRWLock[2].Ptr;
  v4 = *(_QWORD **)SRWLock[4].Ptr;
  v5 = (_QWORD *)*v3;
  if ( &SRWLock[4] == &SRWLock[2] )
  {
    if ( v4 == v3 || v4 == v5 )
      goto LABEL_10;
  }
  else
  {
    Ptr = (char *)SRWLock[5].Ptr;
    if ( Ptr == (char *)0x666666666666666LL )
      std::_Xlength_error("list too long");
    SRWLock[5].Ptr = Ptr + 1;
    --SRWLock[3].Ptr;
  }
  v7 = (_QWORD *)v3[1];
  *v7 = v5;
  v8 = (_QWORD *)v5[1];
  *v8 = v4;
  v9 = (_QWORD *)v4[1];
  *v9 = v3;
  v4[1] = v8;
  v5[1] = v7;
  v3[1] = v9;
LABEL_10:
  v10 = *(_QWORD *)SRWLock[4].Ptr;
  ReleaseSRWLockExclusive(SRWLock);
  return (struct _GPUP_MIGRATION_BUFFER *)(v10 + 16);
}

// ==================== 0x180041830: MigrationBufferManager::~MigrationBufferManager(void) ====================
void __fastcall MigrationBufferManager::~MigrationBufferManager(MigrationBufferManager *this)
{
  void *v2; // rcx
  unsigned int v3; // r8d
  const char *v4; // r9
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD **v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((void **)this + 6);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v3, v4);
  v5 = *((_QWORD ***)this + 4);
  *v5[1] = 0;
  v6 = *v5;
  if ( v6 != nullptr )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6, 0x28u);
      v6 = v7;
    }
    while ( v7 != nullptr );
  }
  operator delete(*((void **)this + 4), 0x28u);
  v8 = *((_QWORD ***)this + 2);
  *v8[1] = 0;
  v9 = *v8;
  if ( v9 != nullptr )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      operator delete(v9, 0x28u);
      v9 = v10;
    }
    while ( v10 != nullptr );
  }
  operator delete(*((void **)this + 2), 0x28u);
}

