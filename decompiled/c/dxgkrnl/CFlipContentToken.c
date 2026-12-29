// Binary: dxgkrnl.sys
// Group:  CFlipContentToken.c
// Functions: 1

// ==================== 0x1400a8438: CFlipContentToken::CreateCompleted(unsigned __int64,uint,tagRECT const *,CompositionSurfaceObject *,CFlipContentToken * *) ====================
static __int64 __fastcall CFlipContentToken::CreateCompleted(
        __int64 a1,
        unsigned int a2,
        const tagRECT *a3,
        CompositionSurfaceObject *a4,
        CFlipContentToken **a5)
{
  CToken *v9; // rax
  CToken *v10; // rbx
  char v11; // al
  int v12; // edi
  __int64 v13; // rax

  *a5 = nullptr;
  v9 = (CToken *)operator new(0x108u, 0x6F744D54u, (DXGK_POOL_FLAGS)256);
  v10 = v9;
  if ( v9 != nullptr )
  {
    CToken::CToken(v9, a1, a4);
    *((_QWORD *)v10 + 13) = 0;
    *(_QWORD *)v10 = &CFlipContentToken::`vftable';
    v11 = *((_BYTE *)v10 + 224);
    *((_DWORD *)v10 + 28) = 0;
    *((_QWORD *)v10 + 15) = 0;
    *((_BYTE *)v10 + 224) = v11 & 0xFC | 2;
    *((_QWORD *)v10 + 16) = 0;
    *((_DWORD *)v10 + 58) = 0;
    *((_QWORD *)v10 + 30) = 0;
    *((_QWORD *)v10 + 31) = 0;
    *((_QWORD *)v10 + 32) = 0;
    *(_OWORD *)((char *)v10 + 136) = 0;
    memset((char *)v10 + 152, 0, 0x48u);
    v12 = CFlipContentToken::Initialize(v10, a2, a3);
    v13 = *(_QWORD *)v10;
    if ( v12 < 0 )
    {
      (*(void (__fastcall **)(CToken *, __int64))v13)(v10, 1);
    }
    else
    {
      (*(void (__fastcall **)(CToken *))(v13 + 24))(v10);
      *a5 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v12;
}

