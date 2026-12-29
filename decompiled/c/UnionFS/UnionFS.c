// Binary: UnionFS.sys
// Group:  UnionFs.c
// Functions: 12

// ==================== 0x140002df0: UnionFs::LogStackEventTracerHelper<35184372088832>(UnionFs::StackEventTracer const &,_TAGGED_SOURCE_OPTIONS) ====================
void __fastcall UnionFs::LogStackEventTracerHelper<35184372088832>(
        _GUID *this,
        const UnionFs::StackEventTracer *a2,
        enum _TAGGED_SOURCE_OPTIONS a3,
        const _GUID *a4)
{
  GUID *v4; // rax
  GUID *v5; // rdx
  GUID *v6; // rax
  GUID *v7; // rdx
  int v8; // [rsp+A0h] [rbp+7h] BYREF
  __int16 v9; // [rsp+A4h] [rbp+Bh] BYREF
  __int16 v10; // [rsp+A6h] [rbp+Dh] BYREF
  _WORD v11[2]; // [rsp+A8h] [rbp+Fh] BYREF
  int v12; // [rsp+ACh] [rbp+13h] BYREF
  unsigned int Data1; // [rsp+B0h] [rbp+17h] BYREF
  GUID *v14; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+D0h] [rbp+37h] BYREF
  char *v18; // [rsp+D8h] [rbp+3Fh] BYREF
  __int16 v19; // [rsp+E0h] [rbp+47h]
  GUID *v20; // [rsp+E8h] [rbp+4Fh] BYREF
  char v21; // [rsp+108h] [rbp+6Fh] BYREF
  __int16 v22; // [rsp+110h] [rbp+77h] BYREF
  __int16 v23; // [rsp+118h] [rbp+7Fh] BYREF

  if ( ((unsigned __int8)a2 & 0x10) != 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x200000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x200000000000LL) == qword_140066180 )
    {
      v4 = &GUID_NULL;
      v5 = this + 20;
      if ( *((_BYTE *)this + 336) == 0 )
        v5 = &GUID_NULL;
      v20 = v5;
      if ( *((_BYTE *)this + 316) != 0 )
      {
        v12 = *((_DWORD *)this + 70);
        v14 = (_GUID *)((char *)this + 300);
        v4 = (_GUID *)((char *)this + 284);
      }
      else
      {
        v12 = 0;
        v14 = &GUID_NULL;
      }
      v15 = (__int64)v4;
      v21 = *((_BYTE *)this + 144);
      v18 = (char *)this + 148;
      v19 = *((_WORD *)this + 90);
      v22 = v19;
      v23 = *((_WORD *)this + 66);
      v8 = *((_DWORD *)this + 32);
      v9 = *((_WORD *)this + 70);
      v10 = *((_WORD *)this + 68);
      v11[0] = *((_WORD *)this + 69);
      Data1 = this->Data1;
      v16 = 0x1000000;
      v17 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperArray<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        nullptr,
        &unk_140061615,
        this,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&Data1,
        (const struct _tlgWrapperByVal<2> *)v11,
        (const struct _tlgWrapperByVal<2> *)&v10,
        (const struct _tlgWrapperByVal<2> *)&v9,
        (const struct _tlgWrapperByVal<2> *)((char *)&v8 + 2),
        (const struct _tlgWrapperByVal<2> *)&v8,
        (const struct _tlgWrapperByVal<2> *)&v23,
        (const struct _tlgWrapperByVal<2> *)&v22,
        (const struct _tlgWrapperArray<4> *)&v18,
        (const struct _tlgWrapperByVal<1> *)&v21,
        (const struct _tlgWrapperByRef<16> *)&v15,
        (const struct _tlgWrapperByRef<16> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByRef<16> *)&v20);
    }
  }
  else if ( (unsigned int)dword_140066168 > 5
         && (qword_140066178 & 0x200000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x200000000000LL) == qword_140066180 )
  {
    v6 = &GUID_NULL;
    v7 = this + 20;
    if ( *((_BYTE *)this + 336) == 0 )
      v7 = &GUID_NULL;
    v17 = (__int64)v7;
    if ( *((_BYTE *)this + 316) != 0 )
    {
      v12 = *((_DWORD *)this + 70);
      v14 = (_GUID *)((char *)this + 300);
      v6 = (_GUID *)((char *)this + 284);
    }
    else
    {
      v12 = 0;
      v14 = &GUID_NULL;
    }
    v16 = (__int64)v6;
    v21 = *((_BYTE *)this + 144);
    v18 = (char *)this + 148;
    v19 = *((_WORD *)this + 90);
    v22 = v19;
    v23 = *((_WORD *)this + 66);
    v11[0] = *((_WORD *)this + 64);
    v10 = *((_WORD *)this + 65);
    v9 = *((_WORD *)this + 70);
    HIWORD(v8) = *((_WORD *)this + 68);
    LOWORD(v8) = *((_WORD *)this + 69);
    Data1 = this->Data1;
    v15 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperArray<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      nullptr,
      &unk_140061803,
      this,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&Data1,
      (const struct _tlgWrapperByVal<2> *)&v8,
      (const struct _tlgWrapperByVal<2> *)((char *)&v8 + 2),
      (const struct _tlgWrapperByVal<2> *)&v9,
      (const struct _tlgWrapperByVal<2> *)&v10,
      (const struct _tlgWrapperByVal<2> *)v11,
      (const struct _tlgWrapperByVal<2> *)&v23,
      (const struct _tlgWrapperByVal<2> *)&v22,
      (const struct _tlgWrapperArray<4> *)&v18,
      (const struct _tlgWrapperByVal<1> *)&v21,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v17);
  }
}

// ==================== 0x140003174: UnionFs::LogStackEventTracerHelper<70368744177664>(UnionFs::StackEventTracer const &,_TAGGED_SOURCE_OPTIONS) ====================
void __fastcall UnionFs::LogStackEventTracerHelper<70368744177664>(
        _GUID *this,
        const UnionFs::StackEventTracer *a2,
        _TAGGED_SOURCE_OPTIONS a3,
        const _GUID *a4)
{
  GUID *v4; // rax
  GUID *v5; // rdx
  GUID *v6; // rax
  GUID *v7; // rdx
  int v8; // [rsp+A0h] [rbp+7h] BYREF
  __int16 v9; // [rsp+A4h] [rbp+Bh] BYREF
  __int16 v10; // [rsp+A6h] [rbp+Dh] BYREF
  _WORD v11[2]; // [rsp+A8h] [rbp+Fh] BYREF
  int v12; // [rsp+ACh] [rbp+13h] BYREF
  unsigned int Data1; // [rsp+B0h] [rbp+17h] BYREF
  GUID *v14; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+D0h] [rbp+37h] BYREF
  char *v18; // [rsp+D8h] [rbp+3Fh] BYREF
  __int16 v19; // [rsp+E0h] [rbp+47h]
  GUID *v20; // [rsp+E8h] [rbp+4Fh] BYREF
  char v21; // [rsp+108h] [rbp+6Fh] BYREF
  __int16 v22; // [rsp+110h] [rbp+77h] BYREF
  __int16 v23; // [rsp+118h] [rbp+7Fh] BYREF

  if ( ((unsigned __int8)a2 & 0x10) != 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x400000000000LL) != 0
      && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x400000000000LL) == qword_140066180 )
    {
      v4 = &GUID_NULL;
      v5 = this + 20;
      if ( *((_BYTE *)this + 336) == 0 )
        v5 = &GUID_NULL;
      v20 = v5;
      if ( *((_BYTE *)this + 316) != 0 )
      {
        v12 = *((_DWORD *)this + 70);
        v14 = (_GUID *)((char *)this + 300);
        v4 = (_GUID *)((char *)this + 284);
      }
      else
      {
        v12 = 0;
        v14 = &GUID_NULL;
      }
      v15 = (__int64)v4;
      v21 = *((_BYTE *)this + 144);
      v18 = (char *)this + 148;
      v19 = *((_WORD *)this + 90);
      v22 = v19;
      v23 = *((_WORD *)this + 66);
      v8 = *((_DWORD *)this + 32);
      v9 = *((_WORD *)this + 70);
      v10 = *((_WORD *)this + 68);
      v11[0] = *((_WORD *)this + 69);
      Data1 = this->Data1;
      v16 = 0x1000000;
      v17 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperArray<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        nullptr,
        &unk_140061438,
        this,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&Data1,
        (const struct _tlgWrapperByVal<2> *)v11,
        (const struct _tlgWrapperByVal<2> *)&v10,
        (const struct _tlgWrapperByVal<2> *)&v9,
        (const struct _tlgWrapperByVal<2> *)((char *)&v8 + 2),
        (const struct _tlgWrapperByVal<2> *)&v8,
        (const struct _tlgWrapperByVal<2> *)&v23,
        (const struct _tlgWrapperByVal<2> *)&v22,
        (const struct _tlgWrapperArray<4> *)&v18,
        (const struct _tlgWrapperByVal<1> *)&v21,
        (const struct _tlgWrapperByRef<16> *)&v15,
        (const struct _tlgWrapperByRef<16> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByRef<16> *)&v20);
    }
  }
  else if ( (unsigned int)dword_140066168 > 5
         && (qword_140066178 & 0x400000000000LL) != 0
         && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x400000000000LL) == qword_140066180 )
  {
    v6 = &GUID_NULL;
    v7 = this + 20;
    if ( *((_BYTE *)this + 336) == 0 )
      v7 = &GUID_NULL;
    v17 = (__int64)v7;
    if ( *((_BYTE *)this + 316) != 0 )
    {
      v12 = *((_DWORD *)this + 70);
      v14 = (_GUID *)((char *)this + 300);
      v6 = (_GUID *)((char *)this + 284);
    }
    else
    {
      v12 = 0;
      v14 = &GUID_NULL;
    }
    v16 = (__int64)v6;
    v21 = *((_BYTE *)this + 144);
    v18 = (char *)this + 148;
    v19 = *((_WORD *)this + 90);
    v22 = v19;
    v23 = *((_WORD *)this + 66);
    v11[0] = *((_WORD *)this + 64);
    v10 = *((_WORD *)this + 65);
    v9 = *((_WORD *)this + 70);
    HIWORD(v8) = *((_WORD *)this + 68);
    LOWORD(v8) = *((_WORD *)this + 69);
    Data1 = this->Data1;
    v15 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperArray<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      nullptr,
      &unk_14006199A,
      this,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&Data1,
      (const struct _tlgWrapperByVal<2> *)&v8,
      (const struct _tlgWrapperByVal<2> *)((char *)&v8 + 2),
      (const struct _tlgWrapperByVal<2> *)&v9,
      (const struct _tlgWrapperByVal<2> *)&v10,
      (const struct _tlgWrapperByVal<2> *)v11,
      (const struct _tlgWrapperByVal<2> *)&v23,
      (const struct _tlgWrapperByVal<2> *)&v22,
      (const struct _tlgWrapperArray<4> *)&v18,
      (const struct _tlgWrapperByVal<1> *)&v21,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v17);
  }
}

// ==================== 0x14001acd4: UnionFs::HandleHardLinkInfo(UnionFs::UfsStreamHandleCtx const &,_FLT_CALLBACK_DATA &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::HandleHardLinkInfo(
        UnionFs *this,
        const UnionFs::UfsStreamHandleCtx *a2,
        _FLT_CALLBACK_DATA *a3,
        UnionFs::StackEventTracer *a4)
{
  __int64 v7; // rbp
  __int64 v8; // r14
  UnionFs::UfsLayerCtx *BackingLayer; // r9
  char *v10; // rax
  __int64 v11; // r8
  unsigned int *v12; // rcx
  __int64 v13; // rax
  char *v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  utl::_RefCountBase *v17; // [rsp+38h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp+10h]

  v7 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL);
  UnionFs::UfsStreamHandleCtx::TryLockOwningUnion((__int64)this, &v16);
  v8 = v16;
  if ( v16 == 0 )
  {
    v10 = "ORIGIN: Can't get union ctx";
    v11 = 0x63400050764LL;
    goto LABEL_13;
  }
  BackingLayer = UnionFs::UfsStreamHandleCtx::TryGetBackingLayer(this);
  if ( BackingLayer == nullptr )
  {
    v10 = "ORIGIN: Can't get layer ctx";
    v11 = 0x61F0005076BLL;
LABEL_13:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0ED0008LL,
      (UnionFs::StackEventTracer *)a3,
      (UnionFs::StackEventTracer *)v11,
      (unsigned __int64)"UnionFs::HandleHardLinkInfo",
      v10,
      v15);
    if ( v17 != nullptr )
      utl::_RefCountBase::_DecStrong(v17);
    memset(*(void **)(*((_QWORD *)a2 + 2) + 40LL), 0, *(unsigned int *)(*((_QWORD *)a2 + 2) + 24LL));
    return 3236757512LL;
  }
  v12 = (unsigned int *)(v7 + 8);
  while ( v12 != nullptr )
  {
    LODWORD(v18) = *((_QWORD *)v12 + 1);
    HIWORD(v18) = HIWORD(*((_QWORD *)v12 + 1));
    WORD2(v18) = (*((_WORD *)BackingLayer + 32) << 7) | ((unsigned __int8)*(_WORD *)(v8 + 40) + 1) & 0x7F;
    *((_QWORD *)v12 + 1) = v18;
    v13 = *v12;
    if ( (_DWORD)v13 != 0 )
      v12 = (unsigned int *)((char *)v12 + v13);
    else
      v12 = nullptr;
  }
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  return 0;
}

// ==================== 0x14001ae04: UnionFs::HandlePreQueryVolumeInfo(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::PreQueryVolumeResults &) ====================
__int64 __fastcall UnionFs::HandlePreQueryVolumeInfo(
        UnionFs *this,
        _FLT_CALLBACK_DATA *a2,
        const _FLT_RELATED_OBJECTS *a3,
        struct UnionFs::PreQueryVolumeResults *a4)
{
  UnionFs::UfsStreamHandleCtx *v6; // rbx
  __int64 v7; // rax
  ULONG v8; // edi
  __int64 v9; // rdx
  size_t v10; // r12
  void *Pool2; // rax
  void *v12; // rsi
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  struct _FLT_INSTANCE *v14; // rcx
  __int64 v15; // rax
  NTSTATUS v16; // edi
  char *v18; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  struct _IO_STATUS_BLOCK Iosb; // [rsp+38h] [rbp-C8h] BYREF
  _GUID v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  char v25; // [rsp+D8h] [rbp-28h]
  __int128 v26; // [rsp+DCh] [rbp-24h]
  __int128 v27; // [rsp+ECh] [rbp-14h]
  __int16 v28; // [rsp+FCh] [rbp-4h]
  char v29; // [rsp+110h] [rbp+10h]
  __int128 v30; // [rsp+118h] [rbp+18h]
  __int64 v31; // [rsp+128h] [rbp+28h]
  __int128 v32; // [rsp+130h] [rbp+30h]
  __m128i v33; // [rsp+140h] [rbp+40h]
  __m128i v34; // [rsp+150h] [rbp+50h]
  char v35; // [rsp+184h] [rbp+84h]
  char v36; // [rsp+198h] [rbp+98h]

  *(__m128i *)&a3->Size = (__m128i)0LL;
  UnionFs::UfsStreamHandleCtx::FltGet(
    &Context,
    (struct _FLT_INSTANCE *)a2->IoStatus.Pointer,
    (struct _FILE_OBJECT *)a2->IoStatus.Information);
  v6 = (UnionFs::UfsStreamHandleCtx *)Context;
  if ( Context == nullptr )
    return 0;
  if ( (*((_BYTE *)Context + 8) & 1) == 0 )
  {
    FltReleaseContext(Context);
    return 0;
  }
  v21.Data1 = 0;
  v22 = 0;
  v24 = 0;
  v23 = 0x2EF00050795LL;
  v7 = *((_QWORD *)this + 2);
  v25 = 0;
  v26 = 0;
  v28 = 0;
  v27 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v35 = 0;
  v33 = 0;
  v36 = 0;
  v34 = 0;
  v8 = *(_DWORD *)(v7 + 24);
  v9 = v8;
  v10 = v8;
  if ( v8 == 0 )
    v9 = 1;
  Pool2 = (void *)ExAllocatePool2(256, v9, 1903576661);
  v12 = Pool2;
  if ( Pool2 != nullptr )
  {
    memset(Pool2, 0, v8);
    ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(v6);
    if ( ScratchLayer != nullptr && (v14 = **((struct _FLT_INSTANCE ***)ScratchLayer + 1)) != nullptr )
    {
      v15 = *((_QWORD *)this + 2);
      Iosb = 0;
      v16 = FltQueryVolumeInformation(v14, &Iosb, v12, v8, *(FS_INFORMATION_CLASS *)(v15 + 32));
      if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147483643 )
      {
        memmove(*(void **)(*((_QWORD *)this + 2) + 40LL), v12, v10);
        if ( v16 < 0 )
        {
          if ( v16 == -2147483643 )
            HIBYTE(a3->Size) = 1;
        }
        else
        {
          LOBYTE(a3->Size) = 1;
        }
        a3->Filter = (const PFLT_FILTER)Iosb.Information;
      }
      else
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)v16,
          (UnionFs::StackEventTracer *)&v21,
          (UnionFs::StackEventTracer *)0x304000507CALL,
          (unsigned __int64)"UnionFs::HandlePreQueryVolumeInfo",
          "API: Querying volume",
          v18);
      }
    }
    else
    {
      v16 = -1058209784;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0ED0008LL,
        (UnionFs::StackEventTracer *)&v21,
        (UnionFs::StackEventTracer *)0x3D0000507A9LL,
        (unsigned __int64)"UnionFs::HandlePreQueryVolumeInfo",
        "ORIGIN: Can't get scratch instance",
        v18);
    }
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    v16 = -1073741670;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)&v21,
      (UnionFs::StackEventTracer *)0x2F3000507A1LL,
      (unsigned __int64)"UnionFs::HandlePreQueryVolumeInfo",
      "ORIGIN: Allocating volume query buffer",
      v18);
  }
  UnionFs::StackEventTracer::~StackEventTracer(&v21);
  FltReleaseContext(v6);
  return (unsigned int)v16;
}

