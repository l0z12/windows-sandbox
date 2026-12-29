// Binary: rdpcorets.dll
// Group:  CPyramidME.c
// Functions: 1

// ==================== 0x18012e2e4: CPyramidME::SetupPyramidME(CEncoder *) ====================
__int64 __fastcall CPyramidME::SetupPyramidME(CPyramidME *this, CEncoder *a2)
{
  __int64 v3; // rdi
  char *v4; // rax
  int v5; // edx
  char *v7; // rcx
  int v8; // edi
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // ecx
  int *v14; // rax

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = *((_QWORD *)a2 + 12);
  v3 = *((int *)a2 + 34);
  v4 = (char *)operator new(saturated_mul(2 * (int)v3 + 1, 4u));
  v5 = 0;
  *((_QWORD *)this + 2) = v4;
  if ( v4 == nullptr )
    return 4294967256LL;
  v7 = &v4[4 * v3];
  v8 = v3 + 1;
  *((_QWORD *)this + 3) = v7;
  if ( v8 > 0 )
  {
    v9 = 0;
    do
    {
      v10 = 2 * v5 + 1;
      v11 = HIWORD(v10);
      v12 = v10 >= 0x10000 ? 0x10 : 0;
      if ( v10 < 0x10000 )
        v11 = 2 * v5 + 1;
      if ( v11 >= 0x100 )
      {
        v11 >>= 8;
        v12 += 8;
      }
      ++v5;
      v13 = 2 * (v12 + g_iLog_2_N[v11]) + 1;
      *(_DWORD *)(v9 + *((_QWORD *)this + 3)) = v13;
      v14 = (int *)(*((_QWORD *)this + 3) - v9);
      v9 += 4;
      *v14 = v13;
    }
    while ( v5 < v8 );
  }
  return 0;
}

