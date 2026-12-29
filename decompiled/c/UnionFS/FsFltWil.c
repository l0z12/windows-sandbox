// Binary: UnionFS.sys
// Group:  FsFltWil.c
// Functions: 7

// ==================== 0x14004f878: FsFltWil::AcquireFastMutex(_FAST_MUTEX &) ====================
struct _FAST_MUTEX **__fastcall FsFltWil::AcquireFastMutex(struct _FAST_MUTEX **a1, struct _FAST_MUTEX *a2)
{
  ExAcquireFastMutex(a2);
  *a1 = a2;
  return a1;
}

// ==================== 0x14004f8b0: FsFltWil::AcquirePushLockExclusive(unsigned __int64 &) ====================
_QWORD *__fastcall FsFltWil::AcquirePushLockExclusive(_QWORD *a1, __int64 a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a2, 0);
  *a1 = a2;
  return a1;
}

// ==================== 0x14004f8f8: FsFltWil::AcquirePushLockShared(unsigned __int64 &) ====================
_QWORD *__fastcall FsFltWil::AcquirePushLockShared(_QWORD *a1, __int64 a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a2, 0);
  *a1 = a2;
  return a1;
}

// ==================== 0x14004f940: FsFltWil::AcquireResourceExclusive(_ERESOURCE &) ====================
struct _ERESOURCE **__fastcall FsFltWil::AcquireResourceExclusive(struct _ERESOURCE **a1, struct _ERESOURCE *a2)
{
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(a2, 1u);
  *a1 = a2;
  return a1;
}

// ==================== 0x14004f988: FsFltWil::AcquireResourceShared(_ERESOURCE &) ====================
struct _ERESOURCE **__fastcall FsFltWil::AcquireResourceShared(struct _ERESOURCE **a1, struct _ERESOURCE *a2)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(a2, 1u);
  *a1 = a2;
  return a1;
}

// ==================== 0x14004f9d0: FsFltWil::AcquireRundownReference(_EX_RUNDOWN_REF_CACHE_AWARE *,bool) ====================
_OWORD *__fastcall FsFltWil::AcquireRundownReference(_OWORD *a1, struct _EX_RUNDOWN_REF_CACHE_AWARE *a2)
{
  struct FsFltWil::Details::RundownRefCacheAware *v4; // rdx
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  KeEnterCriticalRegion();
  if ( ExAcquireRundownProtectionCacheAware(a2) != 0 )
  {
    *((_QWORD *)&v7 + 1) = 1;
    *(_QWORD *)&v7 = a2;
    v5 = v7;
    v7 = 0;
    *a1 = v5;
    FsFltWil::Details::ReleaseRundownProtectionCacheAware((FsFltWil::Details *)&v7, v4);
  }
  else
  {
    KeLeaveCriticalRegion();
    *a1 = 0;
  }
  return a1;
}

// ==================== 0x14004faa8: FsFltWil::MakeUniqueUnicodeString(ushort,ulong,FSFLT_ALLOC_TYPE) ====================
_OWORD *__fastcall FsFltWil::MakeUniqueUnicodeString(_OWORD *a1, unsigned __int16 a2, __int64 a3)
{
  _UNICODE_STRING *v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  WORD1(v6) = a2;
  DWORD1(v6) = 0;
  LOWORD(v6) = 0;
  *((_QWORD *)&v6 + 1) = ExAllocatePool2(256, a2, a3);
  if ( *((_QWORD *)&v6 + 1) != 0 )
  {
    *a1 = v6;
    v6 = 0;
  }
  else
  {
    *a1 = 0;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v6, v4);
  return a1;
}