// ==================== 0x14001b42c: UnionFs::PostRename(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,void *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::PostRename(
        UnionFs *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *a3,
        UnionFs::StackEventTracer *a4)
{
  __int64 v5; // rcx
  struct _ERESOURCE *v8; // rbx
  struct _ERESOURCE **v9; // rax
  struct _ERESOURCE *v10; // rcx
  PFLT_VOLUME Volume; // rcx
  struct _ERESOURCE *v12; // rdi
  struct _ERESOURCE **v13; // rax
  struct _ERESOURCE *v14; // rcx
  struct _FLT_VOLUME *Instance; // rcx
  PFLT_VOLUME v16; // rax
  __int64 v17; // r15
  UnionFs::UfsPathTable *v18; // rcx
  unsigned int v19; // r12d
  PVOID v20; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  const UNICODE_STRING *v25; // r14
  _UNICODE_STRING *v26; // rdx
  PVOID v27; // rbx
  __int64 v28; // rcx
  _UNICODE_STRING *v29; // rdx
  int v30; // r14d
  __int64 v31; // r8
  bool v32; // zf
  PVOID v33; // rbx
  char *v34; // rax
  _UNICODE_STRING *v35; // rdx
  __int64 v36; // rcx
  char *v37; // rax
  __int64 v38; // r8
  UnionFs::UfsPathCachePayload *v39; // r14
  UnionFs::UfsPathCachePayload *v40; // rcx
  int v41; // r15d
  PVOID v42; // rbx
  PFLT_VOLUME v43; // rax
  UnionFs::UfsPathCachePayload *v44; // rsi
  PVOID v45; // rbx
  struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *v46; // [rsp+20h] [rbp-50h]
  char *v47; // [rsp+28h] [rbp-48h]
  char *v48; // [rsp+28h] [rbp-48h]
  PERESOURCE v49[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID *p_Entry; // [rsp+40h] [rbp-30h] BYREF
  char v51; // [rsp+48h] [rbp-28h]
  __int64 v52; // [rsp+50h] [rbp-20h] BYREF
  utl::_RefCountBase *v53; // [rsp+58h] [rbp-18h]
  __m128i v54; // [rsp+60h] [rbp-10h] BYREF
  PVOID Entry; // [rsp+B0h] [rbp+40h] BYREF
  PERESOURCE Resource; // [rsp+C0h] [rbp+50h] BYREF

  Entry = a3;
  v5 = *(_QWORD *)&a3->Size;
  p_Entry = &Entry;
  v51 = 1;
  v8 = nullptr;
  if ( v5 != 0 )
  {
    v9 = (struct _ERESOURCE **)(*(__int64 (__fastcall **)(__int64, PERESOURCE *))(*(_QWORD *)v5 + 16LL))(v5, &Resource);
    v8 = *v9;
    *v9 = nullptr;
    v10 = Resource;
    Resource = nullptr;
    if ( v10 != nullptr )
    {
      ExReleaseResourceLite(v10);
      KeLeaveCriticalRegion();
    }
    a3 = (_FLT_RELATED_OBJECTS *)Entry;
  }
  Volume = a3->Volume;
  v12 = nullptr;
  if ( Volume != nullptr )
  {
    v13 = (struct _ERESOURCE **)(*(__int64 (__fastcall **)(PFLT_VOLUME, PERESOURCE *))(*(_QWORD *)Volume + 16LL))(
                                  Volume,
                                  v49);
    v12 = *v13;
    *v13 = nullptr;
    v14 = v49[0];
    v49[0] = nullptr;
    if ( v14 != nullptr )
    {
      ExReleaseResourceLite(v14);
      KeLeaveCriticalRegion();
    }
    a3 = (_FLT_RELATED_OBJECTS *)Entry;
  }
  if ( *((_DWORD *)this + 6) == 0 )
  {
    Instance = a3[1].Instance;
    if ( Instance != nullptr )
    {
      if ( ((__int64)a3[1].FileObject & 1) != 0 )
      {
        if ( a3[1].Volume != Instance )
        {
          v30 = UnionFs::UfsPathCachePayload::MarkReplaced(a3->Volume, a4);
          if ( v30 < 0 )
          {
            v37 = "PUSH: Failed to replace tombstone";
            v38 = 0x44900050466LL;
LABEL_69:
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v30,
              a4,
              (UnionFs::StackEventTracer *)v38,
              (unsigned __int64)"UnionFs::PostRename",
              v37,
              v47);
LABEL_51:
            if ( v12 != nullptr )
            {
              ExReleaseResourceLite(v12);
              KeLeaveCriticalRegion();
            }
            if ( v8 != nullptr )
            {
              ExReleaseResourceLite(v8);
              KeLeaveCriticalRegion();
            }
            wil::details::lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >::~lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >(&p_Entry);
            v33 = Entry;
            if ( Entry != nullptr )
            {
              UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)Entry);
              ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 416), v33);
            }
            return (unsigned int)v30;
          }
          goto LABEL_74;
        }
        v16 = a3->Volume;
        if ( v16 == nullptr || *((_WORD *)v16 + 80) != 1 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(Instance, a2);
        UnionFs::UfsLayerCtx::TryGetOwningUnion(*((_QWORD *)Entry + 9), &v52);
        v17 = v52;
        if ( *(_DWORD *)(v52 + 28) == 2 )
          v18 = *(UnionFs::UfsPathTable **)(*(_QWORD *)(v52 + 32) + 16LL);
        else
          v18 = *((UnionFs::UfsPathTable **)UnionFs::g_FilterState + 10);
        v19 = UnionFs::UfsPathTable::MoveSubtree(
                v18,
                (const struct _FLT_INSTANCE *)a2->IoStatus.Pointer,
                *((const UnionFs::CONTAINER_ROOT_ID **)Entry + 6),
                *((UnionFs::CONTAINER_ROOT_ID **)Entry + 7),
                a4);
        if ( (v19 & 0x80000000) != 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)v19,
            a4,
            (UnionFs::StackEventTracer *)0x3C1000A0173LL,
            (unsigned __int64)"UnionFs::UfsPathCache::RenameDirectoryEntry",
            "PUSH: Moving subtree",
            v47);
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)v19,
            a4,
            (UnionFs::StackEventTracer *)0x3C50005041BLL,
            (unsigned __int64)"UnionFs::PostRename",
            "PUSH: Renaming entry in path cache",
            v48);
          if ( v53 != nullptr )
            utl::_RefCountBase::_DecStrong(v53);
          if ( v12 != nullptr )
          {
            ExReleaseResourceLite(v12);
            KeLeaveCriticalRegion();
          }
          if ( v8 != nullptr )
          {
            ExReleaseResourceLite(v8);
            KeLeaveCriticalRegion();
          }
          wil::details::lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >::~lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >(&p_Entry);
          v20 = Entry;
          if ( Entry != nullptr )
          {
            UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)Entry);
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 416), v20);
          }
          return v19;
        }
        v22 = UnionFs::g_FilterState;
        *(_BYTE *)(v17 + 208) = 1;
        v23 = v22[14];
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23, 1u) == 0 )
          KeSetEvent((PRKEVENT)(v23 + 8), 0, 0);
        v24 = Entry;
        if ( *(_QWORD *)Entry != 0 && (v24 = Entry, *(_WORD *)(*(_QWORD *)Entry + 162LL) == 4) )
        {
          v25 = *(const UNICODE_STRING **)Entry;
          FsFltWil::MakeUniqueUnicodeString(v49, *(unsigned __int16 *)(*(_QWORD *)Entry + 210LL), 1279685446);
          if ( v49[1] == nullptr )
          {
            UnionFs::ProcessReturnIfFailedOrigin(
              (UnionFs *)0xC000009ALL,
              a4,
              (UnionFs::StackEventTracer *)0x39600050432LL,
              (unsigned __int64)"UnionFs::PostRename",
              "ORIGIN: Allocating original scratch path",
              v47);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v49, v26);
            if ( v53 != nullptr )
              utl::_RefCountBase::_DecStrong(v53);
            if ( v12 != nullptr )
            {
              ExReleaseResourceLite(v12);
              KeLeaveCriticalRegion();
            }
            if ( v8 != nullptr )
            {
              ExReleaseResourceLite(v8);
              KeLeaveCriticalRegion();
            }
            wil::details::lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >::~lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >(&p_Entry);
            v27 = Entry;
            if ( Entry != nullptr )
            {
              UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)Entry);
              ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 416), v27);
            }
            return 3221225626LL;
          }
          RtlCopyUnicodeString((PUNICODE_STRING)v49, v25 + 13);
          v28 = *((_QWORD *)Entry + 2);
          v54 = *(__m128i *)v49;
          *(_OWORD *)v49 = 0;
          v30 = UnionFs::UfsPathCachePayload::MarkRenamed(v28, &v54, a4);
          if ( v30 < 0 )
          {
            v31 = 0x6000005043ALL;
LABEL_63:
            v34 = "PUSH: Marking renamed";
            goto LABEL_60;
          }
        }
        else
        {
          if ( *v24 != 0 )
          {
            v32 = *(_WORD *)(*v24 + 162LL) == 3;
            v24 = Entry;
            if ( v32 )
            {
              v30 = UnionFs::UfsPathCachePayload::MarkReplaced(*((UnionFs::UfsPathCachePayload **)Entry + 2), a4);
              if ( v30 < 0 )
              {
                UnionFs::ProcessReturnIfFailedPush(
                  (UnionFs *)(unsigned int)v30,
                  a4,
                  (UnionFs::StackEventTracer *)0x3F000050445LL,
                  (unsigned __int64)"UnionFs::PostRename",
                  "PUSH: Failed to replace tombstone",
                  v47);
                goto LABEL_49;
              }
              goto LABEL_65;
            }
          }
          *(_OWORD *)v49 = 0;
          v30 = UnionFs::Utils::RemoveSubstringFromPath(
                  (UnionFs::Utils *)(v24[4] + 8LL),
                  (const _UNICODE_STRING *)(v24[4] + 24LL),
                  (const _UNICODE_STRING *)a4,
                  (UnionFs::StackEventTracer *)v49,
                  v46);
          if ( v30 < 0 )
          {
            v34 = "PUSH: Removing substring from path";
            v31 = 0x35700050456LL;
LABEL_60:
            UnionFs::ProcessReturnIfFailedPush(
              (UnionFs *)(unsigned int)v30,
              a4,
              (UnionFs::StackEventTracer *)v31,
              (unsigned __int64)"UnionFs::PostRename",
              v34,
              v47);
            FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v49, v35);
LABEL_49:
            if ( v53 != nullptr )
              utl::_RefCountBase::_DecStrong(v53);
            goto LABEL_51;
          }
          v36 = *((_QWORD *)Entry + 2);
          v54 = *(__m128i *)v49;
          *(_OWORD *)v49 = 0;
          v30 = UnionFs::UfsPathCachePayload::MarkRenamed(v36, &v54, a4);
          if ( v30 < 0 )
          {
            v31 = 0x5FF0005045CLL;
            goto LABEL_63;
          }
        }
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v49, v29);
LABEL_65:
        Instance = v53;
        if ( v53 != nullptr )
          utl::_RefCountBase::_DecStrong(v53);
        goto LABEL_74;
      }
      v39 = a3->Volume;
      if ( v39 != nullptr )
      {
        UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(a3->Volume, 0x44B0005046ELL);
        UnionFs::UfsPathCachePayload::RevertSoftTombstone(v39);
LABEL_74:
        a3 = (_FLT_RELATED_OBJECTS *)Entry;
      }
    }
    else if ( a3[1].Volume == nullptr )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("Neither source nor destination exist in a union.");
      goto LABEL_74;
    }
    if ( *(_QWORD *)&a3->Size != 0 )
    {
      if ( a3[1].Volume == nullptr )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(Instance, a2);
        a3 = (_FLT_RELATED_OBJECTS *)Entry;
      }
      v30 = UnionFs::UfsPathCachePayload::HardenTombstone(*(UnionFs::UfsPathCachePayload **)&a3->Size, a4);
      if ( v30 < 0 )
      {
        v37 = "PUSH: Failed to harden tombstone";
        v38 = 0x33A00050482LL;
        goto LABEL_69;
      }
    }
    goto LABEL_97;
  }
  v40 = *(UnionFs::UfsPathCachePayload **)&a3->Size;
  if ( *(_QWORD *)&a3->Size == 0 )
  {
LABEL_90:
    v43 = a3->Volume;
    if ( v43 != nullptr )
    {
      if ( *((_WORD *)v43 + 80) != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v40, a2);
      if ( *(_WORD *)(*((_QWORD *)Entry + 2) + 162LL) != 0 )
      {
        v30 = UnionFs::UfsPathCachePayload::RevertSoftTombstone(*((UnionFs::UfsPathCachePayload **)Entry + 2), a4);
        if ( v30 < 0 )
        {
          v37 = "PUSH: reverting tombstone";
          v38 = 0x3D90005049BLL;
          goto LABEL_69;
        }
      }
      else
      {
        v44 = *((UnionFs::UfsPathCachePayload **)Entry + 2);
        UnionFs::UfsPathCachePayload::InvalidateNoRevertSoftTombstone(v44, 0x44E000504A1LL);
        UnionFs::UfsPathCachePayload::RevertSoftTombstone(v44);
      }
    }
LABEL_97:
    v51 = 0;
    if ( v12 != nullptr )
    {
      ExReleaseResourceLite(v12);
      KeLeaveCriticalRegion();
    }
    if ( v8 != nullptr )
    {
      ExReleaseResourceLite(v8);
      KeLeaveCriticalRegion();
    }
    wil::details::lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >::~lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >(&p_Entry);
    v45 = Entry;
    if ( Entry != nullptr )
    {
      UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)Entry);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 416), v45);
    }
    return 0;
  }
  v41 = UnionFs::UfsPathCachePayload::RevertSoftTombstone(v40, a4);
  if ( v41 >= 0 )
  {
    a3 = (_FLT_RELATED_OBJECTS *)Entry;
    goto LABEL_90;
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v41,
    a4,
    (UnionFs::StackEventTracer *)0x33B0005048DLL,
    (unsigned __int64)"UnionFs::PostRename",
    "PUSH: reverting tombstone",
    v47);
  if ( v12 != nullptr )
  {
    ExReleaseResourceLite(v12);
    KeLeaveCriticalRegion();
  }
  if ( v8 != nullptr )
  {
    ExReleaseResourceLite(v8);
    KeLeaveCriticalRegion();
  }
  wil::details::lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >::~lambda_call<<lambda_f83a153429767fb89d9a871c336c4a06> >(&p_Entry);
  v42 = Entry;
  if ( Entry != nullptr )
  {
    UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)Entry);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 416), v42);
  }
  return (unsigned int)v41;
}

// ==================== 0x14001cfa4: UnionFs::PreRename(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,void * *,UnionFs::StackEventTracer &,UnionFs::UfsStreamHandleCtx const *) ====================
__int64 __fastcall UnionFs::PreRename(
        UnionFs *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *a3,
        void **a4,
        UnionFs::StackEventTracer *a5)
{
  UnionFs::StackEventTracer *v5; // rdi
  NTSTATUS DestinationFileNameInformation; // ebx
  struct _FLT_FILE_NAME_INFORMATION *v10; // rcx
  __int64 v12; // rax
  struct _FILE_OBJECT *Information; // rdx
  struct _FLT_INSTANCE *Pointer; // rcx
  _DWORD *v15; // rsi
  void *v16; // r8
  struct _FLT_FILE_NAME_INFORMATION *v17; // rax
  struct _FLT_FILE_NAME_INFORMATION *v18; // rcx
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  struct _FLT_FILE_NAME_INFORMATION *v22; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v23; // rcx
  const struct _FLT_INSTANCE *v24; // rdx
  struct _FLT_INSTANCE *v25; // rcx
  ULONG_PTR v26; // rax
  const struct _FLT_INSTANCE *v27; // rdx
  _UNICODE_STRING *v28; // rdx
  struct _FLT_INSTANCE *v29; // rdx
  struct _FILE_OBJECT *v30; // rcx
  UnionFs::StackEventTracer *v31; // r9
  _UNICODE_STRING *v32; // rdx
  __int64 v33; // rax
  char v34; // al
  _UNICODE_STRING *v35; // rdx
  char v36; // r12
  __int64 v37; // r15
  utl::_RefCountBase *v38; // r14
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  __int64 *OwningUnion; // rax
  WCHAR *Buffer; // rbx
  volatile signed __int32 *v42; // rsi
  WCHAR **v43; // rax
  WCHAR *v44; // rbx
  _WORD *FsContext; // rbx
  int IsDirectoryEmpty; // r12d
  _UNICODE_STRING *v47; // rdx
  _UNICODE_STRING *v48; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v49; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v50; // rcx
  _UNICODE_STRING *v51; // rdx
  _UNICODE_STRING *v52; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v53; // rcx
  bool v54; // cf
  int v55; // edi
  _UNICODE_STRING *v56; // rdx
  _UNICODE_STRING *v57; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v58; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v59; // rcx
  char v60; // r9
  UnionFs::LookupEntryFlags v61; // r9d
  UnionFs::UfsPathCache *v62; // rcx
  _UNICODE_STRING *v63; // rdx
  _UNICODE_STRING *v64; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v65; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v66; // rcx
  _UNICODE_STRING *v67; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v68; // rcx
  int v69; // eax
  utl::_RefCountBase *v70; // rdx
  _UNICODE_STRING *v71; // rdx
  _UNICODE_STRING *v72; // rdx
  struct _ERESOURCE *FileObjectExtension; // rcx
  _UNICODE_STRING *v74; // rdx
  _UNICODE_STRING *v75; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v76; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  _WORD *v79; // rbx
  __int64 v80; // rax
  int v81; // eax
  NTSTATUS Substring; // edi
  _UNICODE_STRING *v83; // rdx
  _UNICODE_STRING *v84; // rdx
  struct _ERESOURCE *v85; // rcx
  _UNICODE_STRING *v86; // rdx
  _UNICODE_STRING *v87; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v88; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  _QWORD *FsContext2; // rax
  _UNICODE_STRING *v93; // rdx
  _UNICODE_STRING *v94; // rdx
  struct _ERESOURCE *v95; // rcx
  _UNICODE_STRING *v96; // rdx
  _UNICODE_STRING *v97; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v98; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v99; // rcx
  _UNICODE_STRING *v100; // rdx
  _UNICODE_STRING *v101; // rdx
  struct _ERESOURCE *v102; // rcx
  FsFltWil::Details *DeviceObject; // rbx
  _UNICODE_STRING *v104; // rdx
  _UNICODE_STRING *v105; // rdx
  struct _ERESOURCE *v106; // rcx
  __int64 v107; // r12
  UnionFs::StackEventTracer *TransactionParameterBlock; // rdi
  char Silo; // al
  const struct _FLT_INSTANCE *v110; // r8
  NTSTATUS v111; // eax
  void *v112; // rdx
  BOOL v113; // r12d
  _FLT_FILE_NAME_INFORMATION *UniqueUnicodeString; // rax
  _UNICODE_STRING *v115; // rdx
  __int128 v116; // xmm6
  _UNICODE_STRING *v117; // rdx
  _UNICODE_STRING *v118; // rdx
  const _GUID *v119; // r8
  const _GUID *v120; // r9
  __int64 v121; // rcx
  _UNICODE_STRING *v122; // rdx
  _UNICODE_STRING *v123; // rdx
  _UNICODE_STRING *v124; // rdx
  _UNICODE_STRING *v125; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v126; // rcx
  int v127; // r9d
  UnionFs::LookupEntryFlags v128; // r9d
  UnionFs::UfsPathCache *v129; // rcx
  _UNICODE_STRING *v130; // rdx
  _UNICODE_STRING *v131; // rdx
  _UNICODE_STRING *v132; // rdx
  _UNICODE_STRING *v133; // rdx
  struct _ERESOURCE *v134; // rcx
  _UNICODE_STRING *v135; // rdx
  utl::_RefCountBase *v136; // rdi
  volatile signed __int32 *LastLock; // r12
  DWORD v138; // eax
  UnionFs::StackEventTracer *v139; // r9
  _UNICODE_STRING *v140; // rdx
  char *v141; // rdi
  UnionFs::UfsUnionCtx *v142; // rcx
  int v143; // eax
  _UNICODE_STRING *v144; // rdx
  _UNICODE_STRING *v145; // rdx
  _UNICODE_STRING *v146; // rdx
  _UNICODE_STRING *v147; // rdx
  _UNICODE_STRING *v148; // rdx
  _UNICODE_STRING *v149; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v150; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v151; // rcx
  __int128 v152; // xmm0
  __int16 v153; // ax
  _UNICODE_STRING *v154; // rdx
  __int64 v155; // rbx
  struct _FLT_INSTANCE *v156; // rdi
  struct _FILE_OBJECT *v157; // rbx
  _UNICODE_STRING *v158; // rdx
  _UNICODE_STRING *v159; // rdx
  _UNICODE_STRING *v160; // rdx
  int RemainingPath; // eax
  char *v162; // rcx
  __int64 v163; // r8
  _UNICODE_STRING *v164; // rdx
  _UNICODE_STRING *v165; // rdx
  _UNICODE_STRING *v166; // rdx
  _UNICODE_STRING *v167; // rdx
  _UNICODE_STRING *v168; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v169; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v170; // rcx
  _UNICODE_STRING *v171; // rdx
  _UNICODE_STRING *v172; // rdx
  _UNICODE_STRING *v173; // rdx
  _UNICODE_STRING *v174; // rdx
  _UNICODE_STRING *v175; // rdx
  _UNICODE_STRING *v176; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v177; // rcx
  _UNICODE_STRING *v178; // rdx
  _UNICODE_STRING *v179; // rdx
  _UNICODE_STRING *v180; // rdx
  _UNICODE_STRING *v181; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v182; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v183; // rcx
  struct _ERESOURCE *v184; // rcx
  utl::_RefCountBase *v185; // rcx
  int v186; // eax
  _UNICODE_STRING *v187; // rdx
  _UNICODE_STRING *v188; // rdx
  _UNICODE_STRING *v189; // rdx
  utl::_RefCountBase *v190; // rcx
  _UNICODE_STRING *v191; // rdx
  _UNICODE_STRING *v192; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v193; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v194; // rcx
  const UnionFs::UfsLayerCtx *Vpb; // rcx
  PFLT_CONTEXT v196; // rdi
  int v197; // eax
  _UNICODE_STRING *v198; // rdx
  _UNICODE_STRING *v199; // rdx
  _UNICODE_STRING *v200; // rdx
  _UNICODE_STRING *v201; // rdx
  _UNICODE_STRING *v202; // rdx
  _UNICODE_STRING *v203; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v204; // rcx
  utl::_RefCountBase *v205; // rcx
  PWSTR *v206; // r8
  const _FLT_CALLBACK_DATA *v207; // rax
  int v208; // eax
  utl::_RefCountBase *v209; // rcx
  const _GUID *v210; // r8
  const _GUID *v211; // r9
  utl::_RefCountBase *v212; // rcx
  _UNICODE_STRING *v213; // rdx
  _UNICODE_STRING *v214; // rdx
  _UNICODE_STRING *v215; // rdx
  _UNICODE_STRING *v216; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v217; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v218; // rcx
  __int64 v219; // rcx
  int v220; // edi
  const struct _EJOB *v221; // rax
  const struct _tlgProvider_t *v222; // rcx
  const _GUID *v223; // r8
  const _GUID *v224; // r9
  _UNICODE_STRING *v225; // rdx
  _UNICODE_STRING *v226; // rdx
  _UNICODE_STRING *v227; // rdx
  utl::_RefCountBase *v228; // rcx
  _UNICODE_STRING *v229; // rdx
  _UNICODE_STRING *v230; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v231; // rcx
  _UNICODE_STRING *v232; // rdx
  _UNICODE_STRING *v233; // rdx
  _UNICODE_STRING *v234; // rdx
  _UNICODE_STRING *v235; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v236; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v237; // rcx
  utl::_RefCountBase *v238; // rdi
  _UNICODE_STRING *v239; // rdx
  _UNICODE_STRING *v240; // rdx
  _ERESOURCE *v241; // rdx
  int v242; // eax
  _UNICODE_STRING *v243; // rdx
  _UNICODE_STRING *v244; // rdx
  _ERESOURCE *v245; // rdx
  utl::_RefCountBase *v246; // rcx
  UnionFs::UfsPathCache *v247; // rcx
  int inserted; // eax
  const _GUID *v249; // r8
  const _GUID *v250; // r9
  _ERESOURCE *v251; // rdx
  const struct _tlgProvider_t *v252; // rcx
  UNICODE_STRING *p_Name; // rax
  FsFltWil::Details *v254; // rcx
  int v255; // eax
  utl::_RefCountBase *v256; // rcx
  _ERESOURCE *v257; // rdx
  int v258; // eax
  _ERESOURCE *v259; // rdx
  _UNICODE_STRING *v260; // rdx
  utl::_RefCountBase *v261; // rcx
  _UNICODE_STRING *v262; // rdx
  _ERESOURCE *v263; // rdx
  _UNICODE_STRING *v264; // rdx
  _UNICODE_STRING *v265; // rdx
  _ERESOURCE *v266; // rdx
  _UNICODE_STRING *v267; // rdx
  UnionFs::StackEventTracer *v268; // r9
  _ERESOURCE *v269; // rdx
  unsigned __int64 v270; // xmm0_8
  __int64 v271; // rax
  PWSTR v272; // rax
  _ERESOURCE *v273; // rdx
  _UNICODE_STRING *v274; // rdx
  _UNICODE_STRING *v275; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v276; // rcx
  _UNICODE_STRING *v277; // rdx
  _UNICODE_STRING *v278; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v279; // rcx
  ULONG FileNameLengtha; // [rsp+28h] [rbp-E0h]
  UnionFs::StackEventTracer *FileNameLength; // [rsp+28h] [rbp-E0h]
  char *NameOptions; // [rsp+30h] [rbp-D8h]
  char *NameOptionsa; // [rsp+30h] [rbp-D8h]
  char *NameOptionsb; // [rsp+30h] [rbp-D8h]
  char *NameOptionsc; // [rsp+30h] [rbp-D8h]
  char *NameOptionsd; // [rsp+30h] [rbp-D8h]
  char *NameOptionse; // [rsp+30h] [rbp-D8h]
  PFLT_FILE_NAME_INFORMATION *RetFileNameInformation; // [rsp+38h] [rbp-D0h]
  _TXN_PARAMETER_BLOCK *v289; // [rsp+40h] [rbp-C8h]
  struct _tlgWrapperByVal<4> *v290; // [rsp+40h] [rbp-C8h]
  struct _tlgWrapperByVal<8> *v291; // [rsp+48h] [rbp-C0h]
  PFLT_FILE_NAME_INFORMATION v292; // [rsp+68h] [rbp-A0h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+70h] [rbp-98h] BYREF
  char v294; // [rsp+78h] [rbp-90h]
  char v295; // [rsp+79h] [rbp-8Fh]
  unsigned __int8 IsDirectory[2]; // [rsp+7Ah] [rbp-8Eh] BYREF
  unsigned int v297; // [rsp+7Ch] [rbp-8Ch]
  bool v298; // [rsp+80h] [rbp-88h] BYREF
  bool v299; // [rsp+81h] [rbp-87h] BYREF
  BOOL v300; // [rsp+84h] [rbp-84h]
  struct _tlgProvider_t *v301; // [rsp+88h] [rbp-80h]
  utl::_RefCountBase *v302[2]; // [rsp+90h] [rbp-78h] BYREF
  UnionFs::SoftTombstoneReason v303[4]; // [rsp+A8h] [rbp-60h] BYREF
  utl::_RefCountBase *v304[2]; // [rsp+B8h] [rbp-50h] BYREF
  _FLT_FILE_NAME_INFORMATION v305; // [rsp+C8h] [rbp-40h] BYREF
  char v306; // [rsp+140h] [rbp+38h]
  __int64 v307; // [rsp+148h] [rbp+40h] BYREF
  WCHAR *v308; // [rsp+150h] [rbp+48h]
  __int128 v309; // [rsp+158h] [rbp+50h] BYREF
  _FILE_OBJECT v310; // [rsp+168h] [rbp+60h] BYREF
  __int64 v311; // [rsp+240h] [rbp+138h]
  __int128 v312; // [rsp+248h] [rbp+140h] BYREF
  __int128 v313; // [rsp+258h] [rbp+150h] BYREF
  PFLT_CONTEXT Context; // [rsp+268h] [rbp+160h] BYREF
  __int64 v315; // [rsp+270h] [rbp+168h] BYREF
  FsFltWil::Details *v316; // [rsp+278h] [rbp+170h]
  __int64 v317; // [rsp+280h] [rbp+178h]
  _UNICODE_STRING v318; // [rsp+288h] [rbp+180h] BYREF
  utl::_RefCountBase *v319; // [rsp+298h] [rbp+190h]
  utl::_RefCountBase *v320[2]; // [rsp+2A0h] [rbp+198h]
  __int64 v321; // [rsp+2B0h] [rbp+1A8h]
  int v322; // [rsp+2B8h] [rbp+1B0h]
  PFLT_FILE_NAME_INFORMATION *v323; // [rsp+2C0h] [rbp+1B8h]
  PFLT_FILE_NAME_INFORMATION v324; // [rsp+2C8h] [rbp+1C0h] BYREF
  char v325; // [rsp+2D0h] [rbp+1C8h]
  PVOID v326; // [rsp+2D8h] [rbp+1D0h] BYREF
  PVOID v327; // [rsp+2E0h] [rbp+1D8h] BYREF
  PFLT_FILE_NAME_INFORMATION v328; // [rsp+2E8h] [rbp+1E0h] BYREF
  PFLT_FILE_NAME_INFORMATION v329; // [rsp+2F0h] [rbp+1E8h] BYREF
  _FLT_RELATED_OBJECTS *v330; // [rsp+2F8h] [rbp+1F0h]
  utl::_RefCountBase *v331; // [rsp+300h] [rbp+1F8h] BYREF
  PVOID PrivateCacheMap; // [rsp+308h] [rbp+200h] BYREF
  const char *v333; // [rsp+310h] [rbp+208h] BYREF
  const char *v334; // [rsp+318h] [rbp+210h] BYREF
  char v335[8]; // [rsp+320h] [rbp+218h] BYREF
  const char *v336; // [rsp+328h] [rbp+220h] BYREF
  utl::_RefCountBase *v337; // [rsp+330h] [rbp+228h] BYREF
  _QWORD v338[8]; // [rsp+338h] [rbp+230h] BYREF
  _QWORD v339[4]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v340; // [rsp+398h] [rbp+290h] BYREF
  utl::_RefCountBase *v341; // [rsp+3A0h] [rbp+298h]
  __int64 v342; // [rsp+3A8h] [rbp+2A0h] BYREF
  utl::_RefCountBase *v343; // [rsp+3B0h] [rbp+2A8h]
  _BYTE v344[16]; // [rsp+3B8h] [rbp+2B0h] BYREF
  __m128i v345; // [rsp+3C8h] [rbp+2C0h] BYREF
  __m128i v346; // [rsp+3D8h] [rbp+2D0h] BYREF
  _BYTE v347[8]; // [rsp+3F0h] [rbp+2E8h] BYREF
  _QWORD v348[14]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _BYTE v349[96]; // [rsp+468h] [rbp+360h] BYREF
  _QWORD v350[10]; // [rsp+4C8h] [rbp+3C0h] BYREF
  _BYTE v351[32]; // [rsp+518h] [rbp+410h] BYREF
  PWSTR *p_Buffer; // [rsp+538h] [rbp+430h]
  __int64 v353; // [rsp+540h] [rbp+438h]
  PVOID *p_FsContext; // [rsp+548h] [rbp+440h]
  __int64 v355; // [rsp+550h] [rbp+448h]

  v5 = a5;
  *(_QWORD *)&a3->Size = 0;
  v330 = a3;
  *(_QWORD *)&v305.Extension.Length = a2;
  v310.FsContext2 = this;
  v339[0] = this;
  FileNameInformation = nullptr;
  v339[1] = 0;
  v339[2] = 0;
  DestinationFileNameInformation = UnionFs::Utils::GetFileNameInformation(v339, 16778241, &FileNameInformation, a4);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x36000050085LL,
      (unsigned __int64)"UnionFs::PreRename",
      "PUSH: Getting source file name information",
      NameOptions);
