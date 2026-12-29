// Binary: bindfltapi.dll
// Group:  boost/object_cache/data.c
// Functions: 1

// ==================== 0x18000a274: boost::object_cache<ulong,boost::re_detail_500::w32_regex_traits_implementation<ushort>>::data::~data(void) ====================
void __fastcall boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::data::~data(
        boost::object_cache<unsigned long, class boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::data *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::_List_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>>>>>> *v1; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx

  v1 = (boost::object_cache<unsigned long, class boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::data *)((char *)this + 16);
  v3 = *(_QWORD **)(*((_QWORD *)this + 2) + 8LL);
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>,void *>>>(
      v1,
      v1,
      (struct std::_Tree_node<struct std::pair<unsigned long const, class std::_List_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>>>>, void *> *)v3[2]);
    v4 = v3;
    v3 = (_QWORD *)*v3;
    operator delete(v4);
  }
  operator delete(*(void **)v1);
  std::list<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>::~list<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>(this);
}

