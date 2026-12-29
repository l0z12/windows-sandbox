// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/basic_char_set.c
// Functions: 3

// ==================== 0x180006d80: boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
// Hidden C++ exception states: #wind=2
boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *__fastcall boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v2 = operator new(0x20u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  v3 = operator new(0x20u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 7) = v3;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 1;
  return this;
}

// ==================== 0x1800095c4: boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::~basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
void __fastcall boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct boost::re_detail_500::digraph<unsigned short>>> *v1; // rsi
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx

  v1 = (boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 56);
  v3 = *(_QWORD **)(*((_QWORD *)this + 7) + 8LL);
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<boost::re_detail_500::digraph<unsigned short>,void *>>>(
      v1,
      v1,
      (struct std::_Tree_node<struct boost::re_detail_500::digraph<unsigned short>, void *> *)v3[2]);
    v4 = v3;
    v3 = (_QWORD *)*v3;
    operator delete(v4);
  }
  operator delete(*(void **)v1);
  std::vector<boost::re_detail_500::digraph<unsigned short>>::~vector<boost::re_detail_500::digraph<unsigned short>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 16));
  v5 = *(_QWORD **)(*(_QWORD *)this + 8LL);
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<boost::re_detail_500::digraph<unsigned short>,void *>>>(
      this,
      this,
      (struct std::_Tree_node<struct boost::re_detail_500::digraph<unsigned short>, void *> *)v5[2]);
    v6 = v5;
    v5 = (_QWORD *)*v5;
    operator delete(v6);
  }
  operator delete(*(void **)this);
}

// ==================== 0x18000b8c8: boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::add_range(boost::re_detail_500::digraph<ushort> const &,boost::re_detail_500::digraph<ushort> const &) ====================
void __fastcall boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::add_range(
        boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        const struct boost::re_detail_500::digraph<unsigned short> *a2,
        const struct boost::re_detail_500::digraph<unsigned short> *a3)
{
  __int64 v5; // rdx
  _WORD *v7; // rsi
  __int64 v8; // rdx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *((_QWORD *)this + 3);
  v7 = (_WORD *)((char *)a2 + 2);
  if ( v5 == *((_QWORD *)this + 4) )
  {
    std::vector<boost::re_detail_500::digraph<unsigned short>>::_Emplace_reallocate<boost::re_detail_500::digraph<unsigned short> const &>(
      (boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 16),
      (struct boost::re_detail_500::digraph<unsigned short> *const)v5,
      a2);
  }
  else
  {
    *(_WORD *)v5 = *(_WORD *)a2;
    *(_WORD *)(v5 + 2) = *v7;
    *((_QWORD *)this + 3) += 4LL;
  }
  v8 = *((_QWORD *)this + 3);
  if ( v8 == *((_QWORD *)this + 4) )
  {
    std::vector<boost::re_detail_500::digraph<unsigned short>>::_Emplace_reallocate<boost::re_detail_500::digraph<unsigned short> const &>(
      (boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 16),
      (struct boost::re_detail_500::digraph<unsigned short> *const)v8,
      a3);
  }
  else
  {
    *(_WORD *)v8 = *(_WORD *)a3;
    *(_WORD *)(v8 + 2) = *((_WORD *)a3 + 1);
    *((_QWORD *)this + 3) += 4LL;
  }
  if ( *v7 != 0 )
  {
    *((_BYTE *)this + 41) = 1;
    std::set<boost::re_detail_500::digraph<unsigned short>>::insert<0,0>(this, v9, a2);
    if ( *v7 != 0 )
      *((_BYTE *)this + 41) = 1;
    *((_BYTE *)this + 52) = 0;
  }
  if ( *((_WORD *)a3 + 1) != 0 )
  {
    *((_BYTE *)this + 41) = 1;
    std::set<boost::re_detail_500::digraph<unsigned short>>::insert<0,0>(this, v9, a3);
    if ( *((_WORD *)a3 + 1) != 0 )
      *((_BYTE *)this + 41) = 1;
    *((_BYTE *)this + 52) = 0;
  }
  *((_BYTE *)this + 52) = 0;
}

