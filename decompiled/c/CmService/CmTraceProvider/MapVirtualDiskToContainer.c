// Binary: CmService.dll
// Group:  CmTraceProvider/MapVirtualDiskToContainer.c
// Functions: 3

// ==================== 0x180008de0: CmTraceProvider::MapVirtualDiskToContainer::~MapVirtualDiskToContainer(void) ====================
void __fastcall CmTraceProvider::MapVirtualDiskToContainer::~MapVirtualDiskToContainer(
        CmTraceProvider::MapVirtualDiskToContainer *this)
{
  *(_QWORD *)this = &CmTraceProvider::MapVirtualDiskToContainer::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180010568: CmTraceProvider::MapVirtualDiskToContainer::StartActivity(_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,ulong,ushort const *,ushort const *) ====================
void __fastcall CmTraceProvider::MapVirtualDiskToContainer::StartActivity(
        CmTraceProvider::MapVirtualDiskToContainer *this,
        const _GUID *a2,
        _CMS_CLIENT_ID a3,
        _CMS_ACTIVITY_ID a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  const struct _tlgProvider_t *v11; // r15
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  const _GUID *v14; // r9
  _CMS_ACTIVITY_ID v15; // [rsp+68h] [rbp-1h] BYREF
  _CMS_CLIENT_ID v16; // [rsp+6Ch] [rbp+3h] BYREF
  DWORD v17; // [rsp+70h] [rbp+7h] BYREF
  const unsigned __int16 *v18; // [rsp+78h] [rbp+Fh] BYREF
  const unsigned __int16 *v19; // [rsp+80h] [rbp+17h] BYREF
  const _GUID *v20; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v22; // [rsp+B8h] [rbp+4Fh] BYREF

  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v18 = a7;
    v19 = a6;
    v22 = a5;
    v15 = a4;
    v16 = a3;
    v20 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    v17 = CurrentThreadId;
    v21 = 0x1000000;
    if ( *(_BYTE *)(v13 + 4) == 0
      || (v14 = (const _GUID *)(v13 + 24), *(_DWORD *)(v13 + 24) == 0)
      && *(_DWORD *)(v13 + 28) == 0
      && *(_DWORD *)(v13 + 32) == 0
      && *(_DWORD *)(v13 + 36) == 0 )
    {
      v14 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v11,
      &unk_1801F42B9,
      (const _GUID *)(v13 + 8),
      v14,
      (const struct _tlgWrapperByVal<8> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByRef<16> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<unsigned short> *)&v19,
      (const struct _tlgWrapSz<unsigned short> *)&v18);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::MapVirtualDiskToContainer *)((char *)this + 288));
}

// ==================== 0x180014590: CmTraceProvider::MapVirtualDiskToContainer::StopActivity(void) ====================
void __fastcall CmTraceProvider::MapVirtualDiskToContainer::StopActivity(
        CmTraceProvider::MapVirtualDiskToContainer *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rsi
  __int64 v10; // rdx
  int v11; // [rsp+C0h] [rbp-80h] BYREF
  int v12; // [rsp+C4h] [rbp-7Ch] BYREF
  int v13; // [rsp+C8h] [rbp-78h] BYREF
  int v14; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+100h] [rbp-40h] BYREF
  __int64 v22; // [rsp+108h] [rbp-38h] BYREF
  __int64 v23; // [rsp+110h] [rbp-30h] BYREF
  __int64 v24; // [rsp+118h] [rbp-28h] BYREF
  __int64 v25[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v27; // [rsp+168h] [rbp+28h] BYREF
  __int64 v28; // [rsp+170h] [rbp+30h] BYREF
  int v29; // [rsp+178h] [rbp+38h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = (_DWORD **)v2;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v7 > 5u )
      {
        v15 = *((_QWORD *)v5 + 6);
        LODWORD(SRWLock) = v5[17];
        v27 = v5[4];
        v16 = *((_QWORD *)v5 + 15);
        v17 = *((_QWORD *)v5 + 14);
        LODWORD(v28) = v5[26];
        v18 = *((_QWORD *)v5 + 12);
        v19 = *((_QWORD *)v5 + 11);
        v29 = v5[20];
        v20 = *((_QWORD *)v5 + 9);
        v11 = v5[8];
        v21 = *((_QWORD *)v5 + 3);
        v12 = *v5;
        v22 = *((_QWORD *)v5 + 16);
        v13 = v5[16];
        v23 = *((_QWORD *)v5 + 7);
        v14 = v5[2];
        v24 = 0x1000000;
        v25[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_1801F04BA,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          v8,
          (const struct _tlgWrapperByVal<8> *)v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<unsigned short> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<unsigned short> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v15);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = (_DWORD **)v2;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  **v6 = 2;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = *(_QWORD *)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v28 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801F2866,
      (const _GUID *)(v10 + 8),
      nullptr,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::MapVirtualDiskToContainer *)((char *)this + 288));
}

