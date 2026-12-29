// Binary: dxgkrnl.sys
// Group:  CompositionSurfaceObject.c
// Functions: 24

// ==================== 0x14001512c: CompositionSurfaceObject::LockForRead(CCompositionSurface const * *) ====================
__int64 __fastcall CompositionSurfaceObject::LockForRead(
        CompositionSurfaceObject *this,
        const struct CCompositionSurface **a2)
{
  NTSTATUS v4; // r8d

  *a2 = nullptr;
  v4 = ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((char *)this + 48, 0);
    v4 = 0;
    *a2 = (CompositionSurfaceObject *)((char *)this + 40);
  }
  return (unsigned int)v4;
}

// ==================== 0x140016ea4: CompositionSurfaceObject::LockForWrite(CCompositionSurface * *) ====================
__int64 __fastcall CompositionSurfaceObject::LockForWrite(
        CompositionSurfaceObject *this,
        struct CCompositionSurface **a2)
{
  NTSTATUS v4; // r8d

  *a2 = nullptr;
  v4 = ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((char *)this + 48, 0);
    *((_QWORD *)this + 7) = PsGetCurrentThreadId();
    v4 = 0;
    *a2 = (CompositionSurfaceObject *)((char *)this + 40);
  }
  return (unsigned int)v4;
}

// ==================== 0x140017144: CompositionSurfaceObject::ResolveHandle(void *,ulong,char,CompositionSurfaceObject * *) ====================
static __int64 __fastcall CompositionSurfaceObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        __int64 a3,
        CompositionSurfaceObject **a4)
{
  NTSTATUS v5; // eax
  CompositionSurfaceObject *v6; // rdi
  unsigned int v7; // ebx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  *a4 = nullptr;
  Object = nullptr;
  v5 = ObReferenceObjectByHandle(a1, a2, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
  v6 = (CompositionSurfaceObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      *a4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      return (unsigned int)-1073741788;
    }
  }
  return v7;
}

// ==================== 0x14001843c: CompositionSurfaceObject::GetIndependentFlipState(unsigned __int64) ====================
__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipState(CompositionSurfaceObject *this, __int64 a2)
{
  char *v4; // rbx
  _QWORD **v5; // rdi
  _QWORD *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  enum IndependentFlipState IndependentFlipState; // eax
  enum IndependentFlipState v10; // edi

  KeEnterCriticalRegion();
  v4 = (char *)this + 48;
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  if ( *((_DWORD *)this + 40) != 0 )
  {
    v5 = (_QWORD **)((char *)this + 144);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (CFlipExBuffer *)(i - 3);
      if ( *(i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 200LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetIndependentFlipState )
          IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v7);
        else
          IndependentFlipState = (unsigned int)v8();
        v10 = IndependentFlipState;
        goto LABEL_8;
      }
    }
  }
  v10 = 0;
LABEL_8:
  if ( PsGetCurrentThreadId() == *((HANDLE *)v4 + 1) )
  {
    *((_QWORD *)v4 + 1) = 0;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}

