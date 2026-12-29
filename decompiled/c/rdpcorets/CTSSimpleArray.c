// Binary: rdpcorets.dll
// Group:  CTSSimpleArray.c
// Functions: 14

// ==================== 0x18003a018: CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>::~CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>(void) ====================
void __fastcall CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>::~CTSSimpleArray<IRDPENCONNamedPipeListenerEx *,16>(
        CTSSimpleArray<struct IRDPENCONNamedPipeListenerEx *, 16> *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::`vftable';
  v1 = *((void **)this + 1);
  if ( v1 != nullptr )
    operator delete(v1);
}

// ==================== 0x18003a040: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::~CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>(void) ====================
void __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::~CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>(
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::`vftable';
  v1 = *((void **)this + 1);
  if ( v1 != nullptr )
    operator delete(v1);
}

// ==================== 0x18003b680: CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::Add(_PIPE_LISTENER_ENTRY *) ====================
// attributes: thunk
__int64 __fastcall CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::Add(
        CTSSimpleArray<struct _PIPE_LISTENER_ENTRY *, 16> *this,
        struct _PIPE_LISTENER_ENTRY *a2)
{
  return CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::AllocElement(this, a2);
}

// ==================== 0x18003b690: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Add(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Add(__int64 a1, _OWORD *a2)
{
  __int128 v2; // xmm1
  _OWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2[1];
  v4[0] = *a2;
  v4[1] = v2;
  return CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::AllocElement(a1, v4);
}

// ==================== 0x18003b780: CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::AllocElement(_PIPE_LISTENER_ENTRY *) ====================
__int64 __fastcall CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::AllocElement(
        CTSSimpleArray<struct _PIPE_LISTENER_ENTRY *, 16> *this,
        struct _PIPE_LISTENER_ENTRY *a2)
{
  char *v2; // r14
  unsigned int v3; // esi
  unsigned int v4; // eax
  char *v5; // rbx
  unsigned __int64 v8; // r12
  void *v9; // rax
  void *v10; // r15
  char *v11; // r12
  char *v12; // r13
  void *v13; // rcx
  __int64 v14; // rax
  unsigned int v16; // [rsp+50h] [rbp+8h]

  v2 = (char *)this + 16;
  v3 = 0;
  v4 = *((_DWORD *)this + 4);
  v5 = (char *)this + 20;
  if ( *((_DWORD *)this + 5) >= v4 )
  {
    v16 = v4 + 16;
    v8 = v4 + 16;
    v9 = operator new[](saturated_mul(v8, 8u));
    v10 = v9;
    if ( v9 == nullptr )
      return (unsigned int)-2147024882;
    memset_0(v9, 194, 8 * v8);
    if ( *(_DWORD *)v5 != 0 )
    {
      memcpy_0(v10, *((const void **)this + 1), 8LL * *(unsigned int *)v5);
      v11 = (char *)this + 16;
      v12 = (char *)this + 20;
    }
    else
    {
      v11 = v2;
      v12 = v5;
    }
    v13 = *((void **)this + 1);
    if ( v13 != nullptr )
    {
      operator delete(v13);
      v2 = v11;
      v5 = v12;
    }
    *(_DWORD *)v2 = v16;
    v14 = *(unsigned int *)v5;
    *((_QWORD *)this + 1) = v10;
    *((_QWORD *)v10 + v14) = a2;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 8LL * *(unsigned int *)v5) = a2;
  }
  ++*(_DWORD *)v5;
  return v3;
}

