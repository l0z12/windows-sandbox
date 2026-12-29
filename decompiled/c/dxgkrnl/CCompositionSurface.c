// Binary: dxgkrnl.sys
// Group:  CCompositionSurface.c
// Functions: 24

// ==================== 0x140017720: CCompositionSurface::UnlockAndRelease(void) ====================
bool __fastcall CCompositionSurface::UnlockAndRelease(CCompositionSurface *this)
{
  HANDLE CurrentThreadId; // rax
  char *v3; // rcx

  CurrentThreadId = PsGetCurrentThreadId();
  v3 = (char *)this + 8;
  if ( CurrentThreadId == *((HANDLE *)this + 2) )
  {
    *((_QWORD *)this + 2) = 0;
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  KeLeaveCriticalRegion();
  return ObfDereferenceObject((char *)this - 40) == 0;
}

// ==================== 0x140017798: CCompositionSurface::GetRenderingRealizationInfo(CSM_SURFACE_UPDATE_ *) ====================
__int64 __fastcall CCompositionSurface::GetRenderingRealizationInfo(
        CCompositionSurface *this,
        struct CSM_SURFACE_UPDATE_ *a2)
{
  unsigned int v4; // esi
  CCompositionBuffer *RenderingBuffer; // rax
  CCompositionBuffer *v6; // rbx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(CFlipExBuffer *__hidden, struct CBufferRealization **); // rax
  int CurrentRealization; // eax
  struct CBufferRealization *v10; // rcx
  enum IndependentFlipState (__fastcall *v11)(CFlipExBuffer *__hidden); // rax
  enum IndependentFlipState IndependentFlipState; // eax
  struct CBufferRealization *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0xC0000001;
  RenderingBuffer = CCompositionSurface::GetRenderingBuffer(this);
  v6 = RenderingBuffer;
  if ( RenderingBuffer != nullptr )
  {
    v7 = *(_QWORD *)RenderingBuffer;
    v14 = nullptr;
    v8 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, struct CBufferRealization **))(v7 + 240);
    if ( v8 == CFlipExBuffer::GetCurrentRealization )
      CurrentRealization = CFlipExBuffer::GetCurrentRealization(v6, &v14);
    else
      CurrentRealization = v8(v6, &v14);
    v4 = CurrentRealization;
    if ( CurrentRealization >= 0 )
    {
      *(_DWORD *)a2 = 3 - ((*(unsigned __int8 (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)v6 + 176LL))(v6) != 0);
      v10 = v14;
      *(_QWORD *)((char *)a2 + 4) = *((_QWORD *)this - 2);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v6 + 2);
      *((_DWORD *)a2 + 6) = *((_DWORD *)v10 + 7);
      *((_DWORD *)a2 + 7) = *((_DWORD *)v6 + 73);
      CBufferRealization::OpenLifetimeDirtyRegion(v10, (struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 32));
      *((_DWORD *)a2 + 49) = 0;
      *((_OWORD *)a2 + 14) = *((_OWORD *)v6 + 3);
      *((_OWORD *)a2 + 15) = *((_OWORD *)v6 + 4);
      *((_OWORD *)a2 + 16) = *((_OWORD *)v6 + 5);
      *((_OWORD *)a2 + 17) = *((_OWORD *)v6 + 6);
      *((_OWORD *)a2 + 18) = *((_OWORD *)v6 + 7);
      *((_OWORD *)a2 + 19) = *((_OWORD *)v6 + 8);
      *((_OWORD *)a2 + 20) = *((_OWORD *)v6 + 9);
      *((_OWORD *)a2 + 21) = *((_OWORD *)v6 + 10);
      *((_OWORD *)a2 + 22) = *((_OWORD *)v6 + 11);
      v11 = *(enum IndependentFlipState (__fastcall **)(CFlipExBuffer *__hidden))(*(_QWORD *)v6 + 200LL);
      if ( v11 == CFlipExBuffer::GetIndependentFlipState )
        IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v6);
      else
        IndependentFlipState = v11(v6);
      *((_DWORD *)a2 + 92) = IndependentFlipState;
      *((_DWORD *)a2 + 93) = *((_DWORD *)v14 + 20);
    }
  }
  else
  {
    *((_QWORD *)a2 + 2) = 0;
  }
  return v4;
}