LABEL_3:
    v10 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_4:
    if ( v10 != nullptr )
      FltReleaseFileNameInformation(v10);
    return (unsigned int)DestinationFileNameInformation;
  }
  v12 = *((_QWORD *)this + 2);
  Information = (struct _FILE_OBJECT *)a2->IoStatus.Information;
  Pointer = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  v292 = nullptr;
  v15 = *(_DWORD **)(v12 + 56);
  v323 = &v292;
  v325 = 1;
  v16 = *((void **)v15 + 1);
  FileNameLengtha = v15[4];
  v310.PrivateCacheMap = v15;
  v324 = nullptr;
  DestinationFileNameInformation = FltGetDestinationFileNameInformation(
                                     Pointer,
                                     Information,
                                     v16,
                                     (PWSTR)v15 + 10,
                                     FileNameLengtha,
                                     0x1000101u,
                                     &v324);
  if ( v325 != 0 )
  {
    v17 = *v323;
    *v323 = v324;
    if ( v17 != nullptr )
      FltReleaseFileNameInformation(v17);
  }
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x36100050096LL,
      (unsigned __int64)"UnionFs::PreRename",
      "API: Getting destination file name",
      NameOptionsa);
    goto LABEL_12;
  }
  if ( RtlCompareUnicodeString(&FileNameInformation->Name, &v292->Name, 0) == 0 )
  {
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x60) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x60) == qword_140066180 )
    {
      LODWORD(v305.Name.Buffer) = 160;
      v305.FinalComponent.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
      *(_QWORD *)&v310.Type = "UnionFs::PreRename";
      v305.Extension.Buffer = (PWSTR)"Source and destination same";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v19,
        &unk_140061CE6,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)&v305.Extension.Buffer,
        (const struct _tlgWrapSz<char> *)&v310,
        (const struct _tlgWrapSz<char> *)&v305.FinalComponent.Buffer,
        (const struct _tlgWrapperByVal<4> *)&v305.Name.Buffer);
    }
    goto LABEL_19;
  }
  v24 = (const struct _FLT_INSTANCE *)a2->IoStatus.Information;
  v25 = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  *(_QWORD *)&v310.Type = 0;
  DestinationFileNameInformation = UnionFs::Utils::GetMappingTableForFileObject(
                                     v25,
                                     v24,
                                     &v310,
                                     (struct UnionFs::UfsScratchMappingTable **)a4,
                                     nullptr,
                                     (struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *)NameOptionsa);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x337000500ADLL,
      (unsigned __int64)"UnionFs::PreRename",
      "PUSH: Getting mapping table",
      NameOptionsb);
    goto LABEL_12;
  }
  if ( *(_QWORD *)&v310.Type == 0 )
  {
LABEL_19:
    v22 = v292;
    v292 = nullptr;
    if ( v22 != nullptr )
      FltReleaseFileNameInformation(v22);
    v23 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_584:
    if ( v23 != nullptr )
      FltReleaseFileNameInformation(v23);
    return 0;
  }
  v26 = a2->IoStatus.Information;
  v27 = (const struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  v307 = 1;
  v308 = nullptr;
  v309 = 0;
  DestinationFileNameInformation = UnionFs::UfsScratchMappingTable::LookupScratchRoot(
                                     *(UnionFs::UfsScratchMappingTable **)&v310.Type,
                                     v27,
                                     v292,
                                     (*(_DWORD *)(v26 + 80) & 0x20000) == 0,
                                     (struct UnionFs::LookupScratchRootResults *)&v307,
                                     (_UNICODE_STRING *)a4);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x345000500BFLL,
      (unsigned __int64)"UnionFs::PreRename",
      "PUSH: Looking up scratch root",
      NameOptionsc);
LABEL_27:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v28);
LABEL_12:
    v18 = v292;
    v292 = nullptr;
    if ( v18 != nullptr )
      FltReleaseFileNameInformation(v18);
    goto LABEL_3;
  }
  v29 = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  v30 = (struct _FILE_OBJECT *)a2->IoStatus.Information;
  *(__int128 *)&v305.Size = v309;
  v305.Extension.Buffer = v308;
  v309 = 0;
  IsDirectory[0] = 0;
  DestinationFileNameInformation = FltIsDirectory(v30, v29, IsDirectory);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0xEB000500C9LL,
      (unsigned __int64)"UnionFs::PreRename",
      "API: FltIsDirectory(source)",
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v32);
    goto LABEL_27;
  }
  v33 = *((_QWORD *)this + 2);
  LODWORD(v301) = 0;
  if ( *(_DWORD *)(v33 + 32) == 65 && (*v15 & 2) != 0 )
  {
    v34 = 4;
    v35 = nullptr;
  }
  else
  {
    v35 = nullptr;
    v34 = 0;
  }
  v36 = v34 | (IsDirectory[0] != 0);
  v37 = 0;
  LOBYTE(v301) = v36;
  v38 = nullptr;
  if ( a5 != nullptr )
  {
    ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(a5);
    OwningUnion = UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &v342);
    v35 = nullptr;
    v37 = *OwningUnion;
    v38 = (utl::_RefCountBase *)OwningUnion[1];
    *OwningUnion = 0;
    OwningUnion[1] = 0;
    if ( v343 != nullptr )
    {
      utl::_RefCountBase::_DecStrong(v343);
      v35 = nullptr;
    }
    v5 = (UnionFs::StackEventTracer *)(-(__int64)(v37 != 0) & (unsigned __int64)a5);
  }
  Buffer = v305.Extension.Buffer;
  v42 = nullptr;
  v305.Name.Buffer = nullptr;
  if ( v305.Extension.Buffer != nullptr )
  {
    v43 = (WCHAR **)UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)v305.Extension.Buffer, &v340);
    v35 = nullptr;
    v44 = *v43;
    v42 = (volatile signed __int32 *)v43[1];
    *v43 = nullptr;
    v43[1] = nullptr;
    v305.Name.Buffer = v44;
    if ( v341 != nullptr )
      utl::_RefCountBase::_DecStrong(v341);
    Buffer = (WCHAR *)((__int64)v305.Extension.Buffer & -(__int64)(v44 != nullptr));
    v305.Extension.Buffer = Buffer;
  }
  if ( v5 != nullptr )
  {
    if ( (v36 & 1) != 0
      && (Buffer == nullptr
       || UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(v5) != (const UnionFs::UfsLayerCtx *)Buffer)
      && (*((_DWORD *)v5 + 2) & 8) == 0 )
    {
      utl::make_unique<UnionFs::FindAndStatResults,,0>(&v310.FsContext);
      FsContext = v310.FsContext;
      if ( v310.FsContext == nullptr )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x63E000500FCLL,
          (unsigned __int64)"UnionFs::PreRename",
          "ORIGIN: Allocating findAndStatResults",
          NameOptionsc);
LABEL_89:
        if ( v42 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
        if ( v38 != nullptr )
          utl::_RefCountBase::_DecStrong(v38);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v63);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v64);
        v65 = v292;
        v292 = nullptr;
        if ( v65 != nullptr )
          FltReleaseFileNameInformation(v65);
        v66 = FileNameInformation;
        FileNameInformation = nullptr;
LABEL_603:
        if ( v66 != nullptr )
          FltReleaseFileNameInformation(v66);
        return 3221225626LL;
      }
      IsDirectoryEmpty = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
                           (UnionFs::UfsUnionCtx *)v37,
                           (const _UNICODE_STRING *)v5 + 5,
                           v5,
                           (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v305.Extension.Length + 32LL) + 80LL) & 0x20000) == 0,
                           (struct UnionFs::FindAndStatResults *)v310.FsContext,
                           (UnionFs::StackEventTracer *)a4);
      if ( IsDirectoryEmpty < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)IsDirectoryEmpty,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x63F00050109LL,
          (unsigned __int64)"UnionFs::PreRename",
          "PUSH: Checking for item in layers",
          NameOptionsc);
        if ( FsContext != nullptr )
          ExFreePoolWithTag(FsContext, 0);
        if ( v42 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
        if ( v38 != nullptr )
          utl::_RefCountBase::_DecStrong(v38);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v47);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v48);
        v49 = v292;
        v292 = nullptr;
        if ( v49 != nullptr )
          FltReleaseFileNameInformation(v49);
        v50 = FileNameInformation;
        FileNameInformation = nullptr;
LABEL_58:
        if ( v50 != nullptr )
          FltReleaseFileNameInformation(v50);
        return (unsigned int)IsDirectoryEmpty;
      }
      if ( *FsContext == 1 )
      {
        v298 = false;
        IsDirectoryEmpty = UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty(v5, &v298, (UnionFs::StackEventTracer *)a4, 0);
        if ( IsDirectoryEmpty < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)IsDirectoryEmpty,
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x64400050115LL,
            (unsigned __int64)"UnionFs::PreRename",
            "PUSH: Check if source dir empty",
            NameOptionsc);
          ExFreePoolWithTag(FsContext, 0);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v51);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v52);
          v53 = v292;
          v292 = nullptr;
          if ( v53 != nullptr )
            FltReleaseFileNameInformation(v53);
          v50 = FileNameInformation;
          FileNameInformation = nullptr;
          goto LABEL_58;
        }
        if ( !v298 )
        {
          if ( (unsigned int)dword_140066168 > 5
            && (qword_140066178 & 0x400000000000LL) != 0
            && (struct _tlgProvider_t *)((unsigned __int64)qword_140066180 & 0x400000000000LL) == qword_140066180 )
          {
            v305.FinalComponent.Buffer = (PWSTR)0x1000000;
            v310.FsContext = (PVOID)1;
            v355 = 8;
            p_FsContext = &v310.FsContext;
            v353 = 8;
            p_Buffer = &v305.FinalComponent.Buffer;
            tlgWriteAgg((unsigned int)&dword_140066168, (unsigned int)&unk_140061D27, 0, 4, (__int64)v351);
          }
          v54 = v305.Extension.Buffer != nullptr;
          v305.Extension.Buffer = (PWSTR)-(__int64)v305.Extension.Buffer;
          v55 = -v54;
          UnionFs::ProcessReturnIfFailedOrigin(
            (UnionFs *)(unsigned int)(v55 - 1058209790),
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x64000050123LL,
            (unsigned __int64)"UnionFs::PreRename",
            "ORIGIN: Directory backed by layer descendants, cannot rename",
            NameOptionsc);
          ExFreePoolWithTag(FsContext, 0);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v56);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v57);
          v58 = v292;
          v292 = nullptr;
          if ( v58 != nullptr )
            FltReleaseFileNameInformation(v58);
          v59 = FileNameInformation;
          FileNameInformation = nullptr;
          if ( v59 != nullptr )
            FltReleaseFileNameInformation(v59);
          return (unsigned int)(v55 - 1058209790);
        }
      }
      ExFreePoolWithTag(FsContext, 0);
      v36 = (char)v301;
    }
  }
  else if ( Buffer == nullptr )
  {
    if ( v42 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v35);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v67);
    v68 = v292;
    v292 = nullptr;
    if ( v68 != nullptr )
      FltReleaseFileNameInformation(v68);
    v23 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_584;
  }
  *(_QWORD *)&v305.ParentDir.Length = v303;
  v305.ParentDir.Buffer = (PWSTR)v302;
  *(__m128i *)v303 = 0;
  v305.FinalComponent.Buffer = nullptr;
  v306 = 1;
  *(__m128i *)v302 = 0;
  if ( v5 == nullptr )
    goto LABEL_182;
  v305.FinalComponent.Buffer = (PWSTR)UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(v5);
  v60 = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v305.Extension.Length + 32LL) + 80LL) >> 17);
  memset(&v310.CompletionContext, 0, 40);
  v61 = v60 & 1 | 2;
  v311 = 0;
  v312 = 0;
  v313 = 0;
  if ( *(_DWORD *)(v37 + 28) == 2 )
    v62 = *(UnionFs::UfsPathCache **)(*(_QWORD *)(v37 + 32) + 16LL);
  else
    v62 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v69 = UnionFs::UfsPathCache::LookupEntry(
          v62,
          *(const struct _FLT_INSTANCE **)(*(_QWORD *)&v305.Extension.Length + 24LL),
          FileNameInformation,
          v61,
          (UnionFs::LookupEntryResults *)&v310.CompletionContext,
          (_UNICODE_STRING *)a4);
  DestinationFileNameInformation = v69;
  if ( v69 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v69,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x3490005015ALL,
      (unsigned __int64)"UnionFs::PreRename",
      "PUSH: Cache lookup",
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v313, v71);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v312, v72);
    FileObjectExtension = (struct _ERESOURCE *)v310.FileObjectExtension;
    v310.FileObjectExtension = nullptr;
    if ( FileObjectExtension != nullptr )
    {
      ExReleaseResourceLite(FileObjectExtension);
      KeLeaveCriticalRegion();
    }
    if ( v310.IrpList.Blink != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.IrpList.Blink);
    wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
    if ( v302[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v302[1]);
    if ( *(_QWORD *)&v303[2] != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
    if ( v42 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v74);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v75);
    v76 = v292;
    v292 = nullptr;
    if ( v76 != nullptr )
      FltReleaseFileNameInformation(v76);
    v10 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_4;
  }
  Flink = v310.IrpList.Flink;
  if ( v310.IrpList.Flink != nullptr )
  {
    v70 = *(utl::_RefCountBase **)&v303[2];
    Blink = v310.IrpList.Blink;
    v310.IrpList = 0;
    *(_QWORD *)v303 = Flink;
    *(_QWORD *)&v303[2] = Blink;
    if ( v70 == nullptr )
      goto LABEL_125;
    utl::_RefCountBase::_DecStrong(v70);
  }
  Flink = *(struct _LIST_ENTRY **)v303;
LABEL_125:
  if ( Flink != nullptr
    && ((v36 & 1) == 0
     || LOWORD(Flink[10].Flink) != 3
     && (_WORD)(Flink = (struct _LIST_ENTRY *)*(unsigned __int16 *)(*(_QWORD *)v303 + 160LL)) != 4) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(Flink, v70);
  }
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&v326);
  v79 = v326;
  if ( v326 == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x40A0005016FLL,
      (unsigned __int64)"UnionFs::PreRename",
      "ORIGIN: Allocating findAndStatResults",
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v313, v104);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v312, v105);
    v106 = (struct _ERESOURCE *)v310.FileObjectExtension;
    v310.FileObjectExtension = nullptr;
    if ( v106 != nullptr )
    {
      ExReleaseResourceLite(v106);
      KeLeaveCriticalRegion();
    }
    if ( v310.IrpList.Blink != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.IrpList.Blink);
    goto LABEL_189;
  }
  v80 = *(_QWORD *)v303;
  if ( *(_QWORD *)v303 == 0 )
  {
    v81 = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
            (UnionFs::UfsUnionCtx *)v37,
            &FileNameInformation->Name,
            v5,
            true,
            (struct UnionFs::FindAndStatResults *)v326,
            (UnionFs::StackEventTracer *)a4);
    Substring = v81;
    if ( v81 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v81,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3420005017BLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Failed to lookup entry",
        NameOptionsc);
      if ( v79 == nullptr )
      {
LABEL_135:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v313, v83);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v312, v84);
        v85 = (struct _ERESOURCE *)v310.FileObjectExtension;
        v310.FileObjectExtension = nullptr;
        if ( v85 != nullptr )
        {
          ExReleaseResourceLite(v85);
          KeLeaveCriticalRegion();
        }
        if ( v310.IrpList.Blink != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.IrpList.Blink);
        wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
        if ( v302[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v302[1]);
        if ( *(_QWORD *)&v303[2] != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
        if ( v42 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
        if ( v38 != nullptr )
          utl::_RefCountBase::_DecStrong(v38);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v86);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v87);
        v88 = v292;
        v292 = nullptr;
        if ( v88 != nullptr )
          FltReleaseFileNameInformation(v88);
        v89 = FileNameInformation;
        FileNameInformation = nullptr;
LABEL_150:
        if ( v89 != nullptr )
          FltReleaseFileNameInformation(v89);
        return (unsigned int)Substring;
      }
LABEL_134:
      ExFreePoolWithTag(v79, 0);
      goto LABEL_135;
    }
    v80 = *(_QWORD *)v303;
  }
  if ( *v79 == 1 || v80 != 0 )
  {
    Substring = UnionFs::Utils::MarkFileAsSoftTombstone(
                  *(UnionFs::Utils **)(*(_QWORD *)&v305.Extension.Length + 24LL),
                  (const struct _FLT_INSTANCE *)v37,
                  (UnionFs::UfsUnionCtx *)FileNameInformation,
                  (_FLT_FILE_NAME_INFORMATION *)2,
                  (UnionFs::SoftTombstoneReason)v303,
                  (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)a4,
                  (UnionFs::StackEventTracer *)RetFileNameInformation);
    if ( Substring < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x1500005018ELL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Could not place soft tombstone",
        NameOptionsc);
      goto LABEL_134;
    }
    if ( *(_QWORD *)v303 == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v91, v90);
    if ( !UnionFs::UfsUnionCtx::ReserveSpaceForTombstone((UnionFs::UfsUnionCtx *)v37) )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3FF00050198LL,
        (unsigned __int64)"UnionFs::PreRename",
        "ORIGIN: Reserving tombstone space",
        NameOptionsc);
      FsContext2 = v310.FsContext2;
      *((_DWORD *)v310.FsContext2 + 6) = -1073741670;
      FsContext2[4] = 0;
      ExFreePoolWithTag(v79, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v313, v93);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v312, v94);
      v95 = (struct _ERESOURCE *)v310.FileObjectExtension;
      v310.FileObjectExtension = nullptr;
      if ( v95 != nullptr )
      {
        ExReleaseResourceLite(v95);
        KeLeaveCriticalRegion();
      }
      if ( v310.IrpList.Blink != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.IrpList.Blink);
      wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
      if ( v302[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v302[1]);
      if ( *(_QWORD *)&v303[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
      if ( v42 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
      if ( v38 != nullptr )
        utl::_RefCountBase::_DecStrong(v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v96);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v97);
      v98 = v292;
      v292 = nullptr;
      if ( v98 != nullptr )
        FltReleaseFileNameInformation(v98);
      v99 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v99 != nullptr )
        FltReleaseFileNameInformation(v99);
      return 4;
    }
  }
  ExFreePoolWithTag(v79, 0);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v313, v100);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v312, v101);
  v102 = (struct _ERESOURCE *)v310.FileObjectExtension;
  v310.FileObjectExtension = nullptr;
  if ( v102 != nullptr )
  {
    ExReleaseResourceLite(v102);
    KeLeaveCriticalRegion();
  }
  if ( v310.IrpList.Blink != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.IrpList.Blink);
