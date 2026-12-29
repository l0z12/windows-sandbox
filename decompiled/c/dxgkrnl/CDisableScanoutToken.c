// Binary: dxgkrnl.sys
// Group:  CDisableScanoutToken.c
// Functions: 1

// ==================== 0x1400a8344: CDisableScanoutToken::Create(CompositionSurfaceObject *,unsigned __int64,CDisableScanoutToken * *) ====================
static __int64 __fastcall CDisableScanoutToken::Create(
        CompositionSurfaceObject *a1,
        __int64 a2,
        struct CDisableScanoutToken **a3)
{
  CToken *v6; // rax
  CToken *v7; // rbx
  int v8; // edi
  __int64 v9; // rax

  *a3 = nullptr;
  v6 = (CToken *)operator new(0x68u, 0x6F744D54u, (DXGK_POOL_FLAGS)256);
  v7 = v6;
  if ( v6 != nullptr )
  {
    CToken::CToken(v6, a2, a1);
    *(_QWORD *)v7 = &CDisableScanoutToken::`vftable';
    v8 = CToken::Initialize(v7);
    v9 = *(_QWORD *)v7;
    if ( v8 < 0 )
    {
      (*(void (__fastcall **)(CToken *))(v9 + 56))(v7);
      (**(void (__fastcall ***)(CToken *, __int64))v7)(v7, 1);
    }
    else
    {
      (*(void (__fastcall **)(CToken *))(v9 + 24))(v7);
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}

