// Binary: vmchipset.dll
// Group:  GuestStatePartition.c
// Functions: 20

// ==================== 0x180010860: GuestStatePartition::FindPartition(void) ====================
// Hidden C++ exception states: #wind=1
char __fastcall GuestStatePartition::FindPartition(
        GuestStatePartition *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  char v4; // di
  __int64 v5; // rsi
  struct _MBR *v6; // rbx
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm6
  __int64 v10; // r8
  unsigned int v11; // edx
  __m128i *v12; // r9
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  __int64 v15; // r15
  struct _MBR *v16; // r13
  size_t v17; // rdi
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned __int64 v20; // rdx
  struct _MBR *i; // rcx
  __int64 v22; // rax
  unsigned __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+B0h] [rbp-50h]
  struct _MBR *v27[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-30h]
  __m128i v29; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v30; // [rsp+F0h] [rbp-10h]
  __int128 v31; // [rsp+100h] [rbp+0h]
  __int128 v32; // [rsp+110h] [rbp+10h]
  __m128i v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+130h] [rbp+30h]
  int v35; // [rsp+138h] [rbp+38h]

  v4 = 0;
  *(__m128i *)v27 = 0;
  v5 = 0;
  v28 = 0;
  if ( *((_DWORD *)this + 8) != 0 )
  {
    std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v27,
      *((unsigned int *)this + 8),
      a3);
    v5 = v28;
  }
  v6 = v27[0];
  (*(void (__fastcall **)(_QWORD, struct _MBR *, _QWORD, _QWORD, int, _QWORD))(**((_QWORD **)this + 1) + 120LL))(
    *((_QWORD *)this + 1),
    v27[0],
    *((unsigned int *)this + 8),
    0,
    1,
    0);
  v24 = 0;
  if ( *((_WORD *)v6 + 255) == 0xAA55 && GuestStatePartition::FindGptFromMbr(this, v6, &v24) )
  {
    (*(void (__fastcall **)(_QWORD, struct _MBR *, _QWORD, unsigned __int64, int, _QWORD))(**((_QWORD **)this + 1)
                                                                                         + 120LL))(
      *((_QWORD *)this + 1),
      v6,
      *((unsigned int *)this + 8),
      v24,
      1,
      0);
    v7 = *(__m128i *)v6;
    v8 = *((__m128i *)v6 + 1);
    v9 = *((__m128i *)v6 + 4);
    v26 = *((_QWORD *)v6 + 10);
    LODWORD(v24) = *((_DWORD *)v6 + 22);
    if ( v7.m128i_i64[0] == 0x5452415020494645LL && v7.m128i_i32[2] == 0x10000 )
    {
      v10 = 92;
      if ( _mm_srli_si128(v7, 8).m128i_i32[1] == 92 && HIDWORD(v26) >= 0x80 )
      {
        v29 = *(__m128i *)v6;
        v30 = v8;
        v31 = *((_OWORD *)v6 + 2);
        v32 = *((_OWORD *)v6 + 3);
        v33 = v9;
        v34 = *((_QWORD *)v6 + 10);
        v35 = *((_DWORD *)v6 + 22);
        v30.m128i_i32[0] = 0;
        v11 = 0xFFFFFFFF;
        v12 = &v29;
        do
        {
          v11 = dword_1800C1E90[v12->m128i_u8[0] ^ (unsigned __int64)(unsigned __int8)v11] ^ (v11 >> 8);
          v12 = (__m128i *)((char *)v12 + 1);
          --v10;
        }
        while ( v10 != 0 );
        if ( ~v11 == _mm_cvtsi128_si32(v8) )
        {
          v13 = HIDWORD(v26) * v26;
          v14 = *((_DWORD *)this + 8);
          v25 = (v14 + HIDWORD(v26) * (_DWORD)v26 - 1) / v14;
          v15 = v25 * v14;
          if ( (unsigned int)v15 >= HIDWORD(v26) * (int)v26 )
          {
            v16 = v27[1];
            if ( (struct _MBR *)(unsigned int)v15 >= (struct _MBR *)(v27[1] - v6) )
            {
              if ( (struct _MBR *)(unsigned int)v15 > (struct _MBR *)(v27[1] - v6) )
              {
                if ( (unsigned int)v15 <= (unsigned __int64)(v5 - (_QWORD)v6) )
                {
                  v17 = (unsigned int)v15 - (unsigned __int64)(v27[1] - v6);
                  memset_0(v27[1], 0, v17);
                  v27[1] = (struct _MBR *)((char *)v16 + v17);
                }
                else
                {
                  std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
                    (std::vector<unsigned char, class std::allocator<unsigned char>> *)v27,
                    (unsigned int)v15,
                    nullptr);
                  v5 = v28;
                  v6 = v27[0];
                }
              }
            }
            else
            {
              v27[1] = (struct _MBR *)((char *)v6 + v15);
            }
            (*(void (__fastcall **)(_QWORD, struct _MBR *, _QWORD, unsigned __int64, unsigned int, _QWORD))(**((_QWORD **)this + 1) + 120LL))(
              *((_QWORD *)this + 1),
              v6,
              (unsigned int)v15,
              _mm_srli_si128(v9, 8).m128i_u64[0],
              v25,
              0);
            v19 = ComputeCrc32(v18, v6, v13);
            if ( v19 == (_DWORD)v24 )
            {
              v20 = (unsigned __int64)v6 + v13;
              for ( i = v6;
                    (unsigned __int64)i < v20 && (unsigned __int64)i + 128 <= v20;
                    i = (struct _MBR *)((char *)i + HIDWORD(v26)) )
              {
                v22 = *(_QWORD *)i - 0x4E4D1515700F0C12LL;
                if ( *(_QWORD *)i == 0x4E4D1515700F0C12LL )
                  v22 = *((_QWORD *)i + 1) + 0x50BB407A09ACCD73LL;
                if ( v22 == 0 )
                {
                  *((_QWORD *)this + 2) = *((_QWORD *)i + 4);
                  *((_QWORD *)this + 3) = *((_QWORD *)i + 5) - *((_QWORD *)i + 4) + 1LL;
                  v4 = 1;
                  goto LABEL_29;
                }
              }
            }
            v4 = 0;
          }
        }
      }
    }
  }
