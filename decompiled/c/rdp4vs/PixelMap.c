// Binary: rdp4vs.dll
// Group:  PixelMap.c
// Functions: 8

// ==================== 0x180003e54: PixelMap::~PixelMap(void) ====================
void __fastcall PixelMap::~PixelMap(PixelMap *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 2) = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 32) + 16LL))(*(_QWORD *)(v2 + 32));
    *((_QWORD *)this + 2) = 0;
  }
  *((_QWORD *)this + 3) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
}

// ==================== 0x1800047d0: PixelMap::Attach(uchar *,int,int,int,int,int) ====================
char __fastcall PixelMap::Attach(PixelMap *this, unsigned __int8 *a2, int a3, int a4, int a5, int a6, int a7)
{
  char v7; // r11
  int v8; // edi
  int v9; // r10d
  int v10; // r10d
  int v11; // edi
  enum RdpPixelFormat v12; // eax
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  if ( a2 != nullptr )
  {
    v8 = a5 - 1;
    v9 = 0;
    if ( a6 < 0 )
      v9 = a5 - 1;
    v10 = a6 * v9;
    if ( a6 < 0 )
      v8 = 0;
    v11 = a4 * ((a7 + 1) >> 3) + a6 * v8 - v10;
  }
  else
  {
    v11 = 0;
  }
  if ( v11 <= a3 )
  {
    if ( a7 == 32 )
    {
      v12 = 33;
LABEL_15:
      v14 = 0;
      return PixelMap::AttachInternal(
               this,
               (const struct TCntPtr<RefCountedBuffer> *)&v14,
               a2,
               a4,
               a5,
               a6,
               v12,
               0,
               0,
               a4,
               a5);
    }
    v12 = 24;
    if ( a7 == 24 )
      goto LABEL_15;
    v12 = 16;
    if ( a7 == 16 )
      goto LABEL_15;
    v12 = 15;
    if ( a7 == 15 )
      goto LABEL_15;
    v12 = 8;
    if ( a7 == 8 )
      goto LABEL_15;
  }
  return v7;
}

// ==================== 0x1800048b8: PixelMap::AttachInternal(TCntPtr<RefCountedBuffer> const &,uchar *,int,int,int,RdpPixelFormat,int,int,int,int) ====================
char __fastcall PixelMap::AttachInternal(
        PixelMap *this,
        const struct TCntPtr<RefCountedBuffer> *a2,
        unsigned __int8 *a3,
        signed int a4,
        int a5,
        int a6,
        enum RdpPixelFormat a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        int a11)
{
  unsigned __int8 v12; // al
  __int64 v15; // rdx
  int v16; // r11d
  unsigned __int8 *v17; // r8
  unsigned __int8 *v18; // rcx
  int v19; // ecx
  int v20; // eax
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rcx
  enum RdpPixelFormat v26; // [rsp+80h] [rbp+38h]

  v12 = 15;
  if ( a7 != 15 )
    v12 = (a7 + 1) & 0xF8;
  v15 = *(_QWORD *)a2;
  v16 = v12;
  v26 = v12;
  if ( v15 != 0 )
  {
    if ( a3 != nullptr )
    {
      v19 = a5 - 1;
      v20 = 0;
      if ( a6 < 0 )
        v20 = a5 - 1;
      v17 = &a3[a6 * v20];
      if ( a6 < 0 )
        v19 = 0;
      v18 = &a3[a4 * ((unsigned int)(v16 + 1) >> 3) + a6 * v19];
      if ( v17 > v18 )
        return 0;
    }
    else
    {
      v17 = nullptr;
      v18 = nullptr;
    }
    if ( (unsigned __int64)v17 < *(_QWORD *)(v15 + 48)
      || (unsigned __int64)v18 > *(_QWORD *)(v15 + 48) + (unsigned __int64)*(unsigned int *)(v15 + 56) )
    {
      return 0;
    }
  }
  if ( a3 == nullptr )
    return 0;
  v21 = -a6;
  if ( a6 > 0 )
    v21 = a6;
  if ( v21 < a4 * (unsigned __int8)((a7 + 1) >> 3)
    || (unsigned int)(a4 - 1) > 0x7FFE
    || (unsigned int)(a5 - 1) > 0x7FFE
    || a8 > 0x7FFE
    || a9 > 0x7FFE
    || a10 < 1
    || a10 > (int)(0x7FFF - a8)
    || a11 < 1
    || a11 > (int)(0x7FFF - a9)
    || (int)(a8 + a10) > a4
    || (int)(a9 + a11) > a5
    || v21 > 0x7FFFFFFF / a5 )
  {
    return 0;
  }
  v22 = *((_QWORD *)this + 2);
  if ( v22 != 0 )
  {
    *((_QWORD *)this + 2) = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v22 + 32) + 16LL))(*(_QWORD *)(v22 + 32));
    *((_QWORD *)this + 2) = 0;
    v22 = 0;
  }
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 3) = 0;
  if ( *(_QWORD *)a2 != v22 )
  {
    v23 = *(_QWORD *)a2;
    *((_QWORD *)this + 2) = *(_QWORD *)a2;
    if ( v23 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v23 + 32) + 8LL))(*(_QWORD *)(v23 + 32), 0);
  }
  *((_DWORD *)this + 2) = a6;
  *(_DWORD *)this = a10;
  *((_DWORD *)this + 1) = a11;
  *((_DWORD *)this + 3) = a7;
  *((_QWORD *)this + 3) = &a3[a9 * a6 + a8 * ((unsigned int)(v26 + 1) >> 3)];
  return 1;
}

