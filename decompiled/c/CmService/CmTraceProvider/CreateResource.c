// Binary: CmService.dll
// Group:  CmTraceProvider/CreateResource.c
// Functions: 7

// ==================== 0x18004b928: CmTraceProvider::CreateResource::CreateBaseImage<ushort const *,ulong const &,Container::Manager::Core::Details::BaseImageFlags const &>(ushort const * &&,ulong const &,Container::Manager::Core::Details::BaseImageFlags const &) ====================
void __fastcall CmTraceProvider::CreateResource::CreateBaseImage<unsigned short const *,unsigned long const &,enum Container::Manager::Core::Details::BaseImageFlags const &>(
        CmTraceProvider::CreateResource *this,
        const unsigned __int16 **a2,
        const unsigned int *a3,
        const enum Container::Manager::Core::Details::BaseImageFlags *a4)
{
  __int64 v8; // rcx
  __int16 *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // eax
  int v13; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+34h] [rbp-35h] BYREF
  _QWORD v15[6]; // [rsp+38h] [rbp-31h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  int *v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh]
  int *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  _QWORD *v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = (__int16 *)*a2;
    v10 = *((_QWORD *)this + 34) + 8LL;
    v13 = *a4;
    v14 = *a3;
    v22 = v15;
    v20 = &v13;
    v18 = &v14;
    v15[0] = 0x1000000;
    v23 = 8;
    v21 = 4;
    v19 = 4;
    if ( v9 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( v9[v11] != 0 );
      v12 = 2 * v11 + 2;
    }
    else
    {
      v9 = &word_1801D23D8;
      v12 = 2;
    }
    v16 = v12;
    v15[5] = v9;
    v17 = 0;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F89F9, v10);
  }
}

// ==================== 0x18004ba64: CmTraceProvider::CreateResource::CreateLayer<Container::Manager::Core::Details::ResourceType const &,_GUID const &,ushort const *,Container::Manager::Core::Details::CreateLayerFlags const &>(Container::Manager::Core::Details::ResourceType const &,_GUID const &,ushort const * &&,Container::Manager::Core::Details::CreateLayerFlags const &) ====================
void __fastcall CmTraceProvider::CreateResource::CreateLayer<enum Container::Manager::Core::Details::ResourceType const &,_GUID const &,unsigned short const *,enum Container::Manager::Core::Details::CreateLayerFlags const &>(
        CmTraceProvider::CreateResource *this,
        const ResourceType *a2,
        __m128i *a3,
        const unsigned __int16 **a4,
        const enum Container::Manager::Core::Details::CreateLayerFlags *a5)
{
  __int64 v9; // r10
  __m128i v10; // xmm0
  __int64 v11; // r8
  int v12; // ecx
  __int16 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // [rsp+30h] [rbp-61h] BYREF
  int v17; // [rsp+34h] [rbp-5Dh] BYREF
  __int64 v18; // [rsp+38h] [rbp-59h] BYREF
  __m128i v19; // [rsp+40h] [rbp-51h] BYREF
  int *v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  __m128i *v22; // [rsp+80h] [rbp-11h]
  __int64 v23; // [rsp+88h] [rbp-9h]
  __int16 *v24; // [rsp+90h] [rbp-1h]
  int v25; // [rsp+98h] [rbp+7h]
  int v26; // [rsp+9Ch] [rbp+Bh]
  int *v27; // [rsp+A0h] [rbp+Fh]
  __int64 v28; // [rsp+A8h] [rbp+17h]
  __int64 *v29; // [rsp+B0h] [rbp+1Fh]
  __int64 v30; // [rsp+B8h] [rbp+27h]

  v9 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a3;
    v11 = *((_QWORD *)this + 34) + 8LL;
    v18 = 0x1000000;
    v12 = *a5;
    v17 = *a2;
    v16 = v12;
    v13 = (__int16 *)*a4;
    v29 = &v18;
    v27 = &v16;
    v30 = 8;
    v28 = 4;
    v19 = v10;
    if ( v13 != nullptr )
    {
      v14 = -1;
      do
        ++v14;
      while ( v13[v14] != 0 );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v13 = &word_1801D23D8;
      v15 = 2;
    }
    v25 = v15;
    v24 = v13;
    v22 = &v19;
    v26 = 0;
    v20 = &v17;
    v23 = 16;
    v21 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_1801F7DF9, v11);
  }
}