LABEL_29:
  if ( v6 != nullptr )
    std::_Deallocate<16,0>(v6, v5 - (_QWORD)v6);
  return v4;
}

// ==================== 0x180017b00: GuestStatePartition::ReadBlocks(void *,ulong,unsigned __int64,ulong,ulong *) ====================
void __fastcall GuestStatePartition::ReadBlocks(
        GuestStatePartition *this,
        void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int *v6; // rbx
  unsigned int v9; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = a6;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  GuestStatePartition::PrepareForIo(this, a3, a4, a5, a6 != nullptr, &v9, &v10, &v11);
  (*(void (__fastcall **)(_QWORD, void *, _QWORD, unsigned __int64, unsigned int, unsigned int *))(**((_QWORD **)this + 1)
                                                                                                 + 120LL))(
    *((_QWORD *)this + 1),
    a2,
    v9,
    v10,
    v11,
    v6);
}

// ==================== 0x180017bc0: GuestStatePartition::WriteBlocks(void const *,ulong,unsigned __int64,ulong,ulong *) ====================
void __fastcall GuestStatePartition::WriteBlocks(
        GuestStatePartition *this,
        const void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int *v6; // rbx
  unsigned int v9; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = a6;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  GuestStatePartition::PrepareForIo(this, a3, a4, a5, a6 != nullptr, &v9, &v10, &v11);
  (*(void (__fastcall **)(_QWORD, const void *, _QWORD, unsigned __int64, unsigned int, unsigned int *))(**((_QWORD **)this + 1) + 128LL))(
    *((_QWORD *)this + 1),
    a2,
    v9,
    v10,
    v11,
    v6);
}

// ==================== 0x180017c74: GuestStatePartition::PrepareForIo(ulong,unsigned __int64,ulong,bool,ulong &,unsigned __int64 &,ulong &) ====================
void __fastcall GuestStatePartition::PrepareForIo(
        GuestStatePartition *this,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        bool a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        unsigned int *a8)
{
  unsigned __int64 v9; // rbx
  unsigned int v12; // ecx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned int v15; // ebx
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v9 = a4;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1DF,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatepartition.cpp",
      (const char *)0x800710DELL,
      v16);
  v12 = *((_DWORD *)this + 8);
  if ( a2 % v12 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E1,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatepartition.cpp",
      (const char *)0x80070057LL,
      v16);
  if ( a2 < (unsigned int)v9 * v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E4,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatepartition.cpp",
      (const char *)0x8007007ALL,
      v16);
  v13 = *((_QWORD *)this + 3);
  if ( a3 >= v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E6,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatepartition.cpp",
      (const char *)0x80070026LL,
      v16);
  v14 = v13 - a3;
  if ( v9 > v14 )
  {
    if ( !a5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F0,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatepartition.cpp",
        (const char *)0x80070026LL,
        v16);
    LODWORD(v9) = v14;
  }
  *a8 = v9;
  v15 = *((_DWORD *)this + 8) * v9;
  if ( a2 > v15 )
    a2 = v15;
  *a6 = a2;
  *a7 = a3 + *((_QWORD *)this + 2);
}