// ==================== 0x140018528: CompositionSurfaceObject::GetSurfaceUpdate(unsigned __int64,CSM_SURFACE_UPDATE_ *) ====================
__int64 __fastcall CompositionSurfaceObject::GetSurfaceUpdate(
        CompositionSurfaceObject *this,
        __int64 a2,
        struct CSM_SURFACE_UPDATE_ *a3)
{
  unsigned int v6; // ebp
  CFlipExBuffer *v7; // rbx
  _QWORD *v8; // rbp
  HANDLE CurrentThreadId; // rax
  char *v10; // rcx
  CFlipExBuffer *v12; // r15
  bool (__fastcall *v13)(CFlipExBuffer *__hidden); // rax
  CFlipExBuffer *v14; // rcx
  bool HasRecievedUpdates; // al
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CFlipExBuffer *__hidden, struct CBufferRealization **); // rax
  int CurrentRealization; // eax
  char v19; // al
  _DWORD *v20; // r15
  __int64 v21; // r12
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int128 v25; // xmm0
  enum IndependentFlipState (__fastcall *v26)(CFlipExBuffer *__hidden); // rax
  enum IndependentFlipState IndependentFlipState; // eax
  unsigned int v28; // [rsp+70h] [rbp+8h] BYREF
  struct CBufferRealization *v29; // [rsp+88h] [rbp+20h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  v6 = 0xC0000001;
  if ( (*((_QWORD *)this + 11) != a2 || a2 == 0) && *((int *)this + 16) > 0 )
  {
    v7 = nullptr;
    if ( *((_DWORD *)this + 40) == 0 )
      goto LABEL_5;
    v8 = *((_QWORD **)this + 19);
    if ( v8 == (_QWORD *)((char *)this + 144) )
      goto LABEL_5;
    do
    {
      v12 = (CFlipExBuffer *)(v8 - 3);
      v13 = *(bool (__fastcall **)(CFlipExBuffer *__hidden))(*(v8 - 3) + 24LL);
      v14 = (CFlipExBuffer *)(v8 - 3);
      if ( v13 == CFlipExBuffer::HasRecievedUpdates )
        HasRecievedUpdates = CFlipExBuffer::HasRecievedUpdates(v14);
      else
        HasRecievedUpdates = v13(v14);
      if ( !HasRecievedUpdates )
        break;
      v8 = (_QWORD *)v8[1];
      v7 = v12;
    }
    while ( v8 != (_QWORD *)((char *)this + 144) );
    if ( v7 == nullptr )
    {
LABEL_5:
      memset((char *)a3 + 4, 0, 0x174u);
      *(_DWORD *)a3 = 2;
      v6 = 0;
      *(_QWORD *)((char *)a3 + 4) = *((_QWORD *)this + 3);
LABEL_6:
      *((_QWORD *)this + 11) = a2;
      goto LABEL_7;
    }
    v16 = *(_QWORD *)v7;
    v29 = nullptr;
    v17 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, struct CBufferRealization **))(v16 + 240);
    if ( v17 == CFlipExBuffer::GetCurrentRealization )
      CurrentRealization = CFlipExBuffer::GetCurrentRealization(v7, &v29);
    else
      CurrentRealization = v17(v7, &v29);
    v6 = CurrentRealization;
    if ( CurrentRealization >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v7 + 176LL))(v7);
      v28 = 0;
      v20 = (_DWORD *)((char *)a3 + 192);
      *(_DWORD *)a3 = 3 - (v19 != 0);
      *(_QWORD *)((char *)a3 + 4) = *((_QWORD *)this + 3);
      *((_QWORD *)a3 + 2) = *((_QWORD *)v7 + 2);
      *((_DWORD *)a3 + 6) = *((_DWORD *)v29 + 7);
      *((_DWORD *)a3 + 7) = *((_DWORD *)v7 + 73);
      v21 = *((_QWORD *)v7 + 37);
      *((_DWORD *)a3 + 48) = 10;
      v22 = (*(__int64 (__fastcall **)(__int64, char *, char *, unsigned int *))(*(_QWORD *)v21 + 56LL))(
              v21,
              (char *)a3 + 192,
              (char *)a3 + 32,
              &v28);
      v24 = v28;
      if ( v28 != 0 )
      {
        v24 = v28 - 1;
        if ( v28 == 1 )
        {
          *v20 = -1;
        }
        else if ( v22 == -1073741789 && v28 == 2 )
        {
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 64LL))(v21, (char *)a3 + 32);
          *v20 = 1;
        }
      }
      else
      {
        *v20 = 0;
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 16LL))(v21, v23, v24);
      *(_OWORD *)((char *)a3 + 196) = *((_OWORD *)v7 + 19);
      *(_QWORD *)((char *)a3 + 212) = *((_QWORD *)v7 + 40);
      *((_DWORD *)a3 + 55) = *((_DWORD *)v7 + 82);
      v25 = *((_OWORD *)v7 + 3);
      *((_DWORD *)v7 + 76) = 0;
      *((_BYTE *)v7 + 43) = 0;
      *((_OWORD *)a3 + 14) = v25;
      *((_OWORD *)a3 + 15) = *((_OWORD *)v7 + 4);
      *((_OWORD *)a3 + 16) = *((_OWORD *)v7 + 5);
      *((_OWORD *)a3 + 17) = *((_OWORD *)v7 + 6);
      *((_OWORD *)a3 + 18) = *((_OWORD *)v7 + 7);
      *((_OWORD *)a3 + 19) = *((_OWORD *)v7 + 8);
      *((_OWORD *)a3 + 20) = *((_OWORD *)v7 + 9);
      *((_OWORD *)a3 + 21) = *((_OWORD *)v7 + 10);
      *((_OWORD *)a3 + 22) = *((_OWORD *)v7 + 11);
      v26 = *(enum IndependentFlipState (__fastcall **)(CFlipExBuffer *__hidden))(*(_QWORD *)v7 + 200LL);
      if ( v26 == CFlipExBuffer::GetIndependentFlipState )
        IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v7);
      else
        IndependentFlipState = v26(v7);
      *((_DWORD *)a3 + 92) = IndependentFlipState;
      *((_DWORD *)a3 + 93) = *((_DWORD *)v29 + 20);
      goto LABEL_6;
    }
  }
