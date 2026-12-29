// Binary: bindfltapi.dll
// Group:  boost/object_cache.c
// Functions: 1

// ==================== 0x18000dca4: boost::object_cache<ulong,boost::re_detail_500::w32_regex_traits_implementation<ushort>>::do_get(ulong const &,unsigned __int64) ====================
// Hidden C++ exception states: #wind=8
boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **__fastcall boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get(
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **a1,
        int *a2)
{
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **v3; // r12
  __int64 *v4; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edx
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v7; // r15
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rdx
  unsigned int v15; // ecx
  _QWORD *v16; // r14
  _QWORD *v17; // rdi
  unsigned __int64 v18; // r12
  __int64 v19; // rcx
  void *v20; // rsi
  unsigned int *v21; // rdx
  _QWORD *v22; // r15
  __int64 *v23; // rax
  __int64 *v24; // rbx
  __int64 *v25; // r13
  unsigned int v26; // ecx
  __int64 **v27; // rax
  __int64 *v28; // rax
  _QWORD *v29; // rbx
  void *v30; // rcx
  __int64 *v31; // rdx
  __int64 *v32; // rax
  __int64 *i; // rax
  void *v34; // rax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rcx
  __int64 **v37; // r10
  __int64 *v38; // rcx
  __int64 v39; // r9
  _QWORD *v40; // r8
  __int64 *v41; // rax
  __int64 **v42; // rdx
  __int64 *v43; // rax
  __int64 v44; // r9
  __int64 v45; // r10
  _QWORD *v46; // r8
  _QWORD *v47; // rdx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  _QWORD *v52; // rax
  _QWORD *v53; // rax
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v54; // [rsp+30h] [rbp-91h]
  _QWORD v55[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 **v56; // [rsp+48h] [rbp-79h] BYREF
  __int64 v57; // [rsp+50h] [rbp-71h]
  int v58; // [rsp+58h] [rbp-69h] BYREF
  __int64 v59; // [rsp+60h] [rbp-61h]
  __int64 *v60; // [rsp+68h] [rbp-59h]
  int v61; // [rsp+74h] [rbp-4Dh]
  __int64 *v62; // [rsp+78h] [rbp-49h]
  __int64 *v63; // [rsp+80h] [rbp-41h]
  int v64; // [rsp+8Ch] [rbp-35h]
  __int64 *v65; // [rsp+90h] [rbp-31h]
  __int64 v66; // [rsp+98h] [rbp-29h]
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v67; // [rsp+A0h] [rbp-21h]
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v68; // [rsp+A8h] [rbp-19h]
  volatile signed __int32 *v69; // [rsp+B0h] [rbp-11h]
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v70; // [rsp+B8h] [rbp-9h]
  volatile signed __int32 *v71; // [rsp+C0h] [rbp-1h]
  __int64 v72; // [rsp+C8h] [rbp+7h]
  char v73[72]; // [rsp+D0h] [rbp+Fh] BYREF
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v75; // [rsp+138h] [rbp+77h]
  volatile signed __int32 *v76; // [rsp+140h] [rbp+7Fh]

  v66 = -2;
  v3 = a1;
  if ( ?$TSS0_?1??do_get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__CA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??do_get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__CA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA);
    if ( ?$TSS0_?1??do_get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__CA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA == -1 )
    {
      `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data = 0;
      qword_1800344E0 = 0;
      v52 = operator new(0x28u);
      *v52 = v52;
      v52[1] = v52;
      `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data = v52;
      qword_1800344E8 = 0;
      qword_1800344F0 = 0;
      v53 = operator new(0x30u);
      *v53 = v53;
      v53[1] = v53;
      v53[2] = v53;
      *((_WORD *)v53 + 12) = 257;
      qword_1800344E8 = v53;
      atexit(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short> >::do_get'::`2'::`dynamic atexit destructor for 's_data'');
      Init_thread_footer(&?$TSS0_?1??do_get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__CA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA);
    }
  }
  v4 = *(__int64 **)(qword_1800344E8 + 8LL);
  v60 = v4;
  v61 = 0;
  v5 = (__int64 *)qword_1800344E8;
  v62 = (__int64 *)qword_1800344E8;
  if ( *((_BYTE *)v4 + 25) == 0 )
  {
    v6 = *a2;
    do
    {
      if ( *((_DWORD *)v4 + 8) >= v6 )
      {
        v5 = v4;
        v62 = v4;
        v4 = (__int64 *)*v4;
      }
      else
      {
        v4 = (__int64 *)v4[2];
      }
    }
    while ( *((_BYTE *)v4 + 25) == 0 );
  }
  if ( *((_BYTE *)v5 + 25) != 0 || (unsigned int)*a2 < *((_DWORD *)v5 + 8) )
    v5 = (__int64 *)qword_1800344E8;
  if ( v5 == (__int64 *)qword_1800344E8 )
  {
    v75 = (boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)operator new(0x50u);
    v7 = boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>(
           v75,
           *a2);
    v54 = v7;
    v67 = v7;
    v8 = (volatile signed __int32 *)operator new(0x18u);
    v76 = v8;
    *(_OWORD *)v8 = 0;
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 3) = 1;
    *(_QWORD *)v8 = &std::_Ref_count<boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
    v68 = v7;
    v69 = v8;
    _InterlockedAdd(v8 + 2, 1u);
    v70 = v7;
    v71 = v8;
    v72 = 0;
    v9 = `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
    if ( qword_1800344E0 == 0x666666666666666LL )
      std::_Xlength_error("list too long");
    v55[0] = &`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
    v55[1] = 0;
    v10 = operator new(0x28u);
    v10[2] = v7;
    v10[3] = v8;
    v10[4] = 0;
    ++qword_1800344E0;
    v11 = *(_QWORD **)(v9 + 8);
    *v10 = v9;
    v10[1] = v11;
    v55[1] = 0;
    *(_QWORD *)(v9 + 8) = v10;
    *v11 = v10;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>,void *>>>((std::_List_node_emplace_op2<class std::allocator<struct std::_List_node<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>, void *>>> *)v55);
    v12 = *(_QWORD *)(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data
                    + 8LL);
    v58 = *a2;
    v59 = v12;
    std::map<unsigned long,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>::insert<std::pair<unsigned long,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>,0>(
      &qword_1800344E8,
      v73,
      &v58);
    v13 = *(__int64 **)(qword_1800344E8 + 8LL);
    v63 = v13;
    v64 = 0;
    v14 = (__int64 *)qword_1800344E8;
    v65 = (__int64 *)qword_1800344E8;
    if ( *((_BYTE *)v13 + 25) == 0 )
    {
      v15 = *a2;
      do
      {
        if ( *((_DWORD *)v13 + 8) >= v15 )
        {
          v14 = v13;
          v65 = v13;
          v13 = (__int64 *)*v13;
        }
        else
        {
          v13 = (__int64 *)v13[2];
        }
      }
      while ( *((_BYTE *)v13 + 25) == 0 );
    }
    if ( *((_BYTE *)v14 + 25) != 0 || (unsigned int)*a2 < *((_DWORD *)v14 + 8) )
      v14 = (__int64 *)qword_1800344E8;
    *(_QWORD *)(*(_QWORD *)(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data
                          + 8LL)
              + 32LL) = v14 + 4;
    if ( (unsigned __int64)qword_1800344F0 > 5 )
    {
      v16 = (_QWORD *)`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
      v17 = (_QWORD *)*`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
      v18 = qword_1800344F0;
      while ( v17 != v16 && v18 > 5 )
      {
        v19 = v17[3];
        if ( v19 != 0 && *(_DWORD *)(v19 + 8) == 1 )
        {
          v20 = v17;
          v17 = (_QWORD *)*v17;
          v21 = *((unsigned int **)v20 + 4);
          v22 = (_QWORD *)qword_1800344E8;
          v23 = *(__int64 **)(qword_1800344E8 + 8LL);
          v24 = (__int64 *)qword_1800344E8;
          v25 = (__int64 *)qword_1800344E8;
          if ( *((_BYTE *)v23 + 25) == 0 )
          {
            v26 = *v21;
            do
            {
              if ( *((_DWORD *)v23 + 8) >= v26 )
              {
                if ( *((_BYTE *)v25 + 25) != 0 && v26 < *((_DWORD *)v23 + 8) )
                  v25 = v23;
                v24 = v23;
                v23 = (__int64 *)*v23;
              }
              else
              {
                v23 = (__int64 *)v23[2];
              }
            }
            while ( *((_BYTE *)v23 + 25) == 0 );
          }
          v27 = (__int64 **)(qword_1800344E8 + 8LL);
          if ( *((_BYTE *)v25 + 25) == 0 )
            v27 = (__int64 **)v25;
          v28 = *v27;
          while ( *((_BYTE *)v28 + 25) == 0 )
          {
            if ( *v21 >= *((_DWORD *)v28 + 8) )
            {
              v28 = (__int64 *)v28[2];
            }
            else
            {
              v25 = v28;
              v28 = (__int64 *)*v28;
            }
          }
          if ( v24 == (__int64 *)*qword_1800344E8 && *((_BYTE *)v25 + 25) != 0 )
          {
            v29 = *(_QWORD **)(qword_1800344E8 + 8LL);
            while ( *((_BYTE *)v29 + 25) == 0 )
            {
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>,void *>>>(
                (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::_List_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>>>>>> *)&qword_1800344E8,
                (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned long const, class std::_List_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>>>>, void *>> *)&qword_1800344E8,
                (struct std::_Tree_node<struct std::pair<unsigned long const, class std::_List_iterator<class std::_List_val<struct std::_List_simple_types<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>>>>, void *> *)v29[2]);
              v30 = v29;
              v29 = (_QWORD *)*v29;
              operator delete(v30);
            }
            v22[1] = v22;
            *v22 = v22;
            v22[2] = v22;
            qword_1800344F0 = 0;
          }
          else
          {
            while ( v24 != v25 )
            {
              v31 = v24;
              v32 = (__int64 *)v24[2];
              if ( *((_BYTE *)v32 + 25) != 0 )
              {
                for ( i = (__int64 *)v24[1]; *((_BYTE *)i + 25) == 0 && v24 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                  v24 = i;
                v24 = i;
              }
              else
              {
                do
                {
                  v24 = v32;
                  v32 = (__int64 *)*v32;
                }
                while ( *((_BYTE *)v32 + 25) == 0 );
              }
              v34 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>>>>>>::_Extract(
                              &qword_1800344E8,
                              v31);
              operator delete(v34);
            }
          }
          **((_QWORD **)v20 + 1) = *(_QWORD *)v20;
          *(_QWORD *)(*(_QWORD *)v20 + 8LL) = *((_QWORD *)v20 + 1);
          --qword_1800344E0;
          v35 = *((volatile signed __int32 **)v20 + 3);
          if ( v35 != nullptr && _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *, unsigned int *))v35)(v35, v21);
            if ( _InterlockedExchangeAdd(v35 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
          }
          operator delete(v20);
          --v18;
        }
        else
        {
          v17 = (_QWORD *)*v17;
        }
      }
      v3 = a1;
      v8 = v76;
      v7 = v54;
    }
    *v3 = v7;
    v3[1] = (boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)v8;
  }
  else
  {
    v36 = `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
    if ( *(_QWORD *)(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data
                   + 8LL) != v5[5] )
    {
      v37 = (__int64 **)operator new(0x28u);
      *v37 = (__int64 *)v37;
      v37[1] = (__int64 *)v37;
      v56 = v37;
      v38 = (__int64 *)v5[5];
      v39 = *v38;
      v57 = 1;
      --qword_1800344E0;
      v40 = (_QWORD *)v38[1];
      *v40 = v39;
      v41 = *(__int64 **)(v39 + 8);
      *v41 = (__int64)v37;
      v42 = (__int64 **)v37[1];
      *v42 = v38;
      v37[1] = v41;
      *(_QWORD *)(v39 + 8) = v40;
      v38[1] = (__int64)v42;
      v43 = *v37;
      v44 = `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
      v45 = **v37;
      if ( 0x666666666666666LL == qword_1800344E0 )
        std::_Xlength_error("list too long");
      ++qword_1800344E0;
      v57 = 0;
      v46 = (_QWORD *)v43[1];
      *v46 = v45;
      v47 = *(_QWORD **)(v45 + 8);
      *v47 = v44;
      v48 = *(_QWORD **)(v44 + 8);
      *v48 = v43;
      *(_QWORD *)(v44 + 8) = v47;
      *(_QWORD *)(v45 + 8) = v46;
      v43[1] = (__int64)v48;
      v5[5] = *(_QWORD *)(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data
                        + 8LL);
      std::list<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>::~list<std::pair<std::shared_ptr<boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>,unsigned long const *>>((std::list<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>, class std::allocator<struct std::pair<class std::shared_ptr<class boost::re_detail_500::w32_regex_traits_implementation<unsigned short> const>, unsigned long const *>>> *)&v56);
      v36 = `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get'::`2'::s_data;
    }
    v49 = *(_QWORD *)(v36 + 8);
    *v3 = nullptr;
    v3[1] = nullptr;
    v50 = *(_QWORD *)(v49 + 24);
    if ( v50 != 0 )
      _InterlockedAdd((volatile signed __int32 *)(v50 + 8), 1u);
    *v3 = *(boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **)(v49 + 16);
    v3[1] = *(boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **)(v49 + 24);
  }
  return v3;
}

