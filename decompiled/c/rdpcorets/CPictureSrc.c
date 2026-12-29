// Binary: rdpcorets.dll
// Group:  CPictureSrc.c
// Functions: 1

// ==================== 0x1801011a0: CPictureSrc::Create(int,int,eEncodeColorFormat,int) ====================
__int64 __fastcall CPictureSrc::Create(CPictureSrc *this, int a2, int a3, enum eEncodeColorFormat a4, int a5)
{
  unsigned int v7; // esi
  int v8; // r11d
  int v9; // r9d
  void *v10; // rax

  *((_DWORD *)this + 17) = a5;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  v7 = 0;
  *((_DWORD *)this + 9) = a4;
  v8 = a2 + (a2 % 16 != 0 ? 16 - a2 % 16 : 0);
  *((_DWORD *)this + 2) = v8;
  *((_DWORD *)this + 4) = v8;
  v9 = a3 + (a3 % 16 != 0 ? 16 - a3 % 16 : 0);
  *((_DWORD *)this + 3) = v9;
  *((_DWORD *)this + 6) = v8 * v9;
  *((_DWORD *)this + 5) = v8 >> (a4 >> 1);
  *((_DWORD *)this + 7) = (v8 >> (a4 >> 1)) * (v9 >> (a4 & 1));
  *((_DWORD *)this + 8) = v8 * v9 / 256;
  *((_DWORD *)this + 12) = v8 * v9 / 256;
  *((_DWORD *)this + 16) = v8 * v9 / 256;
  v10 = AlignedNew(v8 * v9 / 256, 16);
  *((_QWORD *)this + 7) = v10;
  if ( v10 != nullptr )
  {
    memset_0(v10, -1, *((int *)this + 8));
  }
  else
  {
    v7 = 0xFFFFFFD8;
    CPictureSrc::Destroy(this);
  }
  return v7;
}