LABEL_7:
  CurrentThreadId = PsGetCurrentThreadId();
  v10 = (char *)this + 48;
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0;
    ExReleasePushLockExclusiveEx(v10, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v10, 0);
  }
  KeLeaveCriticalRegion();
  return v6;
}

// ==================== 0x140019780: CompositionSurfaceObject::SignalPresentLimitSemaphore(unsigned __int64) ====================
void __fastcall CompositionSurfaceObject::SignalPresentLimitSemaphore(CompositionSurfaceObject *this, __int64 a2)
{
  CompositionSurfaceObject *i; // rax
  CFlipExBuffer *v5; // rcx
  void (*v6)(void); // rax
  HANDLE CurrentThreadId; // rax
  char *v8; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  if ( *((_DWORD *)this + 40) != 0 )
  {
    for ( i = *((CompositionSurfaceObject **)this + 18);
          i != (CompositionSurfaceObject *)((char *)this + 144);
          i = *(CompositionSurfaceObject **)i )
    {
      v5 = (CompositionSurfaceObject *)((char *)i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 128LL);
        if ( (char *)v6 == (char *)CFlipExBuffer::SignalPresentLimitSemaphore )
          CFlipExBuffer::SignalPresentLimitSemaphore(v5);
        else
          v6();
        break;
      }
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v8 = (char *)this + 48;
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0;
    ExReleasePushLockExclusiveEx(v8, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v8, 0);
  }
  KeLeaveCriticalRegion();
}

// ==================== 0x14001b4b8: CompositionSurfaceObject::SignalGpuFence(unsigned __int64,unsigned __int64,bool) ====================
__int64 __fastcall CompositionSurfaceObject::SignalGpuFence(
        CompositionSurfaceObject *this,
        __int64 a2,
        unsigned __int64 a3,
        bool a4)
{
  unsigned int v8; // edi
  char *v9; // r8
  char *i; // rax
  CFlipExBuffer *v11; // rcx
  __int64 (__fastcall *v12)(CFlipExBuffer *__hidden, unsigned __int64, bool); // rax
  unsigned int v13; // eax
  HANDLE CurrentThreadId; // rax
  char *v15; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  v8 = 0xC0000225;
  if ( *((_DWORD *)this + 40) != 0 )
  {
    v9 = (char *)this + 144;
    for ( i = *((char **)this + 18); i != v9; i = *(char **)i )
    {
      v11 = (CFlipExBuffer *)(i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        LOBYTE(v9) = a4;
        v12 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, unsigned __int64, bool))(*(_QWORD *)v11 + 112LL);
        if ( v12 == CFlipExBuffer::SignalGpuFence )
          v13 = CFlipExBuffer::SignalGpuFence(v11, a3, a4);
        else
          v13 = v12(v11, a3, (bool)v9);
        v8 = v13;
        break;
      }
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v15 = (char *)this + 48;
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0;
    ExReleasePushLockExclusiveEx(v15, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v15, 0);
  }
  KeLeaveCriticalRegion();
  return v8;
}