// ==================== 0x14001888c: CCompositionSurface::GetRenderingBuffer(void) ====================
CCompositionBuffer *__fastcall CCompositionSurface::GetRenderingBuffer(CCompositionSurface *this)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  char *v3; // rbp
  __int64 v5; // rdi
  bool (__fastcall *v6)(CFlipExBuffer *__hidden); // rax
  CFlipExBuffer *v7; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v2 = *((_QWORD *)this + 14);
    v3 = (char *)this + 104;
    while ( (char *)v2 != v3 )
    {
      v5 = v2 - 24;
      v6 = *(bool (__fastcall **)(CFlipExBuffer *__hidden))(*(_QWORD *)(v2 - 24) + 24LL);
      v7 = (CFlipExBuffer *)(v2 - 24);
      if ( !(v6 == CFlipExBuffer::HasRecievedUpdates ? CFlipExBuffer::HasRecievedUpdates(v7) : v6(v7)) )
        break;
      v2 = *(_QWORD *)(v2 + 8);
      v1 = v5;
    }
  }
  return (CCompositionBuffer *)v1;
}

// ==================== 0x14002e380: CCompositionSurface::CCompositionSurface(void) ====================
CCompositionSurface *__fastcall CCompositionSurface::CCompositionSurface(CCompositionSurface *this)
{
  CPresentRate::CInterval *v1; // rdi
  __int64 i; // rsi

  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = (CCompositionSurface *)((char *)this + 56);
  *(_QWORD *)this = &CCompositionSurface::`vftable';
  for ( i = 5; i != 0; --i )
  {
    CPresentRate::CInterval::CInterval(v1);
    v1 = (CPresentRate::CInterval *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_BYTE *)this + 152) = 0;
  return this;
}

// ==================== 0x14003253c: CCompositionSurface::UnBind(bool) ====================
__int64 __fastcall CCompositionSurface::UnBind(CCompositionSurface *this, char a2)
{
  __int64 v4; // rcx
  CCompositionBuffer *ActiveBuffer; // rax

  v4 = *((_QWORD *)this + 18);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  if ( a2 != 0 )
  {
    ActiveBuffer = CCompositionSurface::GetActiveBuffer(this);
    if ( ActiveBuffer != nullptr )
      (*(void (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)ActiveBuffer + 16LL))(ActiveBuffer);
  }
  else
  {
    CCompositionSurface::ReleaseAllBuffers(this);
  }
  return 0;
}

// ==================== 0x1400325a8: CCompositionSurface::Bind(CSM_BUFFER_INFO const &,bool,bool,bool,bool,unsigned __int64 *) ====================
__int64 __fastcall CCompositionSurface::Bind(
        CCompositionSurface *this,
        const struct CSM_BUFFER_INFO *a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        unsigned __int64 *a7)
{
  CCompositionBuffer *v7; // rsi
  CCompositionBuffer *ActiveBuffer; // rax
  __int64 v12; // rdx
  bool v13; // r8
  __int64 v14; // r10
  bool v15; // bp
  signed int v16; // ebx
  CCompositionBuffer *v17; // rbx
  CCompositionBuffer *v19; // [rsp+20h] [rbp-28h] BYREF
  CCompositionBuffer *v20; // [rsp+50h] [rbp+8h] BYREF

  v19 = nullptr;
  v7 = nullptr;
  v20 = nullptr;
  ActiveBuffer = CCompositionSurface::GetActiveBuffer(this);
  v15 = a6;
  v16 = ActiveBuffer != nullptr ? 0xC0000510 : 0;
  if ( (*((_QWORD *)this + 18) != 0 || a6) && *(_DWORD *)v12 != 2 )
    return (unsigned int)-1073741790;
  if ( ActiveBuffer == nullptr )
  {
    if ( *(_DWORD *)v12 == 1 )
    {
      v16 = CCompositionBuffer::Create(
              (const struct CSM_BUFFER_ATTRIBUTES *)(v14 + 16),
              (const struct CSM_SINGLE_BUFFER_INFO *)(v12 + 160),
              &v19);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v17 = v19;
      goto LABEL_8;
    }
    if ( *(_DWORD *)v12 != 2 )
      return (unsigned int)-1073741811;
    v16 = CFlipExBuffer::Create(
            (const struct CSM_BUFFER_ATTRIBUTES *)(v14 + 16),
            (const struct CSM_SWAPCHAIN_BUFFER_INFO_ *)(v12 + 160),
            v13,
            &v20);
    if ( v16 >= 0 )
    {
      v7 = v20;
      v17 = v20;
LABEL_8:
      if ( a4 != 0 )
        *((_BYTE *)v17 + 41) = 1;
      if ( a3 == 0 )
        CCompositionSurface::ReleaseAllBuffers(this);
      v16 = CCompositionSurface::Bind(this, v17, a7);
      if ( v16 >= 0 && v7 != nullptr )
      {
        if ( *((_QWORD *)this + 18) != 0 )
        {
          v16 = CCompositionSurface::PairBind(this, v7);
          if ( v16 < 0 )
            CCompositionSurface::UnBind(this, 0);
        }
        else
        {
          *((_BYTE *)this + 152) = v15;
          *((_BYTE *)v7 + 647) = v15;
        }
      }
    }
  }
  return (unsigned int)v16;
}

// ==================== 0x140032714: CCompositionSurface::GetActiveBuffer(void) ====================
CCompositionBuffer *__fastcall CCompositionSurface::GetActiveBuffer(CCompositionSurface *this)
{
  CCompositionBuffer *result; // rax
  __int64 v2; // rcx

  result = nullptr;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v2 = *((_QWORD *)this + 13) - 24LL;
    if ( *(_BYTE *)(v2 + 40) != 0 )
      return (CCompositionBuffer *)v2;
  }
  return result;
}

// ==================== 0x1400333c0: CCompositionSurface::Delete(void *) ====================
__int64 __fastcall CCompositionSurface::Delete(CCompositionSurface *this, void *a2)
{
  __int64 v3; // rcx

  CCompositionSurface::ReleaseAllBuffers(this);
  v3 = *((_QWORD *)this + 18);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 0;
}

// ==================== 0x1400333f8: CCompositionSurface::ReleaseAllBuffers(void) ====================
char __fastcall CCompositionSurface::ReleaseAllBuffers(CCompositionSurface *this)
{
  char v1; // di
  CCompositionSurface **v3; // rbx
  CCompositionSurface **v4; // rax
  CCompositionSurface *v5; // rcx
  CFlipExBuffer *v6; // rcx
  void *(__fastcall *v7)(CFlipExBuffer *__hidden, unsigned int); // rax
  CCompositionSurface *v8; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v3 = (CCompositionSurface **)((char *)this + 104);
    v4 = *((CCompositionSurface ***)this + 13);
    if ( v4[1] != (CCompositionSurface *)((char *)this + 104) )
      goto LABEL_14;
    v5 = *v4;
    if ( *((CCompositionSurface ***)*v4 + 1) != v4 )
      goto LABEL_14;
    *v3 = v5;
    *((_QWORD *)v5 + 1) = v3;
    if ( v4 != v3 )
    {
      v1 = 1;
      while ( 1 )
      {
        v6 = (CFlipExBuffer *)(v4 - 3);
        if ( v4 != (CCompositionSurface **)24 )
        {
          v7 = **(void *(__fastcall ***)(CFlipExBuffer *__hidden, unsigned int))v6;
          if ( v7 == CFlipExBuffer::`scalar deleting destructor' )
            CFlipExBuffer::`scalar deleting destructor'(v6, 1u);
          else
            v7(v6, 1u);
        }
        v4 = (CCompositionSurface **)*v3;
        if ( *((CCompositionSurface ***)*v3 + 1) != v3 )
          break;
        v8 = *v4;
        if ( *((CCompositionSurface ***)*v4 + 1) != v4 )
          break;
        *v3 = v8;
        *((_QWORD *)v8 + 1) = v3;
        if ( v4 == v3 )
          goto LABEL_12;
      }
LABEL_14:
      __fastfail(3u);
    }
LABEL_12:
    *((_DWORD *)this + 30) = 0;
  }
  return v1;
}

// ==================== 0x140036050: CCompositionSurface::FindBuffer(unsigned __int64,CCompositionBuffer * *) ====================
__int64 __fastcall CCompositionSurface::FindBuffer(CCompositionSurface *this, __int64 a2, CCompositionBuffer **a3)
{
  bool v3; // zf
  char *v4; // r9
  char *i; // rcx

  v3 = *((_DWORD *)this + 30) == 0;
  *a3 = nullptr;
  if ( !v3 )
  {
    v4 = (char *)this + 104;
    for ( i = *((char **)this + 13); i != v4; i = *(char **)i )
    {
      if ( *((_QWORD *)i - 1) == a2 )
      {
        *a3 = (CCompositionBuffer *)(i - 24);
        return 0;
      }
    }
  }
  return 3221226021LL;
}

// ==================== 0x140036a88: CCompositionSurface::NotifyPendingFlipPresent(unsigned __int64,_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN const &,bool *,bool *) ====================
__int64 __fastcall CCompositionSurface::NotifyPendingFlipPresent(
        CCompositionSurface *this,
        __int64 a2,
        const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        bool *a4,
        bool *a5)
{
  unsigned int v5; // edi
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  CFlipExBuffer *v10; // rbx
  void (*v11)(CFlipExBuffer *__hidden, const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *, bool *, bool *); // rax

  v5 = 0;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v8 = (_QWORD **)((char *)this + 104);
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = (CFlipExBuffer *)(i - 3);
      if ( *(i - 1) == a2 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)v10 + 8LL))(i - 3) != 2 )
          return (unsigned int)-1073741811;
        v11 = *(void (**)(CFlipExBuffer *__hidden, const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *, bool *, bool *))(*(_QWORD *)v10 + 72LL);
        if ( v11 == CFlipExBuffer::NotifyPendingFlipPresent )
          CFlipExBuffer::NotifyPendingFlipPresent(v10, a3, a4, a5);
        else
          ((void (__fastcall *)(CFlipExBuffer *, const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *, bool *, bool *))v11)(
            v10,
            a3,
            a4,
            a5);
        return v5;
      }
    }
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x140038850: CCompositionSurface::Open(_OB_OPEN_REASON,char,_EPROCESS *,void *,ulong *,ulong) ====================
__int64 __fastcall CCompositionSurface::Open(CCompositionSurface *this, __int64 a2, __int64 a3, struct _EPROCESS *a4)
{
  int v7; // r8d

  if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730, a2, v7, 0, 2, -1, (__int64)L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
  }
  if ( (*(unsigned int (__fastcall **)(struct _EPROCESS *, __int64))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal
                                                                               + 304952LL)
                                                                   + 632LL))(
         a4,
         a2) != 0 )
  {
    *((_QWORD *)this + 4) = a4;
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  return 0;
}

// ==================== 0x14003abd0: CCompositionSurface::OkToClose(_EPROCESS *,void *,void *,char) ====================
__int64 __fastcall CCompositionSurface::OkToClose(CCompositionSurface *this, struct _EPROCESS *a2, void *a3, void *a4)
{
  CPushLock *v6; // rsi
  char *v7; // rdi
  char *i; // rbx

  if ( a2 == *((struct _EPROCESS **)this + 4)
    && _InterlockedExchangeAdd((volatile signed __int32 *)this + 6, 0xFFFFFFFF) == 1 )
  {
    *((_QWORD *)this + 4) = 0;
    if ( (unsigned __int8)PsGetProcessExitProcessCalled(a2) != 0 )
    {
      v6 = (CCompositionSurface *)((char *)this + 8);
      CPushLock::AcquireLockExclusive((CCompositionSurface *)((char *)this + 8));
      if ( *((_DWORD *)this + 30) != 0 )
      {
        v7 = (char *)this + 104;
        for ( i = *((char **)this + 13); i != v7; i = *(char **)i )
          (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)i - 3) + 56LL))((_QWORD *)i - 3);
      }
      CPushLock::ReleaseLock(v6);
    }
  }
  return 0;
}

// ==================== 0x14003f424: CCompositionSurface::QueryStats(CSM_BUFFER_STATISTICS *) ====================
__int64 __fastcall CCompositionSurface::QueryStats(CCompositionSurface *this, struct CSM_BUFFER_STATISTICS *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = 0xC0000001;
  memset(a2, 0, 0x50u);
  v5 = *((_QWORD *)this + 18);
  if ( v5 != 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, struct CSM_BUFFER_STATISTICS *))(*(_QWORD *)v5 + 48LL))(v5, a2);
  if ( (*((_QWORD *)this + 18) == 0 || v4 == -1073741637) && *((_DWORD *)this + 30) != 0 )
  {
    v6 = *((_QWORD *)this + 13) - 24LL;
    if ( *(_BYTE *)(v6 + 40) != 0 && *((_QWORD *)this + 13) != 24 )
    {
      v4 = 0xC0000001;
      if ( *(_BYTE *)(v6 + 42) != 0 )
      {
        v4 = 0;
        *(_OWORD *)a2 = *(_OWORD *)(v6 + 192);
        *((_OWORD *)a2 + 1) = *(_OWORD *)(v6 + 208);
        *((_OWORD *)a2 + 2) = *(_OWORD *)(v6 + 224);
        *((_OWORD *)a2 + 3) = *(_OWORD *)(v6 + 240);
        *((_OWORD *)a2 + 4) = *(_OWORD *)(v6 + 256);
      }
      else
      {
        *((_QWORD *)a2 + 8) = *(_QWORD *)(v6 + 256);
        *((_DWORD *)a2 + 18) = *(_DWORD *)(v6 + 264);
      }
    }
  }
  return v4;
}

// ==================== 0x14003fd84: CCompositionSurface::ReleaseOlderInactiveBuffers(CCompositionBuffer *) ====================
char __fastcall CCompositionSurface::ReleaseOlderInactiveBuffers(CCompositionSurface *this, CCompositionBuffer *a2)
{
  CCompositionSurface *v2; // rbx
  CCompositionSurface *v3; // rbp
  char v4; // di
  CCompositionSurface *v6; // rdx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  CCompositionSurface *v8; // r8
  CCompositionSurface **v9; // rax

  v2 = *((CCompositionSurface **)a2 + 3);
  v3 = (CCompositionSurface *)((char *)this + 104);
  v4 = 0;
  if ( v2 != (CCompositionSurface *)((char *)this + 104) )
  {
    v4 = 1;
    do
    {
      v6 = *(CCompositionSurface **)v2;
      v7 = (void (__fastcall ***)(_QWORD, __int64))((char *)v2 - 24);
      v8 = v2;
      v2 = v6;
      if ( *((CCompositionSurface **)v6 + 1) != v8 || *(v9 = *((CCompositionSurface ***)v8 + 1)) != v8 )
        __fastfail(3u);
      *v9 = v6;
      *((_QWORD *)v6 + 1) = v9;
      --*((_DWORD *)this + 30);
      if ( v7 != nullptr )
        (**v7)(v7, 1);
    }
    while ( v2 != v3 );
  }
  return v4;
}

// ==================== 0x140050680: CCompositionSurface::GetHDRMetaDataType(unsigned __int64,DXGI_HDR_METADATA_TYPE *) ====================
__int64 __fastcall CCompositionSurface::GetHDRMetaDataType(
        CCompositionSurface *this,
        __int64 a2,
        DXGI_HDR_METADATA_TYPE *a3)
{
  unsigned int v4; // ebx
  char *v5; // r9
  char *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  enum DXGI_HDR_METADATA_TYPE HDRMetaDataType; // eax

  v4 = 0xC0000225;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v5 = (char *)this + 104;
    for ( i = *((char **)this + 13); i != v5; i = *(char **)i )
    {
      v7 = (CFlipExBuffer *)(i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v4 = 0;
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 144LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetHDRMetaDataType )
          HDRMetaDataType = CFlipExBuffer::GetHDRMetaDataType(v7);
        else
          HDRMetaDataType = (unsigned int)v8();
        *a3 = HDRMetaDataType;
        return v4;
      }
    }
  }
  return v4;
}

// ==================== 0x1400527f0: CCompositionSurface::PairBind(CFlipExBuffer *) ====================
__int64 __fastcall CCompositionSurface::PairBind(CCompositionSurface *this, CFlipExBuffer *a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-548h] BYREF
  _BYTE v8[1312]; // [rsp+40h] [rbp-538h] BYREF

  v7 = 0;
  memset(v8, 0, sizeof(v8));
  v4 = CFlipExBuffer::EnableCascadedSignaling(a2, (struct CSM_BUFFER_INFO *)v8);
  if ( v4 < 0
    || (LOBYTE(v5) = 1,
        (v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, __int64 *))(**((_QWORD **)this + 18) + 24LL))(
                *((_QWORD *)this + 18),
                v8,
                v5,
                &v7)) < 0) )
  {
    CFlipExBuffer::DisableCascadedSignaling(a2);
  }
  else
  {
    *((_QWORD *)a2 + 88) = v7;
  }
  return (unsigned int)v4;
}

// ==================== 0x140057a20: CCompositionSurface::SetDirectFlip(unsigned __int64,bool,bool) ====================
__int64 __fastcall CCompositionSurface::SetDirectFlip(CCompositionSurface *this, __int64 a2, __int64 a3, char a4)
{
  char v5; // r11
  unsigned int v6; // ebx
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // r9
  __int64 v10; // rdx

  v5 = a3;
  v6 = 0xC0000225;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v7 = (_QWORD **)((char *)this + 104);
    for ( i = *v7; i != v7; i = (_QWORD *)*i )
    {
      v9 = i - 3;
      if ( *(i - 1) == a2 )
      {
        v10 = *v9;
        v6 = 0;
        LOBYTE(a3) = a4;
        LOBYTE(v10) = v5;
        (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*v9 + 184LL))(i - 3, v10, a3);
        return v6;
      }
    }
  }
  return v6;
}

// ==================== 0x140063d04: CCompositionSurface::NotifyTokenInFrame(CToken const &,bool *,unsigned __int64) ====================
__int64 __fastcall CCompositionSurface::NotifyTokenInFrame(CCompositionSurface *this, const CToken *a2, bool *a3)
{
  int v5; // ebp
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  CCompositionBuffer *v8; // rbx

  *a3 = false;
  v5 = -1073741275;
  if ( *((_DWORD *)this + 30) != 0 )
  {
    v6 = (_QWORD **)((char *)this + 104);
    for ( i = *v6; i != v6; i = (_QWORD *)*i )
    {
      v8 = (CCompositionBuffer *)(i - 3);
      if ( *(i - 1) == *((_QWORD *)a2 + 7) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD *, const CToken *, bool *))(*(_QWORD *)v8 + 136LL))(i - 3, a2, a3);
        if ( v5 >= 0 && *a3 )
          CCompositionSurface::ReleaseOlderInactiveBuffers(this, v8);
        return (unsigned int)v5;
      }
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x14006544c: CCompositionSurface::Bind(CCompositionBuffer *,unsigned __int64 *) ====================
__int64 __fastcall CCompositionSurface::Bind(CCompositionSurface *this, CCompositionBuffer *a2, unsigned __int64 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  _QWORD *v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  if ( CCompositionSurface::GetActiveBuffer(this) != nullptr )
  {
    LODWORD(v4) = -1073740528;
  }
  else
  {
    v7 = (_QWORD *)(v5 + 104);
    v8 = *(_QWORD *)(v5 + 104);
    v9 = (_QWORD *)(v3 + 24);
    if ( *(_QWORD *)(v8 + 8) != v5 + 104 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v3 + 32) = v7;
    *(_QWORD *)(v8 + 8) = v9;
    *v7 = v9;
    ++*(_DWORD *)(v5 + 120);
    v10 = *(_QWORD *)(v5 + 40) + 1LL;
    *(_QWORD *)(v5 + 40) = v10;
    *(_QWORD *)(v3 + 8) = *(_QWORD *)(v5 - 16);
    *(_QWORD *)(v3 + 16) = v10;
    v11 = 5;
    *(_BYTE *)(v3 + 40) = 1;
    *v6 = *(_QWORD *)(v5 + 40);
    v12 = (_QWORD *)(v5 + 56);
    do
    {
      *v12++ = v4;
      --v11;
    }
    while ( v11 != 0 );
    *(_DWORD *)(v5 + 96) = (MEMORY[0xFFFFF78000000320] * (unsigned __int64)MEMORY[0xFFFFF78000000004]) >> 24;
  }
  return (unsigned int)v4;
}

// ==================== 0x1400a4100: CCompositionSurface::PairedUnBind(bool) ====================
__int64 __fastcall CCompositionSurface::PairedUnBind(CCompositionSurface *this, char a2)
{
  return CCompositionSurface::UnBind(this, a2);
}

// ==================== 0x1400a4140: CCompositionSurface::NotifyBuffersOfDwmTermination(void) ====================
void __fastcall CCompositionSurface::NotifyBuffersOfDwmTermination(CCompositionSurface *this)
{
  char *v1; // rdi
  char *i; // rbx

  if ( *((_DWORD *)this + 30) != 0 )
  {
    v1 = (char *)this + 104;
    for ( i = *((char **)this + 13); i != v1; i = *(char **)i )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)i - 3) + 56LL))((_QWORD *)i - 3);
  }
}

// ==================== 0x1400a4184: CCompositionSurface::Pair(IPairedSurfaceObject *) ====================
__int64 __fastcall CCompositionSurface::Pair(CCompositionSurface *this, struct IPairedSurfaceObject *a2)
{
  int v2; // ebx
  CCompositionBuffer *RenderingBuffer; // rax
  CCompositionBuffer *v7; // rsi
  CCompositionBuffer *ActiveBuffer; // rax
  __int64 v9; // rdx
  CCompositionBuffer *v10; // r15
  __int64 v11; // rdx
  CFlipExBuffer *v12; // rax
  CFlipExBuffer *v13; // rax

  v2 = 0;
  if ( *((_QWORD *)this + 18) != 0 )
    return 3221226768LL;
  RenderingBuffer = CCompositionSurface::GetRenderingBuffer(this);
  v7 = RenderingBuffer;
  if ( RenderingBuffer != nullptr
    && (*(unsigned int (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)RenderingBuffer + 8LL))(RenderingBuffer) != 2 )
  {
    v2 = -1073741790;
  }
  ActiveBuffer = CCompositionSurface::GetActiveBuffer(this);
  v10 = ActiveBuffer;
  if ( ActiveBuffer == nullptr
    || (*(unsigned int (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)ActiveBuffer + 8LL))(ActiveBuffer) == 2 )
  {
    if ( v2 >= 0 )
    {
      *((_QWORD *)this + 18) = a2;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(struct IPairedSurfaceObject *, __int64))(*(_QWORD *)a2 + 8LL))(a2, v9);
      if ( v7 == nullptr || (v12 = CFlipExBuffer::FromBuffer(v7), (v2 = CCompositionSurface::PairBind(this, v12)) >= 0) )
      {
        if ( v10 == nullptr || v10 == v7 )
          return (unsigned int)v2;
        if ( v7 != nullptr )
        {
          LOBYTE(v11) = 1;
          (*(void (__fastcall **)(struct IPairedSurfaceObject *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v11);
        }
        v13 = CFlipExBuffer::FromBuffer(v10);
        v2 = CCompositionSurface::PairBind(this, v13);
        if ( v2 >= 0 )
          return (unsigned int)v2;
      }
    }
  }
  else
  {
    v2 = -1073741790;
  }
  (*(void (__fastcall **)(struct IPairedSurfaceObject *, _QWORD))(*(_QWORD *)a2 + 8LL))(a2, 0);
  *((_QWORD *)this + 18) = 0;
  return (unsigned int)v2;
}

// ==================== 0x1400a42b4: CCompositionSurface::UnPair(bool) ====================
__int64 __fastcall CCompositionSurface::UnPair(CCompositionSurface *this)
{
  char *v2; // rdi
  char *i; // rbx
  CFlipExBuffer *v4; // rax

  if ( *((_QWORD *)this + 18) != 0 )
  {
    v2 = (char *)this + 104;
    for ( i = *((char **)this + 13); i != v2; i = *(char **)i )
    {
      v4 = CFlipExBuffer::FromBuffer((CCompositionBuffer *)(i - 24));
      CFlipExBuffer::DisableCascadedSignaling(v4);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 16LL))(*((_QWORD *)this + 18));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 8LL))(*((_QWORD *)this + 18), 0);
    *((_QWORD *)this + 18) = 0;
  }
  return 0;
}