LABEL_182:
  DeviceObject = nullptr;
  *(__m128i *)v304 = 0;
  if ( v305.Extension.Buffer == nullptr )
  {
    LastLock = (volatile signed __int32 *)_mm_srli_si128(*(__m128i *)v304, 8).m128i_u64[0];
LABEL_555:
    *(_QWORD *)&v305.Extension.Length = 0;
    Substring = UnionFs::Utils::CopyFromNameInfoToContainerRootId(
                  FileNameInformation,
                  (_FLT_FILE_NAME_INFORMATION *)&v305.Extension,
                  (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4,
                  v31);
    if ( Substring >= 0 )
    {
      v310.PrivateCacheMap = nullptr;
      Substring = UnionFs::Utils::CopyFromNameInfoToContainerRootId(
                    v292,
                    (_FLT_FILE_NAME_INFORMATION *)&v310.PrivateCacheMap,
                    (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4,
                    v268);
      if ( Substring >= 0 )
      {
        PrivateCacheMap = v310.PrivateCacheMap;
        *(_QWORD *)v335 = *(_QWORD *)&v305.Extension.Length;
        v328 = v292;
        v329 = FileNameInformation;
        v292 = nullptr;
        FileNameInformation = nullptr;
        v345 = *(__m128i *)v304;
        if ( LastLock != nullptr )
        {
          _InterlockedIncrement(LastLock + 2);
          LastLock = (volatile signed __int32 *)v304[1];
        }
        v346 = *(__m128i *)v303;
        v270 = _mm_srli_si128(*(__m128i *)v303, 8).m128i_u64[0];
        if ( v270 != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v270 + 8));
          LastLock = (volatile signed __int32 *)v304[1];
        }
        v271 = UnionFs::RenameContext::RenameContext(
                 (unsigned int)v349,
                 (unsigned int)&v346,
                 (unsigned int)&v345,
                 (unsigned int)&v329,
                 (__int64)&v328,
                 (__int64)v335,
                 (__int64)&PrivateCacheMap,
                 (__int64)v305.FinalComponent.Buffer,
                 (__int64)v305.Extension.Buffer,
                 (_DWORD)v301);
        utl::make_unique<UnionFs::RenameContext,UnionFs::RenameContext,0>(&v305.Extension.Buffer, v271);
        UnionFs::RenameContext::~RenameContext((UnionFs::RenameContext *)v349);
        v272 = v305.Extension.Buffer;
        if ( v305.Extension.Buffer != nullptr )
        {
          v305.Extension.Buffer = nullptr;
          v306 = 0;
          *(_QWORD *)&v330->Size = v272;
          utl::unique_ptr<UnionFs::RenameContext,utl::default_delete<UnionFs::RenameContext>>::~unique_ptr<UnionFs::RenameContext,utl::default_delete<UnionFs::RenameContext>>((utl::unique_ptr<UnionFs::RenameContext, struct utl::default_delete<UnionFs::RenameContext>> *)&v305.Extension.Buffer);
          if ( DeviceObject != nullptr )
            FsFltWil::Details::ReleaseResource(DeviceObject, v273);
          if ( LastLock != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
          wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
          if ( v302[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v302[1]);
          if ( *(_QWORD *)&v303[2] != 0 )
            utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v274);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v275);
          v276 = v292;
          v292 = nullptr;
          if ( v276 != nullptr )
            FltReleaseFileNameInformation(v276);
          v23 = FileNameInformation;
          FileNameInformation = nullptr;
          goto LABEL_584;
        }
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x338000503D2LL,
          (unsigned __int64)"UnionFs::PreRename",
          "ORIGIN: Allocating rename context",
          NameOptionse);
        utl::unique_ptr<UnionFs::RenameContext,utl::default_delete<UnionFs::RenameContext>>::~unique_ptr<UnionFs::RenameContext,utl::default_delete<UnionFs::RenameContext>>((utl::unique_ptr<UnionFs::RenameContext, struct utl::default_delete<UnionFs::RenameContext>> *)&v305.Extension.Buffer);
        goto LABEL_588;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3C4000503BFLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Copying name info to container root id",
        NameOptionsc);
      if ( v310.PrivateCacheMap != nullptr )
        ExFreePoolWithTag(v310.PrivateCacheMap, 0);
    }
    else
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3C3000503B7LL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Copying name info to container root id",
        NameOptionsc);
    }
    if ( *(_QWORD *)&v305.Extension.Length != 0 )
      ExFreePoolWithTag(*(PVOID *)&v305.Extension.Length, 0);
    if ( DeviceObject != nullptr )
      FsFltWil::Details::ReleaseResource(DeviceObject, v269);
    goto LABEL_441;
  }
  if ( *(_DWORD *)(*((_QWORD *)v310.FsContext2 + 2) + 32LL) == 65 )
    v295 = *(_BYTE *)v310.PrivateCacheMap & 1;
  else
    v295 = *(_BYTE *)v310.PrivateCacheMap != 0;
  v348[0] = off_140053600;
  v348[13] = v348;
  UnionFs::StackEventTracer::SetIgnoreStatusCallback(a4, v347);
  memset(v350, 0, 0x48u);
  v107 = *(_QWORD *)&v305.Extension.Length;
  TransactionParameterBlock = (UnionFs::StackEventTracer *)IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(*(_QWORD *)&v305.Extension.Length + 32LL));
  Silo = IoGetSilo(*(_QWORD *)(v107 + 32));
  v110 = (const struct _FLT_INSTANCE *)(*(_DWORD *)(*(_QWORD *)(v107 + 32) + 80LL) >> 17);
  LOBYTE(v110) = (*(_DWORD *)(*(_QWORD *)(v107 + 32) + 80LL) & 0x20000) == 0;
  v111 = UnionFs::Utils::StatItem(
           (UnionFs::Utils *)&v292->Name,
           *(const _UNICODE_STRING **)(v107 + 24),
           v110,
           Silo,
           (const struct _EJOB *)v350,
           (_FILE_STAT_INFORMATION *)a4,
           TransactionParameterBlock,
           v289);
  v112 = a4[15];
  v113 = false;
  v297 = v111;
  Substring = v111;
  a4[15] = nullptr;
  if ( v112 != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v112 + 24LL))(v112);
  *(_OWORD *)&v305.Volume.Buffer = 0;
  UniqueUnicodeString = (_FLT_FILE_NAME_INFORMATION *)FsFltWil::MakeUniqueUnicodeString(
                                                        v344,
                                                        v292->Name.MaximumLength,
                                                        1279685446);
  if ( &v305.Volume.Buffer != (PWSTR *)UniqueUnicodeString )
  {
    v116 = *(_OWORD *)&UniqueUnicodeString->Size;
    *(_OWORD *)&UniqueUnicodeString->Size = 0;
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v115);
    *(__int128 *)&v305.Volume.Buffer = v116;
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v344, v115);
  if ( *(_QWORD *)&v305.Share.Length == 0 )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x60E000501CELL,
      (unsigned __int64)"UnionFs::PreRename",
      "ORIGIN: Allocating scratch path for layer lookup",
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v117);
LABEL_189:
    wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
    if ( v302[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v302[1]);
    if ( *(_QWORD *)&v303[2] != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
    goto LABEL_89;
  }
  RtlCopyUnicodeString((PUNICODE_STRING)&v305.Volume.Buffer, &v292->Name);
  LOBYTE(v310.DeviceObject) = 0;
  v294 = 0;
  LOWORD(v305.Share.Buffer) = 0;
  v310.Vpb = nullptr;
  v121 = 1;
  LOBYTE(v113) = 1;
  v300 = v113;
  *(_OWORD *)&v305.Stream.Buffer = 0;
  if ( Substring < 0 )
  {
    if ( Substring != -1073741766 && Substring != -1073741772 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x34F000501E7LL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Querying stat information",
        NameOptionsc);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v122);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v123);
      wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
LABEL_205:
      if ( v302[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v302[1]);
      if ( *(_QWORD *)&v303[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
      if ( v42 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
      if ( v38 != nullptr )
        utl::_RefCountBase::_DecStrong(v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v124);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v125);
      v126 = v292;
      v292 = nullptr;
      if ( v126 != nullptr )
        FltReleaseFileNameInformation(v126);
      v89 = FileNameInformation;
      FileNameInformation = nullptr;
      goto LABEL_150;
    }
    v127 = ~(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v305.Extension.Length + 32LL) + 80LL) >> 17);
    memset(&v310.FileName.Buffer, 0, 80);
    v128 = v127 & 1 | 0xA;
    LODWORD(v310.FileName.Buffer) = _mm_cvtsi128_si32((__m128i)0LL) | 3;
    if ( *((_DWORD *)v305.Name.Buffer + 7) == 2 )
      v129 = *(UnionFs::UfsPathCache **)(*((_QWORD *)v305.Name.Buffer + 4) + 16LL);
    else
      v129 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    Substring = UnionFs::UfsPathCache::LookupEntry(
                  v129,
                  *(const struct _FLT_INSTANCE **)(*(_QWORD *)&v305.Extension.Length + 24LL),
                  v292,
                  v128,
                  (UnionFs::LookupEntryResults *)&v310.FileName.Buffer,
                  (_UNICODE_STRING *)a4);
    if ( Substring < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x34D00050208LL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Cache lookup",
        NameOptionsc);
LABEL_221:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.Event.Header.WaitListHead, v131);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.Lock.Header.WaitListHead.Blink, v132);
      v134 = *(struct _ERESOURCE **)&v310.Lock.Header.Lock;
      *(_QWORD *)&v310.Lock.Header.Lock = 0;
      if ( v134 != nullptr )
      {
        ExReleaseResourceLite(v134);
        KeLeaveCriticalRegion();
      }
      if ( v310.LastLock != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.LastLock);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v133);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v135);
LABEL_226:
      wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
      goto LABEL_205;
    }
    v136 = *(utl::_RefCountBase **)&v310.Waiters;
    *(_QWORD *)&v305.Stream.Length = *(_QWORD *)&v310.Waiters;
    if ( v310.Waiters != 0u || v310.Busy != 0u )
    {
      LastLock = (volatile signed __int32 *)v310.LastLock;
      DeviceObject = *(FsFltWil::Details **)&v310.Lock.Header.Lock;
      v138 = v310.CurrentByteOffset.LowPart >> 2;
      LOBYTE(v138) = (v310.CurrentByteOffset.LowPart & 4) != 0;
      memset(&v310.Waiters, 0, 24);
      LODWORD(v310.DeviceObject) = v138;
      v304[0] = v136;
      v304[1] = (utl::_RefCountBase *)LastLock;
      goto LABEL_257;
    }
    if ( LODWORD(v310.Lock.Header.WaitListHead.Flink) == 1 )
    {
      LOBYTE(v300) = 0;
      v136 = v304[0];
      LastLock = (volatile signed __int32 *)_mm_srli_si128(*(__m128i *)v304, 8).m128i_u64[0];
      *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
      goto LABEL_274;
    }
    if ( LODWORD(v310.Lock.Header.WaitListHead.Flink) == 2 )
    {
      Substring = UnionFs::Utils::ReplaceFirstSubstring(
                    (UnionFs::Utils *)&v292->Name,
                    (const _UNICODE_STRING *)&v310.Lock.Header.WaitListHead.Blink,
                    (PCUNICODE_STRING)&v310.Event.Header.WaitListHead,
                    (const _UNICODE_STRING *)&v305.Volume.Buffer,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a4,
                    (UnionFs::StackEventTracer *)NameOptionsc);
      if ( Substring < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)Substring,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x60D00050227LL,
          (unsigned __int64)"UnionFs::PreRename",
          "PUSH: Replacing substring",
          NameOptionsc);
        goto LABEL_221;
      }
    }
    FsFltWil::MakeUniqueUnicodeString(&v310.LockOperation, v305.NamesParsed, 1279685446);
    Substring = RtlUnicodeStringCopy((_UNICODE_STRING *)&v310.LockOperation, (const _UNICODE_STRING *)&v305);
    if ( Substring >= 0 )
    {
      Substring = UnionFs::Utils::PrependVolumeName(
                    &v292->Volume,
                    (const _UNICODE_STRING *)&v310.LockOperation,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a4,
                    v139);
      if ( Substring >= 0 )
      {
        utl::make_unique<UnionFs::FindAndStatResults,,0>(&v327);
        v141 = (char *)v327;
        if ( v327 == nullptr )
        {
          UnionFs::ProcessReturnIfFailedOrigin(
            (UnionFs *)0xC000009ALL,
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x40B00050240LL,
            (unsigned __int64)"UnionFs::PreRename",
            "ORIGIN: Allocating findAndStatResults",
            NameOptionsc);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.LockOperation, v171);
          UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v310.FileName.Buffer, v172);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v173);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v174);
          wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
          if ( v302[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v302[1]);
          if ( *(_QWORD *)&v303[2] != 0 )
            utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v175);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v176);
          v177 = v292;
          v292 = nullptr;
          if ( v177 != nullptr )
            FltReleaseFileNameInformation(v177);
          v66 = FileNameInformation;
          FileNameInformation = nullptr;
          goto LABEL_603;
        }
        v142 = (UnionFs::UfsUnionCtx *)v305.Name.Buffer;
        *((_QWORD *)v327 + 11) = &v305.Stream.Buffer;
        v143 = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
                 v142,
                 (const _UNICODE_STRING *)&v305.Volume.Buffer,
                 (const _UNICODE_STRING *)&v310.LockOperation,
                 true,
                 (struct UnionFs::FindAndStatResults *)v141,
                 (UnionFs::StackEventTracer *)a4);
        LODWORD(v305.Share.Buffer) = v143;
        if ( v143 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v143,
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x3540005024ALL,
            (unsigned __int64)"UnionFs::PreRename",
            "PUSH: Failed to lookup entry",
            NameOptionsc);
          ExFreePoolWithTag(v141, 0);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.LockOperation, v144);
          UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v310.FileName.Buffer, v145);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v146);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v147);
          wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
          if ( v302[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v302[1]);
          if ( *(_QWORD *)&v303[2] != 0 )
            utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v148);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v149);
          v150 = v292;
          v292 = nullptr;
          if ( v150 != nullptr )
            FltReleaseFileNameInformation(v150);
          v151 = FileNameInformation;
          FileNameInformation = nullptr;
          if ( v151 != nullptr )
            FltReleaseFileNameInformation(v151);
          return LODWORD(v305.Share.Buffer);
        }
        v152 = *(_OWORD *)(v141 + 8);
        v153 = *(_WORD *)v141;
        LOWORD(v305.Share.Buffer) = *(_WORD *)v141;
        *(_OWORD *)v350 = v152;
        *(_OWORD *)&v350[2] = *(_OWORD *)(v141 + 24);
        *(_OWORD *)&v350[4] = *(_OWORD *)(v141 + 40);
        *(_OWORD *)&v350[6] = *(_OWORD *)(v141 + 56);
        v350[8] = *((_QWORD *)v141 + 9);
        v310.Vpb = *((PVPB *)v141 + 10);
        if ( v297 == -1073741772 )
          v300 = v153 == 1;
        ExFreePoolWithTag(v141, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.LockOperation, v154);
        v136 = v304[0];
        LastLock = (volatile signed __int32 *)_mm_srli_si128(*(__m128i *)v304, 8).m128i_u64[0];
        *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
LABEL_257:
        v130 = (_UNICODE_STRING *)v300;
        if ( v136 != nullptr && LOBYTE(v310.DeviceObject) == 0 )
        {
          if ( *((_WORD *)v136 + 80) != 3 && *((_WORD *)v304[0] + 80) != 4 )
          {
            v136 = v304[0];
            LastLock = (volatile signed __int32 *)v304[1];
            *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
LABEL_264:
            v310.SectionObjectPointer = (PSECTION_OBJECT_POINTERS)v310.Vpb;
            v310.DeviceObject = (PDEVICE_OBJECT)DeviceObject;
            v294 = 1;
            if ( v136 != nullptr )
            {
              v155 = *(_QWORD *)&v305.Stream.Length;
              v156 = **(struct _FLT_INSTANCE ***)(*((_QWORD *)v136 + 4) + 8LL);
              ObfReferenceObject(*(PVOID *)(*(_QWORD *)&v305.Stream.Length + 72LL));
              v157 = *(struct _FILE_OBJECT **)(v155 + 72);
              Substring = FltIsDirectory(v157, v156, IsDirectory);
              if ( v157 != nullptr )
                ObfDereferenceObject(v157);
              if ( Substring < 0 )
              {
                UnionFs::ProcessReturnIfFailedApi(
                  (UnionFs *)(unsigned int)Substring,
                  (UnionFs::StackEventTracer *)a4,
                  (UnionFs::StackEventTracer *)0xEC0005026ELL,
                  (unsigned __int64)"UnionFs::PreRename",
                  "API: FltIsDirectory(BFO)",
                  NameOptionsc);
                UnionFs::LookupEntryResults::~LookupEntryResults(
                  (UnionFs::LookupEntryResults *)&v310.FileName.Buffer,
                  v158);
                FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v159);
                FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v160);
                if ( v310.DeviceObject != nullptr )
                {
                  ExReleaseResourceLite((PERESOURCE)v310.DeviceObject);
                  KeLeaveCriticalRegion();
                }
                if ( LastLock != nullptr )
                  utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
                goto LABEL_226;
              }
              DeviceObject = (FsFltWil::Details *)v310.DeviceObject;
              v136 = *(utl::_RefCountBase **)&v305.Stream.Length;
              LOBYTE(v301) = (IsDirectory[0] != 0 ? 2 : 0) | (unsigned __int8)v301;
              v310.Vpb = (PVPB)v310.SectionObjectPointer;
            }
            else
            {
              LOBYTE(v301) = (LODWORD(v350[7]) >> 3) & 2 | (unsigned __int8)v301;
            }
LABEL_274:
            UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v310.FileName.Buffer, v130);
            if ( v294 == 0 )
              goto LABEL_275;
            goto LABEL_307;
          }
          v136 = v304[0];
          LastLock = (volatile signed __int32 *)v304[1];
          *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
        }
        if ( LOWORD(v305.Share.Buffer) != 1 )
          goto LABEL_274;
        goto LABEL_264;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x18F00050237LL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Prepending volume name on scratch root",
        NameOptionsc);
    }
    else
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x18E00050230LL,
        (unsigned __int64)"UnionFs::PreRename",
        "API: Copying volume name to path from root",
        NameOptionsc);
    }
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.LockOperation, v140);
    goto LABEL_221;
  }
  v136 = v304[0];
  LOBYTE(v301) = (LODWORD(v350[7]) >> 3) & 2 | (unsigned __int8)v301;
  LastLock = (volatile signed __int32 *)_mm_srli_si128(*(__m128i *)v304, 8).m128i_u64[0];
  LOBYTE(v300) = 0;
  *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
LABEL_307:
  if ( v295 == 0 )
  {
    if ( (unsigned int)dword_140066168 > 4
      && (qword_140066178 & 0x20) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x20) == qword_140066180 )
    {
      LODWORD(v305.Name.Buffer) = 643;
      v310.FsContext = "onecore\\base\\fs\\unionfs\\sys\\info.cpp";
      v305.FinalComponent.Buffer = (PWSTR)"UnionFs::PreRename";
      *(_QWORD *)&v310.Type = "Denying attempted superseding rename without flag.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v121,
        &unk_140061EDF,
        v119,
        v120,
        (const struct _tlgWrapSz<char> *)&v310,
        (const struct _tlgWrapSz<char> *)&v305.FinalComponent.Buffer,
        (const struct _tlgWrapSz<char> *)&v310.FsContext,
        (const struct _tlgWrapperByVal<4> *)&v305.Name.Buffer);
    }
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000035LL,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x46300050287LL,
      (unsigned __int64)"UnionFs::PreRename",
      "ORIGIN: superseding rename",
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v178);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v179);
    if ( DeviceObject != nullptr )
    {
      ExReleaseResourceLite((PERESOURCE)DeviceObject);
      KeLeaveCriticalRegion();
    }
    if ( LastLock != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
    wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
    if ( v302[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v302[1]);
    if ( *(_QWORD *)&v303[2] != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
    if ( v42 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v180);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v181);
    v182 = v292;
    v292 = nullptr;
    if ( v182 != nullptr )
      FltReleaseFileNameInformation(v182);
    v183 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v183 != nullptr )
      FltReleaseFileNameInformation(v183);
    return 3221225525LL;
  }
