// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/named_subexpressions.c
// Functions: 3

// ==================== 0x180006a1c: boost::re_detail_500::named_subexpressions::set_name<ushort>(ushort const *,ushort const *,int) ====================
void __fastcall boost::re_detail_500::named_subexpressions::set_name<unsigned short>(
        boost::re_detail_500::named_subexpressions *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int64 v5; // rcx
  __int64 *v6; // rdx
  __int64 v7; // rax
  int *v8; // r9
  int *v9; // rax
  int *i; // r8
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v14) = a4;
  v5 = 0;
  while ( a2 != a3 )
    v5 ^= (v5 >> 2) + (v5 << 6) + (unsigned int)*a2++ - 1640531527;
  v6 = *((__int64 **)this + 1);
  HIDWORD(v14) = (v5 % 0x7FFFFFFF) | 0x40000000;
  if ( v6 == *((__int64 **)this + 2) )
  {
    std::vector<__int64>::_Emplace_reallocate<__int64 const &>(this, v6, &v14);
  }
  else
  {
    *v6 = v14;
    *((_QWORD *)this + 1) += 8LL;
  }
  v7 = *((_QWORD *)this + 1);
  v8 = *(int **)this;
  if ( *(_QWORD *)this != v7 )
  {
    v9 = (int *)(v7 - 8);
    for ( i = v9 - 1; v9 != v8 && i[2] < *i; i -= 2 )
    {
      v11 = *(i - 1);
      *(i - 1) = *v9;
      v12 = i[2];
      *v9 = v11;
      v9 -= 2;
      v13 = *i;
      *i = v12;
      i[2] = v13;
    }
  }
}

// ==================== 0x18000a360: boost::re_detail_500::named_subexpressions::~named_subexpressions(void) ====================
// attributes: thunk
void __fastcall boost::re_detail_500::named_subexpressions::~named_subexpressions(
        boost::re_detail_500::named_subexpressions *this)
{
  std::vector<__int64>::~vector<__int64>(this);
}

// ==================== 0x18000e6ac: boost::re_detail_500::named_subexpressions::equal_range(int) ====================
_QWORD *__fastcall boost::re_detail_500::named_subexpressions::equal_range(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx

  v3 = *a1;
  v6 = (a1[1] - *a1) >> 3;
  if ( v6 <= 0 )
  {
LABEL_7:
    v9 = v3;
    v10 = v3;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v7 = (unsigned __int64)v6 >> 1;
    v8 = v3 + 8 * ((unsigned __int64)v6 >> 1);
    if ( *(_DWORD *)(v8 + 4) >= a3 )
      break;
    v3 = v8 + 8;
    v6 += -1LL - v7;
LABEL_6:
    if ( v6 <= 0 )
      goto LABEL_7;
  }
  if ( *(_DWORD *)(v8 + 4) > a3 )
  {
    v6 = (unsigned __int64)v6 >> 1;
    goto LABEL_6;
  }
  v10 = v3;
  if ( v7 != 0 )
  {
    do
    {
      v12 = v10 + 8 * (v7 >> 1);
      if ( *(_DWORD *)(v12 + 4) >= a3 )
      {
        v7 >>= 1;
      }
      else
      {
        v10 = v12 + 8;
        v7 += -1LL - (v7 >> 1);
      }
    }
    while ( (__int64)v7 > 0 );
  }
  v9 = v8 + 8;
  v13 = (__int64)(8 * v6 - (8 * ((unsigned __int64)v6 >> 1) + 8)) >> 3;
  while ( (__int64)v13 > 0 )
  {
    v14 = v9 + 8 * (v13 >> 1);
    if ( a3 >= *(_DWORD *)(v14 + 4) )
    {
      v9 = v14 + 8;
      v13 += -1LL - (v13 >> 1);
    }
    else
    {
      v13 >>= 1;
    }
  }
LABEL_8:
  a2[1] = v9;
  *a2 = v10;
  return a2;
}

