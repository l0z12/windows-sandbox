// Binary: computestorage.dll
// Group:  Concurrency/task.c
// Functions: 1

// ==================== 0x180022da8: Concurrency::task<void>::task<void>(<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::task_options const &) ====================
// Hidden C++ exception states: #wind=7
__int64 *__fastcall Concurrency::task<void>::task<void>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r12
  _DWORD *v10; // r13
  volatile signed __int32 *v11; // rsi
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  volatile signed __int32 *v15; // rsi
  void **v16; // rcx
  char v17; // di
  void *v18; // rdx
  __int64 v19; // rax
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v21; // rdi
  Concurrency::details::_TaskProcHandle *v22; // rax
  __int64 v23; // rdx
  __m128i v25; // [rsp+30h] [rbp-89h] BYREF
  __int64 v26; // [rsp+40h] [rbp-79h]
  __m128i v27; // [rsp+48h] [rbp-71h]
  __int64 v28; // [rsp+58h] [rbp-61h]
  __m128i v29; // [rsp+60h] [rbp-59h] BYREF
  __m128i *v30; // [rsp+70h] [rbp-49h]
  void *v31; // [rsp+78h] [rbp-41h] BYREF
  __m128i v32; // [rsp+80h] [rbp-39h] BYREF
  __int64 v33; // [rsp+90h] [rbp-29h]
  __int64 *v34; // [rsp+98h] [rbp-21h]
  volatile signed __int32 *v35; // [rsp+A0h] [rbp-19h]
  __m128i v36; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-1h]
  char v38[8]; // [rsp+C0h] [rbp+7h] BYREF
  char v39[72]; // [rsp+C8h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  v34 = a1;
  *a1 = 0;
  a1[1] = 0;
  v25 = 0;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v25.m128i_i64[0] = *(_QWORD *)a3;
  v7 = *(_QWORD *)(a3 + 8);
  v25.m128i_i64[1] = v7;
  v26 = *(_QWORD *)(a3 + 16);
  v30 = &v25;
  v8 = *(volatile signed __int32 **)(a3 + 24);
  if ( v8 != nullptr )
  {
    _InterlockedIncrement(v8 + 2);
    v7 = v25.m128i_i64[1];
  }
  v35 = v8;
  v9 = (__int64)v8;
  if ( v8 == nullptr )
    v9 = 2;
  v27 = 0;
  if ( v7 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v27 = v25;
  v28 = v26;
  v10 = operator new(0x168u);
  *(_OWORD *)v10 = 0;
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>::`vftable';
  if ( v27.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v27.m128i_i64[1] + 8));
  v36 = v27;
  v37 = v28;
  Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(v10 + 4, v9, &v36);
  v11 = (volatile signed __int32 *)v27.m128i_i64[1];
  if ( v27.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v27.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *a1 = (__int64)(v10 + 4);
  v12 = (volatile signed __int32 *)a1[1];
  a1[1] = (__int64)v10;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  if ( v9 != 2 )
  {
    v13 = *a1;
    v29 = 0;
    v14 = a1[1];
    if ( v14 != 0 )
    {
      v29.m128i_i64[0] = v13;
      v29.m128i_i64[1] = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v13, &v29);
  }
  v15 = (volatile signed __int32 *)v25.m128i_i64[1];
  if ( v25.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v25.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
    if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  if ( *(_BYTE *)(a3 + 48) != 0 )
  {
    v16 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                     (Concurrency::details::_TaskCreationCallstack *)v38,
                     (const Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v17 = 13;
    v18 = *v16;
  }
  else
  {
    v18 = retaddr;
    v32 = 0;
    v33 = 0;
    v31 = retaddr;
    v16 = &v31;
    v17 = 14;
  }
  v19 = *a1;
  *(_QWORD *)(v19 + 224) = v18;
  if ( (void **)(v19 + 232) != v16 + 1 )
    std::vector<void *>::_Assign_counted_range<void * *>(
      (std::vector<void *, class std::allocator<void *>> *)(v19 + 232),
      (void **)v16[1],
      ((_BYTE *)v16[2] - (_BYTE *)v16[1]) >> 3);
  if ( (v17 & 2) != 0 )
  {
    v17 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v32);
  }
  if ( (v17 & 1) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v39);
  for ( i = 0; i < 2; ++i )
    *(_BYTE *)(i + *a1 + 12) = 0;
  v21 = (Concurrency::details::_Task_impl_base *)*a1;
  v22 = (Concurrency::details::_TaskProcHandle *)operator new(0x20u);
  *(_QWORD *)v22 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v22 + 1) = 0;
  *((_QWORD *)v22 + 2) = 0;
  v23 = a1[1];
  if ( v23 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
  *((_QWORD *)v22 + 1) = *a1;
  *((_QWORD *)v22 + 2) = a1[1];
  *(_QWORD *)v22 = &Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *((_QWORD *)v22 + 3) = a2;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v21, v22, (enum Concurrency::details::_TaskInliningMode)0);
  return a1;
}

