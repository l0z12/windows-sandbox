// Binary: rdpcorets.dll
// Group:  CPictureRef.c
// Functions: 1

// ==================== 0x180128114: CPictureRef::Create(int,int,eEncodeColorFormat,int,int) ====================
__int64 __fastcall CPictureRef::Create(CPictureRef *this, int a2, int a3, eEncodeColorFormat a4)
{
  unsigned int v4; // edi
  int v6; // r10d
  int v7; // r8d
  void *v8; // rax
  void *v9; // rax

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 10) = 3;
  v4 = 0;
  *((_QWORD *)this + 3) = 0;
  v6 = a2 + (a2 % 16 != 0 ? 16 - a2 % 16 : 0);
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 4) = v6;
  v7 = a3 + (a3 % 16 != 0 ? 16 - a3 % 16 : 0);
  *((_DWORD *)this + 3) = v7;
  *((_DWORD *)this + 5) = v6 >> 1;
  *((_DWORD *)this + 9) = (v6 >> 1) * (v7 >> 1);
  *((_DWORD *)this + 8) = v6 * v7;
  v8 = AlignedNew(v6 * v7, 16);
  *((_QWORD *)this + 6) = v8;
  if ( v8 == nullptr )
    goto LABEL_5;
  if ( *((_DWORD *)this + 10) == 4 )
  {
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 9) = 0;
    return v4;
  }
  *((_QWORD *)this + 7) = AlignedNew(*((_DWORD *)this + 9), 16);
  v9 = AlignedNew(*((_DWORD *)this + 9), 16);
  *((_QWORD *)this + 8) = v9;
  if ( *((_QWORD *)this + 7) == 0 || v9 == nullptr )
  {
LABEL_5:
    v4 = 0xFFFFFFD8;
    CPictureRef::Destroy(this);
  }
  return v4;
}

