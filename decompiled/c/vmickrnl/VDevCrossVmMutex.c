// Binary: vmickrnl.dll
// Group:  VDevCrossVmMutex.c
// Functions: 2

// ==================== 0x18000b794: VDevCrossVmMutex::Cleanup(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VDevCrossVmMutex::Cleanup(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  _QWORD *v3; // rax
  int *v4; // rbx
  int v5; // xmm1_4
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  DWORD LastError; // ebx
  int v14; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __m128i v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp-10h]

  v2 = this + 11;
  AcquireSRWLockExclusive(this + 11);
  v21 = v2;
  if ( *((_BYTE *)this + 40) != 0 )
  {
    *((_BYTE *)this + 40) = 0;
    memset_0(&v14, 0, 0x40u);
    v16 = 0;
    v3 = operator new(0x20u);
    *v3 = v3;
    v3[1] = v3;
    v15 = v3;
    v17 = 0;
    v18 = 0;
    v19 = 7;
    v20 = 8;
    v14 = 1065353216;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>::_Assign_grow(
      &v17,
      16,
      v3);
    v4 = (int *)(this + 12);
    if ( v4 != &v14 )
    {
      v5 = *v4;
      *v4 = v14;
      v14 = v5;
      v6 = *((_QWORD **)v4 + 1);
      *((_QWORD *)v4 + 1) = v15;
      v15 = v6;
      v7 = *((_QWORD *)v4 + 2);
      *((_QWORD *)v4 + 2) = v16;
      v16 = v7;
      v8 = *((_QWORD *)v4 + 3);
      *((_QWORD *)v4 + 3) = v17;
      v17 = v8;
      v9 = *((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 4) = v18.m128i_i64[0];
      v18.m128i_i64[0] = v9;
      v10 = *((_QWORD *)v4 + 5);
      *((_QWORD *)v4 + 5) = v18.m128i_i64[1];
      v18.m128i_i64[1] = v10;
      v11 = *((_QWORD *)v4 + 6);
      *((_QWORD *)v4 + 6) = v19;
      v19 = v11;
      v12 = *((_QWORD *)v4 + 7);
      *((_QWORD *)v4 + 7) = v20;
      v20 = v12;
    }
    if ( v2 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v2);
      SetLastError(LastError);
    }
    std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<CrossVmEventEntry>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>,0>>::clear((std::_Hash<class std::_Umap_traits<unsigned long, class std::unique_ptr<struct CrossVmEventEntry, struct std::default_delete<struct CrossVmEventEntry>>, class std::_Uhash_compare<unsigned long, struct std::hash<unsigned long>, struct std::equal_to<unsigned long>>, class std::allocator<struct std::pair<unsigned long const, class std::unique_ptr<struct CrossVmEventEntry, struct std::default_delete<struct CrossVmEventEntry>>>>, 0>> *)&v14);
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<unsigned long const, class std::unique_ptr<struct CrossVmEventEntry, struct std::default_delete<struct CrossVmEventEntry>>>>>>>> *)&v17);
    std::list<std::pair<unsigned long const,std::unique_ptr<CrossVmMutexEntry>>>::~list<std::pair<unsigned long const,std::unique_ptr<CrossVmMutexEntry>>>((std::list<struct std::pair<unsigned long const, class std::unique_ptr<CrossVmMutexEntry, struct std::default_delete<CrossVmMutexEntry>>>, class std::allocator<struct std::pair<unsigned long const, class std::unique_ptr<CrossVmMutexEntry, struct std::default_delete<CrossVmMutexEntry>>>>> *)&v15);
  }
  else if ( v2 != nullptr )
  {
    ReleaseSRWLockExclusive(v2);
  }
}

// ==================== 0x18000cf94: VDevCrossVmMutex::Initialize(ulong) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VDevCrossVmMutex::Initialize(VDevCrossVmMutex *this, unsigned int a2)
{
  __int64 v2; // r15
  RTL_SRWLOCK *v4; // r14
  const struct std::_Value_init_tag *v5; // r8
  unsigned __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  size_t v11; // rbx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-38h]

  v2 = a2;
  v4 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v13 = v4;
  *((_DWORD *)this + 11) = v2;
  v6 = (unsigned __int64)(v2 + 31) >> 5;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 6);
  v9 = (v7 - v8) >> 2;
  if ( v6 >= v9 )
  {
    if ( v6 <= v9 )
      goto LABEL_8;
    if ( v6 > (*((_QWORD *)this + 8) - v8) >> 2 )
    {
      std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        (VDevCrossVmMutex *)((char *)this + 48),
        (unsigned __int64)(v2 + 31) >> 5,
        v5);
      goto LABEL_8;
    }
    v11 = 4 * (v6 - v9);
    memset_0(*((void **)this + 7), 0, v11);
    v10 = v11 + v7;
  }
  else
  {
    v10 = v8 + 4 * v6;
  }
  *((_QWORD *)this + 7) = v10;
LABEL_8:
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 72), *((PULONG *)this + 6), v2);
  RtlClearAllBits((PRTL_BITMAP)((char *)this + 72));
  *((_BYTE *)this + 40) = 1;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

