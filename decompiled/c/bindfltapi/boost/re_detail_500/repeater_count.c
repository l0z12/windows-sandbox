// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/repeater_count.c
// Functions: 2

// ==================== 0x180009b5c: boost::re_detail_500::repeater_count<ushort const *>::~repeater_count<ushort const *>(void) ====================
void __fastcall boost::re_detail_500::repeater_count<unsigned short const *>::~repeater_count<unsigned short const *>(
        boost::re_detail_500::repeater_count<unsigned short const *> *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 != 0 )
    **(_QWORD **)this = v1;
}

// ==================== 0x18001bcf0: boost::re_detail_500::repeater_count<ushort const *>::unwind_until(int,boost::re_detail_500::repeater_count<ushort const *> *,int) ====================
boost::re_detail_500::repeater_count<unsigned short const *> *__fastcall boost::re_detail_500::repeater_count<unsigned short const *>::unwind_until(
        boost::re_detail_500::repeater_count<unsigned short const *> *this,
        int a2,
        boost::re_detail_500::repeater_count<unsigned short const *> *a3,
        int a4)
{
  int v7; // edx
  boost::re_detail_500::repeater_count<unsigned short const *> *v8; // rax

LABEL_8:
  if ( a3 != nullptr )
  {
    while ( *((_DWORD *)a3 + 4) != a2 )
    {
      if ( -2 - a4 == *((_DWORD *)a3 + 4) )
        return nullptr;
      a3 = *((boost::re_detail_500::repeater_count<unsigned short const *> **)a3 + 1);
      if ( a3 == nullptr )
        return a3;
      v7 = *((_DWORD *)a3 + 4);
      if ( v7 < 0 )
      {
        v8 = boost::re_detail_500::repeater_count<unsigned short const *>::unwind_until(this, v7, a3, a4);
        if ( v8 != nullptr )
        {
          a3 = *((boost::re_detail_500::repeater_count<unsigned short const *> **)v8 + 1);
          goto LABEL_8;
        }
        return nullptr;
      }
    }
  }
  return a3;
}

