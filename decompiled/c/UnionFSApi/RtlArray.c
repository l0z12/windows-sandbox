// Binary: UnionFSApi.dll
// Group:  RtlArray.c
// Functions: 1

// ==================== 0x180025070: RtlArray<ushort *>::Insert(ushort * const &,unsigned __int64) ====================
__int64 __fastcall RtlArray<unsigned short *>::Insert(
        RtlArray<unsigned short *> *this,
        unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  _QWORD *v3; // r13
  unsigned __int64 v5; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int16 *const *v8; // r15
  _QWORD *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // r15
  unsigned __int64 v12; // r15
  __int64 result; // rax
  unsigned __int128 v14; // rax
  size_t v15; // r12
  void *v16; // r8
  void *v17; // rcx
  PVOID v18; // rax
  PVOID v19; // r14
  unsigned __int16 **v20; // rcx
  unsigned __int64 v21; // rbp
  __int64 v22; // r14
  unsigned __int64 v23; // r14
  size_t v24; // r15
  void *v25; // r8
  void *v26; // rcx
  PVOID v27; // rax
  PVOID Heap; // rbp
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int16 **v31; // r14
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  void *v34; // r9
  unsigned __int64 v35; // rcx

  v3 = (_QWORD *)((char *)this + 16);
  v5 = *((_QWORD *)this + 2);
  v7 = *((_QWORD *)this + 3);
  v8 = a2;
  if ( a3 < v5 )
  {
    if ( v5 >= v7 )
    {
      v21 = v5 + 1;
      if ( v21 <= v7 )
        return 3221225485LL;
      v22 = *((_QWORD *)this + 4) - 1LL;
      if ( v22 + v21 < v21 )
        return 3221225621LL;
      v23 = (v22 + v21) & ~v22;
      if ( is_mul_ok(v7, *((_QWORD *)this + 1)) )
      {
        v24 = v23 * *((_QWORD *)this + 1);
        if ( is_mul_ok(v23, *((_QWORD *)this + 1)) )
        {
          v25 = *((void **)this + 5);
          v26 = *(void **)this;
          if ( v25 != nullptr )
          {
            Heap = RtlReAllocateHeap(v26, 0, v25, v23 * *((_QWORD *)this + 1));
          }
          else
          {
            v27 = RtlAllocateHeap(v26, 0, v23 * *((_QWORD *)this + 1));
            Heap = v27;
            if ( v27 != nullptr )
              memset_0(v27, 0, v24);
          }
          if ( Heap != nullptr )
          {
            *((_QWORD *)this + 5) = Heap;
            result = 0;
            *((_QWORD *)this + 3) = v23;
          }
          else
          {
            result = 3221225495LL;
          }
        }
        else
        {
          result = 3221225621LL;
        }
        v8 = a2;
      }
      else
      {
        result = 3221225621LL;
      }
      if ( (_DWORD)result != 0 )
        return result;
    }
    v29 = *((_QWORD *)this + 1) * a3;
    if ( is_mul_ok(*((_QWORD *)this + 1), a3) )
    {
      v30 = *((_QWORD *)this + 5);
      v31 = (unsigned __int16 **)(v30 + v29);
      if ( v30 + v29 >= v30 )
      {
        v32 = *((_QWORD *)this + 1) * (a3 + 1);
        if ( is_mul_ok(*((_QWORD *)this + 1), a3 + 1) )
        {
          v33 = *((_QWORD *)this + 5);
          v34 = (void *)(v33 + v32);
          if ( v33 + v32 >= v33 )
          {
            v35 = *((_QWORD *)this + 2) - a3;
            if ( is_mul_ok(v35, *((_QWORD *)this + 1)) )
            {
              memmove_0(v34, v31, v35 * *((_QWORD *)this + 1));
              *v31 = *v8;
              ++*((_QWORD *)this + 2);
              return 0;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  v9 = v3;
  if ( v5 < v7 )
  {
LABEL_17:
    if ( is_mul_ok(*((_QWORD *)this + 1), v5) )
    {
      v20 = (unsigned __int16 **)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v5);
      if ( (unsigned __int64)v20 >= *((_QWORD *)this + 5) )
      {
        *v20 = *v8;
        *v9 = *v3 + 1LL;
        return 0;
      }
    }
    return 3221225621LL;
  }
  v10 = v5 + 1;
  if ( v5 + 1 <= v7 )
    return 3221225485LL;
  v11 = *((_QWORD *)this + 4) - 1LL;
  if ( v11 + v10 < v10 )
    return 3221225621LL;
  v12 = (v11 + v10) & ~v11;
  if ( is_mul_ok(v7, *((_QWORD *)this + 1))
    && (v14 = v12 * (unsigned __int128)*((unsigned __int64 *)this + 1),
        v15 = v12 * *((_QWORD *)this + 1),
        is_mul_ok(v12, *((_QWORD *)this + 1))) )
  {
    v16 = *((void **)this + 5);
    v17 = *(void **)this;
    if ( v16 != nullptr )
    {
      v19 = RtlReAllocateHeap(v17, DWORD2(v14), v16, v12 * *((_QWORD *)this + 1));
    }
    else
    {
      v18 = RtlAllocateHeap(v17, DWORD2(v14), v12 * *((_QWORD *)this + 1));
      v19 = v18;
      if ( v18 != nullptr )
        memset_0(v18, 0, v15);
    }
    if ( v19 != nullptr )
    {
      *((_QWORD *)this + 5) = v19;
      result = 0;
      *((_QWORD *)this + 3) = v12;
    }
    else
    {
      result = 3221225495LL;
    }
  }
  else
  {
    result = 3221225621LL;
  }
  if ( (_DWORD)result == 0 )
  {
    v8 = a2;
    v9 = (_QWORD *)((char *)this + 16);
    goto LABEL_17;
  }
  return result;
}

