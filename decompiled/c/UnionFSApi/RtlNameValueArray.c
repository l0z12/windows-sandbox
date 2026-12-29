// Binary: UnionFSApi.dll
// Group:  RtlNameValueArray.c
// Functions: 2

// ==================== 0x180024fb0: RtlNameValueArray::Free(void) ====================
void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  PVOID *v4; // rax
  unsigned __int128 v5; // rax
  void *v6; // r8

  v2 = 0;
  v3 = *((_QWORD *)this + 2);
  if ( v3 != 0 )
  {
    do
    {
      v4 = nullptr;
      if ( v2 < v3
        && (!is_mul_ok(*((_QWORD *)this + 1), v2)
         || (unsigned __int64)(v4 = (PVOID *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v2)) < *((_QWORD *)this + 5)) )
      {
        v4 = nullptr;
      }
      if ( *v4 != nullptr )
        RtlFreeHeap(*(HANDLE *)this, 0, *v4);
      v3 = *((_QWORD *)this + 2);
      ++v2;
    }
    while ( v2 < v3 );
    if ( v3 != 0 && is_mul_ok(v3, *((_QWORD *)this + 1)) )
    {
      v5 = v3 * (unsigned __int128)*((unsigned __int64 *)this + 1);
      memset_0(*((void **)this + 5), SDWORD2(v5), v5);
      *((_QWORD *)this + 2) = 0;
    }
  }
  v6 = *((void **)this + 5);
  if ( v6 != nullptr )
    RtlFreeHeap(*(HANDLE *)this, 0, v6);
  *(_OWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 2) = 0;
}

// ==================== 0x1800252e8: RtlNameValueArray::Insert(ushort const *,ushort const *,ushort const *,unsigned __int64) ====================
__int64 __fastcall RtlNameValueArray::Insert(
        PVOID *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // rbx
  rsize_t v10; // rbx
  rsize_t v11; // rdi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v13; // rsi
  unsigned __int16 *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v5 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a3[v7] != 0 );
  v10 = v7 + 1;
  do
    ++v5;
  while ( a4[v5] != 0 );
  v11 = v5 + 1;
  Heap = (unsigned __int16 *)RtlAllocateHeap(*this, 0, 2 * (v11 + v10));
  v13 = Heap;
  if ( Heap == nullptr )
    return 3221225495LL;
  memset_0(Heap, 0, 2 * (v11 + v10));
  v15 = v13;
  wcscpy_s(v13, v10, a3);
  wcscpy_s(&v13[v10], v11, a4);
  return RtlArray<unsigned short *>::Insert((RtlArray<unsigned short *> *)this, &v15, a5);
}

