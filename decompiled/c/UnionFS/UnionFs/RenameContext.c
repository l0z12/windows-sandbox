// Binary: UnionFS.sys
// Group:  UnionFs/RenameContext.c
// Functions: 1

// ==================== 0x14001ab84: UnionFs::RenameContext::~RenameContext(void) ====================
void __fastcall UnionFs::RenameContext::~RenameContext(UnionFs::RenameContext *this)
{
  void *v2; // rcx
  void *v3; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v4; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v5; // rcx
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx

  v2 = *((void **)this + 7);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  v3 = *((void **)this + 6);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
  v4 = *((struct _FLT_FILE_NAME_INFORMATION **)this + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v4 != nullptr )
    FltReleaseFileNameInformation(v4);
  v5 = *((struct _FLT_FILE_NAME_INFORMATION **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v5 != nullptr )
    FltReleaseFileNameInformation(v5);
  v6 = *((utl::_RefCountBase **)this + 3);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = *((utl::_RefCountBase **)this + 1);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
}