LABEL_275:
  v295 = 0;
  if ( !v300 )
    goto LABEL_482;
  *(_OWORD *)&v310.FinalStatus = 0;
  RemainingPath = UnionFs::Utils::GetRemainingPath(
                    (UnionFs::Utils *)v292,
                    &v305,
                    (const _UNICODE_STRING *)&v310.FinalStatus,
                    (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a4,
                    FileNameLength);
  LODWORD(v310.DeviceObject) = RemainingPath;
  if ( RemainingPath < 0 )
  {
    v162 = "PUSH: Getting relative path";
    v163 = 0x35000050295LL;
LABEL_278:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)RemainingPath,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)v163,
      (unsigned __int64)"UnionFs::PreRename",
      v162,
      NameOptionsc);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v164);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v165);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v166);
    if ( DeviceObject != nullptr )
    {
      ExReleaseResourceLite((PERESOURCE)DeviceObject);
      KeLeaveCriticalRegion();
    }
    if ( LastLock != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
    wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
    if ( v302[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v302[1]);
    if ( *(_QWORD *)&v303[2] != 0 )
      utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
    if ( v42 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
    if ( v38 != nullptr )
      utl::_RefCountBase::_DecStrong(v38);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v167);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v168);
    v169 = v292;
    v292 = nullptr;
    if ( v169 != nullptr )
      FltReleaseFileNameInformation(v169);
    v170 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v170 != nullptr )
      FltReleaseFileNameInformation(v170);
    return LODWORD(v310.DeviceObject);
  }
  if ( v136 != nullptr )
  {
    v338[1] = v305.Name.Buffer;
    v338[2] = v42;
    if ( v42 != nullptr )
    {
      _InterlockedIncrement(v42 + 2);
      v136 = v304[0];
      LastLock = (volatile signed __int32 *)v304[1];
      *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
    }
    RemainingPath = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(
                      (int)v136,
                      (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4);
    LODWORD(v310.DeviceObject) = RemainingPath;
    if ( RemainingPath < 0 )
    {
      v162 = "PUSH: Converting cache entry to soft tombstone";
      v163 = 0x46E000502A2LL;
      goto LABEL_278;
    }
    v184 = (struct _ERESOURCE *)DeviceObject;
    DeviceObject = nullptr;
    if ( v184 != nullptr )
    {
      ExReleaseResourceLite(v184);
      KeLeaveCriticalRegion();
    }
    if ( LastLock != nullptr )
    {
      _InterlockedIncrement(LastLock + 2);
      v136 = v304[0];
      LastLock = (volatile signed __int32 *)v304[1];
      *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
    }
    v185 = v302[1];
    v302[0] = v136;
    v302[1] = (utl::_RefCountBase *)LastLock;
    if ( v185 != nullptr )
      utl::_RefCountBase::_DecStrong(v185);
    v295 = 1;
  }
  if ( v297 == -1073741766 )
  {
    Context = nullptr;
    v186 = UnionFs::UfsStreamHandleCtx::FltAllocAndInit(
             (const UnionFs::UfsLayerCtx *)v305.Extension.Buffer,
             *(const _FILE_OBJECT **)(*(_QWORD *)&v305.Extension.Length + 32LL),
             (const _UNICODE_STRING *)&v305,
             (const _UNICODE_STRING *)&v310.FinalStatus,
             (const _FLT_CALLBACK_DATA *)v310.FsContext2,
             &Context,
             (UnionFs::StackEventTracer *)a4);
    v297 = v186;
    if ( v186 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v186,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x351000502BCLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Creating handle context",
        NameOptionsd);
      if ( Context != nullptr )
        FltReleaseContext(Context);
LABEL_345:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v187);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v188);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v189);
      if ( DeviceObject != nullptr )
      {
        ExReleaseResourceLite((PERESOURCE)DeviceObject);
        KeLeaveCriticalRegion();
      }
      goto LABEL_347;
    }
    if ( v136 != nullptr )
      Vpb = *((const UnionFs::UfsLayerCtx **)v136 + 4);
    else
      Vpb = (const UnionFs::UfsLayerCtx *)v310.Vpb;
    v196 = Context;
    v197 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
             (UnionFs::UfsUnionCtx *)v305.Name.Buffer,
             (const _FLT_CALLBACK_DATA *)v310.FsContext2,
             *(const _FLT_RELATED_OBJECTS **)&v305.Extension.Length,
             v292,
             (const _UNICODE_STRING *)&v305.Volume.Buffer,
             (const UnionFs::UfsStreamHandleCtx *)Context,
             Vpb,
             (UnionFs::StackEventTracer *)a4,
             nullptr);
    v198 = nullptr;
    v297 = v197;
    if ( v197 < 0 )
    {
      if ( v197 == -1073741766 || v197 == -1073741772 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Path should exist");
        v197 = v297;
      }
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v197,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3E7000502CBLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Preparing for COW",
        NameOptionsc);
      if ( v196 != nullptr )
        FltReleaseContext(v196);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v199);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v200);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v201);
      if ( DeviceObject != nullptr )
      {
        ExReleaseResourceLite((PERESOURCE)DeviceObject);
        KeLeaveCriticalRegion();
      }
      if ( LastLock != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
      wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
      if ( v302[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v302[1]);
      if ( *(_QWORD *)&v303[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
      if ( v42 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
      if ( v38 != nullptr )
        utl::_RefCountBase::_DecStrong(v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v202);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v203);
      v204 = v292;
      v292 = nullptr;
      if ( v204 != nullptr )
        FltReleaseFileNameInformation(v204);
      v194 = FileNameInformation;
      FileNameInformation = nullptr;
      goto LABEL_361;
    }
    if ( v196 == nullptr )
    {
      v136 = *(utl::_RefCountBase **)&v305.Stream.Length;
      goto LABEL_391;
    }
    FltReleaseContext(v196);
    v136 = *(utl::_RefCountBase **)&v305.Stream.Length;
  }
  v198 = nullptr;
LABEL_391:
  if ( v294 != 0 )
  {
    *(_QWORD *)&v318.Length = v305.Name.Buffer;
    v318.Buffer = nullptr;
    v321 = 0;
    v322 = 22;
    *(__m128i *)v320 = 0;
    if ( LastLock != nullptr )
    {
      _InterlockedIncrement(LastLock + 2);
      v136 = v304[0];
      LastLock = (volatile signed __int32 *)v304[1];
      *(utl::_RefCountBase **)&v305.Stream.Length = v304[0];
    }
    v205 = v320[0];
    v319 = v136;
    v320[0] = (utl::_RefCountBase *)LastLock;
    if ( v205 != nullptr )
      utl::_RefCountBase::_DecStrong(v205);
    if ( v295 != 0 )
      v322 |= 0x20u;
    v206 = (PWSTR *)((char *)v136 + 48);
    if ( v136 != nullptr )
    {
      v207 = *((const _FLT_CALLBACK_DATA **)v136 + 4);
    }
    else
    {
      v207 = (const _FLT_CALLBACK_DATA *)v310.Vpb;
      v206 = &v305.Stream.Buffer;
    }
    v208 = UnionFs::Utils::CopyItem(
             (UnionFs::Utils *)v310.FsContext2,
             v207,
             (const UnionFs::UfsLayerCtx *)v206,
             *(const _UNICODE_STRING **)(*(_QWORD *)&v305.Extension.Length + 24LL),
             (const struct _FLT_INSTANCE *)&v292->Name,
             &v318,
             (const struct UnionFs::Utils::CopyItemParams *)a4,
             nullptr,
             v291);
    v297 = v208;
    if ( v208 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v208,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3DB000502ECLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Performing COW",
        NameOptionsc);
      if ( v320[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v320[0]);
      goto LABEL_345;
    }
    if ( v136 != nullptr )
    {
      v136 = nullptr;
      if ( (v322 & 0x20) == 0 )
      {
        v212 = (utl::_RefCountBase *)LastLock;
        v304[1] = nullptr;
        LastLock = nullptr;
        *(_QWORD *)&v305.Stream.Length = 0;
        v304[0] = nullptr;
        if ( v212 != nullptr )
          utl::_RefCountBase::_DecStrong(v212);
        v209 = v302[1];
        v302[0] = nullptr;
        v302[1] = nullptr;
        if ( v209 != nullptr )
          utl::_RefCountBase::_DecStrong(v209);
      }
    }
    LOBYTE(v209) = (_BYTE)v301;
    if ( ((unsigned __int8)v301 & 6) == 6 )
    {
      if ( ((unsigned __int8)v301 & 1) == 0 )
      {
        if ( (unsigned int)dword_140066168 > 4
          && (qword_140066178 & 0x20) != 0
          && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x20) == qword_140066180 )
        {
          LODWORD(v305.Name.Buffer) = 770;
          v310.FsContext = "onecore\\base\\fs\\unionfs\\sys\\info.cpp";
          v305.FinalComponent.Buffer = (PWSTR)"UnionFs::PreRename";
          *(_QWORD *)&v310.Type = "Denying superseding POSIX rename of directory when source is a file.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v209,
            &unk_140061EDF,
            v210,
            v211,
            (const struct _tlgWrapSz<char> *)&v310,
            (const struct _tlgWrapSz<char> *)&v305.FinalComponent.Buffer,
            (const struct _tlgWrapSz<char> *)&v310.FsContext,
            (const struct _tlgWrapperByVal<4> *)&v305.Name.Buffer);
        }
        if ( v320[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v320[0]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v198);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v213);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v214);
        if ( DeviceObject != nullptr )
        {
          ExReleaseResourceLite((PERESOURCE)DeviceObject);
          KeLeaveCriticalRegion();
        }
        if ( LastLock != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
        wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
        if ( v302[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v302[1]);
        if ( *(_QWORD *)&v303[2] != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
        if ( v42 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
        if ( v38 != nullptr )
          utl::_RefCountBase::_DecStrong(v38);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v215);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v216);
        v217 = v292;
        v292 = (PFLT_FILE_NAME_INFORMATION)v136;
        if ( v217 != nullptr )
          FltReleaseFileNameInformation(v217);
        v218 = FileNameInformation;
        FileNameInformation = (PFLT_FILE_NAME_INFORMATION)v136;
        if ( v218 != nullptr )
          FltReleaseFileNameInformation(v218);
        return 3221225658LL;
      }
      v299 = (char)v136;
      v219 = *(_QWORD *)(*(_QWORD *)&v305.Extension.Length + 32LL);
      v220 = *(_DWORD *)(v219 + 80);
      v221 = (const struct _EJOB *)IoGetSilo(v219);
      Substring = UnionFs::UfsUnionCtx::OpenAndCheckForEmptyDirectory(
                    (UnionFs::UfsUnionCtx *)v305.Name.Buffer,
                    v292,
                    v221,
                    (v220 & 0x20000) != 0,
                    &v299,
                    (UnionFs::StackEventTracer *)a4);
      if ( Substring < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)Substring,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x5400050313LL,
          (unsigned __int64)"UnionFs::PreRename",
          "PUSH: Checking POSIX superseding rename target",
          NameOptionsc);
        if ( v320[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v320[0]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v225);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v226);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v227);
        if ( DeviceObject != nullptr )
        {
          ExReleaseResourceLite((PERESOURCE)DeviceObject);
          KeLeaveCriticalRegion();
        }
LABEL_441:
        if ( LastLock == nullptr )
        {
LABEL_444:
          wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
          if ( v302[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v302[1]);
          if ( *(_QWORD *)&v303[2] != 0 )
            utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
          if ( v42 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
          if ( v38 != nullptr )
            utl::_RefCountBase::_DecStrong(v38);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v229);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v230);
          v231 = v292;
          v292 = nullptr;
          if ( v231 != nullptr )
            FltReleaseFileNameInformation(v231);
          v89 = FileNameInformation;
          FileNameInformation = nullptr;
          goto LABEL_150;
        }
        v228 = (utl::_RefCountBase *)LastLock;
LABEL_443:
        utl::_RefCountBase::_DecStrong(v228);
        goto LABEL_444;
      }
      if ( !v299 )
      {
        if ( (unsigned int)dword_140066168 > 4
          && (qword_140066178 & 0x20) != 0
          && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x20) == qword_140066180 )
        {
          LODWORD(v305.Name.Buffer) = 792;
          v310.FsContext = "onecore\\base\\fs\\unionfs\\sys\\info.cpp";
          v305.FinalComponent.Buffer = (PWSTR)"UnionFs::PreRename";
          *(_QWORD *)&v310.Type = "Denying superseding POSIX rename of non-empty directory.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v222,
            &unk_140061EDF,
            v223,
            v224,
            (const struct _tlgWrapSz<char> *)&v310,
            (const struct _tlgWrapSz<char> *)&v305.FinalComponent.Buffer,
            (const struct _tlgWrapSz<char> *)&v310.FsContext,
            (const struct _tlgWrapperByVal<4> *)&v305.Name.Buffer);
        }
        if ( v320[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v320[0]);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v198);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v232);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v233);
        if ( DeviceObject != nullptr )
        {
          ExReleaseResourceLite((PERESOURCE)DeviceObject);
          KeLeaveCriticalRegion();
        }
        if ( LastLock != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
        wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
        if ( v302[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v302[1]);
        if ( *(_QWORD *)&v303[2] != 0 )
          utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
        if ( v42 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
        if ( v38 != nullptr )
          utl::_RefCountBase::_DecStrong(v38);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v234);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v235);
        v236 = v292;
        v292 = nullptr;
        if ( v236 != nullptr )
          FltReleaseFileNameInformation(v236);
        v237 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v237 != nullptr )
          FltReleaseFileNameInformation(v237);
        return 3221225729LL;
      }
    }
    if ( v320[0] != nullptr )
      utl::_RefCountBase::_DecStrong(v320[0]);
  }
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v310.FinalStatus, v198);
LABEL_482:
  if ( ((unsigned __int8)v301 & 1) == 0 )
  {
LABEL_553:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v118);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v267);
    goto LABEL_555;
  }
  v238 = *(utl::_RefCountBase **)&v305.Stream.Length;
  v294 = 1;
  if ( *(_QWORD *)&v305.Stream.Length == 0 )
  {
    Substring = UnionFs::UfsPathCachePayload::AllocAndInitSharedEmpty(
                  (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v304,
                  (UnionFs::StackEventTracer *)a4,
                  false);
    if ( Substring < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)Substring,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3640005032DLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Allocating path cache payload",
        NameOptionsc);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v239);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v240);
LABEL_486:
      if ( DeviceObject != nullptr )
        FsFltWil::Details::ReleaseResource(DeviceObject, v241);
      v228 = v304[1];
      if ( v304[1] == nullptr )
        goto LABEL_444;
      goto LABEL_443;
    }
    LastLock = (volatile signed __int32 *)v304[1];
    v238 = v304[0];
    v294 = 0;
  }
  if ( v295 == 0 )
  {
    v338[3] = v305.Name.Buffer;
    v338[4] = v42;
    if ( v42 != nullptr )
    {
      _InterlockedIncrement(v42 + 2);
      LastLock = (volatile signed __int32 *)v304[1];
      v238 = v304[0];
    }
    v242 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(
             (int)v238,
             (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4);
    v297 = v242;
    if ( v242 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v242,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3C60005033CLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Converting cache entry to soft tombstone",
        NameOptionsc);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v243);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v244);
      if ( DeviceObject != nullptr )
        FsFltWil::Details::ReleaseResource(DeviceObject, v245);
LABEL_347:
      if ( LastLock != nullptr )
      {
        v190 = (utl::_RefCountBase *)LastLock;
        goto LABEL_349;
      }
      goto LABEL_350;
    }
    if ( LastLock != nullptr )
    {
      _InterlockedIncrement(LastLock + 2);
      LastLock = (volatile signed __int32 *)v304[1];
      v238 = v304[0];
    }
    v246 = v302[1];
    v302[0] = v238;
    v302[1] = (utl::_RefCountBase *)LastLock;
    if ( v246 != nullptr )
      utl::_RefCountBase::_DecStrong(v246);
  }
  if ( v294 != 0 )
  {
LABEL_551:
    if ( !UnionFs::UfsUnionCtx::ReserveSpaceForTombstone((UnionFs::UfsUnionCtx *)v305.Name.Buffer) )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3FE000503ABLL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Reserving tombstone space",
        NameOptionsc);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, v264);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v265);
LABEL_588:
      if ( DeviceObject != nullptr )
        FsFltWil::Details::ReleaseResource(DeviceObject, v266);
      if ( LastLock != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
      wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
      if ( v302[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v302[1]);
      if ( *(_QWORD *)&v303[2] != 0 )
        utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
      if ( v42 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
      if ( v38 != nullptr )
        utl::_RefCountBase::_DecStrong(v38);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v277);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v278);
      v279 = v292;
      v292 = nullptr;
      if ( v279 != nullptr )
        FltReleaseFileNameInformation(v279);
      v66 = FileNameInformation;
      FileNameInformation = nullptr;
      goto LABEL_603;
    }
    goto LABEL_553;
  }
  v315 = 0;
  v317 = 0;
  v316 = nullptr;
  v310.SectionObjectPointer = (PSECTION_OBJECT_POINTERS)LastLock;
  if ( LastLock != nullptr )
    _InterlockedIncrement(LastLock + 2);
  while ( 1 )
  {
    if ( *((_DWORD *)v305.Name.Buffer + 7) == 2 )
      v247 = *(UnionFs::UfsPathCache **)(*((_QWORD *)v305.Name.Buffer + 4) + 16LL);
    else
      v247 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    inserted = UnionFs::UfsPathCache::InsertEntry(
                 v247,
                 *(const struct _FLT_INSTANCE **)(*(_QWORD *)&v305.Extension.Length + 24LL),
                 v292,
                 (enum UnionFs::InsertEntryFlags)v120,
                 (struct UnionFs::InsertEntryResults *)&v315,
                 (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)v304,
                 (UnionFs::StackEventTracer *)a4,
                 v290);
    v251 = nullptr;
    v297 = inserted;
    if ( inserted < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)inserted,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x36500050364LL,
        (unsigned __int64)"UnionFs::PreRename",
        "PUSH: Inserting path cache payload",
        NameOptionsc);
      if ( LastLock != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
      if ( v316 != nullptr )
        FsFltWil::Details::ReleaseResource(v316, v257);
      goto LABEL_547;
    }
    if ( (_DWORD)v315 != 2 )
    {
      LastLock = (volatile signed __int32 *)v304[1];
LABEL_539:
      if ( v310.SectionObjectPointer != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v310.SectionObjectPointer);
      if ( v316 != nullptr )
        FsFltWil::Details::ReleaseResource(v316, v251);
      goto LABEL_551;
    }
    v252 = (const struct _tlgProvider_t *)*((unsigned __int16 *)v304[0] + 80);
    if ( (_WORD)v252 != 1 )
    {
      v338[5] = v305.Name.Buffer;
      v338[6] = v42;
      if ( v42 != nullptr )
        _InterlockedIncrement(v42 + 2);
      v258 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(
               (int)v304[0],
               (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4);
      Substring = v258;
      if ( v258 < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)v258,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x12B0005039ELL,
          (unsigned __int64)"UnionFs::PreRename",
          "PUSH: Converting cache entry to soft tombstone",
          NameOptionsc);
        if ( LastLock != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
        if ( v316 != nullptr )
          FsFltWil::Details::ReleaseResource(v316, v259);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, (_UNICODE_STRING *)v259);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v260);
        goto LABEL_486;
      }
      UnionFs::UfsPathCachePayload::RevertSoftTombstone(v302[0], (UnionFs::StackEventTracer *)a4);
      LastLock = (volatile signed __int32 *)v304[1];
      if ( v304[1] != nullptr )
      {
        _InterlockedIncrement((volatile signed __int32 *)v304[1] + 2);
        LastLock = (volatile signed __int32 *)v304[1];
      }
      v261 = v302[1];
      v302[0] = v304[0];
      v302[1] = (utl::_RefCountBase *)LastLock;
      if ( v261 != nullptr )
        utl::_RefCountBase::_DecStrong(v261);
      goto LABEL_539;
    }
    if ( (unsigned int)dword_140066168 > 5
      && (qword_140066178 & 0x60) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 0x60) == qword_140066180 )
    {
      if ( v292->Name.Buffer != nullptr )
        p_Name = &v292->Name;
      else
        p_Name = (UNICODE_STRING *)&FsTlEmptyUnicodeString;
      v338[0] = p_Name;
      v337 = v304[0];
      v336 = "onecore\\base\\fs\\unionfs\\sys\\info.cpp";
      v333 = "Found existing Soft tombstone";
      v331 = v238;
      LODWORD(v310.FsContext2) = 880;
      v334 = "UnionFs::PreRename";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>>(
        v252,
        &unk_140061E03,
        v249,
        v250,
        (const struct _tlgWrapSz<char> *)&v333,
        (const struct _tlgWrapSz<char> *)&v334,
        (const struct _tlgWrapSz<char> *)&v336,
        (const struct _tlgWrapperByVal<4> *)&v310.FsContext2,
        (const struct _tlgWrapperByVal<8> *)&v337,
        (const struct _tlgWrapperByVal<8> *)&v331,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)v338);
    }
    v254 = v316;
    v316 = nullptr;
    if ( v254 != nullptr )
      FsFltWil::Details::ReleaseResource(v254, nullptr);
    v255 = UnionFs::UfsPathCachePayload::WaitForSoftTombstone(v304[0], true, (UnionFs::StackEventTracer *)a4);
    v297 = v255;
    if ( v255 < 0 )
      break;
    if ( LastLock != nullptr )
      _InterlockedIncrement(LastLock + 2);
    v256 = v304[1];
    v304[0] = v238;
    v304[1] = (utl::_RefCountBase *)LastLock;
    if ( v256 != nullptr )
      utl::_RefCountBase::_DecStrong(v256);
  }
  UnionFs::ProcessReturnIfFailedPush(
    (UnionFs *)(unsigned int)v255,
    (UnionFs::StackEventTracer *)a4,
    (UnionFs::StackEventTracer *)0x38B0005037BLL,
    (unsigned __int64)"UnionFs::PreRename",
    "PUSH: WaitForSoftTombstone",
    NameOptionsc);
  if ( LastLock != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)LastLock);
LABEL_547:
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Stream.Buffer, (_UNICODE_STRING *)v257);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305.Volume.Buffer, v262);
  if ( DeviceObject != nullptr )
    FsFltWil::Details::ReleaseResource(DeviceObject, v263);
  v190 = v304[1];
  if ( v304[1] != nullptr )
LABEL_349:
    utl::_RefCountBase::_DecStrong(v190);
LABEL_350:
  wil::details::lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >::~lambda_call<<lambda_7d4772a76a9248a2016a1367551e9ccf> >(&v305.ParentDir);
  if ( v302[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v302[1]);
  if ( *(_QWORD *)&v303[2] != 0 )
    utl::_RefCountBase::_DecStrong(*(utl::_RefCountBase **)&v303[2]);
  if ( v42 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v42);
  if ( v38 != nullptr )
    utl::_RefCountBase::_DecStrong(v38);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v305, v191);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v309, v192);
  v193 = v292;
  v292 = nullptr;
  if ( v193 != nullptr )
    FltReleaseFileNameInformation(v193);
  v194 = FileNameInformation;
  FileNameInformation = nullptr;
LABEL_361:
  if ( v194 != nullptr )
    FltReleaseFileNameInformation(v194);
  return v297;
}

