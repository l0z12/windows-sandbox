// Binary: cmclient.dll
// Group:  Container/Manager/Client.c
// Functions: 1

// ==================== 0x180004b08: Container::Manager::Client::ConvertToContainerStorageInfo(__MIDL_CmRpc_0002,_CMS_STORAGE_INFO *,ulong *) ====================
__int64 __fastcall Container::Manager::Client::ConvertToContainerStorageInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned int v7; // r13d
  unsigned int v8; // r14d
  int v9; // esi
  __int64 v10; // r14
  unsigned __int64 v11; // r12
  _WORD *v12; // rdx
  unsigned int v13; // r11d
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  unsigned int v16; // eax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r8
  void *v20; // rbx
  int v21; // esi
  __int128 v22; // xmm1
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = -1;
  v5 = 72;
  v7 = 0;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 4);
  if ( v9 == 1 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2 * v10) != 0 );
    v8 = v10 + 1;
    v11 = 36;
    v7 = 2 * v8;
    v5 = 2 * v8 + 72;
  }
  else
  {
    v11 = 0;
  }
  v12 = *(_WORD **)(a1 + 32);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( v12 != nullptr )
  {
    do
      ++v4;
    while ( v12[v4] != 0 );
    v14 = v4 + 1;
    v13 = 2 * (v4 + 1);
    if ( (_DWORD)v5 == 0 )
      LODWORD(v5) = 2;
    v15 = v5;
    v5 = v13 + (unsigned int)v5;
  }
  v16 = *a3;
  *a3 = v5;
  if ( v16 < (unsigned int)v5 )
    return 2147942522LL;
  if ( a2 != 0 )
  {
    v5 >>= 1;
  }
  else
  {
    if ( v5 != 0 )
      goto LABEL_29;
    v5 = 0;
  }
  *(_DWORD *)a2 = v9;
  v18 = v5;
  *(__m128i *)(a2 + 16) = *(__m128i *)(a1 + 16);
  if ( v12 != nullptr )
  {
    v19 = (unsigned __int64)v15 >> 1;
    if ( v5 < v19 )
      goto LABEL_29;
    v5 -= v19;
    if ( v5 < v14 )
      goto LABEL_29;
    v20 = (void *)(a2 + 2 * v19);
    memcpy_0(v20, v12, v13);
    *(_QWORD *)(a2 + 32) = v20;
  }
  v21 = v9 - 1;
  if ( v21 == 0 )
  {
    if ( v18 >= v11 && v18 - v11 >= v8 )
    {
      memcpy_0((void *)(a2 + 2 * v11), *(const void **)(a1 + 40), v7);
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a2 + 40) = a2 + 2 * v11;
      return 0;
    }
LABEL_29:
    gsl::details::terminate((gsl::details *)v5);
    JUMPOUT(0x180004CA6LL);
  }
  if ( v21 != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
      (const char *)0x8000FFFFLL,
      v23);
    return 2147549183LL;
  }
  v22 = *(_OWORD *)(a1 + 56);
  *(_OWORD *)(a2 + 40) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(a2 + 56) = v22;
  return 0;
}

