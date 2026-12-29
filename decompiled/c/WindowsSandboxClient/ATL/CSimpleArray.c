// Binary: WindowsSandboxClient.exe
// Group:  ATL/CSimpleArray.c
// Functions: 1

// ==================== 0x14000bd7c: ATL::CSimpleArray<ushort,ATL::CSimpleArrayEqualHelper<ushort>>::Add(ushort const &) ====================
__int64 __fastcall ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::Add(
        ATL::CSimpleArray<unsigned short, class ATL::CSimpleArrayEqualHelper<unsigned short>> *this,
        const unsigned __int16 *a2)
{
  int *v2; // rsi
  int v4; // edi
  unsigned int v6; // edi
  bool v7; // sf
  __int64 v8; // rax
  _DWORD *v9; // rax
  _WORD *v11; // r8

  v2 = (int *)((char *)this + 8);
  v4 = *((_DWORD *)this + 2);
  if ( v4 != *((_DWORD *)this + 3) )
  {
    v9 = (_DWORD *)((char *)this + 8);
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + 3) != 0 )
  {
    v7 = (v4 & 0x40000000) != 0;
    v6 = 2 * v4;
    if ( v7 )
      return 0;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 > 0x3FFFFFFFuLL )
    return 0;
  v8 = _o__recalloc(*(_QWORD *)this, v6, 2);
  if ( v8 == 0 )
    return 0;
  *(_QWORD *)this = v8;
  v9 = (_DWORD *)((char *)this + 8);
  *((_DWORD *)this + 3) = v6;
LABEL_10:
  v11 = (_WORD *)(*(_QWORD *)this + 2LL * *v2);
  if ( v11 != nullptr )
    *v11 = *a2;
  ++*v9;
  return 1;
}