// ==================== 0x14001ff6c: UnionFs::PreSetDispositionInformation(UnionFs::UfsStreamHandleCtx const &,_FLT_RELATED_OBJECTS const &,_FLT_CALLBACK_DATA &) ====================
__int64 __fastcall UnionFs::PreSetDispositionInformation(
        _FLT_RELATED_OBJECTS *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *a3,
        _FLT_CALLBACK_DATA *a4)
{
  PFLT_VOLUME Volume; // rax
  int v8; // ecx
  _FILE_OBJECT *Information; // rdx
  const struct _FLT_INSTANCE *Pointer; // rcx
  int Set; // ebx
  PFLT_CONTEXT v12; // rbx
  int v13; // eax
  int v14; // edi
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  UnionFs::UfsUnionCtx **OwningUnion; // rax
  bool v17; // di
  UnionFs::UfsFileCtx *v19; // [rsp+20h] [rbp-E0h]
  UnionFs::StackEventTracer *v20; // [rsp+28h] [rbp-D8h]
  char *v21; // [rsp+28h] [rbp-D8h]
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-D0h] BYREF
  utl::_RefCountBase *v23; // [rsp+38h] [rbp-C8h]
  _GUID v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  char v28; // [rsp+D0h] [rbp-30h]
  __int128 v29; // [rsp+D4h] [rbp-2Ch]
  __int128 v30; // [rsp+E4h] [rbp-1Ch]
  __int16 v31; // [rsp+F4h] [rbp-Ch]
  char v32; // [rsp+108h] [rbp+8h]
  __int128 v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+20h]
  __int128 v35; // [rsp+128h] [rbp+28h]
  __m128i v36; // [rsp+138h] [rbp+38h]
  __m128i v37; // [rsp+148h] [rbp+48h]
  char v38; // [rsp+17Ch] [rbp+7Ch]
  char v39; // [rsp+190h] [rbp+90h]

  v24.Data1 = 0;
  v26 = 0x2D00005071DLL;
  Volume = a3->Volume;
  v25 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v31 = 0;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v38 = 0;
  v36 = 0;
  v39 = 0;
  v37 = 0;
  v8 = *((_DWORD *)Volume + 8);
  if ( v8 == 13 )
  {
    if ( **((_BYTE **)Volume + 7) == 0 )
    {
LABEL_21:
      Set = 0;
      goto LABEL_22;
    }
  }
  else if ( v8 != 64 || (**((_DWORD **)Volume + 7) & 1) == 0 )
  {
    goto LABEL_21;
  }
  Information = (_FILE_OBJECT *)a2->IoStatus.Information;
  Pointer = (const struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
  Context = nullptr;
  Set = UnionFs::UfsFileCtx::FltGetSet(
          Pointer,
          Information,
          (struct wistd::unique_ptr<UnionFs::UfsFileCtx, struct wil::function_deleter<void (*)(void *), &void FltReleaseContext(void *)>> *)&Context,
          (UnionFs::StackEventTracer *)&v24,
          v19);
  if ( Set >= 0 )
  {
    v12 = Context;
    v13 = UnionFs::PrepareForDelete(
            (UnionFs *)a3,
            a2,
            this,
            (const UnionFs::UfsStreamHandleCtx *)Context,
            (UnionFs::UfsFileCtx *)&v24,
            v20);
    v14 = v13;
    if ( v13 >= 0 )
    {
      ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)this);
      OwningUnion = (UnionFs::UfsUnionCtx **)UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &Context);
      v17 = UnionFs::UfsUnionCtx::ReserveSpaceForTombstone(*OwningUnion);
      if ( v23 != nullptr )
        utl::_RefCountBase::_DecStrong(v23);
      if ( v17 )
      {
        if ( v12 != nullptr )
          FltReleaseContext(v12);
        goto LABEL_21;
      }
      v14 = -1073741670;
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)&v24,
        (UnionFs::StackEventTracer *)0x32900050745LL,
        (unsigned __int64)"UnionFs::PreSetDispositionInformation",
        "ORIGIN: Reserving tombstone space",
        v21);
    }
    else if ( v13 != -1073741567 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v13,
        (UnionFs::StackEventTracer *)&v24,
        (UnionFs::StackEventTracer *)0x2D90005073ALL,
        (unsigned __int64)"UnionFs::PreSetDispositionInformation",
        "PUSH: Prepare for delete",
        v21);
    }
    if ( v12 != nullptr )
      FltReleaseContext(v12);
    Set = v14;
  }
  else
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)Set,
      (UnionFs::StackEventTracer *)&v24,
      (UnionFs::StackEventTracer *)0x2DA00050730LL,
      (unsigned __int64)"UnionFs::PreSetDispositionInformation",
      "PUSH: Get UfsFileCtx",
      (char *)v20);
    if ( Context != nullptr )
      FltReleaseContext(Context);
  }
LABEL_22:
  UnionFs::StackEventTracer::~StackEventTracer(&v24);
  return (unsigned int)Set;
}

// ==================== 0x1400201bc: UnionFs::PreSetHardLink(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,void * *,UnionFs::StackEventTracer &,UnionFs::UfsStreamHandleCtx const *) ====================
__int64 __fastcall UnionFs::PreSetHardLink(
        UnionFs *this,
        _FLT_RELATED_OBJECTS *a2,
        const _FLT_RELATED_OBJECTS *a3,
        void **a4,
        UnionFs::StackEventTracer *a5)
{
  UnionFs::StackEventTracer *v5; // rsi
  utl::_RefCountBase *v6; // r14
  __int64 v8; // rax
  _FLT_RELATED_OBJECTS *v9; // r15
  __int64 v10; // r9
  struct _FILE_OBJECT *FileObject; // rdx
  void *v12; // r8
  struct _FLT_INSTANCE *Instance; // rcx
  NTSTATUS DestinationFileNameInformation; // ebx
  struct _FLT_FILE_NAME_INFORMATION *v15; // rax
  struct _FLT_FILE_NAME_INFORMATION *v16; // rcx
  const struct _FLT_INSTANCE *v18; // rdx
  struct _FLT_INSTANCE *v19; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v20; // rcx
  PFILE_OBJECT v21; // rax
  const struct _FLT_INSTANCE *v22; // rdx
  _UNICODE_STRING *v23; // rdx
  _UNICODE_STRING *v24; // rdx
  WCHAR *Buffer; // rax
  __int64 v26; // r12
  volatile signed __int32 *v27; // rdi
  UNICODE_STRING FinalComponent; // xmm0
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  __int64 *OwningUnion; // rax
  __int64 *v31; // rax
  __int64 v32; // rbx
  _UNICODE_STRING *v33; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v34; // rcx
  _UNICODE_STRING *v35; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v36; // rcx
  int v37; // r9d
  UnionFs::LookupEntryFlags v38; // r9d
  UnionFs::UfsPathCache *v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  const struct _tlgProvider_t *v42; // rcx
  const _GUID *v43; // r8
  const _GUID *v44; // r9
  _UNICODE_STRING *v45; // rdx
  struct _ERESOURCE *v46; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v47; // rcx
  UNICODE_STRING *v48; // rax
  utl::_RefCountBase *v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rcx
  struct _ERESOURCE *v52; // rbx
  int v53; // r15d
  _UNICODE_STRING *v54; // rdx
  _UNICODE_STRING *v55; // rdx
  _UNICODE_STRING *v56; // rdx
  struct _ERESOURCE *v57; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v58; // rcx
  _UNICODE_STRING *v59; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v60; // rcx
  const _FLT_CALLBACK_DATA *BackingLayer; // rax
  int v62; // eax
  _UNICODE_STRING *v63; // rdx
  _UNICODE_STRING *v64; // rdx
  struct _ERESOURCE *v65; // rcx
  utl::_RefCountBase *v66; // rax
  __int64 v67; // rcx
  utl::_RefCountBase *v68; // rcx
  PFLT_CALLBACK_DATA v69; // r12
  const _UNICODE_STRING *v70; // r9
  int v71; // eax
  void *v72; // rcx
  void *v73; // rcx
  _UNICODE_STRING *v74; // rdx
  _UNICODE_STRING *v75; // rdx
  _UNICODE_STRING *v76; // rdx
  struct _ERESOURCE *v77; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v78; // rcx
  utl::_RefCountBase *v79; // rcx
  const UnionFs::UfsLayerCtx *v80; // rax
  struct _FLT_INSTANCE *v81; // rcx
  __int64 *v82; // rax
  __int64 v83; // rsi
  void **v84; // rbx
  utl::_RefCountBase *v85; // rcx
  void *v86; // rcx
  void *v87; // rcx
  _UNICODE_STRING *v88; // rdx
  _UNICODE_STRING *v89; // rdx
  _UNICODE_STRING *v90; // rdx
  struct _ERESOURCE *v91; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v92; // rcx
  void *v93; // rcx
  _UNICODE_STRING *v94; // rdx
  UNICODE_STRING *v95; // rax
  _UNICODE_STRING *v96; // rdx
  _UNICODE_STRING *v97; // rdx
  struct _ERESOURCE *v98; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v99; // rcx
  _UNICODE_STRING *v100; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v101; // rcx
  UNICODE_STRING *p_Name; // rax
  _UNICODE_STRING *v103; // rdx
  struct _ERESOURCE *v104; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v105; // rcx
  _UNICODE_STRING *v106; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v107; // rcx
  const struct _FLT_INSTANCE *v108; // rsi
  ULONG Flags; // r9d
  UnionFs::LookupEntryFlags v110; // r9d
  UnionFs::UfsPathCache *v111; // rcx
  int v112; // eax
  _UNICODE_STRING *v113; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v114; // rcx
  _UNICODE_STRING *v115; // rdx
  UnionFs::StackEventTracer *v116; // r12
  struct _ERESOURCE *v117; // rbx
  UnionFs::Utils *v118; // rcx
  const _GUID *v119; // r8
  const _GUID *v120; // r9
  _UNICODE_STRING *v121; // rdx
  volatile signed __int32 *v122; // r15
  PWSTR v123; // rsi
  utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *v124; // rax
  _UNICODE_STRING *v125; // rdx
  __int64 v126; // rax
  utl::_RefCountBase *v127; // rcx
  char v128; // bl
  WCHAR v129; // ax
  _UNICODE_STRING *v130; // rdx
  _UNICODE_STRING *v131; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v132; // rcx
  _UNICODE_STRING *v133; // rdx
  const _GUID *v134; // r8
  const _GUID *v135; // r9
  _FLT_RELATED_OBJECTS *v136; // rbx
  char Silo; // al
  const struct _FLT_INSTANCE *v138; // r8
  int v139; // ebx
  const struct _tlgProvider_t *v140; // rcx
  const _FLT_CALLBACK_DATA *v141; // rax
  _UNICODE_STRING *v142; // rdx
  UnionFs::StackEventTracer *v143; // r9
  _UNICODE_STRING *v144; // rdx
  _UNICODE_STRING *v145; // rcx
  struct UnionFs::FindAndStatResults *v146; // rbx
  _UNICODE_STRING *v147; // rdx
  _UNICODE_STRING *v148; // rdx
  _UNICODE_STRING *v149; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v150; // rcx
  _UNICODE_STRING *v151; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v152; // rcx
  UnionFs::UfsUnionCtx *v153; // rcx
  unsigned int v154; // r12d
  _UNICODE_STRING *v155; // rdx
  _UNICODE_STRING *v156; // rdx
  _UNICODE_STRING *v157; // rdx
  _UNICODE_STRING *v158; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v159; // rcx
  _UNICODE_STRING *v160; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v161; // rcx
  const UnionFs::UfsLayerCtx *v162; // rax
  _UNICODE_STRING *v163; // rdx
  _UNICODE_STRING *v164; // rdx
  _UNICODE_STRING *v165; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v166; // rcx
  _UNICODE_STRING *v167; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v168; // rcx
  _FLT_RELATED_OBJECTS *v169; // r12
  _UNICODE_STRING *v170; // rdx
  _UNICODE_STRING *v171; // rdx
  _UNICODE_STRING *v172; // rdx
  const UnionFs::UfsLayerCtx *v173; // rcx
  PFLT_CONTEXT v174; // rbx
  int v175; // eax
  _UNICODE_STRING *v176; // rdx
  _UNICODE_STRING *v177; // rdx
  _UNICODE_STRING *v178; // rdx
  _UNICODE_STRING *v179; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v180; // rcx
  const _FLT_CALLBACK_DATA *v181; // r12
  utl::_RefCountBase *v182; // rcx
  const _FLT_CALLBACK_DATA *v183; // rax
  const UnionFs::UfsLayerCtx *v184; // r8
  int v185; // eax
  _UNICODE_STRING *v186; // rdx
  __int64 v187; // rax
  struct _FLT_FILE_NAME_INFORMATION *v188; // rcx
  _UNICODE_STRING *v189; // rdx
  UnionFs::StackEventTracer *FileNameLength; // [rsp+20h] [rbp-E0h]
  char *NameOptions; // [rsp+28h] [rbp-D8h]
  char *NameOptionsa; // [rsp+28h] [rbp-D8h]
  char *NameOptionsb; // [rsp+28h] [rbp-D8h]
  char *NameOptionsc; // [rsp+28h] [rbp-D8h]
  char *NameOptionsd; // [rsp+28h] [rbp-D8h]
  char *NameOptionse; // [rsp+28h] [rbp-D8h]
  char *NameOptionsf; // [rsp+28h] [rbp-D8h]
  char *NameOptionsg; // [rsp+28h] [rbp-D8h]
  char *NameOptionsh; // [rsp+28h] [rbp-D8h]
  char *NameOptionsi; // [rsp+28h] [rbp-D8h]
  char *NameOptionsj; // [rsp+28h] [rbp-D8h]
  PFLT_FILE_NAME_INFORMATION *RetFileNameInformation; // [rsp+30h] [rbp-D0h]
  _TXN_PARAMETER_BLOCK *v203; // [rsp+38h] [rbp-C8h]
  struct _tlgWrapperByVal<4> *v204; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapperByVal<4> *v205; // [rsp+40h] [rbp-C0h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-B0h] BYREF
  PFLT_FILE_NAME_INFORMATION v207; // [rsp+58h] [rbp-A8h] BYREF
  char v208; // [rsp+60h] [rbp-A0h]
  __int64 v209; // [rsp+68h] [rbp-98h] BYREF
  PFLT_CALLBACK_DATA Data; // [rsp+70h] [rbp-90h] BYREF
  _FLT_RELATED_OBJECTS *v211; // [rsp+78h] [rbp-88h] BYREF
  _FLT_FILE_NAME_INFORMATION v212; // [rsp+80h] [rbp-80h] BYREF
  utl::_RefCountBase *v213; // [rsp+F8h] [rbp-8h]
  const _FLT_CALLBACK_DATA *v214; // [rsp+100h] [rbp+0h]
  const UnionFs::UfsLayerCtx *v215; // [rsp+108h] [rbp+8h]
  __int128 v216; // [rsp+110h] [rbp+10h] BYREF
  __m128i v217; // [rsp+120h] [rbp+20h] BYREF
  __m128i v218; // [rsp+130h] [rbp+30h]
  struct _ERESOURCE *v219; // [rsp+140h] [rbp+40h]
  __int64 v220; // [rsp+148h] [rbp+48h]
  __int128 v221; // [rsp+150h] [rbp+50h] BYREF
  __int128 v222; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v223[2]; // [rsp+170h] [rbp+70h] BYREF
  char v224; // [rsp+180h] [rbp+80h]
  PFLT_CONTEXT Context; // [rsp+188h] [rbp+88h] BYREF
  _UNICODE_STRING v226; // [rsp+190h] [rbp+90h] BYREF
  UNICODE_STRING *p_Extension; // [rsp+1A0h] [rbp+A0h] BYREF
  char v228; // [rsp+1A8h] [rbp+A8h]
  _UNICODE_STRING v229; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v230; // [rsp+1C0h] [rbp+C0h] BYREF
  UnionFs::StackEventTracer *v231[2]; // [rsp+1D0h] [rbp+D0h]
  PERESOURCE v232; // [rsp+1E0h] [rbp+E0h]
  __int64 v233; // [rsp+1E8h] [rbp+E8h]
  __int128 v234; // [rsp+1F0h] [rbp+F0h]
  __int128 v235; // [rsp+200h] [rbp+100h]
  PFLT_FILE_NAME_INFORMATION *p_FileNameInformation; // [rsp+210h] [rbp+110h]
  PFLT_FILE_NAME_INFORMATION v237; // [rsp+218h] [rbp+118h] BYREF
  char v238; // [rsp+220h] [rbp+120h]
  PVOID Entry; // [rsp+228h] [rbp+128h] BYREF
  char v240[8]; // [rsp+230h] [rbp+130h] BYREF
  PVOID P; // [rsp+238h] [rbp+138h] BYREF
  PVOID v242[2]; // [rsp+240h] [rbp+140h] BYREF
  utl::_RefCountBase *v243; // [rsp+250h] [rbp+150h]
  _UNICODE_STRING v244; // [rsp+258h] [rbp+158h] BYREF
  __int64 v245; // [rsp+268h] [rbp+168h]
  utl::_RefCountBase *v246[2]; // [rsp+270h] [rbp+170h]
  __int64 v247; // [rsp+280h] [rbp+180h]
  int v248; // [rsp+288h] [rbp+188h]
  PVOID v249; // [rsp+290h] [rbp+190h] BYREF
  utl::_RefCountBase *v250[2]; // [rsp+298h] [rbp+198h]
  _QWORD v251[3]; // [rsp+2A8h] [rbp+1A8h] BYREF
  utl::_RefCountBase *v252[2]; // [rsp+2C0h] [rbp+1C0h]
  __int64 v253; // [rsp+2D0h] [rbp+1D0h]
  int v254; // [rsp+2D8h] [rbp+1D8h]
  __int64 v255; // [rsp+2E0h] [rbp+1E0h]
  volatile signed __int32 *v256; // [rsp+2E8h] [rbp+1E8h]
  _QWORD v257[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v258; // [rsp+310h] [rbp+210h] BYREF
  utl::_RefCountBase *v259; // [rsp+318h] [rbp+218h]
  __int64 v260; // [rsp+320h] [rbp+220h] BYREF
  utl::_RefCountBase *v261; // [rsp+328h] [rbp+228h]
  char v262[8]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v263[15]; // [rsp+338h] [rbp+238h] BYREF
  _BYTE v264[80]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v5 = a5;
  v6 = nullptr;
  *(_QWORD *)&a3->Size = 0;
  v8 = *((_QWORD *)this + 2);
  v9 = a2;
  FileNameInformation = nullptr;
  v212.Volume.Buffer = (PWSTR)&a3->Size;
  v211 = a2;
  v10 = *(_QWORD *)(v8 + 56);
  FileObject = a2->FileObject;
  p_FileNameInformation = &FileNameInformation;
  Data = (PFLT_CALLBACK_DATA)this;
  LODWORD(v8) = *(_DWORD *)(v10 + 16);
  v12 = *(void **)(v10 + 8);
  Instance = v9->Instance;
  v215 = (const UnionFs::UfsLayerCtx *)v10;
  v237 = nullptr;
  v238 = 1;
  DestinationFileNameInformation = FltGetDestinationFileNameInformation(
                                     Instance,
                                     FileObject,
                                     v12,
                                     (PWSTR)(v10 + 20),
                                     v8,
                                     0x1000101u,
                                     &v237);
  if ( v238 != 0 )
  {
    v15 = *p_FileNameInformation;
    *p_FileNameInformation = v237;
    if ( v15 != nullptr )
      FltReleaseFileNameInformation(v15);
  }
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x39B000504C5LL,
      (unsigned __int64)"UnionFs::PreSetHardLink",
      "API: Getting destination file name information",
      NameOptions);
LABEL_6:
    v16 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_7:
    if ( v16 != nullptr )
      FltReleaseFileNameInformation(v16);
    return (unsigned int)DestinationFileNameInformation;
  }
  v18 = (const struct _FLT_INSTANCE *)v9->FileObject;
  v19 = v9->Instance;
  v212.Name.Buffer = nullptr;
  DestinationFileNameInformation = UnionFs::Utils::GetMappingTableForFileObject(
                                     v19,
                                     v18,
                                     (const _FILE_OBJECT *)&v212.Name.Buffer,
                                     (struct UnionFs::UfsScratchMappingTable **)a4,
                                     nullptr,
                                     (struct wistd::unique_ptr<class UnionFs::UfsSiloCtx, struct wil::function_deleter<void (*)(void *), &void PsDereferenceSiloContext(void *)>> *)NameOptions);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x39C000504CELL,
      (unsigned __int64)"UnionFs::PreSetHardLink",
      "PUSH: Getting mapping table",
      NameOptionsa);
    goto LABEL_6;
  }
  if ( v212.Name.Buffer == nullptr )
  {
    v20 = FileNameInformation;
    FileNameInformation = nullptr;
LABEL_401:
    if ( v20 != nullptr )
      FltReleaseFileNameInformation(v20);
    return 0;
  }
  v21 = v9->FileObject;
  v22 = v9->Instance;
  *(_QWORD *)&v212.Stream.Length = 1;
  memset(&v212.Stream.Buffer, 0, 24);
  DestinationFileNameInformation = UnionFs::UfsScratchMappingTable::LookupScratchRoot(
                                     (UnionFs::UfsScratchMappingTable *)v212.Name.Buffer,
                                     v22,
                                     FileNameInformation,
                                     (v21->Flags & 0x20000) == 0,
                                     (struct UnionFs::LookupScratchRootResults *)&v212.Stream,
                                     (_UNICODE_STRING *)a4);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x39D000504E0LL,
      (unsigned __int64)"UnionFs::PreSetHardLink",
      "PUSH: Looking up scratch root",
      NameOptionsb);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v24);
    goto LABEL_6;
  }
  Buffer = v212.Stream.Buffer;
  v212.Share.Buffer = v212.Stream.Buffer;
  v26 = 0;
  v27 = nullptr;
  FinalComponent = v212.FinalComponent;
  v212.FinalComponent = 0;
  *(UNICODE_STRING *)&v212.Size = FinalComponent;
  if ( a5 != nullptr )
  {
    ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(a5);
    OwningUnion = UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &v258);
    v26 = *OwningUnion;
    v27 = (volatile signed __int32 *)OwningUnion[1];
    *OwningUnion = 0;
    OwningUnion[1] = 0;
    if ( v259 != nullptr )
      utl::_RefCountBase::_DecStrong(v259);
    Buffer = v212.Share.Buffer;
    v5 = (UnionFs::StackEventTracer *)(-(__int64)(v26 != 0) & (unsigned __int64)a5);
  }
  *(_QWORD *)&v212.ParentDir.Length = 0;
  if ( Buffer != nullptr )
  {
    v31 = UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)Buffer, &v260);
    v23 = nullptr;
    v32 = *v31;
    v6 = (utl::_RefCountBase *)v31[1];
    *v31 = 0;
    v31[1] = 0;
    *(_QWORD *)&v212.ParentDir.Length = v32;
    if ( v261 != nullptr )
      utl::_RefCountBase::_DecStrong(v261);
    Buffer = (WCHAR *)((__int64)v212.Share.Buffer & -(__int64)(v32 != 0));
    v212.Share.Buffer = Buffer;
  }
  if ( v5 == nullptr )
  {
    if ( Buffer != nullptr )
    {
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v23);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v33);
      v34 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v34 != nullptr )
        FltReleaseFileNameInformation(v34);
      return 3236757507LL;
    }
LABEL_396:
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v23);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v189);
    v20 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_401;
  }
  v257[0] = Data;
  v207 = nullptr;
  v257[1] = 0;
  v257[2] = 0;
  DestinationFileNameInformation = UnionFs::Utils::GetFileNameInformation(v257, 16778241, &v207, a4);
  if ( DestinationFileNameInformation < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)DestinationFileNameInformation,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x39A00050518LL,
      (unsigned __int64)"UnionFs::PreSetHardLink",
      "PUSH: Getting source file name information",
      NameOptionsb);
LABEL_35:
    v36 = v207;
    v207 = nullptr;
    if ( v36 != nullptr )
      FltReleaseFileNameInformation(v36);
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
LABEL_232:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v35);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v115);
    v16 = FileNameInformation;
    FileNameInformation = nullptr;
    goto LABEL_7;
  }
  v209 = 0;
  if ( (*((_BYTE *)v5 + 8) & 1) == 0 )
  {
    v69 = Data;
    goto LABEL_217;
  }
  v37 = ~(v9->FileObject->Flags >> 17);
  v217 = 0;
  v218 = 0;
  v38 = v37 & 1 | 0xA;
  v219 = nullptr;
  v220 = 0;
  v221 = 0;
  v222 = 0;
  if ( *(_DWORD *)(v26 + 28) == 2 )
    v39 = *(UnionFs::UfsPathCache **)(*(_QWORD *)(v26 + 32) + 16LL);
  else
    v39 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
  v40 = UnionFs::UfsPathCache::LookupEntry(
          v39,
          v9->Instance,
          v207,
          v38,
          (UnionFs::LookupEntryResults *)&v217,
          (_UNICODE_STRING *)a4);
  DestinationFileNameInformation = v40;
  if ( v40 < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)v40,
      (UnionFs::StackEventTracer *)a4,
      (UnionFs::StackEventTracer *)0x3B900050533LL,
      (unsigned __int64)"UnionFs::PreSetHardLink",
      "PUSH: Cache lookup",
      NameOptionsc);
