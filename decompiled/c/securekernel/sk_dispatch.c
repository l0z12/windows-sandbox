// Binary: securekernel.exe
// Group:  sk_dispatch.c
// Functions: 5

// ==================== 0x1400aca08: SkAllocateNormalModePool ====================
__int64 __fastcall SkAllocateNormalModePool(unsigned __int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-69h] BYREF
  __int64 v11; // [rsp+38h] [rbp-61h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  _BYTE v14[2]; // [rsp+50h] [rbp-49h] BYREF
  __int16 v15; // [rsp+52h] [rbp-47h]
  unsigned __int64 v16; // [rsp+58h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-39h]
  __int64 v18; // [rsp+68h] [rbp-31h]
  __int64 v19; // [rsp+70h] [rbp-29h]

  v11 = 0;
  v12 = 0;
  memset_0(v14, 0, 0x68u);
  v10 = 0;
  v16 = a1;
  v15 = 25;
  LODWORD(v17) = a2;
  SkCallNormalMode(v14);
  result = (unsigned int)v16;
  if ( (v16 & 0x80000000) == 0LL )
  {
    v7 = v19;
    v13 = v19;
    v8 = SkmmMapDataTransfer(v18, v17, 2, &v10, 0);
    if ( v8 >= 0 )
    {
      v9 = v10;
      v12 = v10;
      if ( *(unsigned int *)(v10 + 40) >= a1 )
      {
        *a3 = *(_QWORD *)(v10 + 24);
        a3[1] = v9;
        a3[2] = v7;
        return 0;
      }
      else
      {
        SkFreeNormalModePool(&v11, 1);
        return 3221225507LL;
      }
    }
    else
    {
      SkFreeNormalModePool(&v11, 0);
      return (unsigned int)v8;
    }
  }
  return result;
}


// ==================== 0x1400acb00: SkFreeNormalModePool ====================
void *__fastcall SkFreeNormalModePool(_QWORD *a1, char a2)
{
  void *result; // rax
  _BYTE v5[2]; // [rsp+20h] [rbp-88h] BYREF
  __int16 v6; // [rsp+22h] [rbp-86h]
  __int64 v7; // [rsp+28h] [rbp-80h]

  result = memset_0(v5, 0, 0x68u);
  if ( a1[1] != 0 )
  {
    result = (void *)SkmmUnmapDataTransfer();
    a1[1] = 0;
    *a1 = 0;
  }
  if ( (a2 & 1) == 0 )
  {
    v6 = 26;
    v7 = a1[2];
    result = (void *)SkCallNormalMode(v5);
    a1[2] = 0;
  }
  return result;
}


// ==================== 0x1400ae76c: IumSyscallNormalAddress ====================
unsigned __int64 __fastcall IumSyscallNormalAddress(unsigned __int64 a1)
{
  if ( a1 >= 0x7FFFFFFF0000LL )
    return a1 + SkpKernelVtl0BufferBase - SkpKernelVtl1BufferBase;
  else
    return a1;
}


// ==================== 0x1400b2d38: SkpKsrCallNormalMode ====================
__int64 __fastcall SkpKsrCallNormalMode(__int128 *a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 result; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _BYTE v14[2]; // [rsp+20h] [rbp-29h] BYREF
  __int16 v15; // [rsp+22h] [rbp-27h]
  __int128 v16; // [rsp+28h] [rbp-21h]
  __int128 v17; // [rsp+38h] [rbp-11h]
  __int128 v18; // [rsp+48h] [rbp-1h]
  __int128 v19; // [rsp+58h] [rbp+Fh]
  __int128 v20; // [rsp+68h] [rbp+1Fh]
  __int128 v21; // [rsp+78h] [rbp+2Fh]

  memset_0(v14, 0, 0x68u);
  v2 = *a1;
  v3 = a1[1];
  v14[1] = 0;
  v16 = v2;
  v15 = 23;
  v4 = a1[2];
  v17 = v3;
  v5 = a1[3];
  v18 = v4;
  v6 = a1[4];
  v19 = v5;
  v7 = a1[5];
  v20 = v6;
  v21 = v7;
  result = SkCallNormalMode(v14);
  v9 = v17;
  *a1 = v16;
  v10 = v18;
  a1[1] = v9;
  v11 = v19;
  a1[2] = v10;
  v12 = v20;
  a1[3] = v11;
  v13 = v21;
  a1[4] = v12;
  a1[5] = v13;
  return result;
}


