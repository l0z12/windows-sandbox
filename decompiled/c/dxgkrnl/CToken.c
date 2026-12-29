// Binary: dxgkrnl.sys
// Group:  CToken.c
// Functions: 3

// ==================== 0x14001ba04: CToken::CreateFlipToken(unsigned __int64,CompositionSurfaceObject *,_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN const &,CToken * *) ====================
static __int64 __fastcall CToken::CreateFlipToken(
        __int64 a1,
        CompositionSurfaceObject *this,
        const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        CToken **a4)
{
  char v4; // r12
  UINT v5; // eax
  bool v9; // bp
  CompositionSurfaceObject *i; // rax
  CFlipExBuffer *v11; // rcx
  __int64 (*v12)(void); // rax
  char IndependentFlipNotifyDwm; // al
  HANDLE CurrentThreadId; // rax
  char *v15; // rcx
  __int64 Pool2; // rax
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 *j; // rax
  HANDLE v20; // rax
  __int64 v21; // rcx
  int v22; // edi
  CToken *v23; // rax
  __int64 v25; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = a3->Flags.Value & 0x42000;
  *a4 = nullptr;
  v9 = true;
  if ( v5 == 0x2000 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((char *)this + 48, 0);
    if ( *((_DWORD *)this + 40) != 0 )
    {
      for ( i = *((CompositionSurfaceObject **)this + 18);
            i != (CompositionSurfaceObject *)((char *)this + 144);
            i = *(CompositionSurfaceObject **)i )
      {
        v11 = (CompositionSurfaceObject *)((char *)i - 24);
        if ( *((_QWORD *)i - 1) == a1 )
        {
          v12 = *(__int64 (**)(void))(*(_QWORD *)v11 + 208LL);
          if ( (char *)v12 == (char *)CFlipExBuffer::GetIndependentFlipNotifyDwm )
            IndependentFlipNotifyDwm = CFlipExBuffer::GetIndependentFlipNotifyDwm(v11);
          else
            IndependentFlipNotifyDwm = v12();
          v9 = IndependentFlipNotifyDwm;
          goto LABEL_9;
        }
      }
    }
    v9 = false;
LABEL_9:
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
  }
  Pool2 = ExAllocatePool2(256, 624, 1869892948);
  v17 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 24) = 6;
    *(_QWORD *)(Pool2 + 32) = 0;
    *(_DWORD *)(Pool2 + 40) = 0;
    *(_QWORD *)Pool2 = &CToken::`vftable';
    *(_QWORD *)(Pool2 + 56) = a1;
    *(_WORD *)(Pool2 + 64) = 0;
    *(_QWORD *)(Pool2 + 96) = 0;
    *(_DWORD *)(Pool2 + 68) = 0;
    *(_QWORD *)(Pool2 + 48) = this;
    ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
    v18 = *(_QWORD *)(v17 + 48);
    *(_QWORD *)v17 = &CFlipToken::`vftable';
    v25 = *(_QWORD *)(v17 + 56);
    *(_QWORD *)(v17 + 104) = 0;
    *(_QWORD *)(v17 + 112) = 0;
    *(_DWORD *)(v17 + 577) = 0;
    *(_DWORD *)(v17 + 581) = 256;
    *(_BYTE *)(v17 + 585) = 0;
    *(_QWORD *)(v17 + 592) = 0;
    *(_QWORD *)(v17 + 600) = 0;
    *(_QWORD *)(v17 + 616) = 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v18 + 48, 0);
    if ( *(_DWORD *)(v18 + 160) != 0 )
    {
      for ( j = *(__int64 **)(v18 + 144); j != (__int64 *)(v18 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v25 )
        {
          v4 = *((_BYTE *)j + 17);
          break;
        }
      }
    }
    v20 = PsGetCurrentThreadId();
    v21 = v18 + 48;
    if ( v20 == *(HANDLE *)(v18 + 56) )
    {
      *(_QWORD *)(v18 + 56) = 0;
      ExReleasePushLockExclusiveEx(v21, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v21, 0);
    }
    KeLeaveCriticalRegion();
    *(_QWORD *)(v17 + 164) = 0;
    *(_QWORD *)(v17 + 172) = 0;
    *(_QWORD *)(v17 + 180) = 0;
    *(_QWORD *)(v17 + 188) = 0;
    *(_BYTE *)(v17 + 576) = v4 == 0;
    *(_QWORD *)(v17 + 204) = 1065353216;
    *(_DWORD *)(v17 + 212) = 0;
    *(_QWORD *)(v17 + 216) = 1065353216;
    *(_DWORD *)(v17 + 224) = 0;
    *(_QWORD *)(v17 + 136) = 0;
    *(_QWORD *)(v17 + 144) = 0;
    v22 = CFlipToken::InitializeCompleted((CFlipToken *)v17, a3, v9);
    if ( v22 < 0 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1);
      v23 = nullptr;
    }
    else
    {
      v23 = (CToken *)v17;
    }
    if ( v22 >= 0 )
    {
      *a4 = v23;
      return (unsigned int)v22;
    }
  }
  else
  {
    v22 = -1073741801;
  }
  CompositionSurfaceObject::SignalGpuFence(this, a1, a3->FenceValue, true);
  if ( a3->PresentLimitSemaphoreId != 0 )
    CompositionSurfaceObject::SignalPresentLimitSemaphore(this, a1);
  return (unsigned int)v22;
}

// ==================== 0x1400402c4: CToken::CToken(unsigned __int64,CompositionSurfaceObject *) ====================
CToken *__fastcall CToken::CToken(CToken *this, __int64 a2, CompositionSurfaceObject *a3)
{
  *((_DWORD *)this + 6) = 6;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CToken::`vftable';
  *((_QWORD *)this + 7) = a2;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 6) = a3;
  ObReferenceObjectByPointer(a3, 3u, g_pDxgkCompositionObjectType, 0);
  return this;
}

// ==================== 0x1400a23d4: CToken::CreateUnBindToken(CompositionSurfaceObject *,CToken * *) ====================
static __int64 __fastcall CToken::CreateUnBindToken(CompositionSurfaceObject *a1, CToken **a2)
{
  CToken *v4; // rax
  CToken *v5; // rax
  CToken *v6; // rbx
  int v7; // edi
  void (__fastcall **v8)(_QWORD, _QWORD); // rax

  *a2 = nullptr;
  v4 = (CToken *)operator new(0x68u, 0x6F744D54u, (DXGK_POOL_FLAGS)256);
  if ( v4 != nullptr && (v5 = CToken::CToken(v4, 0, a1), v6 = v5, v5 != nullptr) )
  {
    v7 = (*(__int64 (__fastcall **)(CToken *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = *(void (__fastcall ***)(_QWORD, _QWORD))v6;
    if ( v7 < 0 )
    {
      ((void (__fastcall *)(CToken *))v8[7])(v6);
      (**(void (__fastcall ***)(CToken *, __int64))v6)(v6, 1);
    }
    else
    {
      ((void (__fastcall *)(CToken *))v8[3])(v6);
      *a2 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}

