// Binary: UnionFS.sys
// Group:  UnionFs/UfsPathCachePayload.c
// Functions: 17

// ==================== 0x14002a844: UnionFs::UfsPathCachePayload::~UfsPathCachePayload(void) ====================
void __fastcall UnionFs::UfsPathCachePayload::~UfsPathCachePayload(
        UnionFs::UfsPathCachePayload *this,
        _UNICODE_STRING *a2)
{
  bool v2; // zf
  __int64 v4; // rcx
  PVOID v5; // rbx
  _UNICODE_STRING *v6; // rdx
  void *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  void *v9; // rbx
  void *v10; // rbx
  _UNICODE_STRING *v11; // rdx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  utl::_RefCountBase *v15; // rcx
  volatile signed __int32 *v16; // rcx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF
  PERESOURCE Resource; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 17) == 0;
  *(_QWORD *)this = &UnionFs::UfsPathCachePayload::`vftable';
  if ( !v2 )
  {
    FsFltWil::AcquireResourceShared(&Resource, *((_QWORD *)this + 16) + 184LL);
    v4 = *((_QWORD *)this + 17);
    if ( v4 != 0 )
    {
      UnionFs::UfsPathCache::RemoveFromCacheList(*(_QWORD *)(v4 + 16), (__int64 **)&P, this, 0);
      v5 = P;
      if ( P != nullptr )
      {
        UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem((UnionFs::UfsPathCacheListItem *)P, a2);
        ExFreePoolWithTag(v5, 0);
      }
    }
    if ( Resource != nullptr )
    {
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
    }
  }
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsPathCachePayload *)((char *)this + 208), a2);
  v7 = *((void **)this + 25);
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  v8 = *((utl::_RefCountBase **)this + 24);
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  v9 = *((void **)this + 18);
  if ( v9 != nullptr )
  {
    UnionFs::UfsPathCacheListItem::~UfsPathCacheListItem(*((UnionFs::UfsPathCacheListItem **)this + 18), v6);
    ExFreePoolWithTag(v9, 0);
  }
  v10 = *((void **)this + 16);
  if ( v10 != nullptr )
  {
    UnionFs::UfsPathCachePayloadNP::~UfsPathCachePayloadNP(*((UnionFs::UfsPathCachePayloadNP **)this + 16));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 1280), v10);
  }
  utl::_HashTable<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,UnionFs::UfsPathCachePayload::SidHash,UnionFs::UfsPathCachePayload::SidEqualsPred,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>,0>::~_HashTable<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,UnionFs::UfsPathCachePayload::SidHash,UnionFs::UfsPathCachePayload::SidEqualsPred,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>,0>((UnionFs::UfsPathCachePayload *)((char *)this + 88));
  v12 = *((void **)this + 10);
  if ( v12 != nullptr )
    ExFreePoolWithTag(v12, 0);
  v13 = *((void **)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v13 != nullptr )
    ObfDereferenceObject(v13);
  v14 = *((void **)this + 8);
  if ( v14 != nullptr )
    FltClose(v14);
  FsFltWil::Details::FreeUnicodeString((UnionFs::UfsPathCachePayload *)((char *)this + 48), v11);
  v15 = *((utl::_RefCountBase **)this + 5);
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  v16 = *((volatile signed __int32 **)this + 3);
  if ( v16 != nullptr )
  {
    if ( *((_DWORD *)v16 + 3) == 1 || _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    *((_QWORD *)this + 3) = 0;
  }
}

// ==================== 0x14002ba3c: UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess(_FLT_CALLBACK_DATA &,ulong *,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess(
        UnionFs::UfsPathCachePayload *this,
        _FLT_CALLBACK_DATA *a2,
        unsigned int *a3,
        UnionFs::StackEventTracer *a4,
        bool a5)
{
  UnionFs::StackEventTracer *v9; // r9
  const struct _FLT_INSTANCE *v10; // rax
  int v11; // eax
  int UserSidString; // ebx
  _UNICODE_STRING *v14; // rdx
  _UNICODE_STRING *v15; // rdx
  char *v16; // rax
  __int64 v17; // r8
  char v18; // r14
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 *v22; // r12
  UnionFs::StackEventTracer *v23; // rcx
  const struct _FLT_INSTANCE *HostSilo; // rax
  int v25; // eax
  _UNICODE_STRING *v26; // rdx
  _UNICODE_STRING *v27; // rdx
  UnionFs::StackEventTracer *v28; // [rsp+20h] [rbp-A1h]
  char *v29; // [rsp+28h] [rbp-99h]
  char *v30; // [rsp+28h] [rbp-99h]
  char *v31; // [rsp+28h] [rbp-99h]
  ULONG HashValue[2]; // [rsp+30h] [rbp-91h] BYREF
  _FILE_OBJECT P; // [rsp+38h] [rbp-89h] BYREF

  P.PrivateCacheMap = a3;
  if ( (unsigned int)Feature_4009908538__private_IsEnabledDeviceUsageNoInline() == 0
    || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 24LL) == 30 )
  {
    *(_OWORD *)&P.FsContext2 = 0;
    UserSidString = UnionFs::Utils::GetUserSidString(
                      (UnionFs::Utils *)a2,
                      (const _FLT_CALLBACK_DATA *)&P.FsContext2,
                      a4,
                      v9);
    if ( UserSidString < 0 )
    {
      v16 = "PUSH: GetUserSidString";
      v17 = 0x243000C0181LL;
LABEL_40:
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)UserSidString,
        a4,
        (UnionFs::StackEventTracer *)v17,
        (unsigned __int64)"UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess",
        v16,
        v29);
      goto LABEL_41;
    }
    FsFltWil::AcquireResourceShared(&P, *((_QWORD *)this + 16) + 80LL);
    v18 = 1;
    if ( *((_QWORD *)this + 13) != 0 )
    {
      HashValue[0] = 0;
      if ( RtlHashUnicodeString((PCUNICODE_STRING)&P.FsContext2, 1u, 0, HashValue) < 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM("RtlHashUnicodeString error?!");
      v19 = HashValue[0];
      v20 = *((_QWORD *)this + 13) + 16 * (HashValue[0] & (unsigned __int64)((8LL << *((_BYTE *)this + 120)) - 1));
      v21 = *(__int64 **)v20;
      if ( *(_QWORD *)v20 != 0 )
      {
        v22 = **(__int64 ***)(v20 + 8);
        while ( v21 != v22 )
        {
          if ( v21[2] >= v19 )
          {
            if ( v21[2] > v19 )
              break;
            if ( RtlEqualUnicodeString((PCUNICODE_STRING)&P.FsContext2, (PCUNICODE_STRING)(v21 + 3), 1u) != 0 )
            {
              if ( v21 != (__int64 *)((char *)this + 88) )
                v18 = 0;
              break;
            }
          }
          v21 = (__int64 *)*v21;
        }
      }
    }
    v23 = *(UnionFs::StackEventTracer **)&P.Type;
    if ( v18 != 0 )
    {
      if ( *(_QWORD *)&P.Type != 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)&P.Type);
        KeLeaveCriticalRegion();
      }
      memset(&P.FinalStatus, 0, 0x48u);
      HostSilo = (const struct _FLT_INSTANCE *)PsGetHostSilo();
      v25 = UnionFs::Utils::StatItemAsCaller(
              (UnionFs::UfsPathCachePayload *)((char *)this + 48),
              (const _UNICODE_STRING *)a2,
              **(const _FLT_CALLBACK_DATA ***)(*((_QWORD *)this + 4) + 8LL),
              HostSilo,
              (const struct _EJOB *)&P.FinalStatus,
              (_FILE_STAT_INFORMATION *)a4,
              *(UnionFs::StackEventTracer **)HashValue);
      UserSidString = v25;
      if ( v25 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v25,
          a4,
          (UnionFs::StackEventTracer *)0x245000C0196LL,
          (unsigned __int64)"UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess",
          "PUSH: Stat layer item",
          v29);
LABEL_41:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.FsContext2, v26);
        return (unsigned int)UserSidString;
      }
      if ( a5 )
        goto LABEL_38;
      FsFltWil::AcquireResourceExclusive(HashValue, *((_QWORD *)this + 16) + 80LL);
      utl::_HashTable<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>,UnionFs::UfsPathCachePayload::SidHash,UnionFs::UfsPathCachePayload::SidEqualsPred,utl::allocator<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>,0>::_InsertImpl<wil::unique_struct<_UNICODE_STRING,void (*)(_UNICODE_STRING *),&void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>>((UnionFs::UfsPathCachePayload *)((char *)this + 88));
      if ( *(_QWORD *)&P.Type == 0 )
      {
        UserSidString = -1073741670;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          a4,
          (UnionFs::StackEventTracer *)0x246000C01A4LL,
          (unsigned __int64)"UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess",
          "ORIGIN: Inserting callerSid",
          v29);
        if ( *(_QWORD *)HashValue != 0 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)HashValue);
          KeLeaveCriticalRegion();
        }
        goto LABEL_41;
      }
      v23 = *(UnionFs::StackEventTracer **)HashValue;
    }
    if ( v23 != nullptr )
    {
      ExReleaseResourceLite((PERESOURCE)v23);
      KeLeaveCriticalRegion();
    }
LABEL_38:
    UserSidString = UnionFs::Utils::AccessCheck(
                      (UnionFs::Utils *)a2,
                      *((const _FLT_CALLBACK_DATA **)this + 10),
                      (const _SECURITY_DESCRIPTOR *)P.PrivateCacheMap,
                      (unsigned int *)a4,
                      v28);
    if ( UserSidString >= 0 )
    {
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.FsContext2, v27);
      return 0;
    }
    v16 = "PUSH: AccessCheck";
    v17 = 0x244000C01B1LL;
    goto LABEL_40;
  }
  memset(&P.FinalStatus, 0, 0x48u);
  v10 = (const struct _FLT_INSTANCE *)PsGetHostSilo();
  v11 = UnionFs::Utils::StatItemAsCaller(
          (UnionFs::UfsPathCachePayload *)((char *)this + 48),
          (const _UNICODE_STRING *)a2,
          **(const _FLT_CALLBACK_DATA ***)(*((_QWORD *)this + 4) + 8LL),
          v10,
          (const struct _EJOB *)&P.FinalStatus,
          (_FILE_STAT_INFORMATION *)a4,
          *(UnionFs::StackEventTracer **)HashValue);
  UserSidString = v11;
  if ( v11 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v11,
      a4,
      (UnionFs::StackEventTracer *)0x245000C016BLL,
      (unsigned __int64)"UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess",
      "PUSH: Stat layer item",
      v30);
    return (unsigned int)UserSidString;
  }
  memset(&P, 0, 32);
  UserSidString = UnionFs::Utils::GetCallerAccessForLayerFile(
                    (UnionFs::Utils *)a2,
                    **(PFLT_INSTANCE **)(*((_QWORD *)this + 4) + 8LL),
                    *((PFILE_OBJECT *)this + 9),
                    &P,
                    a4,
                    (UnionFs::StackEventTracer *)v30);
  if ( UserSidString < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)UserSidString,
      a4,
      (UnionFs::StackEventTracer *)0x244000C0175LL,
      (unsigned __int64)"UnionFs::UfsPathCachePayload::CheckAndCacheCallerAccess",
      "PUSH: Getting current caller access",
      v31);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.Vpb, v15);
    if ( *(_QWORD *)&P.Type != 0 )
      ExFreePoolWithTag(*(PVOID *)&P.Type, 0);
    return (unsigned int)UserSidString;
  }
  *a3 = (unsigned int)P.DeviceObject;
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&P.Vpb, v14);
  if ( *(_QWORD *)&P.Type != 0 )
    ExFreePoolWithTag(*(PVOID *)&P.Type, 0);
  return 0;
}

// ==================== 0x14002c730: UnionFs::UfsPathCachePayload::HardenTombstone(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::HardenTombstone(
        UnionFs::UfsPathCachePayload *this,
        UnionFs::StackEventTracer *a2)
{
  __int64 v4; // rdx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // rcx
  bool v8; // si
  UnionFs::UfsUnionCtx *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  char *v13; // [rsp+28h] [rbp-58h]
  const char *v14; // [rsp+50h] [rbp-30h] BYREF
  const char *v15; // [rsp+58h] [rbp-28h] BYREF
  const char *v16; // [rsp+60h] [rbp-20h] BYREF
  UnionFs::UfsPathCachePayload *v17; // [rsp+68h] [rbp-18h] BYREF
  utl::_RefCountBase *v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+B0h] [rbp+30h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+C0h] [rbp+40h] BYREF
  UnionFs::UfsPathCachePayload *v21; // [rsp+C8h] [rbp+48h] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, *((_QWORD *)this + 16));
  v7 = 2;
  v8 = *((_WORD *)this + 80) == 1
    && (*((_WORD *)this + 81) == 2 || *((_WORD *)this + 81) == 3 || *((_WORD *)this + 81) == 4)
    || *((_WORD *)this + 80) == 2
    || *((_WORD *)this + 80) == 3
    || *((_WORD *)this + 80) == 4;
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)this + 80, 2, 1) == 1 )
  {
    *((_DWORD *)this + 41) = 0;
    _mm_mfence();
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x40) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
    {
      v21 = this;
      v14 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
      v19 = 787;
      v15 = "UnionFs::UfsPathCachePayload::HardenTombstone";
      v16 = "SoftCount zeroed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (const struct _tlgProvider_t *)2,
        &unk_1400620EE,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&v21);
    }
    *((_DWORD *)this + 42) = 0;
    *((_QWORD *)this + 22) = 0;
    if ( *((_QWORD *)this + 23) == 0 || *((_QWORD *)this + 25) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v4);
    v10 = *((UnionFs::UfsUnionCtx **)this + 23);
    if ( v8 )
    {
      v11 = UnionFs::g_FilterState;
      *((_BYTE *)v10 + 208) = 1;
      v12 = v11[14];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 1u) == 0 )
        KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 3) + 8LL));
      v18 = *((utl::_RefCountBase **)this + 3);
      v17 = this;
      UnionFs::UfsUnionCtx::AddTombstoneToList(v10, (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)&v17);
      if ( v18 != nullptr )
        utl::_RefCountBase::_DecStrong(v18);
    }
    KeSetEvent((PRKEVENT)(*((_QWORD *)this + 16) + 56LL), 0, 0);
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    return 0;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0004LL,
      a2,
      (UnionFs::StackEventTracer *)0x328000C030BLL,
      (unsigned __int64)"UnionFs::UfsPathCachePayload::HardenTombstone",
      "ORIGIN: Tombstone wasn't soft",
      v13);
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    return 3236757508LL;
  }
}

// ==================== 0x14002c998: UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(_TAGGED_SOURCE) ====================
char __fastcall UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(__int64 a1, __int64 a2)
{
  __int16 v2; // ax
  utl::_RefCountBase *v4; // rcx
  UnionFs::UfsPathCacheListItem *v5; // rdx
  __int64 v6; // rcx

  LOBYTE(v2) = *(_BYTE *)(a1 + 8);
  if ( (_BYTE)v2 != 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = a2;
    *(_QWORD *)(a1 + 32) = 0;
    v4 = *(utl::_RefCountBase **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = 0;
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong(v4);
    v5 = *(UnionFs::UfsPathCacheListItem **)(a1 + 136);
    if ( v5 != nullptr )
      UnionFs::UfsPathCacheManager::TransferFromCacheAgingToRemovalList(
        *((UnionFs::UfsPathCacheManager **)UnionFs::g_FilterState + 11),
        v5,
        (enum UnionFs::PayloadRemovalReason)1,
        0);
    if ( *(_WORD *)(a1 + 160) == 1
      && (*(_WORD *)(a1 + 162) == 2 || *(_WORD *)(a1 + 162) == 3 || *(_WORD *)(a1 + 162) == 4)
      || *(_WORD *)(a1 + 160) == 2
      || *(_WORD *)(a1 + 160) == 3
      || (v2 = *(_WORD *)(a1 + 160)) == 4 )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 208LL) = 1;
      LOBYTE(v2) = (_BYTE)UnionFs::g_FilterState;
      v6 = *((_QWORD *)UnionFs::g_FilterState + 14);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 1u) == 0 )
        LOBYTE(v2) = KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    }
  }
  return v2;
}

// ==================== 0x14002caa4: UnionFs::UfsPathCachePayload::IsHardTombstone(bool *,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::IsHardTombstone(
        UnionFs::UfsPathCachePayload *this,
        bool *a2,
        UnionFs::StackEventTracer *a3,
        bool a4)
{
  int v7; // ebx
  __int64 result; // rax
  char *v9; // [rsp+28h] [rbp-10h]

  *a2 = false;
  v7 = UnionFs::UfsPathCachePayload::WaitForSoftTombstone(this, a4, a3);
  result = 3221225688LL;
  if ( v7 != -1073741608 )
  {
    if ( v7 >= 0 )
    {
      *a2 = *((_WORD *)this + 80) == 2;
      return 0;
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v7,
        a3,
        (UnionFs::StackEventTracer *)0x49D000C020ELL,
        (unsigned __int64)"UnionFs::UfsPathCachePayload::IsHardTombstone",
        "PUSH: WaitForSoftTombstone",
        v9);
      return (unsigned int)v7;
    }
  }
  return result;
}

// ==================== 0x14002cb40: UnionFs::UfsPathCachePayload::IsMapping(void) ====================
char __fastcall UnionFs::UfsPathCachePayload::IsMapping(UnionFs::UfsPathCachePayload *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_BYTE *)this + 9) != 0 )
    return 0;
  if ( *((_QWORD *)this + 4) != 0 || *((_WORD *)this + 80) != 0 )
    return 1;
  return v1;
}

// ==================== 0x14002cb70: UnionFs::UfsPathCachePayload::IsPayloadLocked(void) ====================
bool __fastcall UnionFs::UfsPathCachePayload::IsPayloadLocked(UnionFs::UfsPathCachePayload *this)
{
  return ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)this + 16) + 184LL)) != 0;
}

// ==================== 0x14002cbb0: UnionFs::UfsPathCachePayload::IsPayloadLockedExclusive(void) ====================
bool __fastcall UnionFs::UfsPathCachePayload::IsPayloadLockedExclusive(UnionFs::UfsPathCachePayload *this)
{
  return ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)this + 16) + 184LL)) != 0;
}

// ==================== 0x14002cbe0: UnionFs::UfsPathCachePayload::IsPayloadLockedShared(void) ====================
bool __fastcall UnionFs::UfsPathCachePayload::IsPayloadLockedShared(UnionFs::UfsPathCachePayload *this)
{
  __int64 v1; // rdi
  char v2; // bl

  v1 = *((_QWORD *)this + 16);
  v2 = 0;
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v1 + 184)) != 0 )
    return ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v1 + 184)) == 0;
  return v2;
}

// ==================== 0x14002cc40: UnionFs::UfsPathCachePayload::LockPayloadExclusive(void) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::LockPayloadExclusive(__int64 a1, __int64 a2)
{
  FsFltWil::AcquireResourceExclusive(a2, *(_QWORD *)(a1 + 128) + 184LL);
  return a2;
}

// ==================== 0x14002cc80: UnionFs::UfsPathCachePayload::LockPayloadShared(void) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::LockPayloadShared(__int64 a1, __int64 a2)
{
  FsFltWil::AcquireResourceShared(a2, *(_QWORD *)(a1 + 128) + 184LL);
  return a2;
}

// ==================== 0x14002ccb0: UnionFs::UfsPathCachePayload::MarkAccessed(UnionFs::UfsPathCache &) ====================
void __fastcall UnionFs::UfsPathCachePayload::MarkAccessed(
        UnionFs::UfsPathCachePayload *this,
        UnionFs::UfsPathCache *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+40h] [rbp+18h] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, (char *)a2 + 168);
  UnionFs::UfsPathCache::RemoveFromCacheList((__int64)a2, &v7, this, 1);
  if ( v7 != nullptr )
  {
    v4 = v7;
    v7[8] = MEMORY[0xFFFFF78000000014];
    v5 = (__int64 **)((char *)a2 + 152);
    v6 = *((_QWORD *)a2 + 19);
    if ( *(UnionFs::UfsPathCache **)(v6 + 8) != (UnionFs::UfsPathCache *)((char *)a2 + 152) )
      __fastfail(3u);
    *v4 = v6;
    v4[1] = (__int64)v5;
    *(_QWORD *)(v6 + 8) = v4;
    *v5 = v4;
    ++*((_DWORD *)a2 + 56);
    *((_BYTE *)v4 + 72) = 1;
  }
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
}

// ==================== 0x14002d058: UnionFs::UfsPathCachePayload::MarkReplaced(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::MarkReplaced(
        UnionFs::UfsPathCachePayload *this,
        UnionFs::StackEventTracer *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const _GUID *v6; // r8
  __int64 v7; // rcx
  signed __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *v12; // [rsp+28h] [rbp-48h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  const _GUID *v14; // [rsp+58h] [rbp-18h] BYREF
  const char *v15; // [rsp+60h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+20h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+A0h] [rbp+30h] BYREF
  UnionFs::UfsPathCachePayload *v18; // [rsp+A8h] [rbp+38h] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, *((_QWORD *)this + 16));
  if ( *((_QWORD *)this + 23) == 0 || *((_QWORD *)this + 25) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4);
  v7 = 2;
  v8 = _InterlockedCompareExchange16((volatile signed __int16 *)this + 80, 3, 2);
  if ( v8 == 2 )
  {
    *((_WORD *)this + 81) = 2;
    _mm_mfence();
LABEL_12:
    *(_BYTE *)(*((_QWORD *)this + 23) + 208LL) = 1;
    v10 = *((_QWORD *)UnionFs::g_FilterState + 14);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 1u) == 0 )
      KeSetEvent((PRKEVENT)(v10 + 8), 0, 0);
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    return 0;
  }
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)this + 80, 3, 1) == 1 )
  {
    *((_WORD *)this + 81) = 1;
    _mm_mfence();
    *((_DWORD *)this + 41) = 0;
    _mm_mfence();
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x40) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
    {
      v18 = this;
      v13 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
      v16 = 929;
      v15 = "SoftCount zeroed";
      v14 = &stru_14005A1A8;
      LOBYTE(v7) = v8 == 2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (const struct _tlgProvider_t *)v7,
        &unk_1400620EE,
        v6,
        &stru_14005A1A8,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<8> *)&v18);
    }
    v9 = *((_QWORD *)this + 16);
    *((_DWORD *)this + 42) = 0;
    *((_QWORD *)this + 22) = 0;
    KeSetEvent((PRKEVENT)(v9 + 56), 0, 0);
    goto LABEL_12;
  }
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC0ED0004LL,
    a2,
    (UnionFs::StackEventTracer *)0x355000C03AFLL,
    (unsigned __int64)&stru_14005A1A8,
    "ORIGIN: Marking replaced neither hard nor soft tombstone",
    v12);
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  return 3236757508LL;
}

// ==================== 0x14002d260: UnionFs::UfsPathCachePayload::PayloadLockTypeSupported(void) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::PayloadLockTypeSupported(UnionFs::UfsPathCachePayload *this)
{
  return 3;
}

// ==================== 0x14002d27c: UnionFs::UfsPathCachePayload::RevertSoftTombstone(void) ====================
char __fastcall UnionFs::UfsPathCachePayload::RevertSoftTombstone(UnionFs::UfsPathCachePayload *this)
{
  __int64 v2; // rdx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  utl::_RefCountBase *v7; // rcx
  void *v8; // rcx
  const char *v9; // [rsp+50h] [rbp-9h] BYREF
  const char *v10; // [rsp+58h] [rbp-1h] BYREF
  const char *v11; // [rsp+60h] [rbp+7h] BYREF
  const char *v12; // [rsp+68h] [rbp+Fh] BYREF
  UnionFs::UfsPathCachePayload *v13; // [rsp+70h] [rbp+17h] BYREF
  const char *v14; // [rsp+78h] [rbp+1Fh] BYREF
  const char *v15; // [rsp+80h] [rbp+27h] BYREF
  const char *v16; // [rsp+88h] [rbp+2Fh] BYREF
  int v17; // [rsp+C0h] [rbp+67h] BYREF
  UnionFs::UfsPathCachePayload *v18; // [rsp+C8h] [rbp+6Fh] BYREF
  int v19; // [rsp+D0h] [rbp+77h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+D8h] [rbp+7Fh] BYREF

  FsFltWil::AcquireFastMutex(&FastMutex, *((_QWORD *)this + 16));
  if ( *((_WORD *)this + 81) != 0
    && *((_WORD *)this + 81) != 2
    && *((_WORD *)this + 81) != 3
    && *((_WORD *)this + 81) != 4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  if ( *((_DWORD *)this + 41) == 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x40) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
    {
      v18 = this;
      v9 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
      v17 = 838;
      v10 = "UnionFs::UfsPathCachePayload::RevertSoftTombstone";
      v11 = "SoftCount already zero";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v3,
        &unk_1400620EE,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v11,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapSz<char> *)&v9,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v18);
    }
LABEL_11:
    if ( FastMutex != nullptr )
      ExReleaseFastMutex(FastMutex);
    return 0;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 41, 0xFFFFFFFF) <= 1 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x40) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
    {
      v13 = this;
      v14 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
      v19 = 860;
      v15 = "UnionFs::UfsPathCachePayload::RevertSoftTombstone";
      v16 = "Reverting Soft";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v3,
        &unk_1400620EE,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&v13);
    }
    if ( _InterlockedCompareExchange16((volatile signed __int16 *)this + 80, *((_WORD *)this + 81), 1) != 1 )
      goto LABEL_11;
    *((_DWORD *)this + 42) = 0;
    *((_QWORD *)this + 22) = 0;
    if ( *((_WORD *)this + 81) == 0 )
    {
      v7 = *((utl::_RefCountBase **)this + 24);
      *((_QWORD *)this + 23) = 0;
      *((_QWORD *)this + 24) = 0;
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong(v7);
      v8 = *((void **)this + 25);
      *((_QWORD *)this + 25) = 0;
      if ( v8 != nullptr )
        ExFreePoolWithTag(v8, 0);
      if ( *((_QWORD *)this + 4) == 0 )
        UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone((__int64)this, 0x411000C0372LL);
    }
    KeSetEvent((PRKEVENT)(*((_QWORD *)this + 16) + 56LL), 0, 0);
  }
  else if ( (unsigned int)dword_140066168 > 5
         && (qword_140066178 & 0x40) != 0
         && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
  {
    v17 = *((_DWORD *)this + 41);
    v11 = (const char *)this;
    v10 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
    v9 = "UnionFs::UfsPathCachePayload::RevertSoftTombstone";
    v12 = "SoftCount > 0";
    LODWORD(v18) = 853;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v3,
      &unk_140062267,
      v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v17);
  }
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  return 1;
}

// ==================== 0x14002d5c4: UnionFs::UfsPathCachePayload::RevertSoftTombstone(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::RevertSoftTombstone(
        UnionFs::UfsPathCachePayload *this,
        UnionFs::StackEventTracer *a2)
{
  char *v4; // [rsp+28h] [rbp-10h]

  if ( UnionFs::UfsPathCachePayload::RevertSoftTombstone(this) != 0 )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC0ED0004LL,
    a2,
    (UnionFs::StackEventTracer *)0x34C000C0332LL,
    (unsigned __int64)"UnionFs::UfsPathCachePayload::RevertSoftTombstone",
    "ORIGIN: Tombstone wasn't soft",
    v4);
  return 3236757508LL;
}

// ==================== 0x14002d618: UnionFs::UfsPathCachePayload::WaitForSoftTombstone(bool,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsPathCachePayload::WaitForSoftTombstone(
        UnionFs::UfsPathCachePayload *this,
        char a2,
        UnionFs::StackEventTracer *a3)
{
  char *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ebx
  void *v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  char *v13; // [rsp+28h] [rbp-48h]
  UnionFs::UfsPathCachePayload *v14; // [rsp+50h] [rbp-20h] BYREF
  const char *v15; // [rsp+58h] [rbp-18h] BYREF
  const char *v16; // [rsp+60h] [rbp-10h] BYREF
  const char *v17; // [rsp+68h] [rbp-8h] BYREF
  int v18; // [rsp+90h] [rbp+20h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+A8h] [rbp+38h] BYREF

  if ( *((_WORD *)this + 80) == 1 )
  {
    if ( a2 == 0 )
      return 3221225688LL;
    if ( PsIsCurrentThreadPrefetching() != 0 )
    {
      v6 = "ORIGIN: Can't wait in prefetcher thread";
      v7 = 0x499000C01E2LL;
      v8 = 0xC0000022;
LABEL_6:
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)v8,
        a3,
        (UnionFs::StackEventTracer *)v7,
        (unsigned __int64)"UnionFs::UfsPathCachePayload::WaitForSoftTombstone",
        v6,
        v13);
      return v8;
    }
    v9 = (void *)(*((_QWORD *)this + 16) + 56LL);
    Timeout.QuadPart = -10000000;
    if ( KeWaitForSingleObject(v9, Executive, 0, 0, &Timeout) == 258 )
    {
      if ( (unsigned int)dword_140066168 > 3
        && (qword_140066178 & 0x40) != 0
        && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x40) == qword_140066180 )
      {
        v14 = this;
        v15 = "onecore\\base\\fs\\unionfs\\sys\\pathcachepayload.cpp";
        v18 = 496;
        v17 = "Soft tombstone timeout";
        v16 = "UnionFs::UfsPathCachePayload::WaitForSoftTombstone";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v10,
          &unk_1400621A5,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<char> *)&v16,
          (const struct _tlgWrapSz<char> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapperByVal<8> *)&v14);
      }
      v6 = "ORIGIN: Timed out on soft tombstone";
      v8 = 0xC0000056;
      v7 = 0x49C000C01F6LL;
      goto LABEL_6;
    }
  }
  return 0;
}