// ==================== 0x14001c710: CompositionSurfaceObject::StartCompositionEarly(unsigned __int64) ====================
char __fastcall CompositionSurfaceObject::StartCompositionEarly(CompositionSurfaceObject *this, __int64 a2)
{
  char *v4; // rbx
  _QWORD **v5; // rdi
  _QWORD *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  char started; // al
  char v10; // di

  KeEnterCriticalRegion();
  v4 = (char *)this + 48;
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  if ( *((_DWORD *)this + 40) != 0 )
  {
    v5 = (_QWORD **)((char *)this + 144);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (CFlipExBuffer *)(i - 3);
      if ( *(i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 40LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::StartCompositionEarly )
          started = CFlipExBuffer::StartCompositionEarly(v7);
        else
          started = v8();
        v10 = started;
        goto LABEL_8;
      }
    }
  }
  v10 = 0;
LABEL_8:
  if ( PsGetCurrentThreadId() == *((HANDLE *)v4 + 1) )
  {
    *((_QWORD *)v4 + 1) = 0;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return v10;
}

// ==================== 0x14001d010: CompositionSurfaceObject::GetIndependentFlipNotifyDwm(unsigned __int64,bool *) ====================
__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipNotifyDwm(
        CompositionSurfaceObject *this,
        __int64 a2,
        bool *a3)
{
  CompositionSurfaceObject *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  char IndependentFlipNotifyDwm; // al
  HANDLE CurrentThreadId; // rax
  char *v11; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  if ( *((_DWORD *)this + 40) != 0 )
  {
    for ( i = *((CompositionSurfaceObject **)this + 18);
          i != (CompositionSurfaceObject *)((char *)this + 144);
          i = *(CompositionSurfaceObject **)i )
    {
      v7 = (CompositionSurfaceObject *)((char *)i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 208LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetIndependentFlipNotifyDwm )
          IndependentFlipNotifyDwm = CFlipExBuffer::GetIndependentFlipNotifyDwm(v7);
        else
          IndependentFlipNotifyDwm = v8();
        goto LABEL_7;
      }
    }
  }
  IndependentFlipNotifyDwm = 0;
LABEL_7:
  *a3 = IndependentFlipNotifyDwm;
  CurrentThreadId = PsGetCurrentThreadId();
  v11 = (char *)this + 48;
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0;
    ExReleasePushLockExclusiveEx(v11, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v11, 0);
  }
  KeLeaveCriticalRegion();
  return 0;
}

// ==================== 0x14001d9b0: CompositionSurfaceObject::GetSyncRefreshTime(void) ====================
unsigned __int64 __fastcall CompositionSurfaceObject::GetSyncRefreshTime(CompositionSurfaceObject *this)
{
  __int64 v2; // rbx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  v2 = 0;
  if ( *((_QWORD *)this + 23) == 0 )
    v2 = *((_QWORD *)this + 21);
  CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 48));
  return v2;
}

