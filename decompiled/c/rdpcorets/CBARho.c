// Binary: rdpcorets.dll
// Group:  CBARho.c
// Functions: 1

// ==================== 0x180128688: CBARho::Init(tEncoderParams *,int) ====================
__int64 __fastcall CBARho::Init(CBARho *this, struct tEncoderParams *a2, int a3)
{
  int v3; // r10d
  double v5; // xmm2_8
  int v6; // eax
  double v7; // xmm1_8
  int v8; // eax

  v3 = (int)(*((double *)a2 + 4) + 0.5);
  *((_DWORD *)this + 2) = v3;
  if ( v3 <= 0 )
    return 4294967266LL;
  v5 = *((double *)a2 + 4);
  *((double *)this + 3) = v5;
  v6 = *((_DWORD *)a2 + 36);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 16) = v6;
  *(_DWORD *)this = a3;
  v7 = (double)v6 * (double)v3 / v5;
  *((_DWORD *)this + 3) = (int)v7;
  v8 = (int)v7 / v3;
  *((_DWORD *)this + 8) = v8;
  *((_DWORD *)this + 15) = v8;
  return CBARho::GetBitsGOP(this);
}