LABEL_48:
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, (_UNICODE_STRING *)v41);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v45);
    v46 = v219;
    v219 = nullptr;
    if ( v46 != nullptr )
    {
      ExReleaseResourceLite(v46);
      KeLeaveCriticalRegion();
    }
    if ( v218.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
    v47 = v207;
    v207 = nullptr;
    if ( v47 != nullptr )
      FltReleaseFileNameInformation(v47);
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
    goto LABEL_232;
  }
  v212.Extension = 0;
  if ( v218.m128i_i64[0] == 0 )
  {
    if ( (unsigned int)dword_140066168 > 3 )
    {
      v41 = 1024;
      if ( (qword_140066178 & 0x400) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
      {
        if ( v207->Name.Buffer != nullptr )
          p_Name = &v207->Name;
        else
          p_Name = (UNICODE_STRING *)&FsTlEmptyUnicodeString;
        v212.Volume.Buffer = &p_Name->Length;
        LODWORD(Data) = 1384;
        v212.Name.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
        v211 = (_FLT_RELATED_OBJECTS *)"UnionFs::PreSetHardLink";
        v212.Share.Buffer = (PWSTR)"Link target has been COWed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v42,
          &unk_140061C8E,
          v43,
          v44,
          (const struct _tlgWrapSz<char> *)&v212.Share.Buffer,
          (const struct _tlgWrapSz<char> *)&v211,
          (const struct _tlgWrapSz<char> *)&v212.Name.Buffer,
          (const struct _tlgWrapperByVal<4> *)&Data,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v212.Volume.Buffer);
      }
    }
    if ( v212.Extension.Buffer != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, (_UNICODE_STRING *)v41);
    FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v103);
    v104 = v219;
    v219 = nullptr;
    if ( v104 != nullptr )
    {
      ExReleaseResourceLite(v104);
      KeLeaveCriticalRegion();
    }
    if ( v218.m128i_i64[1] != 0 )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
    v105 = v207;
    v207 = nullptr;
    if ( v105 != nullptr )
      FltReleaseFileNameInformation(v105);
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
    goto LABEL_213;
  }
  if ( (v217.m128i_i8[8] & 4) != 0 )
  {
    DestinationFileNameInformation = -1073741738;
    if ( (unsigned int)dword_140066168 > 3 )
    {
      v41 = 1024;
      if ( (qword_140066178 & 0x400) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
      {
        if ( v207->Name.Buffer != nullptr )
          v48 = &v207->Name;
        else
          v48 = (UNICODE_STRING *)&FsTlEmptyUnicodeString;
        v212.Name.Buffer = &v48->Length;
        v212.ParentDir.Length = 0x56u;
        v212.ParentDir.MaximumLength = 0xC000u;
        v211 = (_FLT_RELATED_OBJECTS *)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
        LODWORD(Data) = 1351;
        v212.Volume.Buffer = (PWSTR)"Found hard tombstone for link target";
        v212.Share.Buffer = (PWSTR)"UnionFs::PreSetHardLink";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v42,
          &unk_140061E7E,
          v43,
          v44,
          (const struct _tlgWrapSz<char> *)&v212.Volume.Buffer,
          (const struct _tlgWrapSz<char> *)&v212.Share.Buffer,
          (const struct _tlgWrapSz<char> *)&v211,
          (const struct _tlgWrapperByVal<4> *)&Data,
          (const struct _tlgWrapperByVal<4> *)&v212.ParentDir,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v212.Name.Buffer);
      }
    }
    if ( v212.Extension.Buffer != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
    goto LABEL_48;
  }
  if ( (unsigned __int16)(*(_WORD *)(v218.m128i_i64[0] + 160) - 3) > 1u )
  {
    v49 = (utl::_RefCountBase *)v212.Extension.Buffer;
    v50 = v218.m128i_i64[1];
    v51 = v218.m128i_i64[0];
    v218 = 0;
    v212.Extension = (UNICODE_STRING)__PAIR128__(v50, v51);
    if ( v49 != nullptr )
    {
      utl::_RefCountBase::_DecStrong(v49);
      LODWORD(v51) = *(_DWORD *)&v212.Extension.Length;
    }
    v52 = v219;
    v219 = nullptr;
    v255 = v26;
    v256 = v27;
    if ( v27 != nullptr )
      _InterlockedIncrement(v27 + 2);
    v53 = UnionFs::UfsPathCachePayload::ConvertToSoftTombstone(
            v51,
            (struct utl::unique_ptr<UnionFs::CONTAINER_ROOT_ID, struct utl::default_delete<UnionFs::CONTAINER_ROOT_ID>> *)a4);
    if ( v53 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v53,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x42A00050575LL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "PUSH: ConvertToSoftTombstone for COW",
        NameOptionsc);
      if ( v52 != nullptr )
      {
        ExReleaseResourceLite(v52);
        KeLeaveCriticalRegion();
      }
      if ( v212.Extension.Buffer != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, v54);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v55);
      v57 = v219;
      v219 = nullptr;
      if ( v57 != nullptr )
      {
        ExReleaseResourceLite(v57);
        KeLeaveCriticalRegion();
      }
      if ( v218.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
LABEL_84:
      v58 = v207;
      v207 = nullptr;
      if ( v58 != nullptr )
        FltReleaseFileNameInformation(v58);
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v56);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v59);
      v60 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v60 != nullptr )
        FltReleaseFileNameInformation(v60);
      return (unsigned int)v53;
    }
    p_Extension = &v212.Extension;
    v228 = 1;
    if ( v52 != nullptr )
    {
      ExReleaseResourceLite(v52);
      KeLeaveCriticalRegion();
    }
    BackingLayer = (const _FLT_CALLBACK_DATA *)UnionFs::UfsStreamHandleCtx::TryGetBackingLayer(v5);
    v9 = v211;
    v214 = BackingLayer;
    v62 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
            *(UnionFs::UfsUnionCtx **)&v212.ParentDir.Length,
            Data,
            v211,
            v207,
            &v207->Name,
            v5,
            (const UnionFs::UfsLayerCtx *)BackingLayer,
            (UnionFs::StackEventTracer *)a4,
            nullptr);
    DestinationFileNameInformation = v62;
    if ( v62 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v62,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3B10005058DLL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "PUSH: Preparing for COW",
        NameOptionsd);
      wil::details::lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >::~lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >(&p_Extension);
LABEL_97:
      if ( v212.Extension.Buffer != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, v63);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v64);
      v65 = v219;
      v219 = nullptr;
      if ( v65 != nullptr )
      {
        ExReleaseResourceLite(v65);
        KeLeaveCriticalRegion();
      }
      if ( v218.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
      goto LABEL_35;
    }
    v66 = (utl::_RefCountBase *)v212.Extension.Buffer;
    v67 = *(_QWORD *)&v212.Extension.Length;
    *(_QWORD *)&v244.Length = v26;
    v244.Buffer = nullptr;
    v247 = 0;
    v248 = 22;
    *(__m128i *)v246 = 0;
    if ( v212.Extension.Buffer != nullptr )
      _InterlockedIncrement((volatile signed __int32 *)v212.Extension.Buffer + 2);
    v245 = v67;
    v68 = v246[0];
    v246[0] = v66;
    if ( v68 != nullptr )
      utl::_RefCountBase::_DecStrong(v68);
    v69 = Data;
    v70 = (const _UNICODE_STRING *)v9->Instance;
    *(_QWORD *)&v212.Volume.Length = 0;
    v71 = UnionFs::Utils::CopyItem(
            (UnionFs::Utils *)Data,
            v214,
            (const UnionFs::UfsLayerCtx *)(*(_QWORD *)&v212.Extension.Length + 48LL),
            v70,
            (const struct _FLT_INSTANCE *)&v207->Name,
            &v244,
            (const struct UnionFs::Utils::CopyItemParams *)a4,
            (UnionFs::StackEventTracer *)&v212.Volume,
            v204);
    DestinationFileNameInformation = v71;
    if ( v71 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v71,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3B20005059DLL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "PUSH: Performing COW",
        NameOptionse);
      v72 = *(void **)&v212.Volume.Length;
      *(_QWORD *)&v212.Volume.Length = 0;
      if ( v72 != nullptr )
        ObfDereferenceObject(v72);
      if ( v246[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v246[0]);
      wil::details::lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >::~lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >(&p_Extension);
      goto LABEL_97;
    }
    v228 = 0;
    if ( *(_QWORD *)&v212.Volume.Length == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC00000BBLL,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3D4000505A7LL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "ORIGIN: File already COWed",
        NameOptionse);
      v73 = *(void **)&v212.Volume.Length;
      *(_QWORD *)&v212.Volume.Length = 0;
      if ( v73 != nullptr )
        ObfDereferenceObject(v73);
      if ( v246[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v246[0]);
      wil::details::lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >::~lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >(&p_Extension);
      if ( v212.Extension.Buffer != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, v74);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v75);
      v77 = v219;
      v219 = nullptr;
      if ( v77 != nullptr )
      {
        ExReleaseResourceLite(v77);
        KeLeaveCriticalRegion();
      }
      if ( v218.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
      v78 = v207;
      v207 = nullptr;
      if ( v78 != nullptr )
        FltReleaseFileNameInformation(v78);
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
LABEL_213:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v76);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v106);
      v107 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v107 != nullptr )
        FltReleaseFileNameInformation(v107);
      return 3221225659LL;
    }
    if ( *(_QWORD *)&v212.Extension.Length != 0 )
    {
      v79 = (utl::_RefCountBase *)v212.Extension.Buffer;
      v212.Extension = 0u;
      if ( v79 != nullptr )
        utl::_RefCountBase::_DecStrong(v79);
    }
    v80 = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer(v5);
    if ( v80 != nullptr )
      v81 = **((struct _FLT_INSTANCE ***)v80 + 1);
    else
      v81 = nullptr;
    v69->Iopb->TargetInstance = v81;
    v69->Iopb->TargetFileObject = *(PFILE_OBJECT *)&v212.Volume.Length;
    FltSetCallbackDataDirty(v69);
    v249 = *(PVOID *)&v212.Volume.Length;
    *(_QWORD *)&v212.Volume.Length = 0;
    *(__m128i *)v250 = 0;
    v82 = (__int64 *)utl::make_unique<UnionFs::LinkContext,UnionFs::LinkContext,0>(&Entry, &v249);
    v83 = *v82;
    *v82 = 0;
    v84 = (void **)Entry;
    v209 = v83;
    if ( Entry != nullptr )
    {
      v85 = *((utl::_RefCountBase **)Entry + 2);
      if ( v85 != nullptr )
        utl::_RefCountBase::_DecStrong(v85);
      v86 = *v84;
      *v84 = nullptr;
      if ( v86 != nullptr )
        ObfDereferenceObject(v86);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)UnionFs::g_FilterState + 512), v84);
    }
    if ( v250[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v250[1]);
    if ( v249 != nullptr )
      ObfDereferenceObject(v249);
    if ( v83 == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3C7000505BELL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "ORIGIN: Allocating link context",
        NameOptionse);
      v87 = *(void **)&v212.Volume.Length;
      *(_QWORD *)&v212.Volume.Length = 0;
      if ( v87 != nullptr )
        ObfDereferenceObject(v87);
      if ( v246[0] != nullptr )
        utl::_RefCountBase::_DecStrong(v246[0]);
      wil::details::lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >::~lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >(&p_Extension);
      if ( v212.Extension.Buffer != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, v88);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v89);
      v91 = v219;
      v219 = nullptr;
      if ( v91 != nullptr )
      {
        ExReleaseResourceLite(v91);
        KeLeaveCriticalRegion();
      }
      if ( v218.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
LABEL_158:
      v92 = v207;
      v207 = nullptr;
      if ( v92 != nullptr )
        FltReleaseFileNameInformation(v92);
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
LABEL_306:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v90);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v151);
      v152 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v152 != nullptr )
        FltReleaseFileNameInformation(v152);
      return 3221225626LL;
    }
    v93 = *(void **)&v212.Volume.Length;
    *(_QWORD *)&v212.Volume.Length = 0;
    if ( v93 != nullptr )
      ObfDereferenceObject(v93);
    if ( v246[0] != nullptr )
      utl::_RefCountBase::_DecStrong(v246[0]);
    wil::details::lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >::~lambda_call<<lambda_29c72fc68805dc382815b6e73037d70f> >(&p_Extension);
    if ( v212.Extension.Buffer != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
    UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v217, v94);
LABEL_217:
    if ( v212.Share.Buffer == nullptr )
    {
LABEL_392:
      v187 = v209;
      if ( v209 != 0 )
      {
        v209 = 0;
        *(_QWORD *)v212.Volume.Buffer = v187;
      }
      utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
      v188 = v207;
      v207 = nullptr;
      if ( v188 != nullptr )
        FltReleaseFileNameInformation(v188);
      goto LABEL_396;
    }
    if ( v69->Iopb->Parameters.Create.Options == 72 )
      v208 = *(_BYTE *)v215 & 1;
    else
      v208 = *(_BYTE *)v215 != 0;
    v108 = *(const struct _FLT_INSTANCE **)&v212.ParentDir.Length;
    Flags = v9->FileObject->Flags;
    v233 = 0;
    v230 = 0;
    *(__m128i *)v231 = 0;
    v110 = ((Flags & 0x20000) == 0) | 0xA;
    v232 = nullptr;
    v234 = 0;
    v235 = 0;
    if ( *(_DWORD *)(*(_QWORD *)&v212.ParentDir.Length + 28LL) == 2 )
      v111 = *(UnionFs::UfsPathCache **)(*(_QWORD *)(*(_QWORD *)&v212.ParentDir.Length + 32LL) + 16LL);
    else
      v111 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
    v112 = UnionFs::UfsPathCache::LookupEntry(
             v111,
             v9->Instance,
             FileNameInformation,
             v110,
             (UnionFs::LookupEntryResults *)&v230,
             (_UNICODE_STRING *)a4);
    DestinationFileNameInformation = v112;
    if ( v112 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v112,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x3AD000505E6LL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "PUSH: Cache lookup",
        NameOptionsf);
LABEL_226:
      UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v113);
      utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
      v114 = v207;
      v207 = nullptr;
      if ( v114 != nullptr )
        FltReleaseFileNameInformation(v114);
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
      goto LABEL_232;
    }
    v116 = v231[0];
    v117 = v232;
    v118 = v9->Instance;
    v213 = v231[1];
    v232 = nullptr;
    v214 = (const _FLT_CALLBACK_DATA *)v231[0];
    v212.ParentDir.Buffer = (PWSTR)v231[0];
    *(__m128i *)v231 = 0;
    v53 = UnionFs::Utils::MarkFileAsSoftTombstone(
            v118,
            v108,
            (UnionFs::UfsUnionCtx *)FileNameInformation,
            (_FLT_FILE_NAME_INFORMATION *)7,
            (UnionFs::SoftTombstoneReason)&v212.ParentDir.Buffer,
            (utl::shared_ptr<UnionFs::UfsPathCachePayload> *)a4,
            (UnionFs::StackEventTracer *)RetFileNameInformation);
    if ( v53 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v53,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x45F000505FBLL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "PUSH: Could not place soft tombstone",
        NameOptionsg);
      if ( v117 != nullptr )
      {
        ExReleaseResourceLite(v117);
        KeLeaveCriticalRegion();
      }
      if ( v213 != nullptr )
        utl::_RefCountBase::_DecStrong(v213);
      UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v121);
      utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
      goto LABEL_84;
    }
    if ( v117 != nullptr )
    {
      ExReleaseResourceLite(v117);
      KeLeaveCriticalRegion();
    }
    v122 = (volatile signed __int32 *)v213;
    if ( v213 != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v213 + 2);
      v122 = (volatile signed __int32 *)v213;
    }
    v123 = v212.ParentDir.Buffer;
    v224 = 1;
    v223[0] = v212.ParentDir.Buffer;
    v223[1] = v122;
    if ( v209 != 0 )
    {
      v126 = v209;
      if ( v122 != nullptr )
      {
        _InterlockedIncrement(v122 + 2);
        v122 = (volatile signed __int32 *)v213;
        v123 = v212.ParentDir.Buffer;
      }
      v127 = *(utl::_RefCountBase **)(v126 + 16);
      *(_QWORD *)(v126 + 8) = v123;
      *(_QWORD *)(v126 + 16) = v122;
      if ( v127 != nullptr )
        utl::_RefCountBase::_DecStrong(v127);
    }
    else
    {
      if ( v122 != nullptr )
      {
        _InterlockedIncrement(v122 + 2);
        v122 = (volatile signed __int32 *)v213;
        v123 = v212.ParentDir.Buffer;
      }
      v242[0] = nullptr;
      v242[1] = v123;
      v243 = (utl::_RefCountBase *)v122;
      v124 = (utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)utl::make_unique<UnionFs::LinkContext,UnionFs::LinkContext,0>(v240, v242);
      utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::operator=(
        (utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209,
        v124);
      utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)v240);
      if ( v243 != nullptr )
        utl::_RefCountBase::_DecStrong(v243);
      if ( v242[0] != nullptr )
        ObfDereferenceObject(v242[0]);
      if ( v209 == 0 )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x45C00050616LL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "ORIGIN: Allocating link context",
          NameOptionsg);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v125);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        goto LABEL_158;
      }
    }
    v128 = 1;
    if ( v116 != nullptr )
    {
      v129 = v123[81];
      if ( v129 == 2 )
      {
LABEL_285:
        v122 = (volatile signed __int32 *)v213;
        goto LABEL_389;
      }
      v116 = nullptr;
      if ( v129 != 0 )
      {
        if ( v208 == 0 )
        {
          if ( (unsigned int)dword_140066168 > 4
            && (qword_140066178 & 0x400) != 0
            && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
          {
            LODWORD(Data) = 1594;
            v212.Volume.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
            v212.Name.Buffer = (PWSTR)"UnionFs::PreSetHardLink";
            v211 = (_FLT_RELATED_OBJECTS *)"Attempting superseding hard link without flag.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              (const struct _tlgProvider_t *)2,
              &unk_140061DC5,
              v119,
              v120,
              (const struct _tlgWrapSz<char> *)&v211,
              (const struct _tlgWrapSz<char> *)&v212.Name.Buffer,
              (const struct _tlgWrapSz<char> *)&v212.Volume.Buffer,
              (const struct _tlgWrapperByVal<4> *)&Data);
          }
          UnionFs::ProcessReturnIfFailedOrigin(
            (UnionFs *)0xC0000035LL,
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x4610005063ELL,
            (unsigned __int64)"UnionFs::PreSetHardLink",
            "ORIGIN: Hard link collision",
            NameOptionsg);
          wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
          if ( v213 != nullptr )
            utl::_RefCountBase::_DecStrong(v213);
          UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v130);
          utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
          v132 = v207;
          v207 = nullptr;
          if ( v132 != nullptr )
            FltReleaseFileNameInformation(v132);
          if ( v6 != nullptr )
            utl::_RefCountBase::_DecStrong(v6);
          if ( v27 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
LABEL_337:
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v131);
          FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v167);
          v168 = FileNameInformation;
          FileNameInformation = nullptr;
          if ( v168 != nullptr )
            FltReleaseFileNameInformation(v168);
          return 3221225525LL;
        }
        goto LABEL_285;
      }
      v122 = (volatile signed __int32 *)v213;
      v128 = 0;
      v123 = v212.ParentDir.Buffer;
    }
    v263[0] = off_140053600;
    v263[13] = v263;
    UnionFs::StackEventTracer::SetIgnoreStatusCallback(a4, v262);
    if ( v128 != 0 )
    {
      memset(v264, 0, 0x48u);
      v136 = v211;
      Silo = IoGetSilo(v211->FileObject);
      v138 = (const struct _FLT_INSTANCE *)(v136->FileObject->Flags >> 17);
      LOBYTE(v138) = (v136->FileObject->Flags & 0x20000) != 0;
      v139 = UnionFs::Utils::StatItem(
               (UnionFs::Utils *)&FileNameInformation->Name,
               (const _UNICODE_STRING *)v136->Instance,
               v138,
               Silo,
               (const struct _EJOB *)v264,
               (_FILE_STAT_INFORMATION *)a4,
               v116,
               v203);
      wistd::function<bool (long)>::operator=(a4 + 1);
      if ( v139 != -1073741766 && v139 != -1073741772 )
      {
        if ( v208 != 0 )
        {
LABEL_389:
          v224 = 0;
          wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
          if ( v122 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
          UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v186);
          goto LABEL_392;
        }
        if ( (unsigned int)dword_140066168 > 4
          && (qword_140066178 & 0x400) != 0
          && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
        {
          LODWORD(Data) = 1795;
          v212.Volume.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
          v212.Name.Buffer = (PWSTR)"UnionFs::PreSetHardLink";
          v211 = (_FLT_RELATED_OBJECTS *)"Attempting superseding hard link without flag.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v140,
            &unk_140061DC5,
            v134,
            v135,
            (const struct _tlgWrapSz<char> *)&v211,
            (const struct _tlgWrapSz<char> *)&v212.Name.Buffer,
            (const struct _tlgWrapSz<char> *)&v212.Volume.Buffer,
            (const struct _tlgWrapperByVal<4> *)&Data);
        }
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC0000035LL,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x49A00050707LL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "ORIGIN: Hard link collision",
          NameOptionsg);
LABEL_329:
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v165);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        v166 = v207;
        v207 = nullptr;
        if ( v166 != nullptr )
          FltReleaseFileNameInformation(v166);
        if ( v6 != nullptr )
          utl::_RefCountBase::_DecStrong(v6);
        if ( v27 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
        goto LABEL_337;
      }
    }
    v141 = v214;
    *(&v212.Share.MaximumLength + 1) = (unsigned __int16)v116;
    v215 = nullptr;
    v216 = 0;
    if ( v214 == nullptr )
    {
      v212.Share.Length = 0;
      DestinationFileNameInformation = UnionFs::Utils::ComputeCombinedPathLength(
                                         (UnionFs::Utils *)FileNameInformation->Volume.Length,
                                         v212.Size,
                                         (unsigned __int16)&v212.Share,
                                         (unsigned __int16 *)a4,
                                         FileNameLength);
      if ( DestinationFileNameInformation < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)DestinationFileNameInformation,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3D500050678LL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Computing volume name plus scratch root length",
          NameOptionsg);
        goto LABEL_289;
      }
      FsFltWil::MakeUniqueUnicodeString(&v226, v212.Share.Length, 1279685446);
      DestinationFileNameInformation = RtlUnicodeStringCopy(&v226, (const _UNICODE_STRING *)&v212);
      if ( DestinationFileNameInformation < 0 )
      {
        UnionFs::ProcessReturnIfFailedApi(
          (UnionFs *)(unsigned int)DestinationFileNameInformation,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3AB0005067FLL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "API: Copying volume name to path from root",
          NameOptionsg);
LABEL_293:
        v145 = &v226;
LABEL_294:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)v145, v144);
LABEL_289:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v142);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        goto LABEL_226;
      }
      DestinationFileNameInformation = UnionFs::Utils::PrependVolumeName(
                                         &FileNameInformation->Volume,
                                         &v226,
                                         (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a4,
                                         v143);
      if ( DestinationFileNameInformation < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)DestinationFileNameInformation,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3AC00050686LL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Prepending volume name on scratch root",
          NameOptionsg);
        goto LABEL_293;
      }
      utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
      v146 = (struct UnionFs::FindAndStatResults *)P;
      if ( P == nullptr )
      {
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x40C00050690LL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "ORIGIN: Allocating findAndStatResults",
          NameOptionsg);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v226, v147);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v148);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v149);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        v150 = v207;
        v207 = nullptr;
        if ( v150 != nullptr )
          FltReleaseFileNameInformation(v150);
        if ( v6 != nullptr )
          utl::_RefCountBase::_DecStrong(v6);
        if ( v27 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
        goto LABEL_306;
      }
      v153 = *(UnionFs::UfsUnionCtx **)&v212.ParentDir.Length;
      *((_QWORD *)P + 11) = &v216;
      v154 = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
               v153,
               &FileNameInformation->Name,
               &v226,
               true,
               v146,
               (UnionFs::StackEventTracer *)a4);
      if ( (v154 & 0x80000000) != 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)v154,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3B30005069BLL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Failed to lookup entry",
          NameOptionsg);
        ExFreePoolWithTag(v146, 0);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v226, v155);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v156);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v157);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        v159 = v207;
        v207 = nullptr;
        if ( v159 != nullptr )
          FltReleaseFileNameInformation(v159);
        if ( v6 != nullptr )
          utl::_RefCountBase::_DecStrong(v6);
        if ( v27 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
LABEL_318:
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v158);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v160);
        v161 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v161 != nullptr )
          FltReleaseFileNameInformation(v161);
        return v154;
      }
      v162 = *((const UnionFs::UfsLayerCtx **)v146 + 10);
      *(&v212.Share.MaximumLength + 1) = *(_WORD *)v146;
      LOWORD(v116) = *(&v212.Share.MaximumLength + 1);
      v215 = v162;
      ExFreePoolWithTag(v146, 0);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v226, v163);
      if ( (_WORD)v116 != 1 )
        goto LABEL_342;
      v141 = v214;
    }
    if ( v208 == 0 )
    {
      if ( (unsigned int)dword_140066168 > 4
        && (qword_140066178 & 0x400) != 0
        && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
      {
        LODWORD(Data) = 1702;
        v212.Volume.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
        v212.Name.Buffer = (PWSTR)"UnionFs::PreSetHardLink";
        v211 = (_FLT_RELATED_OBJECTS *)"Denying attempted superseding hard link without flag.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (const struct _tlgProvider_t *)1,
          &unk_140061DC5,
          v134,
          v135,
          (const struct _tlgWrapSz<char> *)&v211,
          (const struct _tlgWrapSz<char> *)&v212.Name.Buffer,
          (const struct _tlgWrapSz<char> *)&v212.Volume.Buffer,
          (const struct _tlgWrapperByVal<4> *)&Data);
      }
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC0000035LL,
        (UnionFs::StackEventTracer *)a4,
        (UnionFs::StackEventTracer *)0x462000506AALL,
        (unsigned __int64)"UnionFs::PreSetHardLink",
        "ORIGIN: Hard link collision",
        NameOptionsg);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v164);
      goto LABEL_329;
    }
    if ( v141 != nullptr || (_WORD)v116 == 1 )
    {
LABEL_343:
      v229 = 0;
      DestinationFileNameInformation = UnionFs::Utils::GetRemainingPath(
                                         (UnionFs::Utils *)FileNameInformation,
                                         &v212,
                                         &v229,
                                         (struct wil::unique_struct<_UNICODE_STRING, void (*)(_UNICODE_STRING *), &void FsFltWil::Details::FreeUnicodeString(_UNICODE_STRING *), std::nullptr_t, 0> *)a4,
                                         FileNameLength);
      if ( DestinationFileNameInformation < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)DestinationFileNameInformation,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3AF000506BALL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Getting relative path",
          NameOptionsg);
        v145 = &v229;
        goto LABEL_294;
      }
      Context = nullptr;
      v169 = v211;
      DestinationFileNameInformation = UnionFs::UfsStreamHandleCtx::FltAllocAndInit(
                                         (const UnionFs::UfsLayerCtx *)v212.Share.Buffer,
                                         v211->FileObject,
                                         (const _UNICODE_STRING *)&v212,
                                         &v229,
                                         Data,
                                         &Context,
                                         (UnionFs::StackEventTracer *)a4);
      if ( DestinationFileNameInformation < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)DestinationFileNameInformation,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3B0000506CALL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Creating handle context",
          NameOptionsh);
        if ( Context != nullptr )
          FltReleaseContext(Context);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v229, v170);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v171);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v172);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        goto LABEL_35;
      }
      if ( v214 != nullptr )
        v173 = *((const UnionFs::UfsLayerCtx **)v123 + 4);
      else
        v173 = v215;
      v174 = Context;
      v175 = UnionFs::UfsUnionCtx::EnsureParentPathInScratch(
               *(UnionFs::UfsUnionCtx **)&v212.ParentDir.Length,
               Data,
               v169,
               FileNameInformation,
               &FileNameInformation->Name,
               (const UnionFs::UfsStreamHandleCtx *)Context,
               v173,
               (UnionFs::StackEventTracer *)a4,
               nullptr);
      v176 = nullptr;
      v154 = v175;
      if ( v175 < 0 )
      {
        if ( v175 == -1073741766 || v175 == -1073741772 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Path should exist");
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)v154,
          (UnionFs::StackEventTracer *)a4,
          (UnionFs::StackEventTracer *)0x3E8000506DELL,
          (unsigned __int64)"UnionFs::PreSetHardLink",
          "PUSH: Preparing for COW",
          NameOptionsi);