// ==================== 0x1400eb290: SkCallNormalMode ====================
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall SkCallNormalMode(unsigned int *a1)
{
  __int64 *v1; // rbp
  unsigned int *v2; // r15
  PEXCEPTION_ROUTINE StackBase; // rsi
  __int64 i; // rbx
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // r14
  __int64 v6; // rbx
  __m128i v7; // xmm10
  __m128i v8; // xmm11
  __m128i v9; // xmm12
  __m128i v10; // xmm13
  __m128i v11; // xmm14
  __m128i v12; // xmm15
  bool v13; // zf
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  struct _NT_TIB *Self; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 j; // rcx
  __int64 v21; // rdx
  _QWORD *StackLimit; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  _DWORD *v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v29; // rax
  struct _EXCEPTION_REGISTRATION_RECORD *v30; // r14
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct _EXCEPTION_REGISTRATION_RECORD *v37; // r14
  struct _EXCEPTION_REGISTRATION_RECORD *v38; // rax
  __int64 result; // rax
  __int64 v40; // [rsp-8h] [rbp-70h] BYREF
  __int64 v41; // [rsp+58h] [rbp-10h] BYREF
  __int64 v42; // [rsp+60h] [rbp-8h]
  __int64 vars0; // [rsp+68h] [rbp+0h]
  __int64 vars8; // [rsp+70h] [rbp+8h]
  __int64 vars20; // [rsp+88h] [rbp+20h]

  v1 = &v41;
  KeGetCurrentIrql();
  v2 = a1;
  StackBase = (PEXCEPTION_ROUTINE)KeGetPcr()->NtTib.StackBase;
  for ( i = *((unsigned int *)StackBase + 42); ; i = *((unsigned int *)StackBase + 42) )
  {
    _disable();
    ExceptionList = KeGetPcr()->NtTib.ExceptionList;
    if ( BYTE6(ExceptionList[11].Next) != 0 )
    {
      _fxsave(*((void **)StackBase + 14));
      _fxrstor(&SkeDefaultNpxState);
      BYTE6(ExceptionList[11].Next) = 0;
    }
    if ( (*((_DWORD *)StackBase + 43) & 0x800) != 0 && ExceptionList[4].Handler == StackBase )
    {
      *((_QWORD *)StackBase + 23) = __readmsr(0xC0000102);
      *((_QWORD *)StackBase + 22) = __readmsr(0xC0000100);
    }
    ((void (__fastcall *)(struct _EXCEPTION_REGISTRATION_RECORD *, PEXCEPTION_ROUTINE, __int64 *))SkiDeselectThread)(
      ExceptionList,
      StackBase,
      v1);
    v6 = *v2 | (unsigned __int64)(i << 32);
    v7 = *(__m128i *)(v2 + 2);
    v8 = *(__m128i *)(v2 + 6);
    v9 = *(__m128i *)(v2 + 10);
    v10 = *(__m128i *)(v2 + 14);
    v11 = *(__m128i *)(v2 + 18);
    v12 = *(__m128i *)(v2 + 22);
    v13 = *((_DWORD *)StackBase + 42) == 0;
    *((_QWORD *)StackBase + 16) = v1;
    if ( !v13 )
      ((void (__fastcall *)(PEXCEPTION_ROUTINE, __int64 *))SkiDetachThread)(StackBase, v1);
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = 0;
        v15 = __readcr4();
        if ( (v15 & 0x40000) != 0 )
        {
          Self = KeGetPcr()[6].NtTib.Self;
          if ( Self != (struct _NT_TIB *)SkeEnabledXStateFeatures && ((unsigned __int8)Self & 3) != 0 )
            __asm { xsetbv }
        }
        v17 = 0;
        v18 = 0;
        v19 = 0;
        __writecr2(0);
        for ( j = 1; ; j = 0 )
        {
          if ( (KeGetPcr()->HalReserved[0] & 2) != 0 && ((__int64)KeGetPcr()[7].Unused1[0] & 0x40) != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, __int64))SkiFlushBhb)(j, v17, v18, v19);
            j = (unsigned int)v42;
          }
          if ( SkiBarrierWait != 0 )
          {
            _InterlockedDecrement64(&SkiBarrierWait);
            do
            {
              v13 = SkiBarrierWait == 0;
              _mm_pause();
            }
            while ( !v13 );
            if ( (_BYTE)SkpHibernateResume != 0 )
              ((void (__fastcall *)(__int64, __int64, __int64, __int64))SkpVtl1ResumeAp)(j, v17, v18, v19);
          }
          v42 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ShvlpVtlReturn)(j, v17, v18, v19);
          vars0 = v14;
          vars8 = v21;
          StackLimit = KeGetPcr()->NtTib.StackLimit;
          StackLimit[2] = v23;
          StackLimit[1] = v42;
          __writegsbyte(0xC0u, KeGetPcr()->HalReserved[0] & 0xF9);
          if ( ((__int64)KeGetPcr()[7].Unused1[0] & 1) != 0 )
          {
            v24 = WORD1(KeGetPcr()[7].Unused1[0]);
            if ( LOWORD(KeGetPcr()[7].Unused1[1]) != v24 )
            {
              __writegsword(0xAB8u, v24);
              __writemsr(0x48u, v24);
            }
            if ( ((__int64)KeGetPcr()[7].Unused1[0] & 4) != 0 )
              __writemsr(0x49u, 1u);
          }
          _mm_lfence();
          v25 = KeGetPcr()->NtTib.StackLimit;
          v17 = vars8;
          v26 = (unsigned int)(*v25 - 1);
          if ( *v25 == 1 )
            break;
          __readcr2();
          v27 = __readdr(6u);
          _enable();
          if ( _bittestandreset(MK_FP(__GS__, 192), 3u) )
            v29 = ((__int64 (__fastcall *)(unsigned __int64, __int64))SkiDeliverIntercept)(v27, v17);
          _disable();
          __writedr(6u, v27);
          __writecr2(v29);
          v14 = vars0;
        }
        _mm_setcsr(0x1F80u);
        v30 = KeGetPcr()->NtTib.ExceptionList;
        HIDWORD(v30[143].Handler) = v19;
        v31 = v6 & 0xFFFFFFFFFFFFFF7FuLL;
        if ( (_BYTE)v31 != 3 )
          break;
        LOBYTE(v26) = -1;
        ((void (__fastcall *)(__int64, _QWORD))SkeFlushEntireTb)(v26, 0);
        v6 = 256;
      }
      v32 = __readcr4();
      if ( (v32 & 0x40000) != 0 )
      {
        __asm { xgetbv }
        v33 = v32 | (v17 << 32);
        if ( KeGetPcr()[6].NtTib.Self == nullptr )
          __writegsqword(0x900u, v33);
        if ( v33 != SkeEnabledXStateFeatures )
        {
          __writegsqword(0x900u, v33);
          __asm { xsetbv }
        }
      }
      vars20 = v7.m128i_i64[1];
      v34 = SkiSelectThread(HIDWORD(v31), v31, v18, 0, v7.m128i_i64[0]);
      if ( (int)v34 >= 0 )
        break;
      v7 = (__m128i)(unsigned __int64)v34;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v6 = 256;
    }
    StackBase = v30->Handler;
    v1 = *((__int64 **)StackBase + 16);
    if ( _bittest64(v1 + 26, 9u) )
      _enable();
    v2 = (unsigned int *)v1[36];
    if ( (_BYTE)v31 != 0 )
      v2 = (unsigned int *)&v40;
    if ( v2 != nullptr )
    {
      *(_QWORD *)v2 = v31;
      *(__m128i *)(v2 + 2) = v7;
      *(__m128i *)(v2 + 6) = v8;
      *(__m128i *)(v2 + 10) = v9;
      *(__m128i *)(v2 + 14) = v10;
      *(__m128i *)(v2 + 18) = v11;
      *(__m128i *)(v2 + 22) = v12;
    }
    if ( (_BYTE)v31 == 0 )
      break;
    _enable();
    if ( (unsigned __int8)((__int64 (__fastcall *)(unsigned int *, __int64 *))IumInvokeSecureService)(v2, v1) != 0 )
      break;
  }
  _disable();
  v37 = KeGetPcr()->NtTib.ExceptionList;
  v38 = *((struct _EXCEPTION_REGISTRATION_RECORD **)StackBase + 14);
  if ( v37[4].Handler != StackBase )
  {
    if ( SkiKvaShadow == 0 )
      *(struct _EXCEPTION_REGISTRATION_RECORD **)((char *)&v37[2].Next->Next + 4) = v38;
    v37[4].Handler = StackBase;
    v37[263].Next = v38;
    if ( (__GS__ & (unsigned __int16)(__ES__ & __DS__)) != 43 )
    {
      __DS__ = 43;
      __asm { swapgs }
      __asm { swapgs }
    }
    __writemsr(0xC0000100, *((_QWORD *)StackBase + 22));
    v35 = *((unsigned int *)StackBase + 47);
    v36 = 3221225730LL;
    __writemsr(0xC0000102, *((_QWORD *)StackBase + 23));
  }
  result = ((__int64 (__fastcall *)(__int64, __int64))SkpSyncUserSharedData)(v36, v35);
  if ( _bittest64(v1 + 26, 9u) )
    _enable();
  return result;
}

