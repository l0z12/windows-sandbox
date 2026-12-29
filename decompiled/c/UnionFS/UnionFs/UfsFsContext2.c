// Binary: UnionFS.sys
// Group:  UnionFs/UfsFsContext2.c
// Functions: 5

// ==================== 0x140004060: UnionFs::UfsFsContext2::~UfsFsContext2(void) ====================
void __fastcall UnionFs::UfsFsContext2::~UfsFsContext2(UnionFs::UfsFsContext2 *this)
{
  void *v2; // rcx
  void *v3; // rcx
  volatile signed __int32 *v4; // rcx

  v2 = *((void **)this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v2 != nullptr )
    ObfDereferenceObject(v2);
  v3 = *((void **)this + 2);
  if ( v3 != nullptr )
    ZwClose(v3);
  v4 = *((volatile signed __int32 **)this + 1);
  if ( v4 != nullptr && (*((_DWORD *)v4 + 3) == 1 || _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
}

// ==================== 0x14003b004: UnionFs::UfsFsContext2::TryGetBackingLayer(UnionFs::UfsLayerCtx * *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsFsContext2::TryGetBackingLayer(
        UnionFs::UfsFsContext2 *this,
        UnionFs::UfsLayerCtx **a2,
        const struct _tlgProvider_t **a3)
{
  UnionFs::UfsLayerCtx *BackingLayer; // rax

  BackingLayer = UnionFs::UfsFsContext2::TryGetBackingLayer(this);
  *a2 = BackingLayer;
  if ( BackingLayer != nullptr )
    return 0;
  UnionFs::ProcessReturnIfFailedOrigin(
    (UnionFs *)0xC0ED0008LL,
    a3,
    (UnionFs::StackEventTracer *)0x3BE001400DDLL,
    (__int64)"UnionFs::UfsFsContext2::TryGetBackingLayer",
    "ORIGIN: No backing layer context");
  return 3236757512LL;
}

// ==================== 0x14003b068: UnionFs::UfsFsContext2::TryGetBackingLayer(void) ====================
UnionFs::UfsLayerCtx *__fastcall UnionFs::UfsFsContext2::TryGetBackingLayer(UnionFs::UfsFsContext2 *this)
{
  __int64 v1; // r9
  utl::_RefCountBase *v2; // rdx
  signed __int32 v3; // r8d
  signed __int32 v4; // eax
  __int64 v6; // rbx

  v1 = *((_QWORD *)this + 1);
  v2 = nullptr;
  if ( v1 == 0 )
    goto LABEL_5;
  v3 = *(_DWORD *)(v1 + 8);
  if ( v3 == 0 )
    goto LABEL_5;
  while ( 1 )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 1, v3);
    if ( v3 == v4 )
      break;
    v3 = v4;
    if ( v4 == 0 )
      goto LABEL_5;
  }
  v6 = *(_QWORD *)this;
  v2 = *((utl::_RefCountBase **)this + 1);
  if ( *(_QWORD *)this != 0 )
  {
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(*((utl::_RefCountBase **)this + 1));
    return (UnionFs::UfsLayerCtx *)v6;
  }
  else
  {
LABEL_5:
    if ( v2 != nullptr )
      utl::_RefCountBase::_DecStrong(v2);
    return nullptr;
  }
}

// ==================== 0x14003b0d8: UnionFs::UfsFsContext2::UnlockAll(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsFsContext2::UnlockAll(PFILE_OBJECT *this, const struct _tlgProvider_t **a2)
{
  int BackingLayer; // ebx
  PFLT_CALLBACK_DATA RetNewCallbackData; // [rsp+50h] [rbp+18h] BYREF
  PFLT_INSTANCE **v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = nullptr;
  BackingLayer = UnionFs::UfsFsContext2::TryGetBackingLayer(
                   (UnionFs::UfsFsContext2 *)this,
                   (UnionFs::UfsLayerCtx **)&v7,
                   a2);
  if ( BackingLayer < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)BackingLayer,
      a2,
      (UnionFs::StackEventTracer *)0x3BC001400B6LL,
      (__int64)"UnionFs::UfsFsContext2::UnlockAll",
      "PUSH: No backing layer");
    return (unsigned int)BackingLayer;
  }
  RetNewCallbackData = nullptr;
  BackingLayer = FltAllocateCallbackData(*v7[1], *(this + 3), &RetNewCallbackData);
  if ( BackingLayer < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)BackingLayer,
      a2,
      (UnionFs::StackEventTracer *)0xBF001400BELL,
      (__int64)"UnionFs::UfsFsContext2::UnlockAll",
      "API: Allocating CBD");
    return (unsigned int)BackingLayer;
  }
  RetNewCallbackData->Iopb->MajorFunction = 17;
  RetNewCallbackData->Iopb->MinorFunction = 3;
  FltPerformSynchronousIo(RetNewCallbackData);
  FltFreeCallbackData(RetNewCallbackData);
  return 0;
}

// ==================== 0x14003b1e0: UnionFs::UfsFsContext2::UpdateFileSizesFromBFO(UnionFs::UfsShadowFileObject const &) ====================
void __fastcall UnionFs::UfsFsContext2::UpdateFileSizesFromBFO(
        UnionFs::UfsFsContext2 *this,
        const struct UnionFs::UfsShadowFileObject *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  struct _FAST_MUTEX *v4; // rcx
  PFAST_MUTEX FastMutex; // [rsp+30h] [rbp+8h] BYREF
  PFAST_MUTEX v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD **)a2 + 3);
  v3 = *(_QWORD **)(*((_QWORD *)this + 3) + 24LL);
  FsFltWil::AcquireFastMutex(&v6, v2[6]);
  FsFltWil::AcquireFastMutex(&FastMutex, v3[6]);
  v4 = FastMutex;
  v2[3] = v3[3];
  v2[4] = v3[4];
  v2[5] = v3[5];
  if ( v4 != nullptr )
    ExReleaseFastMutex(v4);
  if ( v6 != nullptr )
    ExReleaseFastMutex(v6);
}

