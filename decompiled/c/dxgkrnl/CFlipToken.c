// Binary: dxgkrnl.sys
// Group:  CFlipToken.c
// Functions: 2

// ==================== 0x1400370b8: CFlipToken::CFlipToken(unsigned __int64,CompositionSurfaceObject *) ====================
CFlipToken *__fastcall CFlipToken::CFlipToken(CFlipToken *this, __int64 a2, CompositionSurfaceObject *a3)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  char v6; // si
  __int64 *i; // rax
  HANDLE CurrentThreadId; // rax
  __int64 v9; // rcx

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
  v4 = *((_QWORD *)this + 6);
  v5 = *((_QWORD *)this + 7);
  *(_QWORD *)this = &CFlipToken::`vftable';
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *(_DWORD *)((char *)this + 577) = 0;
  *(_DWORD *)((char *)this + 581) = 256;
  *((_BYTE *)this + 585) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 77) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4 + 48, 0);
  v6 = 0;
  if ( *(_DWORD *)(v4 + 160) != 0 )
  {
    for ( i = *(__int64 **)(v4 + 144); i != (__int64 *)(v4 + 144); i = (__int64 *)*i )
    {
      if ( *(i - 1) == v5 )
      {
        v6 = *((_BYTE *)i + 17);
        break;
      }
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v9 = v4 + 48;
  if ( CurrentThreadId == *(HANDLE *)(v4 + 56) )
  {
    *(_QWORD *)(v4 + 56) = 0;
    ExReleasePushLockExclusiveEx(v9, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v9, 0);
  }
  KeLeaveCriticalRegion();
  *(_QWORD *)((char *)this + 164) = 0;
  *((_BYTE *)this + 576) = v6 == 0;
  *(_QWORD *)((char *)this + 172) = 0;
  *(_QWORD *)((char *)this + 180) = 0;
  *(_QWORD *)((char *)this + 188) = 0;
  *(_QWORD *)((char *)this + 204) = 1065353216;
  *((_DWORD *)this + 53) = 0;
  *((_QWORD *)this + 27) = 1065353216;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  return this;
}

// ==================== 0x1400a216c: CFlipToken::CreateCloned(unsigned __int64,unsigned __int64,CompositionSurfaceObject *,tagCloneableFlipTokenData const *,CFlipToken * *) ====================
static __int64 __fastcall CFlipToken::CreateCloned(
        __int64 a1,
        unsigned __int64 a2,
        CompositionSurfaceObject *a3,
        const struct tagCloneableFlipTokenData *a4,
        CFlipToken **a5)
{
  CFlipToken *v9; // rax
  CFlipToken *v10; // rax
  CFlipToken *v11; // rbx
  int v12; // edi

  *a5 = nullptr;
  v9 = (CFlipToken *)operator new(0x270u, 0x6F744D54u, (DXGK_POOL_FLAGS)256);
  if ( v9 != nullptr && (v10 = CFlipToken::CFlipToken(v9, a1, a3), v11 = v10, v10 != nullptr) )
  {
    v12 = CFlipToken::InitializeCloned(v10, a2, a4);
    if ( v12 < 0 )
      (**(void (__fastcall ***)(CFlipToken *, __int64))v11)(v11, 1);
    else
      *a5 = v11;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v12;
}

