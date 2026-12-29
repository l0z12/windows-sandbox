// Binary: vmicrdv.dll
// Group:  ICMsgTransactionTbl.c
// Functions: 2

// ==================== 0x180016f50: ICMsgTransactionTbl::~ICMsgTransactionTbl(void) ====================
void __fastcall ICMsgTransactionTbl::~ICMsgTransactionTbl(ICMsgTransactionTbl *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned char const, class ICMsgTransaction *>>> *v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = (ICMsgTransactionTbl *)((char *)this + 48);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = *(_QWORD **)(*(_QWORD *)v1 + 8LL);
  while ( *((_BYTE *)v2 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,ICMsgTransaction *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,ICMsgTransaction *>,void *>>>(
      v1,
      v1,
      (struct std::_Tree_node<struct std::pair<unsigned char const, class ICMsgTransaction *>, void *> *)v2[2]);
    v3 = v2;
    v2 = (_QWORD *)*v2;
    operator delete(v3, 0x30u);
  }
  operator delete(*(void **)v1, 0x30u);
}

// ==================== 0x180016fbc: ICMsgTransactionTbl::Add(void *,uint,uchar &,void * &) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall ICMsgTransactionTbl::Add(ICMsgTransactionTbl *this, void *a2, int a3, unsigned __int8 *a4, void **a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  HANDLE EventW; // rax
  unsigned __int8 v12; // al
  char *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 inserted; // rcx
  unsigned __int8 v17; // dl
  _BYTE *v18; // rax
  const char *v20; // [rsp+28h] [rbp-38h]
  __m128i v21; // [rsp+30h] [rbp-30h] BYREF
  __m128i v22; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v21.m128i_i64[0] = (__int64)v9;
  if ( v9 != nullptr )
  {
    *(_BYTE *)v9 = 0;
    v9[1] = a2;
    *((_DWORD *)v9 + 4) = a3;
    *((_DWORD *)v9 + 5) = 0;
    v9[3] = 0;
    EventW = CreateEventW(nullptr, false, false, nullptr);
    v10[3] = EventW;
    if ( EventW != nullptr )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)this, 1u) + 1;
      *(_BYTE *)v10 = v12;
      *((_DWORD *)v10 + 5) = -2147023899;
      *a4 = v12;
      *a5 = (void *)v10[3];
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
      v13 = (char *)this + 48;
      v14 = *((_QWORD *)this + 6);
      v15 = *(_QWORD *)(v14 + 8);
      v22 = (__m128i)(unsigned __int64)v15;
      inserted = v14;
      if ( *(_BYTE *)(v15 + 25) == 0 )
      {
        v17 = *(_BYTE *)v10;
        do
        {
          v22.m128i_i64[0] = v15;
          if ( *(_BYTE *)(v15 + 32) >= v17 )
          {
            v22.m128i_i32[2] = 1;
            inserted = v15;
            v15 = *(_QWORD *)v15;
          }
          else
          {
            v22.m128i_i32[2] = 0;
            v15 = *(_QWORD *)(v15 + 16);
          }
        }
        while ( *(_BYTE *)(v15 + 25) == 0 );
      }
      if ( *(_BYTE *)(inserted + 25) != 0 || *(_BYTE *)v10 < *(_BYTE *)(inserted + 32) )
      {
        if ( *((_QWORD *)this + 7) == 0x555555555555555LL )
          std::_Throw_tree_length_error();
        v21 = (__m128i)(unsigned __int64)v13;
        v18 = operator new(0x30u);
        v18[32] = *(_BYTE *)v10;
        *((_QWORD *)v18 + 5) = 0;
        *(_QWORD *)v18 = v14;
        *((_QWORD *)v18 + 1) = v14;
        *((_QWORD *)v18 + 2) = v14;
        *((_WORD *)v18 + 12) = 0;
        v21 = v22;
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,ICMsgTransaction *>>>::_Insert_node(
                     v13,
                     &v21);
      }
      *(_QWORD *)(inserted + 40) = v10;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    }
    else
    {
      ICMsgTransaction::~ICMsgTransaction((ICMsgTransaction *)v10);
      operator delete(v10, 0x20u);
      v10 = nullptr;
    }
  }
  else
  {
    v10 = nullptr;
    wil::details::in1diag3::Log_IfNullAllocMsg<ICMsgTransaction *,0>(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\vm\\ic\\framework\\icmsgtransactiontbl.cpp",
      nullptr,
      (ICMsgTransaction *)"Out of memory while allocating message transaction",
      v20);
  }
  return v10 != nullptr;
}