// ==================== 0x18004bbc0: CmTraceProvider::CreateResource::CreateSnapshot<Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::SnapshotFlags const &,Container::Manager::Core::Details::SnapshotActions const &>(Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::SnapshotFlags const &,Container::Manager::Core::Details::SnapshotActions const &) ====================
void __fastcall CmTraceProvider::CreateResource::CreateSnapshot<enum Container::Manager::Core::Details::ResourceType const &,_GUID const &,enum Container::Manager::Core::Details::SnapshotFlags const &,enum Container::Manager::Core::Details::SnapshotActions const &>(
        CmTraceProvider::CreateResource *this,
        const ResourceType *a2,
        __m128i *a3,
        const enum Container::Manager::Core::Details::SnapshotFlags *a4,
        const enum Container::Manager::Core::Details::SnapshotActions *a5)
{
  __int64 v9; // r10
  __m128i v10; // xmm0
  __int64 v11; // r8
  int v12; // ecx
  int v13; // [rsp+30h] [rbp-71h] BYREF
  int v14; // [rsp+34h] [rbp-6Dh] BYREF
  int v15; // [rsp+38h] [rbp-69h] BYREF
  __int64 v16; // [rsp+40h] [rbp-61h] BYREF
  __m128i v17; // [rsp+48h] [rbp-59h] BYREF
  int *v18; // [rsp+80h] [rbp-21h]
  __int64 v19; // [rsp+88h] [rbp-19h]
  __m128i *v20; // [rsp+90h] [rbp-11h]
  __int64 v21; // [rsp+98h] [rbp-9h]
  int *v22; // [rsp+A0h] [rbp-1h]
  __int64 v23; // [rsp+A8h] [rbp+7h]
  int *v24; // [rsp+B0h] [rbp+Fh]
  __int64 v25; // [rsp+B8h] [rbp+17h]
  __int64 *v26; // [rsp+C0h] [rbp+1Fh]
  __int64 v27; // [rsp+C8h] [rbp+27h]

  v9 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a3;
    v11 = *((_QWORD *)this + 34) + 8LL;
    v16 = 0x1000000;
    v12 = *a5;
    v14 = *a4;
    v15 = *a2;
    v26 = &v16;
    v24 = &v13;
    v22 = &v14;
    v20 = &v17;
    v18 = &v15;
    v13 = v12;
    v17 = v10;
    v27 = 8;
    v25 = 4;
    v23 = 4;
    v21 = 16;
    v19 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_1801F8424, v11);
  }
}

// ==================== 0x18004bcf8: CmTraceProvider::CreateResource::CreateStorage<Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::ContainerStorageFlags const &,ushort const * &>(Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::ContainerStorageFlags const &,ushort const * &) ====================
void __fastcall CmTraceProvider::CreateResource::CreateStorage<enum Container::Manager::Core::Details::ResourceType const &,_GUID const &,enum Container::Manager::Core::Details::ContainerStorageFlags const &,unsigned short const * &>(
        CmTraceProvider::CreateResource *this,
        const ResourceType *a2,
        __m128i *a3,
        const enum Container::Manager::Core::Details::ContainerStorageFlags *a4,
        const unsigned __int16 **a5)
{
  __int64 v9; // r10
  __m128i v10; // xmm0
  __int64 v11; // r8
  __int16 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // [rsp+30h] [rbp-61h] BYREF
  int v16; // [rsp+34h] [rbp-5Dh] BYREF
  __int64 v17; // [rsp+38h] [rbp-59h] BYREF
  __m128i v18; // [rsp+40h] [rbp-51h] BYREF
  int *v19; // [rsp+70h] [rbp-21h]
  __int64 v20; // [rsp+78h] [rbp-19h]
  __m128i *v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]
  int *v23; // [rsp+90h] [rbp-1h]
  __int64 v24; // [rsp+98h] [rbp+7h]
  __int16 *v25; // [rsp+A0h] [rbp+Fh]
  int v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+ACh] [rbp+1Bh]
  __int64 *v28; // [rsp+B0h] [rbp+1Fh]
  __int64 v29; // [rsp+B8h] [rbp+27h]

  v9 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a3;
    v11 = *((_QWORD *)this + 34) + 8LL;
    v17 = 0x1000000;
    v12 = (__int16 *)*a5;
    v15 = *a4;
    v16 = *a2;
    v28 = &v17;
    v29 = 8;
    v18 = v10;
    if ( v12 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v12[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v12 = &word_1801D23D8;
      v14 = 2;
    }
    v26 = v14;
    v25 = v12;
    v23 = &v15;
    v27 = 0;
    v21 = &v18;
    v24 = 4;
    v19 = &v16;
    v22 = 16;
    v20 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_1801F7AEF, v11);
  }
}