// ==================== 0x14001f9a4: CompositionSurfaceObject::NotifyTokenCompleted(CFlipToken const &) ====================
__int64 __fastcall CompositionSurfaceObject::NotifyTokenCompleted(CompositionSurfaceObject *this, const CFlipToken *a2)
{
  char *v3; // rbp
  char *v4; // rdi
  int v5; // ebx
  CCompositionBuffer *v7; // rsi
  char *i; // rax
  CFlipExBuffer *v9; // rsi
  int inserted; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _OWORD *v13; // rax
  _OWORD *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned __int64 v22; // r8
  __int128 v23; // xmm1
  unsigned __int64 v24; // rdx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int64 v27; // rax
  unsigned __int64 v28; // [rsp+30h] [rbp-218h] BYREF
  unsigned __int64 v29[3]; // [rsp+38h] [rbp-210h] BYREF
  _BYTE v30[464]; // [rsp+50h] [rbp-1F8h] BYREF

  v3 = (char *)this + 40;
  v4 = (char *)this + 48;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  *((_QWORD *)v4 + 1) = PsGetCurrentThreadId();
  v5 = 0;
  CPresentRate::NotifyFrame((CPresentRate *)(v3 + 56));
  if ( *((_QWORD *)v3 + 18) != 0 )
  {
    v7 = nullptr;
    v5 = -1073741275;
    if ( *((_DWORD *)v3 + 30) != 0 )
    {
      for ( i = *((char **)v3 + 13); i != v3 + 104; i = *(char **)i )
      {
        if ( *((_QWORD *)i - 1) == *((_QWORD *)a2 + 7) )
        {
          v7 = (CCompositionBuffer *)(i - 24);
          v5 = 0;
          break;
        }
      }
    }
    if ( v5 >= 0 )
    {
      v29[0] = 0;
      v28 = 0;
      memset(v30, 0, 0x1C8u);
      v9 = CFlipExBuffer::FromBuffer(v7);
      inserted = CFlipExBuffer::InsertCascadedTokenWait(v9, v29, &v28);
      v5 = inserted;
      if ( inserted >= 0
        || inserted == -1073741267
        && (CFlipExBuffer::DisableCascadedSignaling(v9),
            LOBYTE(v11) = 1,
            (v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v3 + 18) + 32LL))(
                    *((_QWORD *)v3 + 18),
                    v11)) >= 0)
        && (v5 = CCompositionSurface::PairBind((CCompositionSurface *)v3, v9)) >= 0
        && (v5 = CFlipExBuffer::InsertCascadedTokenWait(v9, v29, &v28)) >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(const CFlipToken *))(*(_QWORD *)a2 + 168LL))(a2) != 0 )
        {
          v12 = 3;
          v13 = (_OWORD *)((char *)a2 + 120);
          v14 = v30;
          do
          {
            v15 = v13[1];
            *v14 = *v13;
            v16 = v13[2];
            v14[1] = v15;
            v17 = v13[3];
            v14[2] = v16;
            v18 = v13[4];
            v14[3] = v17;
            v19 = v13[5];
            v14[4] = v18;
            v20 = v13[6];
            v14[5] = v19;
            v21 = v13[7];
            v13 += 8;
            v14[6] = v20;
            v14 += 8;
            *(v14 - 1) = v21;
            --v12;
          }
          while ( v12 != 0 );
          v22 = v28;
          v23 = v13[1];
          v24 = v29[0];
          *v14 = *v13;
          v25 = v13[2];
          v14[1] = v23;
          v26 = v13[3];
          v27 = *((_QWORD *)v13 + 8);
          v14[2] = v25;
          v14[3] = v26;
          *((_QWORD *)v14 + 8) = v27;
          v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, _BYTE *))(**((_QWORD **)v3 + 18)
                                                                                              + 40LL))(
                 *((_QWORD *)v3 + 18),
                 v24,
                 v22,
                 v30);
          if ( v5 < 0 )
            CFlipExBuffer::InsertCascadedTokenSignal(v9, v28);
        }
      }
    }
  }
  if ( PsGetCurrentThreadId() == *((HANDLE *)v4 + 1) )
  {
    *((_QWORD *)v4 + 1) = 0;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

// ==================== 0x14002c928: CompositionSurfaceObject::Create(char,_OBJECT_ATTRIBUTES *,ulong,char,void * *) ====================
static int __fastcall CompositionSurfaceObject::Create(
        char a1,
        _OBJECT_ATTRIBUTES *a2,
        unsigned int a3,
        char a4,
        void **a5)
{
  return DxgkCompositionObject::Create(
           a1,
           a2,
           a3,
           a4,
           (DxgkCompositionObjectType)1,
           0xC8u,
           (int (*)(DxgkCompositionObject *, void *, struct IDxgkCompositionObject **))CompositionSurfaceObject::ObjectInit,
           nullptr,
           a5);
}

// ==================== 0x14002e2f0: CompositionSurfaceObject::ObjectInit(DxgkCompositionObject *,void *,IDxgkCompositionObject * *) ====================
static __int64 __fastcall CompositionSurfaceObject::ObjectInit(
        DxgkCompositionObject *a1,
        void *a2,
        struct IDxgkCompositionObject **a3)
{
  CCompositionSurface *v3; // rdi

  v3 = (DxgkCompositionObject *)((char *)a1 + 40);
  if ( a1 != nullptr )
  {
    *(_QWORD *)a1 = &CompositionSurfaceObject::`vftable'{for `DxgkCompositionObject'};
    *((_QWORD *)a1 + 4) = &CompositionSurfaceObject::`vftable'{for `IPairedSurfaceObject'};
    CCompositionSurface::CCompositionSurface(v3);
  }
  *a3 = v3;
  *((_DWORD *)a1 + 16) = 0;
  *((_QWORD *)a1 + 9) = 0;
  *((_QWORD *)a1 + 10) = 0;
  *((_QWORD *)a1 + 11) = 0;
  *((_QWORD *)a1 + 19) = (char *)a1 + 144;
  *((_QWORD *)a1 + 18) = (char *)a1 + 144;
  *((_DWORD *)a1 + 40) = 0;
  *((_QWORD *)a1 + 21) = 0;
  *((_BYTE *)a1 + 193) = 0;
  return 0;
}

// ==================== 0x1400353cc: CompositionSurfaceObject::SetSyncRefreshTime(unsigned __int64) ====================
void __fastcall CompositionSurfaceObject::SetSyncRefreshTime(CompositionSurfaceObject *this, __int64 a2)
{
  char *v3; // rsi

  v3 = (char *)this + 48;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)v3 + 1) = PsGetCurrentThreadId();
  *((_QWORD *)this + 21) = a2;
  if ( PsGetCurrentThreadId() == *((HANDLE *)v3 + 1) )
  {
    *((_QWORD *)v3 + 1) = 0;
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  KeLeaveCriticalRegion();
}

