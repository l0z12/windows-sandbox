// Binary: UnionFS.sys
// Group:  UnionFs/UfsShadowFileObject.c
// Functions: 2

// ==================== 0x14003a348: UnionFs::UfsShadowFileObject::Cleanup(UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsShadowFileObject::Cleanup(
        UnionFs::UfsShadowFileObject *this,
        UnionFs::StackEventTracer *a2)
{
  __int64 v2; // r14
  char *v5; // rdi
  HANDLE v6; // rbx
  __int64 v7; // rax
  char v8; // r15
  _QWORD *v9; // rdi
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v10; // rax
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v11; // rsi
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  int v15; // edi
  char v17; // [rsp+30h] [rbp-38h] BYREF
  char v18; // [rsp+38h] [rbp-30h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+70h] [rbp+8h] BYREF
  PFAST_MUTEX v20; // [rsp+80h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 4);
  *(_DWORD *)(v2 + 32) |= 2u;
  v5 = (char *)(v2 + 16);
  if ( *(_QWORD *)(v2 + 16) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  FsFltWil::AcquireFastMutex(&v20, *(_QWORD *)(*((_QWORD *)this + 3) + 48LL));
  v6 = nullptr;
  if ( &v17 != v5 )
  {
    v6 = *(HANDLE *)v5;
    *(_QWORD *)v5 = 0;
  }
  if ( v5 != &v18 )
  {
    if ( *(_QWORD *)v5 != 0 )
      ZwClose(*(HANDLE *)v5);
    *(_QWORD *)v5 = 0;
  }
  v7 = *((_QWORD *)this + 3);
  *((_DWORD *)this + 20) |= 0x4000u;
  *((_QWORD *)this + 6) = 0;
  v8 = *((_BYTE *)this + 72);
  v9 = *(_QWORD **)(v7 + 136);
  ObfReferenceObject(this);
  FsFltWil::AcquireFastMutex(&FastMutex, v9 + 9);
  v10 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v9 + 5);
  v11 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v9 + 5);
  if ( (_QWORD *)v9[7] != v9 + 5 )
  {
    v12 = *(utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)v10;
    do
    {
      if ( *((_QWORD *)v12 + 3) < (unsigned __int64)this )
      {
        v13 = 16;
      }
      else
      {
        v11 = v12;
        v13 = 8;
      }
      v12 = *(utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> **)((char *)v12 + v13);
    }
    while ( v12 != (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)&utl::_TreeSentinel );
    if ( v11 != v10 && (unsigned __int64)this < *((_QWORD *)v11 + 3) )
      v11 = (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v9 + 5);
  }
  utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_Traverse(v11, true);
  utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<UnionFs::UfsUnionCtx>>>::_HeadUnlinkNode(
    (utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<class UnionFs::UfsUnionCtx>>> *)(v9 + 5),
    v11);
  --v9[8];
  v14 = *((void **)v11 + 3);
  *((_QWORD *)v11 + 3) = 0;
  if ( v14 != nullptr )
    ObfDereferenceObject(v14);
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0);
  if ( FastMutex != nullptr )
    ExReleaseFastMutex(FastMutex);
  ObfDereferenceObject(this);
  if ( v20 != nullptr )
    ExReleaseFastMutex(v20);
  v15 = 0;
  if ( v8 != 0 )
  {
    v15 = UnionFs::UfsFsContext2::UnlockAll((UnionFs::UfsFsContext2 *)v2, a2);
    if ( v15 < 0 )
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v15,
        (const struct _tlgProvider_t **)a2,
        (UnionFs::StackEventTracer *)0xC0001401E2LL,
        (__int64)"UnionFs::UfsShadowFileObject::Cleanup",
        "PUSH: Unlocking byte-range locks");
  }
  UnionFs::UfsFsContext2::UpdateFileSizesFromBFO((UnionFs::UfsFsContext2 *)v2, this);
  if ( v6 != nullptr )
    ZwClose(v6);
  return (unsigned int)v15;
}

// ==================== 0x14003a548: UnionFs::UfsShadowFileObject::Close(_FLT_INSTANCE &) ====================
void __fastcall UnionFs::UfsShadowFileObject::Close(UnionFs::UfsShadowFileObject *this, struct _FLT_INSTANCE *a2)
{
  UnionFs::UfsFsContext2 *v2; // rsi
  void *v5; // rdi
  PFLT_CONTEXT v6; // rbx
  int v7; // ebx
  PFLT_CONTEXT v8; // rcx
  PFLT_CONTEXT v9; // rbx
  PFLT_CONTEXT v10; // [rsp+30h] [rbp-D0h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-C8h] BYREF
  _GUID v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-48h]
  __int64 v14; // [rsp+C0h] [rbp-40h]
  __int64 v15; // [rsp+C8h] [rbp-38h]
  char v16; // [rsp+D0h] [rbp-30h]
  __int128 v17; // [rsp+D4h] [rbp-2Ch]
  __int128 v18; // [rsp+E4h] [rbp-1Ch]
  __int16 v19; // [rsp+F4h] [rbp-Ch]
  char v20; // [rsp+108h] [rbp+8h]
  __int128 v21; // [rsp+110h] [rbp+10h]
  __int64 v22; // [rsp+120h] [rbp+20h]
  __int128 v23; // [rsp+128h] [rbp+28h]
  __m128i v24; // [rsp+138h] [rbp+38h]
  __m128i v25; // [rsp+148h] [rbp+48h]
  char v26; // [rsp+17Ch] [rbp+7Ch]
  char v27; // [rsp+190h] [rbp+90h]

  v2 = *((UnionFs::UfsFsContext2 **)this + 4);
  v12.Data1 = 0;
  v13 = 0;
  v15 = 0;
  v14 = 0x183001401F0LL;
  v16 = 0;
  v17 = 0;
  v19 = 0;
  v18 = 0;
  v20 = 0;
  v5 = nullptr;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v26 = 0;
  v24 = 0;
  v27 = 0;
  v25 = 0;
  *((_DWORD *)v2 + 8) |= 4u;
  *((_QWORD *)this + 2) = 0;
  UnionFs::UfsStreamHandleCtx::FltGet(&Context, a2, (struct _FILE_OBJECT *)this);
  v6 = Context;
  if ( Context != nullptr )
  {
    FltDeleteContext(Context);
    v5 = v6;
    *((_QWORD *)v6 + 12) = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 3) + 180LL));
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  v10 = nullptr;
  v7 = UnionFs::UfsInstanceCtx::FltGet(
         a2,
         false,
         (struct wistd::unique_ptr<class UnionFs::UfsInstanceCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&v10,
         (UnionFs::StackEventTracer *)&v12);
  if ( v7 >= 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v10 + 28);
    v9 = v10;
    FltObjectDereference(*(PVOID *)v10);
    v8 = v9;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Failed to get instance context for IRP_MJ_CLOSE");
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)(unsigned int)v7,
      (const struct _tlgProvider_t **)&v12,
      (UnionFs::StackEventTracer *)0x1840014022BLL,
      (__int64)"UnionFs::UfsShadowFileObject::Close",
      "ORIGIN: Failed to get instance context for IRP_MJ_CLOSE");
    v8 = v10;
    if ( v10 == nullptr )
      goto LABEL_8;
  }
  FltReleaseContext(v8);
LABEL_8:
  if ( v5 != nullptr )
    FltReleaseContext(v5);
  if ( v2 != nullptr )
  {
    UnionFs::UfsFsContext2::~UfsFsContext2(v2);
    ExFreePoolWithTag(v2, 0);
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v12);
}

