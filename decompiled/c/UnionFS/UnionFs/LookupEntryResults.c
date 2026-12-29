// Binary: UnionFS.sys
// Group:  UnionFs/LookupEntryResults.c
// Functions: 1

// ==================== 0x14000c31c: UnionFs::LookupEntryResults::~LookupEntryResults(void) ====================
void __fastcall UnionFs::LookupEntryResults::~LookupEntryResults(
        UnionFs::LookupEntryResults *this,
        _UNICODE_STRING *a2)
{
  _UNICODE_STRING *v3; // rdx
  struct _ERESOURCE *v4; // rcx
  utl::_RefCountBase *v5; // rcx

  FsFltWil::Details::FreeUnicodeString((UnionFs::LookupEntryResults *)((char *)this + 64), a2);
  FsFltWil::Details::FreeUnicodeString((UnionFs::LookupEntryResults *)((char *)this + 48), v3);
  v4 = *((struct _ERESOURCE **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v4 != nullptr )
  {
    ExReleaseResourceLite(v4);
    KeLeaveCriticalRegion();
  }
  v5 = *((utl::_RefCountBase **)this + 3);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
}