// ==================== 0x14003554c: CompositionSurfaceObject::IsVBlankVirtualizationDisabled(unsigned __int64) ====================
char __fastcall CompositionSurfaceObject::IsVBlankVirtualizationDisabled(CompositionSurfaceObject *this, __int64 a2)
{
  char *v4; // rbx
  char v5; // di
  __int64 **v6; // rsi
  __int64 *i; // rax

  KeEnterCriticalRegion();
  v4 = (char *)this + 48;
  ExAcquirePushLockSharedEx((char *)this + 48, 0);
  v5 = 0;
  if ( *((_DWORD *)this + 40) != 0 )
  {
    v6 = (__int64 **)((char *)this + 144);
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v5 = *((_BYTE *)i + 17);
        break;
      }
    }
  }
  if ( PsGetCurrentThreadId() == *((HANDLE *)v4 + 1) )
  {
    *((_QWORD *)v4 + 1) = 0;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return v5;
}

// ==================== 0x140035614: CompositionSurfaceObject::UpdateStatsForIndependentFlip(unsigned __int64,DXGI_FRAME_STATISTICS const &,uint) ====================
void __fastcall CompositionSurfaceObject::UpdateStatsForIndependentFlip(
        CompositionSurfaceObject *this,
        __int64 a2,
        const struct DXGI_FRAME_STATISTICS *a3,
        int a4)
{
  char *v5; // rbx
  __int64 *i; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1

  v5 = (char *)this + 48;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  *((_QWORD *)v5 + 1) = PsGetCurrentThreadId();
  if ( *((_DWORD *)this + 40) != 0 )
  {
    for ( i = *((__int64 **)this + 18); i != (__int64 *)((char *)this + 144); i = (__int64 *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v10 = *(_OWORD *)a3;
        *((_DWORD *)i + 44) = 0;
        v11 = *((_OWORD *)a3 + 1);
        *((_BYTE *)i + 18) = 1;
        *((_OWORD *)i + 12) = v10;
        *((_DWORD *)i + 46) = a4;
        *((_OWORD *)i + 13) = v11;
        *((_DWORD *)i + 56) = 2;
        break;
      }
    }
  }
  if ( PsGetCurrentThreadId() == *((HANDLE *)v5 + 1) )
  {
    *((_QWORD *)v5 + 1) = 0;
    ExReleasePushLockExclusiveEx(v5, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v5, 0);
  }
  KeLeaveCriticalRegion();
}

