// Binary: UnionFS.sys
// Group:  FsFltWil/Details.c
// Functions: 5

// ==================== 0x14004fa58: FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *) ====================
void __fastcall FsFltWil::Details::FreeUnicodeString(FsFltWil::Details *this, _UNICODE_STRING *a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 1);
  if ( v2 != 0 && v2 != 3735928559LL )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)this);
    *(_DWORD *)this = 0;
    *((_QWORD *)this + 1) = 3735928559LL;
  }
}

// ==================== 0x14004fb1c: FsFltWil::Details::ReleasePushLockExclusive(unsigned __int64 *) ====================
void __fastcall FsFltWil::Details::ReleasePushLockExclusive(FsFltWil::Details *this, unsigned __int64 *a2)
{
  ExReleasePushLockExclusiveEx(this, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14004fb48: FsFltWil::Details::ReleasePushLockShared(unsigned __int64 *) ====================
void __fastcall FsFltWil::Details::ReleasePushLockShared(FsFltWil::Details *this, unsigned __int64 *a2)
{
  ExReleasePushLockSharedEx(this, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14004fb74: FsFltWil::Details::ReleaseResource(_ERESOURCE *) ====================
void __fastcall FsFltWil::Details::ReleaseResource(struct _ERESOURCE *this, _ERESOURCE *a2)
{
  ExReleaseResourceLite(this);
  KeLeaveCriticalRegion();
}

// ==================== 0x14004fb9c: FsFltWil::Details::ReleaseRundownProtectionCacheAware(FsFltWil::Details::RundownRefCacheAware *) ====================
void __fastcall FsFltWil::Details::ReleaseRundownProtectionCacheAware(
        struct _EX_RUNDOWN_REF_CACHE_AWARE **this,
        struct FsFltWil::Details::RundownRefCacheAware *a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v3 = *this;
  if ( v3 != nullptr )
    ExReleaseRundownProtectionCacheAware(v3);
  if ( *((_BYTE *)this + 8) != 0 )
    KeLeaveCriticalRegion();
}

