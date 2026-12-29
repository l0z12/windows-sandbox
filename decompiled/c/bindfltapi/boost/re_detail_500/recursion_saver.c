// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/recursion_saver.c
// Functions: 1

// ==================== 0x18000a36c: boost::re_detail_500::recursion_saver::~recursion_saver(void) ====================
void __fastcall boost::re_detail_500::recursion_saver::~recursion_saver(boost::re_detail_500::recursion_saver *this)
{
  boost::re_detail_500::recursion_saver *v1; // r8
  __int64 *v2; // rsi
  __int64 *v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // rcx

  v1 = *((boost::re_detail_500::recursion_saver **)this + 3);
  v2 = (__int64 *)((char *)this + 8);
  v3 = (__int64 *)((char *)this + 16);
  if ( v1 != this )
  {
    v5 = *(_QWORD *)v1;
    *(_QWORD *)v1 = *(_QWORD *)this;
    v6 = *v2;
    *(_QWORD *)this = v5;
    v7 = *((_QWORD *)v1 + 1);
    *((_QWORD *)v1 + 1) = v6;
    v8 = *v3;
    *v2 = v7;
    v9 = *((_QWORD *)v1 + 2);
    *((_QWORD *)v1 + 2) = v8;
    *v3 = v9;
  }
  v10 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v11 = *v3 - (_QWORD)v10;
    if ( v11 >= 0x1000 )
    {
      v12 = *((char **)v10 - 1);
      v13 = v11 + 39;
      v14 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13);
        __debugbreak();
      }
      v10 = v12;
    }
    operator delete(v10);
    *(_QWORD *)this = 0;
    *v2 = 0;
    *v3 = 0;
  }
}