LABEL_359:
        if ( v174 != nullptr )
          FltReleaseContext(v174);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v229, v177);
        FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v178);
        wil::details::lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >::~lambda_call<<lambda_50fd21b03954a7184790f9c5910b5b6f> >(v223);
        if ( v122 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v122);
        UnionFs::LookupEntryResults::~LookupEntryResults((UnionFs::LookupEntryResults *)&v230, v179);
        utl::unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>::~unique_ptr<UnionFs::LinkContext,utl::default_delete<UnionFs::LinkContext>>((utl::unique_ptr<struct UnionFs::LinkContext, struct utl::default_delete<struct UnionFs::LinkContext>> *)&v209);
        v180 = v207;
        v207 = nullptr;
        if ( v180 != nullptr )
          FltReleaseFileNameInformation(v180);
        if ( v6 != nullptr )
          utl::_RefCountBase::_DecStrong(v6);
        if ( v27 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
        goto LABEL_318;
      }
      v181 = v214;
      if ( v214 != nullptr || *(&v212.Share.MaximumLength + 1) == 1 )
      {
        v251[0] = *(_QWORD *)&v212.ParentDir.Length;
        v253 = 0;
        v254 = 22;
        *(__m128i *)&v251[1] = 0;
        *(__m128i *)v252 = 0;
        if ( v214 != nullptr )
        {
          if ( v122 != nullptr )
          {
            _InterlockedIncrement(v122 + 2);
            v122 = (volatile signed __int32 *)v213;
            v123 = v212.ParentDir.Buffer;
            v174 = Context;
          }
          v182 = v252[0];
          v251[2] = v123;
          v252[0] = (utl::_RefCountBase *)v122;
          if ( v182 != nullptr )
            utl::_RefCountBase::_DecStrong(v182);
        }
        if ( v181 != nullptr )
        {
          v183 = *((const _FLT_CALLBACK_DATA **)v123 + 4);
          v184 = (const UnionFs::UfsLayerCtx *)(v123 + 24);
        }
        else
        {
          v183 = (const _FLT_CALLBACK_DATA *)v215;
          v184 = (const UnionFs::UfsLayerCtx *)&v216;
        }
        v185 = UnionFs::Utils::CopyItem(
                 (UnionFs::Utils *)Data,
                 v183,
                 v184,
                 (const _UNICODE_STRING *)v211->Instance,
                 (const struct _FLT_INSTANCE *)&FileNameInformation->Name,
                 (const _UNICODE_STRING *)v251,
                 (const struct UnionFs::Utils::CopyItemParams *)a4,
                 nullptr,
                 v205);
        v154 = v185;
        if ( v185 < 0 )
        {
          UnionFs::ProcessReturnIfFailedPush(
            (UnionFs *)(unsigned int)v185,
            (UnionFs::StackEventTracer *)a4,
            (UnionFs::StackEventTracer *)0x353000506FBLL,
            (unsigned __int64)"UnionFs::PreSetHardLink",
            "PUSH: Performing COW",
            NameOptionsj);
          if ( v252[0] != nullptr )
            utl::_RefCountBase::_DecStrong(v252[0]);
          goto LABEL_359;
        }
        if ( v252[0] != nullptr )
          utl::_RefCountBase::_DecStrong(v252[0]);
      }
      if ( v174 != nullptr )
        FltReleaseContext(v174);
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v229, v176);
LABEL_388:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v216, v133);
      goto LABEL_389;
    }
LABEL_342:
    if ( (_WORD)v116 != 3 )
      goto LABEL_388;
    goto LABEL_343;
  }
  if ( (unsigned int)dword_140066168 > 4 )
  {
    v41 = 1024;
    if ( (qword_140066178 & 0x400) != 0
      && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x400) == qword_140066180 )
    {
      if ( v207->Name.Buffer != nullptr )
        v95 = &v207->Name;
      else
        v95 = (UNICODE_STRING *)&FsTlEmptyUnicodeString;
      v212.Volume.Buffer = &v95->Length;
      LODWORD(Data) = 1367;
      v212.Name.Buffer = (PWSTR)"onecore\\base\\fs\\unionfs\\sys\\info.cpp";
      v211 = (_FLT_RELATED_OBJECTS *)"UnionFs::PreSetHardLink";
      v212.Share.Buffer = (PWSTR)"Found directory tombstone for link target";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
        (const struct _tlgProvider_t *)1,
        &unk_140061D70,
        v43,
        v44,
        (const struct _tlgWrapSz<char> *)&v212.Share.Buffer,
        (const struct _tlgWrapSz<char> *)&v211,
        (const struct _tlgWrapSz<char> *)&v212.Name.Buffer,
        (const struct _tlgWrapperByVal<4> *)&Data,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v212.Volume.Buffer);
    }
  }
  if ( v212.Extension.Buffer != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v212.Extension.Buffer);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v222, (_UNICODE_STRING *)v41);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v221, v96);
  v98 = v219;
  v219 = nullptr;
  if ( v98 != nullptr )
  {
    ExReleaseResourceLite(v98);
    KeLeaveCriticalRegion();
  }
  if ( v218.m128i_i64[1] != 0 )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v218.m128i_i64[1]);
  v99 = v207;
  v207 = nullptr;
  if ( v99 != nullptr )
    FltReleaseFileNameInformation(v99);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  if ( v27 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v27);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212, v97);
  FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v212.FinalComponent, v100);
  v101 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v101 != nullptr )
    FltReleaseFileNameInformation(v101);
  return 3221225658LL;
}

// ==================== 0x1400226b0: UnionFs::PrepareForDelete(_FLT_CALLBACK_DATA &,_FLT_RELATED_OBJECTS const &,UnionFs::UfsStreamHandleCtx const &,UnionFs::UfsFileCtx &,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::PrepareForDelete(
        UnionFs *this,
        _FLT_CALLBACK_DATA *a2,
        _FLT_RELATED_OBJECTS *a3,
        const UnionFs::UfsStreamHandleCtx *a4,
        UnionFs::UfsFileCtx *a5)
{
  UnionFs::StackEventTracer *v5; // rdi
  int v9; // ebx
  struct _FLT_FILE_NAME_INFORMATION *v10; // rcx
  struct UnionFs::FindAndStatResults *v12; // rbx
  struct _FLT_FILE_NAME_INFORMATION *v13; // rcx
  const UnionFs::UfsLayerCtx *ScratchLayer; // rax
  UnionFs::UfsUnionCtx *v15; // rcx
  UNICODE_STRING *p_FileObject; // rdx
  int IsDirectoryEmpty; // esi
  struct _FLT_FILE_NAME_INFORMATION *v18; // rcx
  struct _FLT_INSTANCE *Pointer; // rdx
  struct _FILE_OBJECT *Information; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  struct _FLT_FILE_NAME_INFORMATION *v23; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v24; // rcx
  char *v25; // [rsp+30h] [rbp-49h]
  char *v26; // [rsp+30h] [rbp-49h]
  bool v27; // [rsp+48h] [rbp-31h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-29h] BYREF
  PVOID P; // [rsp+58h] [rbp-21h] BYREF
  const char *v30; // [rsp+60h] [rbp-19h] BYREF
  const char *v31; // [rsp+68h] [rbp-11h] BYREF
  const char *v32; // [rsp+70h] [rbp-9h] BYREF
  utl::_RefCountBase *v33; // [rsp+78h] [rbp-1h]
  _QWORD v34[4]; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int8 IsDirectory; // [rsp+E8h] [rbp+6Fh] BYREF

  v5 = a5;
  FileNameInformation = nullptr;
  if ( a3[1].Transaction == nullptr )
  {
    v34[0] = this;
    v34[1] = 0;
    v34[2] = 0;
    v9 = UnionFs::Utils::GetFileNameInformation(v34, 769, &FileNameInformation, a5);
    if ( v9 < 0 )
    {
      UnionFs::ProcessReturnIfFailedPush(
        (UnionFs *)(unsigned int)v9,
        v5,
        (UnionFs::StackEventTracer *)0x2F800050030LL,
        (unsigned __int64)"UnionFs::PrepareForDelete",
        "PUSH: Looking up name",
        v25);
      v10 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v10 != nullptr )
        FltReleaseFileNameInformation(v10);
      return (unsigned int)v9;
    }
  }
  utl::make_unique<UnionFs::FindAndStatResults,,0>(&P);
  v12 = (struct UnionFs::FindAndStatResults *)P;
  if ( P == nullptr )
  {
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000009ALL,
      v5,
      (UnionFs::StackEventTracer *)0x40600050038LL,
      (unsigned __int64)"UnionFs::PrepareForDelete",
      "ORIGIN: Allocating findAndStatResults",
      v25);
    v13 = FileNameInformation;
    FileNameInformation = nullptr;
    if ( v13 != nullptr )
      FltReleaseFileNameInformation(v13);
    return 3221225626LL;
  }
  ScratchLayer = UnionFs::UfsStreamHandleCtx::TryGetScratchLayer((UnionFs::UfsStreamHandleCtx *)a3);
  v15 = (UnionFs::UfsUnionCtx *)*UnionFs::UfsLayerCtx::TryGetOwningUnion((__int64)ScratchLayer, &v32);
  if ( a3[1].Transaction != nullptr )
    p_FileObject = (UNICODE_STRING *)&a3[1].FileObject;
  else
    p_FileObject = &FileNameInformation->Name;
  IsDirectoryEmpty = UnionFs::UfsUnionCtx::FindAndStatItemInLayers(
                       v15,
                       p_FileObject,
                       (const UnionFs::UfsStreamHandleCtx *)a3,
                       true,
                       v12,
                       v5);
  if ( v33 != nullptr )
    utl::_RefCountBase::_DecStrong(v33);
  if ( IsDirectoryEmpty < 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)(unsigned int)IsDirectoryEmpty,
      v5,
      (UnionFs::StackEventTracer *)0x2FC00050045LL,
      (unsigned __int64)"UnionFs::PrepareForDelete",
      "PUSH: Finding item in layers",
      v26);
    if ( v12 == nullptr )
    {
LABEL_18:
      v18 = FileNameInformation;
      FileNameInformation = nullptr;
      if ( v18 != nullptr )
        FltReleaseFileNameInformation(v18);
      return (unsigned int)IsDirectoryEmpty;
    }
LABEL_17:
    ExFreePoolWithTag(v12, 0);
    goto LABEL_18;
  }
  if ( *(_WORD *)v12 == 1 )
  {
    Pointer = (struct _FLT_INSTANCE *)a2->IoStatus.Pointer;
    Information = (struct _FILE_OBJECT *)a2->IoStatus.Information;
    IsDirectory = 0;
    IsDirectoryEmpty = FltIsDirectory(Information, Pointer, &IsDirectory);
    if ( IsDirectoryEmpty < 0 )
    {
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)IsDirectoryEmpty,
        v5,
        (UnionFs::StackEventTracer *)0xED0005004ELL,
        (unsigned __int64)"UnionFs::PrepareForDelete",
        "API: FltIsDirectory(file)",
        v26);
      goto LABEL_17;
    }
    if ( IsDirectory != 0 )
    {
      v27 = true;
      IsDirectoryEmpty = UnionFs::UfsStreamHandleCtx::IsDirectoryEmpty((UnionFs::UfsStreamHandleCtx *)a3, &v27, v5, 1);
      if ( IsDirectoryEmpty < 0 )
      {
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)IsDirectoryEmpty,
          v5,
          (UnionFs::StackEventTracer *)0x30800050059LL,
          (unsigned __int64)"UnionFs::PrepareForDelete",
          "PUSH: Checking if Directory is Empty",
          v26);
        goto LABEL_17;
      }
      if ( !v27 )
      {
        if ( (unsigned int)dword_140066168 > 4
          && (qword_140066178 & 0x800) != 0
          && (struct _tlgProvider_t *)((unsigned __int16)qword_140066180 & 0x800) == qword_140066180 )
        {
          LODWORD(P) = 98;
          v30 = "onecore\\base\\fs\\unionfs\\sys\\info.cpp";
          v31 = "UnionFs::PrepareForDelete";
          v32 = "Denying delete of non-empty directory";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)"UnionFs::PrepareForDelete",
            &unk_140061F1D,
            v21,
            v22,
            (const struct _tlgWrapSz<char> *)&v32,
            (const struct _tlgWrapSz<char> *)&v31,
            (const struct _tlgWrapSz<char> *)&v30,
            (const struct _tlgWrapperByVal<4> *)&P);
        }
        ExFreePoolWithTag(v12, 0);
        v23 = FileNameInformation;
        FileNameInformation = nullptr;
        if ( v23 != nullptr )
          FltReleaseFileNameInformation(v23);
        return 3221225729LL;
      }
    }
    *((_BYTE *)a4 + 56) = 1;
  }
  ExFreePoolWithTag(v12, 0);
  v24 = FileNameInformation;
  FileNameInformation = nullptr;
  if ( v24 != nullptr )
    FltReleaseFileNameInformation(v24);
  return 0;
}

// ==================== 0x140039c24: UnionFs::ProcessReturnIfFailedApi(long,UnionFs::StackEventTracer &,unsigned __int64,char *,char *) ====================
void __fastcall UnionFs::ProcessReturnIfFailedApi(
        UnionFs *this,
        const struct _tlgProvider_t **a2,
        UnionFs::StackEventTracer *a3,
        __int64 a4,
        char *a5)
{
  int v6; // esi
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  int v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  char *v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+28h] BYREF

  v6 = (int)this;
  UnionFs::StackEventTracer::PassErrorFromAPI((UnionFs::StackEventTracer *)a2, (unsigned int)this, (__int64)a3);
  v11 = a2[15];
  if ( v11 == nullptr
    || (v15 = v6,
        (*(unsigned __int8 (__fastcall **)(const struct _tlgProvider_t *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v15) == 0) )
  {
    if ( (unsigned int)dword_140066168 > 2
      && (qword_140066178 & 5) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 5) == qword_140066180 )
    {
      v14 = a5;
      LOWORD(v15) = (_WORD)a3;
      v16 = v6;
      v12 = HIDWORD(a3);
      v13 = a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
        v11,
        &unk_14006260B,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<2> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
}

// ==================== 0x140039d04: UnionFs::ProcessReturnIfFailedOrigin(long,UnionFs::StackEventTracer &,unsigned __int64,char *,char *) ====================
void __fastcall UnionFs::ProcessReturnIfFailedOrigin(
        UnionFs *this,
        const struct _tlgProvider_t **a2,
        UnionFs::StackEventTracer *a3,
        __int64 a4,
        char *a5)
{
  int v6; // esi
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  int v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  char *v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+28h] BYREF

  v6 = (int)this;
  UnionFs::StackEventTracer::OriginateError((UnionFs::StackEventTracer *)a2, (unsigned int)this, (__int64)a3);
  v11 = a2[15];
  if ( v11 == nullptr
    || (v15 = v6,
        (*(unsigned __int8 (__fastcall **)(const struct _tlgProvider_t *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v15) == 0) )
  {
    if ( (unsigned int)dword_140066168 > 2
      && (qword_140066178 & 3) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 3) == qword_140066180 )
    {
      v14 = a5;
      LOWORD(v15) = (_WORD)a3;
      v16 = v6;
      v12 = HIDWORD(a3);
      v13 = a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
        v11,
        &unk_140062698,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<2> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
}

// ==================== 0x140039de4: UnionFs::ProcessReturnIfFailedPush(long,UnionFs::StackEventTracer &,unsigned __int64,char *,char *) ====================
void __fastcall UnionFs::ProcessReturnIfFailedPush(
        UnionFs *this,
        const struct _tlgProvider_t **a2,
        UnionFs::StackEventTracer *a3,
        __int64 a4,
        char *a5)
{
  int v6; // esi
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  int v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  char *v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+28h] BYREF

  v6 = (int)this;
  UnionFs::StackEventTracer::PushLocation((UnionFs::StackEventTracer *)a2, (int)this, (unsigned __int64)a3);
  v11 = a2[15];
  if ( v11 == nullptr
    || (v15 = v6,
        (*(unsigned __int8 (__fastcall **)(const struct _tlgProvider_t *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v15) == 0) )
  {
    if ( (unsigned int)dword_140066168 > 4
      && (qword_140066178 & 9) != 0
      && (struct _tlgProvider_t *)((unsigned __int8)qword_140066180 & 9) == qword_140066180 )
    {
      v14 = a5;
      LOWORD(v15) = (_WORD)a3;
      v16 = v6;
      v12 = HIDWORD(a3);
      v13 = a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
        v11,
        &unk_140062652,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<2> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
}