// ==================== 0x18004be54: CmTraceProvider::CreateResource::CreateZygote<Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::ZygoteFlags const &>(Container::Manager::Core::Details::ResourceType const &,_GUID const &,Container::Manager::Core::Details::ZygoteFlags const &) ====================
void __fastcall CmTraceProvider::CreateResource::CreateZygote<enum Container::Manager::Core::Details::ResourceType const &,_GUID const &,enum Container::Manager::Core::Details::ZygoteFlags const &>(
        CmTraceProvider::CreateResource *this,
        const ResourceType *a2,
        __m128i *a3,
        const enum Container::Manager::Core::Details::ZygoteFlags *a4)
{
  __int64 v8; // rcx
  __m128i v9; // xmm0
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  __m128i v14; // [rsp+40h] [rbp-39h] BYREF
  int *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  __m128i *v17; // [rsp+80h] [rbp+7h]
  __int64 v18; // [rsp+88h] [rbp+Fh]
  int *v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  __int64 *v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = *a3;
    v10 = *((_QWORD *)this + 34);
    v11 = *a4;
    v12 = *a2;
    v21 = &v13;
    v19 = &v11;
    v17 = &v14;
    v15 = &v12;
    v13 = 0x1000000;
    v14 = v9;
    v22 = 8;
    v20 = 4;
    v18 = 16;
    v16 = 4;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F84E0, v10 + 8);
  }
}

// ==================== 0x180061ba4: CmTraceProvider::CreateResource::StartActivity(_GUID const &,ulong,_CMS_CLIENT_ID) ====================
void __fastcall CmTraceProvider::CreateResource::StartActivity(
        CmTraceProvider::CreateResource *this,
        const _GUID *a2,
        int a3,
        _CMS_CLIENT_ID a4)
{
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const _GUID *v11; // r9
  int v12; // [rsp+50h] [rbp-38h] BYREF
  DWORD v13; // [rsp+54h] [rbp-34h] BYREF
  const _GUID *v14; // [rsp+58h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h] BYREF
  _CMS_CLIENT_ID v16; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v16 = a4;
    v12 = a3;
    v14 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v13 = CurrentThreadId;
    v15 = 0x1000000;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = (const _GUID *)(v10 + 24), *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v8,
      &unk_1801F7D8F,
      (const _GUID *)(v10 + 8),
      v11,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v16);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::CreateResource *)((char *)this + 288));
}

// ==================== 0x180062b00: CmTraceProvider::CreateResource::StopActivity(void) ====================
void __fastcall CmTraceProvider::CreateResource::StopActivity(CmTraceProvider::CreateResource *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // [rsp+A0h] [rbp-80h] BYREF
  int v10; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v11; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v20[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v22; // [rsp+138h] [rbp+18h] BYREF
  __int64 v23; // [rsp+140h] [rbp+20h] BYREF
  int v24; // [rsp+148h] [rbp+28h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v22 = *(_DWORD *)(v8 + 72);
      v23 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_1801F8C4D,
        (const _GUID *)(v8 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v11 = *((_QWORD *)v5 + 15);
      v12 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v13 = *((_QWORD *)v5 + 12);
      v14 = *((_QWORD *)v5 + 11);
      v22 = v5[20];
      v15 = *((_QWORD *)v5 + 9);
      LODWORD(v23) = v5[8];
      v16 = *((_QWORD *)v5 + 3);
      v24 = *v5;
      v17 = *((_QWORD *)v5 + 16);
      v9 = v5[16];
      v18 = *((_QWORD *)v5 + 7);
      v10 = v5[2];
      v19 = 0x1000000;
      v20[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v6,
        &unk_1801F8867,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v20,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<unsigned short> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapSz<unsigned short> *)&v11);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::CreateResource *)((char *)this + 288));
}

