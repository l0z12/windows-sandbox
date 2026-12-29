// Binary: vmuidevices.dll
// Group:  VideoDirt.c
// Functions: 5

// ==================== 0x180007194: VideoDirt::AddRectangle(tagRECT const *,int) ====================
void __fastcall VideoDirt::AddRectangle(__m128i *this, __m128i *a2)
{
  __int64 v2; // rax
  LONG v3; // eax
  LONG v4; // eax
  LONG v5; // eax

  v2 = *((unsigned int *)this + 1300);
  if ( (unsigned int)v2 >= 0x100 )
  {
    v3 = a2->m128i_i32[1];
    if ( v3 < *((_DWORD *)this + 21) )
      *((_DWORD *)this + 21) = v3;
    if ( a2->m128i_i32[0] < *((_DWORD *)this + 20) )
      *((_DWORD *)this + 20) = a2->m128i_i32[0];
    v4 = a2->m128i_i32[3];
    if ( v4 > *((_DWORD *)this + 23) )
      *((_DWORD *)this + 23) = v4;
    v5 = a2->m128i_i32[2];
    if ( v5 > *((_DWORD *)this + 22) )
      *((_DWORD *)this + 22) = v5;
  }
  else
  {
    *(this + v2 + 5) = *a2;
    *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 1300))++ + 1044) = 0;
  }
}

// ==================== 0x18000b518: VideoDirt::GetDirtyRects(uint,uint *,tagRECT *,int *) ====================
void __fastcall VideoDirt::GetDirtyRects(VideoDirt *this, unsigned int a2, unsigned int *a3, tagRECT *a4, int *a5)
{
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v9; // rbx

  v6 = *a3;
  v7 = *((_DWORD *)this + 1300) - a2;
  if ( v7 < (unsigned int)v6 )
  {
    *a3 = v7;
    v6 = v7;
  }
  v9 = a2;
  memcpy_0(a4, (char *)this + 16 * a2 + 80, 16 * v6);
  memcpy_0(a5, (char *)this + 4 * v9 + 4176, 4LL * *a3);
}

// ==================== 0x18000d1d0: VideoDirt::QuiesceSelf(void) ====================
void __fastcall VideoDirt::QuiesceSelf(VideoDirt *this)
{
  *((_DWORD *)this + 1300) = 0;
}

// ==================== 0x18004bfd0: VideoDirt::VideoDirt(void) ====================
VideoDirt *__fastcall VideoDirt::VideoDirt(VideoDirt *this)
{
  Vml::VmSharableObject::VmSharableObject(this);
  *((_DWORD *)this + 1300) = 0;
  *(_QWORD *)this = &VideoDirt::`vftable';
  return this;
}

// ==================== 0x18004c000: VideoDirt::~VideoDirt(void) ====================
void __fastcall VideoDirt::~VideoDirt(Vml::VmSharableObject **this)
{
  *this = (Vml::VmSharableObject *)&VideoDirt::`vftable';
  Vml::VmSharableObject::~VmSharableObject(this);
}

