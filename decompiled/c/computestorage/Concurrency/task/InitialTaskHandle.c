// Binary: computestorage.dll
// Group:  Concurrency/task/InitialTaskHandle.c
// Functions: 1

// ==================== 0x1800278ac: Concurrency::task<uchar>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>::_Init(Concurrency::details::_TypeSelectorNoAsync) ====================
// Hidden C++ exception states: #wind=7
void __fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  struct std::_Func_base<void, > *v3; // rcx
  _BYTE *v4; // rdx
  _QWORD *v5; // rdx
  char v6; // bl
  _BYTE *v7; // rdx
  bool v8; // zf
  _QWORD v9[7]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp-41h]
  _BYTE v11[56]; // [rsp+78h] [rbp-39h] BYREF
  _QWORD *v12; // [rsp+B0h] [rbp-1h]
  _BYTE *v13; // [rsp+B8h] [rbp+7h]
  _QWORD *v14; // [rsp+C0h] [rbp+Fh]
  _BYTE v15[56]; // [rsp+C8h] [rbp+17h] BYREF
  struct std::_Func_base<void, > *v16; // [rsp+100h] [rbp+4Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v13 = v11;
  v9[0] = &std::_Func_impl_no_alloc<<lambda_92025865ef304844afd880c1a9e1f846>,void,>::`vftable';
  v9[1] = *(_QWORD *)(a1 + 24);
  v10 = v9;
  v14 = v9;
  v16 = nullptr;
  v16 = std::_Func_impl_no_alloc<<lambda_92025865ef304844afd880c1a9e1f846>,void,>::_Copy(
          (std::_Func_impl_no_alloc<class <lambda_92025865ef304844afd880c1a9e1f846>, void, > *)v9,
          v15);
  v12 = nullptr;
  v2 = operator new(0x48u);
  *v2 = &std::_Func_impl_no_alloc<<lambda_052e919cc0e5399df76dff3972c0cac1>,unsigned char,>::`vftable';
  v2[8] = 0;
  v3 = v16;
  if ( v16 != nullptr )
  {
    v2[8] = (**(__int64 (__fastcall ***)(struct std::_Func_base<void, > *, __int64))v16)(v16, (__int64)(v2 + 1));
    v3 = v16;
  }
  v12 = v2;
  if ( v3 != nullptr )
  {
    v4 = v15;
    LOBYTE(v4) = v3 != (struct std::_Func_base<void, > *)v15;
    (*(void (__fastcall **)(struct std::_Func_base<void, > *, _BYTE *))(*(_QWORD *)v3 + 32LL))(v3, v4);
    v16 = nullptr;
    v2 = v12;
  }
  if ( v10 != nullptr )
  {
    v5 = v9;
    LOBYTE(v5) = v10 != v9;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v5);
    v10 = nullptr;
    v2 = v12;
  }
  if ( v2 == nullptr )
    std::_Xbad_function_call();
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  if ( v12 != nullptr )
  {
    v7 = v11;
    LOBYTE(v7) = v12 != (_QWORD *)v11;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(*v12 + 32LL))(v12, v7);
    v12 = nullptr;
  }
  *(_BYTE *)(v1 + 272) = v6;
  if ( (unsigned int)mtx_do_lock(v1 + 32) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v1 + 60) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v1 + 60) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( *(_DWORD *)(v1 + 8) == 4 )
  {
    v8 = (*(_DWORD *)(v1 + 60))-- == 1;
    if ( v8 )
    {
      *(_DWORD *)(v1 + 56) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 48));
    }
  }
  else
  {
    *(_DWORD *)(v1 + 8) = 3;
    v8 = (*(_DWORD *)(v1 + 60))-- == 1;
    if ( v8 )
    {
      *(_DWORD *)(v1 + 56) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 48));
    }
    Concurrency::details::_TaskCollectionBaseImpl::_Complete((Concurrency::details::_TaskCollectionBaseImpl *)(v1 + 88));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v1);
  }
}