// ==================== 0x140059830: CompositionSurfaceObject::SetPaired(bool) ====================
void __fastcall CompositionSurfaceObject::SetPaired(CompositionSurfaceObject *this)
{
  ;
}

// ==================== 0x1400614a0: CompositionSurfaceObject::PairedUnBind(bool) ====================
__int64 __fastcall CompositionSurfaceObject::PairedUnBind(CompositionSurfaceObject *this, char a2)
{
  __int64 v4; // rdx
  int v5; // edi
  int SessionTokenManager; // eax
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v5 = CPushLock::AcquireLockExclusive((CompositionSurfaceObject *)((char *)this + 16));
  if ( v5 >= 0 )
  {
    LOBYTE(v4) = a2;
    v5 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v4);
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 16));
    if ( v5 >= 0 && a2 == 0 )
    {
      v9 = 0;
      SessionTokenManager = DxgkGetSessionTokenManager(&v9);
      v7 = v9;
      v5 = SessionTokenManager;
      if ( SessionTokenManager >= 0 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 96LL))(v9, (char *)this - 32);
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x140063c8c: CompositionSurfaceObject::NotifyTokenInFrame(CToken const &,bool *,unsigned __int64) ====================
__int64 __fastcall CompositionSurfaceObject::NotifyTokenInFrame(
        CompositionSurfaceObject *this,
        const CToken *a2,
        bool *a3,
        unsigned __int64 a4)
{
  int v8; // ebx

  *a3 = false;
  v8 = CPushLock::AcquireLockExclusive((CompositionSurfaceObject *)((char *)this + 48));
  if ( v8 >= 0 )
  {
    v8 = CCompositionSurface::NotifyTokenInFrame((CompositionSurfaceObject *)((char *)this + 40), a2, a3, a4);
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 48));
  }
  return (unsigned int)v8;
}

// ==================== 0x1400a3e20: CompositionSurfaceObject::GetPairedSurfaceInfo(uint &,unsigned __int64 &) ====================
__int64 __fastcall CompositionSurfaceObject::GetPairedSurfaceInfo(
        CompositionSurfaceObject *this,
        unsigned int *a2,
        unsigned __int64 *a3)
{
  CPushLock *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, unsigned int *, unsigned __int64 *); // rcx
  unsigned int v8; // ebx

  KeEnterCriticalRegion();
  v6 = (CompositionSurfaceObject *)((char *)this + 16);
  ExAcquirePushLockSharedEx((char *)this + 16, 0);
  v7 = *((__int64 (__fastcall ****)(_QWORD, unsigned int *, unsigned __int64 *))this + 19);
  if ( v7 != nullptr )
    v8 = (**v7)(v7, a2, a3);
  else
    v8 = 0xC000000D;
  CPushLock::ReleaseLock(v6);
  return v8;
}

