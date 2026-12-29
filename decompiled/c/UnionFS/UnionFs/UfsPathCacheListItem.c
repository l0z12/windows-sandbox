// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathCacheListItem.c
// Functions: 1

// ==================== 0x140026ac4: UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem(void) ====================
void __fastcall UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem(
        UnionFs::UfsPathCacheListItem *this,
        _UNICODE_STRING *a2)
{
  __int64 v2; // r8
  utl::_RefCountBase *v3; // rdi
  unsigned __int32 v5; // eax
  _QWORD *v6; // rsi
  struct _ERESOURCE *v7; // rcx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rcx
  PERESOURCE Resource; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 7);
  v3 = nullptr;
  if ( v2 != 0 )
  {
    a2 = (_UNICODE_STRING *)*(unsigned int *)(v2 + 8);
    if ( (_DWORD)a2 != 0 )
    {
      while ( 1 )
      {
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), (_DWORD)a2 + 1, (signed __int32)a2);
        if ( (_DWORD)a2 == v5 )
          break;
        a2 = (_UNICODE_STRING *)v5;
        if ( v5 == 0 )
          goto LABEL_9;
      }
      v6 = *((_QWORD **)this + 6);
      v3 = *((utl::_RefCountBase **)this + 7);
      if ( v6 != nullptr )
      {
        (*(void (__fastcall **)(_QWORD, PERESOURCE *))(*v6 + 16LL))(*((_QWORD *)this + 6), &Resource);
        v7 = Resource;
        Resource = nullptr;
        v6[17] = 0;
        if ( v7 != nullptr )
        {
          ExReleaseResourceLite(v7);
          KeLeaveCriticalRegion();
        }
      }
    }
  }
LABEL_9:
  v8 = *((volatile signed __int32 **)this + 7);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr && (*((_DWORD *)v8 + 3) == 1 || _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v9 = *((volatile signed __int32 **)this + 7);
  if ( v9 != nullptr && (*((_DWORD *)v9 + 3) == 1 || _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsPathCacheListItem *)((char *)this + 32), a2);
}