// ==================== 0x1800207c4: GuestStatePartition::CreateInstance(GuestStatePartitionOptions) ====================
// Hidden C++ exception states: #wind=1
GuestStateBlockStorage *__fastcall GuestStatePartition::CreateInstance(GuestStateBlockStorage *a1, char a2)
{
  GuestStateBlockStorage **v4; // rax
  GuestStateBlockStorage *v5; // rsi
  _OWORD *v6; // rax
  GuestStateBlockStorage *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v8[0] = a1;
  v4 = (GuestStateBlockStorage **)std::make_unique<GuestStateBlockStorage,,0>(v8);
  v5 = *v4;
  *v4 = nullptr;
  v8[2] = v5;
  if ( v8[0] != nullptr )
    GuestStateBlockStorage::`vector deleting destructor'(v8[0], 1u);
  v6 = operator new(0x28u);
  *v6 = 0;
  v6[1] = 0;
  *((_QWORD *)v6 + 4) = 0;
  *(_QWORD *)v6 = &GuestStatePartition::`vftable';
  *((_QWORD *)v6 + 1) = v5;
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 8) = 0;
  *((_BYTE *)v6 + 36) = a2 & 1;
  *(_QWORD *)a1 = v6;
  return a1;
}

// ==================== 0x1800251d4: GuestStatePartition::FindGptFromMbr(_MBR *,unsigned __int64 &) ====================
char __fastcall GuestStatePartition::FindGptFromMbr(GuestStatePartition *this, struct _MBR *a2, unsigned __int64 *a3)
{
  char *v4; // rbx
  unsigned int i; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  int v9; // r9d
  unsigned __int8 v11; // r10
  __int16 v12; // [rsp+20h] [rbp-28h]

  v4 = (char *)a2 + 446;
  for ( i = 0; i < 4; ++i )
  {
    if ( (*v4 & 0x7F) == 0 && v4[4] == -18 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1));
      v12 = *(_WORD *)(v4 + 1);
      v9 = DiskStructs::Utilities::Details::ComputeHeadsPerCylinder(
             (DiskStructs::Utilities::Details *)(v7 * *((unsigned int *)this + 8)),
             v8);
      *a3 = 63 * (v11 + ((unsigned __int8)v4[3] | (4 * (HIBYTE(v12) & 0xC0))) * v9) + (HIBYTE(v12) & 0x3Fu) - 1LL;
      return 1;
    }
    v4 += 16;
  }
  return 0;
}