// ==================== 0x1400a3eb0: CompositionSurfaceObject::InsertCompletedToken(unsigned __int64,unsigned __int64,tagCloneableFlipTokenData *) ====================
__int64 __fastcall CompositionSurfaceObject::InsertCompletedToken(
        CompositionSurfaceObject *this,
        __int64 a2,
        unsigned __int64 a3,
        struct tagCloneableFlipTokenData *a4)
{
  int Buffer; // edi
  CCompositionBuffer *v8; // rsi
  CCompositionBuffer *v9; // rcx
  CFlipExBuffer *v10; // rax
  CCompositionBuffer *v11; // rbx
  CCompositionBuffer *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = nullptr;
  Buffer = CFlipToken::CreateCloned(a2, a3, (CompositionSurfaceObject *)((char *)this - 32), a4, &v13);
  if ( Buffer < 0 )
  {
    CompositionSurfaceObject::SignalGpuFence((CompositionSurfaceObject *)((char *)this - 32), a2, a3, true);
  }
  else
  {
    v8 = v13;
    Buffer = CPushLock::AcquireLockExclusive((CompositionSurfaceObject *)((char *)this + 16));
    v9 = v8;
    if ( Buffer < 0 )
      goto LABEL_9;
    v13 = nullptr;
    Buffer = CCompositionSurface::FindBuffer((CompositionSurfaceObject *)((char *)this + 8), a2, &v13);
    if ( Buffer >= 0 )
    {
      v10 = CFlipExBuffer::FromBuffer(v13);
      if ( a3 != 0 )
        *((_QWORD *)v10 + 46) = a3;
    }
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 16));
    v9 = v8;
    if ( Buffer < 0 )
      goto LABEL_9;
    v13 = nullptr;
    Buffer = DxgkGetSessionTokenManager(&v13);
    v9 = v8;
    if ( Buffer < 0
      || (v11 = v13,
          (*(void (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)v13 + 16LL))(v13),
          Buffer = (*(__int64 (__fastcall **)(CCompositionBuffer *, CCompositionBuffer *))(*(_QWORD *)v11 + 208LL))(
                     v11,
                     v8),
          (*(void (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)v11 + 24LL))(v11),
          (*(void (__fastcall **)(CCompositionBuffer *))(*(_QWORD *)v11 + 8LL))(v11),
          v9 = v8,
          Buffer < 0) )
    {
LABEL_9:
      if ( v9 != nullptr )
        (**(void (__fastcall ***)(CCompositionBuffer *, __int64))v9)(v9, 1);
    }
  }
  return (unsigned int)Buffer;
}

// ==================== 0x1400a4010: CompositionSurfaceObject::PairedBind(CSM_BUFFER_INFO *,bool,unsigned __int64 *) ====================
__int64 __fastcall CompositionSurfaceObject::PairedBind(
        CompositionSurfaceObject *this,
        struct CSM_BUFFER_INFO *a2,
        char a3,
        unsigned __int64 *a4)
{
  int v8; // ebx
  bool v10; // [rsp+20h] [rbp-38h]

  v8 = CPushLock::AcquireLockExclusive((CompositionSurfaceObject *)((char *)this + 16));
  if ( v8 >= 0 )
  {
    v8 = CCompositionSurface::Bind((CompositionSurfaceObject *)((char *)this + 8), a2, a3, 0, v10, true, a4);
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 16));
  }
  return (unsigned int)v8;
}

// ==================== 0x1400a4090: CompositionSurfaceObject::PairedQueryStats(CSM_BUFFER_STATISTICS *) ====================
__int64 __fastcall CompositionSurfaceObject::PairedQueryStats(
        CompositionSurfaceObject *this,
        struct CSM_BUFFER_STATISTICS *a2)
{
  int Stats; // eax
  CPushLock *v5; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)this + 16, 0);
  Stats = CCompositionSurface::QueryStats((CompositionSurfaceObject *)((char *)this + 8), a2);
  v5 = (CompositionSurfaceObject *)((char *)this + 16);
  LODWORD(this) = Stats;
  CPushLock::ReleaseLock(v5);
  return (unsigned int)this;
}

// ==================== 0x1400a4120: CompositionSurfaceObject::UnPairAndRelease(void) ====================
void __fastcall CompositionSurfaceObject::UnPairAndRelease(CompositionSurfaceObject *this)
{
  ObfDereferenceObject((char *)this - 32);
}

