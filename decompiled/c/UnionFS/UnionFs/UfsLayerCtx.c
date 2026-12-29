// Binary: UnionFS.sys
// Group:  UnionFs/UfsLayerCtx.c
// Functions: 3

// ==================== 0x140013634: UnionFs::UfsLayerCtx::TryGetOwningUnion(void) ====================
_QWORD *__fastcall UnionFs::UfsLayerCtx::TryGetOwningUnion(__int64 a1, _QWORD *a2)
{
  __int16 v2; // ax
  __int64 v5; // r9
  signed __int32 v6; // edx
  signed __int32 v7; // eax
  utl::_RefCountBase *v8; // rcx
  __int64 v9; // rdx

  v2 = *(_WORD *)(a1 + 24);
  *a2 = 0;
  a2[1] = 0;
  if ( v2 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 != 0 )
    {
      v6 = *(_DWORD *)(v5 + 8);
      if ( v6 != 0 )
      {
        while ( 1 )
        {
          v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
          if ( v6 == v7 )
            break;
          v6 = v7;
          if ( v7 == 0 )
            return a2;
        }
        v8 = (utl::_RefCountBase *)a2[1];
        v9 = *(_QWORD *)(a1 + 40);
        *a2 = *(_QWORD *)(a1 + 32);
        a2[1] = v9;
        if ( v8 != nullptr )
          utl::_RefCountBase::_DecStrong(v8);
      }
    }
  }
  return a2;
}

// ==================== 0x140022f80: UnionFs::UfsLayerCtx::~UfsLayerCtx(void) ====================
void __fastcall UnionFs::UfsLayerCtx::~UfsLayerCtx(UnionFs::UfsLayerCtx *this)
{
  __int64 v1; // rax
  volatile signed __int32 *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  volatile signed __int32 *v6; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 40));
  v3 = *((volatile signed __int32 **)this + 5);
  if ( v3 != nullptr && (*((_DWORD *)v3 + 3) == 1 || _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *((void **)this + 2);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  v5 = *((void **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v5 != nullptr )
    FltReleaseContext(v5);
  v6 = *(volatile signed __int32 **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( *((_DWORD *)v6 + 3) == 1 || _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)this = 0;
  }
}

// ==================== 0x140023360: UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(_UNICODE_STRING &,bool) ====================
__int64 __fastcall UnionFs::UfsLayerCtx::GetNormalizedLayerRootPath(
        UnionFs::UfsLayerCtx *this,
        _UNICODE_STRING *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rcx
  unsigned __int16 v5; // r10
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = *((_QWORD *)this + 2);
  v7 = 0;
  if ( (_BYTE)a3 != 0 )
  {
    a2->Length = *(_WORD *)(v4 + 4);
    a2->MaximumLength = *(_WORD *)(*((_QWORD *)this + 2) + 4LL);
    a2->Buffer = (PWSTR)(*((_QWORD *)this + 2) + 6LL);
    v7 = *(_WORD *)(*((_QWORD *)this + 2) + 2LL);
  }
  else
  {
    a2->Length = *(_WORD *)(v4 + 4) - *(_WORD *)(v4 + 2);
    a2->MaximumLength = *(_WORD *)(*((_QWORD *)this + 2) + 4LL) - *(_WORD *)(*((_QWORD *)this + 2) + 2LL);
    a2->Buffer = (PWSTR)(*(unsigned __int16 *)(*((_QWORD *)this + 2) + 2LL) + *((_QWORD *)this + 2) + 6LL);
  }
  LOBYTE(a3) = -(char)a3;
  UnionFs::Utils::StripTrailingBackslashFromPath(
    (UnionFs::Utils *)a2,
    (_UNICODE_STRING *)((unsigned __int64)&v7 & -(__int64)((_BYTE)a3 != 0)),
    a3);
  return v5;
}

