// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/raw_storage.c
// Functions: 1

// ==================== 0x1800198e8: boost::re_detail_500::raw_storage::resize(unsigned __int64) ====================
void __fastcall boost::re_detail_500::raw_storage::resize(boost::re_detail_500::raw_storage *this, unsigned __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  size_t v5; // rsi
  size_t v6; // rbp
  char *v7; // rax
  const void *v8; // rdx
  char *v9; // rdi

  v3 = *((_QWORD *)this + 1);
  if ( v3 != 0 )
    v4 = *(_QWORD *)this - v3;
  else
    v4 = 1024;
  while ( v4 < a2 )
    v4 *= 2LL;
  v5 = *((_QWORD *)this + 2) - v3;
  v6 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = (char *)operator new(v6);
  v8 = *((const void **)this + 1);
  v9 = v7;
  if ( v8 != nullptr )
    memcpy_0(v7, v8, v5);
  operator delete(*((void **)this + 1));
  *((_QWORD *)this + 1) = v9;
  *((_QWORD *)this + 2) = &v9[v5];
  *(_QWORD *)this = &v9[v6];
}

