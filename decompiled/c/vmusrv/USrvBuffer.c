// Binary: vmusrv.dll
// Group:  USrvBuffer.c
// Functions: 7

// ==================== 0x180009238: USrvBuffer::AllocateSharedUSrvBuffer<int,bool>(int &&,bool &&) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall USrvBuffer::AllocateSharedUSrvBuffer<int,bool>(__int64 a1, int *a2, bool *a3)
{
  __int64 result; // rax
  _DWORD *v8; // [rsp+30h] [rbp-38h]

  try
  {
    v8 = operator new(0x48u);
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<USrvBuffer>::`vftable';
    std::_Construct_in_place<USrvBuffer,int,bool>((USrvBuffer *)(v8 + 4), a2, a3);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)a1 = v8 + 4;
    *(_QWORD *)(a1 + 8) = v8;
    result = a1;
  }
  catch ( ... )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}

// ==================== 0x18002a800: USrvBuffer::~USrvBuffer(void) ====================
void __fastcall USrvBuffer::~USrvBuffer(USrvBuffer *this)
{
  volatile signed __int32 *v1; // rbx
  void *v3; // r8

  v1 = *((volatile signed __int32 **)this + 5);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *(void **)this;
  *(_QWORD *)this = 0;
  if ( v3 != nullptr )
    HeapFree(hHeap, 0, v3);
}

// ==================== 0x18002aeb8: USrvBuffer::AllocateSharedUSrvBuffer<ulong &>(ulong &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall USrvBuffer::AllocateSharedUSrvBuffer<unsigned long &>(__int64 a1, int *a2)
{
  __int64 result; // rax
  _DWORD *v6; // [rsp+30h] [rbp-28h]

  try
  {
    v6 = operator new(0x48u);
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<USrvBuffer>::`vftable';
    std::_Construct_in_place<USrvBuffer,int>((USrvBuffer *)(v6 + 4), a2);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)a1 = v6 + 4;
    *(_QWORD *)(a1 + 8) = v6;
    result = a1;
  }
  catch ( ... )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}

// ==================== 0x18002d1ac: USrvBuffer::AllocateSharedUSrvBuffer<int>(int &&) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall USrvBuffer::AllocateSharedUSrvBuffer<int>(__int64 a1, int *a2)
{
  __int64 result; // rax
  _DWORD *v6; // [rsp+30h] [rbp-28h]

  try
  {
    v6 = operator new(0x48u);
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<USrvBuffer>::`vftable';
    std::_Construct_in_place<USrvBuffer,int>((USrvBuffer *)(v6 + 4), a2);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)a1 = v6 + 4;
    *(_QWORD *)(a1 + 8) = v6;
    result = a1;
  }
  catch ( ... )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}

// ==================== 0x180031930: USrvBuffer::USrvBuffer(ulong,bool) ====================
// Hidden C++ exception states: #wind=2
USrvBuffer *__fastcall USrvBuffer::USrvBuffer(USrvBuffer *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // rdi
  LPVOID v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  __int64 v9; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-58h] BYREF
  const char *v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int128 v14; // [rsp+40h] [rbp-38h]

  v4 = a2;
  *(_QWORD *)&v14 = this;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  if ( a2 > ~(8 * (unsigned int)a3) )
  {
    v13 = 0;
    v12 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  v6 = HeapAlloc(hHeap, 8u, 8 * a3 + a2);
  v8 = *(void **)this;
  *(_QWORD *)this = v6;
  if ( v8 != nullptr )
    HeapFree(hHeap, 0, v8);
  v9 = *(_QWORD *)this;
  if ( *(_QWORD *)this == 0 )
  {
    v13 = 0;
    v12 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  *(_QWORD *)&v14 = v4;
  *((_QWORD *)&v14 + 1) = v9;
  if ( a3 != 0 )
  {
    if ( v4 < 8 )
    {
      _o_terminate(v4, v7, v8);
      __debugbreak();
    }
    *((_QWORD *)this + 3) = v9;
    *(_QWORD *)&v14 = v4 - 8;
    *((_QWORD *)&v14 + 1) = v9 + 8;
  }
  *(_OWORD *)((char *)this + 8) = v14;
  return this;
}

// ==================== 0x1800354f0: USrvBuffer::USrvBuffer(void) ====================
USrvBuffer *__fastcall USrvBuffer::USrvBuffer(USrvBuffer *this)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  return this;
}

// ==================== 0x18004808c: USrvBuffer::AllocateSharedUSrvBuffer<uint &>(uint &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall USrvBuffer::AllocateSharedUSrvBuffer<unsigned int &>(__int64 a1, int *a2)
{
  __int64 result; // rax
  _DWORD *v6; // [rsp+30h] [rbp-28h]

  try
  {
    v6 = operator new(0x48u);
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<USrvBuffer>::`vftable';
    std::_Construct_in_place<USrvBuffer,int>((USrvBuffer *)(v6 + 4), a2);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)a1 = v6 + 4;
    *(_QWORD *)(a1 + 8) = v6;
    result = a1;
  }
  catch ( ... )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}