// ==================== 0x18003b880: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::AllocElement(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::AllocElement(__int64 a1, __int128 *a2)
{
  unsigned int *v2; // r14
  unsigned int v3; // edi
  unsigned int v4; // eax
  _DWORD *v5; // rbx
  __int64 v8; // rax
  __int128 v9; // xmm1
  __int64 v10; // rdx
  unsigned __int64 v11; // r12
  char *v12; // rax
  char *v13; // rbp
  unsigned int *v14; // r12
  _DWORD *v15; // r13
  void *v16; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  unsigned int v21; // [rsp+50h] [rbp+8h]

  v2 = (unsigned int *)(a1 + 16);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 16);
  v5 = (_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 20) >= v4 )
  {
    v21 = v4 + 16;
    v11 = v4 + 16;
    v12 = (char *)operator new[](saturated_mul(v11, 0x20u));
    v13 = v12;
    if ( v12 == nullptr )
      return (unsigned int)-2147024882;
    memset_0(v12, 194, 32 * v11);
    if ( *v5 != 0 )
    {
      memcpy_0(v13, *(const void **)(a1 + 8), 32LL * (unsigned int)*v5);
      v14 = (unsigned int *)(a1 + 16);
      v15 = (_DWORD *)(a1 + 20);
    }
    else
    {
      v14 = v2;
      v15 = v5;
    }
    v16 = *(void **)(a1 + 8);
    if ( v16 != nullptr )
    {
      operator delete(v16);
      v2 = v14;
      v5 = v15;
    }
    v17 = *a2;
    v18 = a2[1];
    *v2 = v21;
    v19 = 32LL * (unsigned int)*v5;
    *(_QWORD *)(a1 + 8) = v13;
    *(_OWORD *)&v13[v19] = v17;
    *(_OWORD *)&v13[v19 + 16] = v18;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = a2[1];
    v10 = 32LL * (unsigned int)*v5;
    *(_OWORD *)(v10 + v8) = *a2;
    *(_OWORD *)(v10 + v8 + 16) = v9;
  }
  ++*v5;
  return v3;
}

// ==================== 0x18003d940: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Contains(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Contains(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  v6 = 0;
  v3 = a2[1];
  v5[0] = v2;
  v5[1] = v3;
  return CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FindElement(a1, v5, &v6);
}

// ==================== 0x18003dfa0: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::CopyAll(CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16> *) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::CopyAll(
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *this,
        const void **a2)
{
  __int64 v2; // rbp
  unsigned int v3; // edi
  char *v7; // rbx
  unsigned int v8; // eax
  _DWORD *v9; // r14
  int v10; // ecx
  unsigned __int64 v11; // r12
  char *v12; // rax
  char *v13; // r15
  char *v14; // r12
  void *v15; // rcx
  int v16; // [rsp+68h] [rbp+10h]
  char *v17; // [rsp+70h] [rbp+18h]

  v2 = *((unsigned int *)a2 + 5);
  v3 = 0;
  if ( (_DWORD)v2 == 0 )
    return 0;
  v7 = (char *)this + 20;
  v8 = *((_DWORD *)this + 5);
  v9 = (_DWORD *)((char *)this + 16);
  v10 = v8 + v2;
  if ( *((_DWORD *)this + 4) < v8 + (unsigned int)v2 )
  {
    v16 = v10 + 16;
    v11 = (unsigned int)(v10 + 16);
    v12 = (char *)operator new[](saturated_mul(v11, 0x20u));
    v13 = v12;
    if ( v12 == nullptr )
      return (unsigned int)-2147024882;
    memset_0(v12, 194, 32 * v11);
    if ( *(_DWORD *)v7 != 0 )
    {
      memcpy_0(v13, *((const void **)this + 1), 32LL * *(unsigned int *)v7);
      v17 = (char *)this + 20;
      v14 = (char *)this + 16;
    }
    else
    {
      v14 = (char *)this + 16;
      v17 = v7;
    }
    memcpy_0(&v13[32 * *(unsigned int *)v7], a2[1], 32 * v2);
    v15 = *((void **)this + 1);
    if ( v15 != nullptr )
    {
      operator delete(v15);
      v7 = v17;
      v9 = v14;
    }
    *v9 = v16;
    *((_QWORD *)this + 1) = v13;
  }
  else
  {
    memcpy_0((void *)(*((_QWORD *)this + 1) + 32LL * v8), a2[1], 32 * v2);
  }
  *(_DWORD *)v7 += v2;
  return v3;
}