// ==================== 0x18008fd20: GuestStatePartition::Flush(void) ====================
void __fastcall GuestStatePartition::Flush(GuestStatePartition *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 136LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c320: GuestStatePartition::GetFilePath(void) ====================
const unsigned __int16 *__fastcall GuestStatePartition::GetFilePath(GuestStatePartition *this)
{
  return (*(const unsigned __int16 *(__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c340: GuestStatePartition::GetHandle(void) ====================
void *__fastcall GuestStatePartition::GetHandle(GuestStatePartition *this)
{
  return (*(void *(__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c3f0: GuestStatePartition::IsMounted(void) ====================
bool __fastcall GuestStatePartition::IsMounted(GuestStatePartition *this)
{
  return (*(bool (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c490: GuestStatePartition::Reopen(void) ====================
void __fastcall GuestStatePartition::Reopen(GuestStatePartition *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009d570: GuestStatePartition::~GuestStatePartition(void) ====================
void __fastcall GuestStatePartition::~GuestStatePartition(GuestStatePartition *this)
{
  *(_QWORD *)this = &GuestStatePartition::`vftable';
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((GuestStatePartition *)((char *)this + 8));
}

// ==================== 0x18009d5d0: GuestStatePartition::Close(void) ====================
void __fastcall GuestStatePartition::Close(GuestStatePartition *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = 0;
}

// ==================== 0x18009d604: GuestStatePartition::FormatBlockStorage(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStatePartition::FormatBlockStorage(GuestStatePartition *this)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v4; // r14
  char *v5; // rbx
  char *v6; // rbx
  __int64 v7; // rax
  char v8; // dl
  __int64 v9; // rax
  char v10; // dl
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r13d
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // r12
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rbx
  char *v21; // r14
  char *v22; // rdi
  char *v23; // rax
  size_t v24; // rbx
  __int64 v25; // r14
  UUID *v26; // rbx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rbx
  __int64 v30; // rcx
  unsigned __int8 v31[8]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v32; // [rsp+50h] [rbp-11h] BYREF
  UUID Uuid; // [rsp+58h] [rbp-9h] BYREF
  __int64 v34; // [rsp+68h] [rbp+7h]
  void *v35[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+80h] [rbp+1Fh]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1));
  v3 = *((unsigned int *)this + 8);
  v4 = v2 * v3;
  *(__m128i *)v35 = 0;
  v36 = 0;
  if ( v3 != 0 )
  {
    std::vector<unsigned char>::_Buy_nonzero(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v35,
      (unsigned int)v3);
    v5 = (char *)v35[0];
    memset_0(v35[0], 0, (unsigned int)v3);
    v35[1] = &v5[v3];
    v32 = 0;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v32);
  }
  v6 = (char *)v35[0];
  *((_BYTE *)v35[0] + 446) = 0;
  v7 = DiskStructs::Utilities::ChsAddressFromLba(&v32, 1, v4);
  v8 = *(_BYTE *)(v7 + 2);
  *(_WORD *)(v6 + 447) = *(_WORD *)v7;
  v6[449] = v8;
  v6[450] = -18;
  *(_DWORD *)(v6 + 454) = 1;
  v9 = DiskStructs::Utilities::ChsAddressFromLba(&v32, v2, v4);
  v10 = *(_BYTE *)(v9 + 2);
  *(_WORD *)(v6 + 451) = *(_WORD *)v9;
  v6[453] = v10;
  *(_QWORD *)&Uuid.Data1 = v2 - 1;
  v11 = -1;
  if ( (unsigned __int64)(v2 - 1) < 0xFFFFFFFF )
    v11 = v2 - 1;
  *(_DWORD *)(v6 + 458) = v11;
  *((_WORD *)v6 + 255) = -21931;
  (*(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD, int, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
    *((_QWORD *)this + 1),
    v35[0],
    *((unsigned int *)this + 8),
    0,
    1,
    0);
  memset_0(v35[0], 0, (char *)v35[1] - (char *)v35[0]);
  v12 = *((_DWORD *)this + 8);
  v13 = -v12 & (v12 + 0x3FFF);
  LODWORD(v32) = v13 / v12;
  v14 = v13 / v12;
  v34 = v14;
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 112LL))(*((_QWORD *)this + 1));
  v16 = *((_DWORD *)this + 8);
  v17 = v15 / v16;
  v18 = ~(v17 - 1) & ((unsigned int)v17 + v14 + 1);
  v19 = v2 - v14 - 1 - (v2 - v14 - 1) % (unsigned __int64)(unsigned int)v17 - 1;
  v31[0] = 0;
  v20 = v16 + v13;
  v21 = (char *)v35[1];
  v22 = (char *)v35[0];
  if ( v20 < (char *)v35[1] - (char *)v35[0] )
  {
    v23 = (char *)v35[0] + v16 + v13;
LABEL_11:
    v35[1] = v23;
    goto LABEL_12;
  }
  if ( v20 > (char *)v35[1] - (char *)v35[0] )
  {
    if ( v20 <= v36 - (unsigned __int64)v35[0] )
    {
      v24 = v20 - ((char *)v35[1] - (char *)v35[0]);
      memset_0(v35[1], 0, v24);
      v23 = &v21[v24];
      v22 = (char *)v35[0];
      goto LABEL_11;
    }
    std::vector<unsigned char>::_Resize_reallocate<unsigned char>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v35,
      v20,
      v31);
    v22 = (char *)v35[0];
  }
LABEL_12:
  *(_QWORD *)v22 = 0x5452415020494645LL;
  *((_DWORD *)v22 + 2) = 0x10000;
  *((_DWORD *)v22 + 3) = 92;
  *((_QWORD *)v22 + 3) = 1;
  v25 = *(_QWORD *)&Uuid.Data1;
  *((_QWORD *)v22 + 4) = *(_QWORD *)&Uuid.Data1;
  *((_QWORD *)v22 + 5) = v18;
  *((_QWORD *)v22 + 6) = v19;
  Uuid = 0;
  UuidCreate(&Uuid);
  *(UUID *)(v22 + 56) = Uuid;
  *((_QWORD *)v22 + 9) = 2;
  *((_DWORD *)v22 + 20) = 128;
  *((_DWORD *)v22 + 21) = 128;
  v26 = (UUID *)((char *)v35[0] + *((unsigned int *)this + 8));
  *v26 = GPT_PARTITION_TYPE_GUEST_STATE;
  Uuid = 0;
  UuidCreate(&Uuid);
  v26[1] = Uuid;
  *(_QWORD *)&v26[2].Data1 = v18;
  *(_QWORD *)v26[2].Data4 = v19;
  _o_wcsncpy_s(v26[3].Data4, 36, L"Guest Runtime State Partition", 30);
  *((_DWORD *)v22 + 22) = ComputeCrc32(v27, v26, v13);
  *((_DWORD *)v22 + 4) = ComputeCrc32(v28, v22, 0x5Cu);
  (*(void (__fastcall **)(_QWORD, void *, _QWORD, __int64, _DWORD, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
    *((_QWORD *)this + 1),
    v35[0],
    v13 + *((_DWORD *)this + 8),
    1,
    v32 + 1,
    0);
  v29 = v25 - v34;
  v30 = *((_QWORD *)v22 + 3);
  *((_QWORD *)v22 + 3) = *((_QWORD *)v22 + 4);
  *((_QWORD *)v22 + 4) = v30;
  *((_QWORD *)v22 + 9) = v29;
  *((_DWORD *)v22 + 4) = ComputeCrc32(v30, v22, 0x5Cu);
  (*(void (__fastcall **)(_QWORD, void *, _QWORD, __int64, int, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
    *((_QWORD *)this + 1),
    v35[0],
    *((unsigned int *)this + 8),
    v25,
    1,
    0);
  (*(void (__fastcall **)(_QWORD, char *, _QWORD, __int64, _DWORD, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
    *((_QWORD *)this + 1),
    (char *)v35[0] + *((unsigned int *)this + 8),
    v13,
    v29,
    v32,
    0);
  *((_QWORD *)this + 2) = v18;
  *((_QWORD *)this + 3) = v19 - v18 + 1;
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v35);
}

// ==================== 0x18009da00: GuestStatePartition::GetBlockCount(void) ====================
unsigned __int64 __fastcall GuestStatePartition::GetBlockCount(GuestStatePartition *this)
{
  return *((_QWORD *)this + 3);
}

// ==================== 0x18009da10: GuestStatePartition::GetBlockSize(void) ====================
__int64 __fastcall GuestStatePartition::GetBlockSize(GuestStatePartition *this)
{
  return *((unsigned int *)this + 8);
}

// ==================== 0x18009da20: GuestStatePartition::GetPhysicalBlockSize(void) ====================
unsigned int __fastcall GuestStatePartition::GetPhysicalBlockSize(GuestStatePartition *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 112LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009da40: GuestStatePartition::Mount(void) ====================
void __fastcall GuestStatePartition::Mount(GuestStatePartition *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  GuestStatePartition::SetupPartition(this);
}

// ==================== 0x18009da70: GuestStatePartition::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
char __fastcall GuestStatePartition::Open(
        GuestStatePartition *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 1) + 8LL))(
         *((_QWORD *)this + 1),
         a2,
         a3,
         a4,
         a5);
  if ( v6 != 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1));
    v8 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 8) = v7;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8);
    v10 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 3) = v9;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10) != 0 )
      GuestStatePartition::SetupPartition(this);
  }
  return v6;
}

// ==================== 0x18009daf8: GuestStatePartition::SetupPartition(void) ====================
void __fastcall GuestStatePartition::SetupPartition(
        GuestStatePartition *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  if ( *((_BYTE *)this + 36) != 0 && GuestStatePartition::FindPartition(this, a2, a3) == 0 )
    GuestStatePartition::FormatBlockStorage(this);
}