// ==================== 0x180004b14: PixelMap::BitBlt(PixelMap &,uint,uint,uint,uint,uint,uint) ====================
char __fastcall PixelMap::BitBlt(
        PixelMap *this,
        struct PixelMap *a2,
        __int64 a3,
        __int64 a4,
        signed int a5,
        signed int a6)
{
  __int64 v6; // rsi
  signed int v8; // ecx
  signed int v10; // ecx
  int v11; // eax
  int v12; // edx
  char v13; // al
  int v14; // r8d
  char v15; // cl
  __int64 v16; // rbp
  int v17; // r10d
  char *v18; // rdi
  char *v19; // r11
  __int64 v20; // r15
  int v21; // r13d
  char *v22; // rbx
  char *v23; // r12
  int v24; // eax
  int v25; // eax
  char *v26; // r14
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  char *v30; // rdx
  BOOL v31; // ecx
  int v32; // eax
  int v33; // r12d
  size_t v34; // r14

  v6 = (unsigned int)a6;
  v8 = *((_DWORD *)this + 1);
  if ( (unsigned int)(*(_DWORD *)this - 1) <= 0x7FFE
    && (unsigned int)(v8 - 1) <= 0x7FFE
    && (unsigned int)(a5 - 1) <= 0x7FFE
    && (unsigned int)(a6 - 1) <= 0x7FFE
    && a5 <= *(_DWORD *)this
    && a6 <= v8 )
  {
    v10 = *((_DWORD *)a2 + 1);
    if ( (unsigned int)(*(_DWORD *)a2 - 1) <= 0x7FFE
      && (unsigned int)(v10 - 1) <= 0x7FFE
      && a5 <= *(_DWORD *)a2
      && a6 <= v10 )
    {
      v11 = *((_DWORD *)a2 + 3);
      v12 = 15;
      v13 = v11 == 15 ? 15 : (v11 + 1) & 0xF8;
      v14 = *((_DWORD *)this + 3);
      v15 = v14 == 15 ? 15 : (v14 + 1) & 0xF8;
      if ( v13 == v15 )
      {
        v16 = *((int *)this + 2);
        v17 = a6 - 1;
        v18 = *((char **)this + 3);
        v19 = nullptr;
        v20 = *((int *)a2 + 2);
        v21 = 0;
        v22 = *((char **)a2 + 3);
        if ( v18 != nullptr )
        {
          v24 = 0;
          if ( (int)v16 < 0 )
            v24 = a6 - 1;
          v23 = &v18[(int)v16 * v24];
        }
        else
        {
          v23 = nullptr;
        }
        if ( v14 == 15 )
          v25 = 15;
        else
          v25 = (v14 + 1) & 0xF8;
        if ( v18 != nullptr )
        {
          v27 = a6 - 1;
          if ( (int)v16 < 0 )
            v27 = 0;
          v26 = &v18[(int)(a5 * ((unsigned int)(v25 + 1) >> 3) + v16 * v27)];
        }
        else
        {
          v26 = nullptr;
        }
        if ( v22 != nullptr )
        {
          v28 = 0;
          if ( (int)v20 < 0 )
            v28 = a6 - 1;
          v19 = &v22[(int)v20 * v28];
        }
        if ( v14 != 15 )
          v12 = ((_BYTE)v14 + 1) & 0xF8;
        if ( v22 == nullptr )
        {
          v33 = 0;
          goto LABEL_49;
        }
        v29 = a6 - 1;
        if ( (int)v20 < 0 )
          v29 = 0;
        v30 = &v22[(int)(a5 * ((unsigned int)(v12 + 1) >> 3) + v20 * v29)];
        if ( v23 >= v30 || v19 >= v26 )
          goto LABEL_46;
        v21 = 1;
        if ( (int)(v20 ^ v16) >= 0 )
        {
          v31 = v19 > v23;
          if ( v31 == &v30[-v20] > &v26[-v16] )
          {
            if ( v31 == (int)v16 > 0 )
            {
              v32 = v16 * v17;
              LODWORD(v16) = -(int)v16;
              v18 += v32;
              v22 += (int)v20 * v17;
              LODWORD(v20) = -(int)v20;
LABEL_46:
              v33 = v21;
              goto LABEL_49;
            }
            v33 = 0;
LABEL_49:
            v34 = a5 * (unsigned int)(unsigned __int8)((v14 + 1) >> 3);
            if ( (int)GetSupportedSSELevel_SSE() < 2
              || (v34 & 3) != 0
              || (((unsigned __int8)v18 | (unsigned __int8)v22) & 3) != 0 )
            {
              if ( v21 != 0 )
              {
                do
                {
                  memmove_0(v22, v18, v34);
                  v18 += (int)v16;
                  v22 += (int)v20;
                  --v6;
                }
                while ( v6 != 0 );
              }
              else
              {
                do
                {
                  memcpy_0(v22, v18, v34);
                  v18 += (int)v16;
                  v22 += (int)v20;
                  --v6;
                }
                while ( v6 != 0 );
              }
            }
            else if ( v33 != 0 )
            {
              do
              {
                MemMoveReverseAligned_SSE(v22, v18, (unsigned int)v34);
                v18 += (int)v16;
                v22 += (int)v20;
                --v6;
              }
              while ( v6 != 0 );
            }
            else
            {
              do
              {
                MemCopyAligned_SSE(v22, v18, (unsigned int)v34);
                v18 += (int)v16;
                v22 += (int)v20;
                --v6;
              }
              while ( v6 != 0 );
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

// ==================== 0x180004f6c: PixelMap::CopyFrom(PixelMap const &) ====================
bool __fastcall PixelMap::CopyFrom(PixelMap *this, const PixelMap *a2)
{
  unsigned int v2; // r10d
  int v5; // r8d
  int v6; // edx
  int v7; // r9d
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // r11d
  void *v11; // rbx
  const void *v12; // rdx
  int v13; // eax
  char *v15; // rbp
  unsigned int v16; // ebx
  char *v17; // r14
  size_t v18; // r15
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // [rsp+30h] [rbp-48h]
  unsigned int v22; // [rsp+38h] [rbp-40h]
  unsigned int v23; // [rsp+50h] [rbp-28h]
  unsigned int v24; // [rsp+58h] [rbp-20h]

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this == *(_DWORD *)a2 )
  {
    v5 = *((_DWORD *)this + 1);
    v6 = *((_DWORD *)a2 + 1);
    if ( v5 == v6 )
    {
      v7 = *((_DWORD *)this + 2);
      v8 = *((_DWORD *)this + 3);
      v9 = -v7;
      if ( v7 > 0 )
        v9 = v7;
      v10 = v2 * (unsigned __int8)((v8 + 1) >> 3);
      if ( v9 == v10 && v7 == *((_DWORD *)a2 + 2) )
      {
        v11 = nullptr;
        if ( *((_QWORD *)a2 + 3) != 0 )
        {
          v13 = 0;
          if ( *((int *)a2 + 2) < 0 )
            v13 = v6 - 1;
          v12 = (const void *)(*((_QWORD *)a2 + 3) + *((_DWORD *)a2 + 2) * v13);
        }
        else
        {
          v12 = nullptr;
        }
        if ( *((_QWORD *)this + 3) != 0 )
        {
          if ( v7 < 0 )
            LODWORD(v11) = v5 - 1;
          v11 = (void *)(*((_QWORD *)this + 3) + v7 * (int)v11);
        }
        memcpy_0(v11, v12, (unsigned int)(v9 * v5));
        return true;
      }
      if ( v8 == *((_DWORD *)a2 + 3) )
      {
        v15 = *((char **)a2 + 3);
        v16 = 0;
        v17 = *((char **)this + 3);
        if ( v5 != 0 )
        {
          v18 = v10;
          do
          {
            memcpy_0(v17, v15, v18);
            ++v16;
            v15 += *((int *)a2 + 2);
            v17 += *((int *)this + 2);
          }
          while ( v16 < *((_DWORD *)this + 1) );
        }
        return true;
      }
    }
  }
  v19 = *((_DWORD *)a2 + 3);
  v20 = 15;
  if ( v19 != 15 )
    v20 = ((_BYTE)v19 + 1) & 0xF8;
  return PixelMap::CopyFrom(
           this,
           *((const unsigned __int8 **)a2 + 3),
           *(_DWORD *)a2,
           *((_DWORD *)a2 + 1),
           *((_DWORD *)a2 + 2),
           v20,
           v21,
           v22,
           v2,
           *((_DWORD *)this + 1),
           v23,
           v24);
}

// ==================== 0x1800050b8: PixelMap::CopyFrom(uchar const *,uint,uint,int,uint,uint,uint,uint,uint,uint,uint) ====================
char __fastcall PixelMap::CopyFrom(
        PixelMap *this,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        signed int a9,
        signed int a10)
{
  int v10; // eax
  unsigned __int8 *v12; // r11
  int v14; // eax
  int v15; // r13d
  char v16; // bl
  int v17; // r8d
  __int64 v18; // r8
  __int64 v19; // r9
  signed int v21; // r14d
  unsigned int v22; // edi
  signed int v23; // edx
  PixelMap *v24; // rcx
  int v25; // r15d
  int v26; // r12d
  int v27; // eax
  int v28; // eax
  int v29; // eax
  unsigned __int8 *v30; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int8 *v31; // [rsp+48h] [rbp-28h]
  _QWORD v32[2]; // [rsp+50h] [rbp-20h] BYREF
  __m128i v33; // [rsp+60h] [rbp-10h]
  unsigned __int8 *v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int8 *v35; // [rsp+B8h] [rbp+48h]

  v35 = a2;
  v10 = *((_DWORD *)this + 3);
  v12 = a2;
  if ( v10 == 15 )
    v14 = 15;
  else
    v14 = ((_BYTE)v10 + 1) & 0xF8;
  v15 = a6;
  if ( v14 == a6 )
  {
    v16 = 0;
    v17 = -a5;
    v32[0] = 0;
    if ( a5 > 0 )
      v17 = a5;
    v32[1] = 0;
    v33 = 0;
    if ( PixelMap::Attach((PixelMap *)v32, a2, a4 * v17, a3, a4, a5, a6) != 0 )
      v16 = PixelMap::BitBlt((PixelMap *)v32, this, v18, v19, a9, a10);
    PixelMap::~PixelMap((PixelMap *)v32);
    return v16;
  }
  else
  {
    if ( (unsigned int)(a3 - 1) <= 0x7FFE && (unsigned int)(a4 - 1) <= 0x7FFE )
    {
      v21 = a9;
      if ( (unsigned int)(a9 - 1) <= 0x7FFE )
      {
        v22 = a10;
        if ( (unsigned int)(a10 - 1) <= 0x7FFE && a9 <= a3 && a10 <= a4 )
        {
          v23 = *(_DWORD *)this;
          v24 = (PixelMap *)*((unsigned int *)this + 1);
          if ( (unsigned int)(v23 - 1) <= 0x7FFE
            && (unsigned int)((_DWORD)v24 - 1) <= 0x7FFE
            && a9 <= v23
            && a10 <= (int)v24 )
          {
            v25 = 0;
            v26 = 0;
            while ( 1 )
            {
              v30 = &v12[v26];
              v27 = *((_DWORD *)this + 3) + 1;
              v34 = (unsigned __int8 *)(*((_QWORD *)this + 3) + *((_DWORD *)this + 2) * v25);
              v31 = &v34[v21 * (unsigned __int8)(v27 >> 3)];
              if ( v34 < v31 )
                break;
LABEL_29:
              v26 += a5;
              if ( ++v25 >= v22 )
                return 1;
            }
            while ( 1 )
            {
              v28 = *((_DWORD *)this + 3);
              v29 = v28 == 15 ? 15 : ((_BYTE)v28 + 1) & 0xF8;
              if ( !PixelMap::CopyPixel(v24, (const unsigned __int8 **)&v30, v15, &v34, v29) )
                break;
              if ( v34 >= v31 )
              {
                v12 = v35;
                goto LABEL_29;
              }
            }
          }
        }
      }
    }
    return 0;
  }
}

// ==================== 0x1800052ac: PixelMap::CopyPixel(uchar const * &,int,uchar * &,int) ====================
char __fastcall PixelMap::CopyPixel(PixelMap *this, const unsigned __int8 **a2, int a3, unsigned __int8 **a4, int a5)
{
  __int16 *v7; // r8
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rax
  __int16 *v10; // rcx
  _BYTE *v11; // rdx
  __int16 *v12; // r8
  __int64 v13; // r9
  __int16 v14; // cx
  __int16 v15; // dx
  __int16 v16; // dx
  _BYTE *v17; // rcx
  __int16 *v18; // rdx
  const unsigned __int8 *v19; // rax
  __int16 *v20; // r9
  _WORD *v21; // r8
  __int16 v22; // cx
  _BYTE *v23; // rcx
  __int16 *v24; // rdx
  __int16 *v25; // r9
  __int16 v26; // cx
  __int16 v27; // dx
  unsigned int v28; // edx
  __int16 *v29; // rcx
  _BYTE *v30; // rdx
  unsigned __int8 *v31; // rax

  if ( a3 == a5 )
  {
    v7 = (__int16 *)*a2;
    v8 = *a4;
    ++*a2;
    *v8 = *(_BYTE *)v7;
    v9 = v8 + 1;
LABEL_21:
    *a4 = v9;
    return 1;
  }
  if ( a3 != 24 )
  {
    if ( a3 == 32 )
    {
      if ( a5 == 24 )
      {
        v17 = *a4;
        v18 = (__int16 *)*a2;
        *v17 = *(_BYTE *)v18;
        v17[1] = *((_BYTE *)v18 + 1);
        v17[2] = *((_BYTE *)v18 + 2);
        *a4 = v17 + 3;
        v19 = (const unsigned __int8 *)(v18 + 2);
      }
      else
      {
        if ( a5 != 16 )
          return 0;
        v20 = (__int16 *)*a2;
        v21 = *a4;
        v22 = (*(_DWORD *)*a2 >> 8) & 0xF800 | (*(_DWORD *)*a2 >> 3) & 0x1F | (*(_DWORD *)*a2 >> 5) & 0x7E0;
        *a4 += 2;
        *v21 = v22;
        v19 = (const unsigned __int8 *)(v20 + 2);
      }
    }
    else if ( a3 == 8 )
    {
      if ( a5 != 32 )
        return 0;
      v23 = *a4;
      v24 = (__int16 *)*a2;
      *v23 = *(_BYTE *)v24;
      v23[1] = *(_BYTE *)v24;
      v23[2] = *(_BYTE *)v24;
      *a4 = v23 + 4;
      v19 = (const unsigned __int8 *)v24 + 1;
      v23[3] = -1;
    }
    else
    {
      if ( a3 == 16 )
      {
        if ( a5 != 32 )
        {
          if ( a5 == 24 )
          {
            v29 = (__int16 *)*a2;
            v30 = *a4;
            *v30 = 8 * *(_BYTE *)v29;
            v30[1] = ((unsigned __int16)*v29 >> 3) & 0xFC;
            *a2 = (const unsigned __int8 *)(v29 + 1);
            v30[2] = *((_BYTE *)v29 + 1) & 0xF8;
            v9 = v30 + 3;
            goto LABEL_21;
          }
          return 0;
        }
        v25 = (__int16 *)*a2;
        v27 = *(_WORD *)*a2;
        LOBYTE(v26) = v27;
        v28 = 4 * (v27 & 0x7E0 | (8 * (v27 & 0xF800 | 0xFFFF0000)));
      }
      else
      {
        if ( a3 != 15 || a5 != 32 )
          return 0;
        v25 = (__int16 *)*a2;
        v26 = *(_WORD *)*a2;
        v28 = 8 * (v26 & 0x3E0 | (8 * (v26 & 0xFC00 | 0xFFFF8000)));
      }
      v31 = *a4 + 4;
      *(_DWORD *)*a4 = 8 * (v26 & 0x1F | v28);
      *a4 = v31;
      v19 = (const unsigned __int8 *)(v25 + 1);
    }
    *a2 = v19;
    return 1;
  }
  if ( a5 == 32 )
  {
    v10 = (__int16 *)*a2;
    v11 = *a4;
    *v11 = *(_BYTE *)v10;
    v11[1] = *((_BYTE *)v10 + 1);
    *a2 = (const unsigned __int8 *)v10 + 3;
    v11[2] = *((_BYTE *)v10 + 2);
    v9 = v11 + 4;
    v11[3] = -1;
    goto LABEL_21;
  }
  if ( a5 == 16 )
  {
    v12 = (__int16 *)*a2;
    v13 = (__int64)*a4;
    *(_WORD *)v13 = 0;
    v14 = *(_BYTE *)v12 >> 3;
    *(_WORD *)v13 = v14;
    v15 = *((_BYTE *)v12 + 1) & 0xFC;
    *a2 = (const unsigned __int8 *)v12 + 3;
    v16 = v14 | (8 * v15);
    *(_WORD *)v13 = v16;
    *(_WORD *)v13 = v16 | ((v12[1] & 0xF8) << 8);
    *a4 = (unsigned __int8 *)(v13 + 2);
    return 1;
  }
  return 0;
}

// ==================== 0x180009428: PixelMap::SetupImage(int,int,int,int,uchar) ====================
bool __fastcall PixelMap::SetupImage(PixelMap *this, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
  RefCountedBuffer **v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  int v17; // ecx

  v5 = (RefCountedBuffer **)((char *)this + 16);
  v6 = a4;
  v8 = a3;
  v9 = *((_QWORD *)this + 2);
  v10 = a2;
  if ( v9 != 0 )
  {
    *v5 = nullptr;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 32) + 16LL))(*(_QWORD *)(v9 + 32));
    *v5 = nullptr;
  }
  *((_QWORD *)this + 3) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 0;
  v11 = (unsigned int)-a5;
  if ( a5 > 0 )
    v11 = (unsigned int)a5;
  *((_DWORD *)this + 2) = v11;
  if ( (int)v10 < 0 )
    return false;
  if ( (int)v8 < 0 )
    return false;
  if ( (v6 & 0x80000000) != 0LL )
    return false;
  v12 = v10 * (v6 >> 3);
  if ( v12 > 0xFFFFFFFF || (unsigned int)v12 > 0x7FFFFFFF )
    return false;
  if ( (_DWORD)v11 != 0 )
  {
    if ( (int)v11 < (int)v12 )
      return false;
  }
  else
  {
    *((_DWORD *)this + 2) = v12;
    v11 = (unsigned int)v12;
  }
  if ( (int)v11 < 0 )
    return false;
  v13 = v8 * v11;
  if ( v13 > 0xFFFFFFFF || (int)RefCountedBuffer::Create(v13, v12, v5) < 0 )
    return false;
  v14 = *((_QWORD *)*v5 + 6);
  *((_QWORD *)this + 3) = v14;
  *(_DWORD *)this = v10;
  *((_DWORD *)this + 1) = v8;
  if ( (_DWORD)v6 == 32 )
  {
    v15 = 33;
  }
  else
  {
    v15 = 24;
    if ( (_DWORD)v6 != 24 )
    {
      v15 = 16;
      if ( (_DWORD)v6 != 16 )
      {
        v15 = 15;
        if ( (_DWORD)v6 != 15 )
        {
          v15 = 0;
          if ( (_DWORD)v6 == 8 )
            v15 = 8;
        }
      }
    }
  }
  *((_DWORD *)this + 3) = v15;
  v16 = v14;
  if ( a5 < 0 && v14 != 0 )
  {
    v17 = *((_DWORD *)this + 2);
    v16 = v14 + v17 * ((int)v8 - 1);
    *((_QWORD *)this + 3) = v16;
    *((_DWORD *)this + 2) = -v17;
  }
  return v16 != 0;
}