// ==================== 0x180040918: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FindElement(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,uint *) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FindElement(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int i; // eax
  _QWORD *v7; // rdx
  __int64 v8; // rcx

  v3 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
  {
    v7 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL * i);
    v8 = *v7 - *a2;
    if ( *v7 == *a2 )
      v8 = v7[1] - a2[1];
    if ( v8 == 0 )
    {
      v3 = 1;
      *a3 = i;
      return v3;
    }
  }
  return v3;
}

// ==================== 0x180040d70: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FreeElement(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FreeElement(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  unsigned int v4; // edi
  unsigned int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax
  _OWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  v3 = a2[1];
  v4 = 0;
  v14 = 0;
  v13[0] = v2;
  v13[1] = v3;
  if ( (unsigned int)CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FindElement(a1, v13, &v14) != 0 )
  {
    v6 = v14;
    v7 = (unsigned int)(*(_DWORD *)(a1 + 20) - 1);
    for ( *(_DWORD *)(a1 + 20) = v7; v6 < (unsigned int)v7; v7 = *(unsigned int *)(a1 + 20) )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = v6++;
      v9 *= 32;
      v10 = 32LL * v6;
      *(_OWORD *)(v9 + v8) = *(_OWORD *)(v10 + v8);
      *(_OWORD *)(v9 + v8 + 16) = *(_OWORD *)(v10 + v8 + 16);
    }
    memset((void *)(*(_QWORD *)(a1 + 8) + 32 * v7), 195, 32);
    v11 = *(_DWORD *)(a1 + 24);
    if ( v11 > v14 )
      *(_DWORD *)(a1 + 24) = v11 - 1;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}

// ==================== 0x180042a20: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::GetNext(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::GetNext(
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *this,
        struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rax
  __int128 v5; // xmm1

  v2 = *((_DWORD *)this + 6);
  if ( v2 >= *((_DWORD *)this + 5) )
    return 0;
  v3 = v2;
  v4 = *((_QWORD *)this + 1);
  v3 *= 32;
  *(_OWORD *)a2 = *(_OWORD *)(v3 + v4);
  v5 = *(_OWORD *)(v3 + v4 + 16);
  *((_OWORD *)a2 + 1) = v5;
  ++*((_DWORD *)this + 6);
  return 1;
}

// ==================== 0x180043210: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::GetValueAt(uint,CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::GetValueAt(
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *this,
        unsigned int a2,
        struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm1

  if ( a2 >= *((_DWORD *)this + 5) )
    return 2147942487LL;
  v3 = *((_QWORD *)this + 1);
  v4 = 32LL * a2;
  *(_OWORD *)a3 = *(_OWORD *)(v4 + v3);
  v5 = *(_OWORD *)(v4 + v3 + 16);
  *((_OWORD *)a3 + 1) = v5;
  return 0;
}

// ==================== 0x18004d5a0: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Remove(CUMRDPListenerVMBus::DATACHANNEL_CONTEXT) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::Remove(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int128 v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2[1];
  v4[0] = *a2;
  v4[1] = v2;
  return CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::FreeElement(a1, v4);
}

// ==================== 0x18004eba0: CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::SetValueAt(uint,CUMRDPListenerVMBus::DATACHANNEL_CONTEXT const &) ====================
__int64 __fastcall CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::SetValueAt(
        CTSSimpleArray<struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT, 16> *this,
        unsigned int a2,
        const struct CUMRDPListenerVMBus::DATACHANNEL_CONTEXT *a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx

  if ( a2 >= *((_DWORD *)this + 5) )
    return 2147942487LL;
  v3 = *((_QWORD *)this + 1);
  v4 = 32LL * a2;
  *(_OWORD *)(v4 + v3) = *(_OWORD *)a3;
  *(_OWORD *)(v4 + v3 + 16) = *((_OWORD *)a3 + 1);
  return 0;
}

