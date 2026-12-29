// Binary: UnionFS.sys
// Group:  UnionFs/UfsStreamHandleCtx/EnumSupport.c
// Functions: 1

// ==================== 0x140003f3c: UnionFs::UfsStreamHandleCtx::EnumSupport::~EnumSupport(void) ====================
void __fastcall UnionFs::UfsStreamHandleCtx::EnumSupport::~EnumSupport(
        UnionFs::UfsStreamHandleCtx::EnumSupport *this,
        _UNICODE_STRING *a2)
{
  utl *v3; // rcx
  unsigned __int64 v4; // r9
  struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> *v5; // rdx
  __int64 v6; // r8
  struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>> *v7; // rdx
  __int64 v8; // r8
  void *v9; // rcx

  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsStreamHandleCtx::EnumSupport *)((char *)this + 608), a2);
  v5 = *((struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> **)this
       + 7);
  if ( v5 != (struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>>> *)-1LL )
  {
    v6 = *((_QWORD *)this + 8) - (_QWORD)v5;
    *((_QWORD *)this + 8) = v5;
    utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<UnionFs::UfsEnumContext,utl::default_delete<UnionFs::UfsEnumContext>>>>(
      v3,
      v5,
      (struct utl::unique_ptr<class UnionFs::UfsEnumContext, struct utl::default_delete<class UnionFs::UfsEnumContext>> *)(v6 >> 3),
      v4);
    v3 = *((utl **)this + 7);
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0);
  }
  v7 = *((struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>> **)this
       + 4);
  if ( v7 != (struct utl::allocator<class utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>>> *)-1LL )
  {
    v8 = *((_QWORD *)this + 5) - (_QWORD)v7;
    *((_QWORD *)this + 5) = v7;
    utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<UnionFs::UfsEnumSource,utl::default_delete<UnionFs::UfsEnumSource>>>>(
      v3,
      v7,
      (struct utl::unique_ptr<class UnionFs::UfsEnumSource, struct utl::default_delete<class UnionFs::UfsEnumSource>> *)(v8 >> 3),
      v4);
    v9 = *((void **)this + 4);
    if ( v9 != nullptr )
      ExFreePoolWithTag(v9, 0);
  }
}

