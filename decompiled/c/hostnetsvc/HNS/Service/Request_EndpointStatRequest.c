// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_EndpointStatRequest.c
// Functions: 1

// ==================== 0x1801ca190: HNS::Service::Request::EndpointStatRequest::Get(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=7
_QWORD *__fastcall HNS::Service::Request::EndpointStatRequest::Get(HNS *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  const unsigned __int16 *v8; // rbx
  _QWORD *v9; // rax
  const unsigned __int16 *v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r9
  __int128 *p_Src; // rax
  __int128 *v15; // r8
  __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 i; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  float v22; // xmm0_4
  float v23; // xmm1_4
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rax
  _QWORD *v28; // r8
  int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // [rsp+28h] [rbp-B9h]
  __int64 v33; // [rsp+38h] [rbp-A9h] BYREF
  _QWORD *v34; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v35; // [rsp+48h] [rbp-99h]
  _QWORD v36[3]; // [rsp+50h] [rbp-91h] BYREF
  __int64 v37; // [rsp+68h] [rbp-79h]
  __int64 v38; // [rsp+70h] [rbp-71h]
  _QWORD *v39; // [rsp+78h] [rbp-69h]
  _QWORD *v40; // [rsp+80h] [rbp-61h]
  __m128i v41; // [rsp+88h] [rbp-59h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-41h]
  __int128 Src; // [rsp+A8h] [rbp-39h] BYREF
  unsigned __int64 v44; // [rsp+B8h] [rbp-29h]
  __int64 v45; // [rsp+C0h] [rbp-21h]
  _GUID v46; // [rsp+C8h] [rbp-19h] BYREF
  _QWORD v47[4]; // [rsp+D8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v42 = -2;
  v39 = a2;
  if ( *(_WORD *)a3 == 0 || *(_WORD *)a3 == 47 && *(_WORD *)(a3 + 2) == 0 )
  {
    v31 = wil::verify_hresult<long>((wil *)0x803B0015LL, (int)a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointstatrequest.cpp",
      (const char *)v31,
      v32);
  }
  if ( HNS::IsCiliumOnWindowsEnabled(a1) )
  {
    HNS::Service::Request::BaseRequest::EmptySuccess(v6, a2);
    return a2;
  }
  v8 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
  v35 = 0;
  v9 = operator new(0x30u);
  *v9 = v9;
  v9[1] = v9;
  v34 = v9;
  memset(v36, 0, sizeof(v36));
  v37 = 7;
  v38 = 8;
  LODWORD(v33) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    v36,
    16,
    v9);
  if ( v8 == nullptr
    || *v8 == 0
    || (unsigned int)_o__wcsicmp(v8, L"/all") == 0
    || (unsigned int)_o__wcsicmp(v8, L"/detailed") == 0 )
  {
    memset(v47, 0, sizeof(v47));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
      L"/all",
      4u);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>((std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  }
  if ( *v8 != 0 )
  {
    while ( 1 )
    {
      v10 = RequestPathHelper::Subpath(v8);
      Src = 0;
      v11 = 0;
      v44 = 0;
      v12 = 7;
      v45 = 7;
      for ( LOWORD(Src) = 0; v8 != v10; v11 = v44 )
      {
        v13 = *v8;
        if ( v11 >= v12 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(&Src);
        }
        else
        {
          v44 = v11 + 1;
          p_Src = &Src;
          if ( v12 > 7 )
            p_Src = (__int128 *)Src;
          *((_WORD *)p_Src + v11) = v13;
          *((_WORD *)p_Src + v11 + 1) = 0;
        }
        ++v8;
        v12 = v45;
      }
      v15 = &Src;
      if ( v12 > 7 )
        v15 = (__int128 *)Src;
      v16 = 0xCBF29CE484222325uLL;
      v17 = 2 * v11;
      for ( i = 0; i < v17; ++i )
        v16 = 0x100000001B3LL * (*((unsigned __int8 *)v15 + i) ^ (unsigned __int64)v16);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
        &v33,
        &v41,
        &Src,
        v16);
      if ( v41.m128i_i64[1] != 0 )
        goto LABEL_40;
      if ( v35 == 0x555555555555555LL )
        std::_Xlength_error("unordered_map/set too long");
      v39 = &v34;
      v40 = nullptr;
      v19 = operator new(0x30u);
      v40 = v19;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v19 + 2),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
      v20 = v35;
      v21 = v35 + 1;
      if ( v35 + 1 < 0 )
        v22 = (float)(v21 & 1 | (v21 >> 1)) + (float)(v21 & 1 | (v21 >> 1));
      else
        v22 = (float)(__int64)v21;
      if ( v38 < 0 )
        v23 = (float)(v38 & 1 | ((unsigned __int64)v38 >> 1)) + (float)(v38 & 1 | ((unsigned __int64)v38 >> 1));
      else
        v23 = (float)v38;
      if ( (float)(v22 / v23) > *(float *)&v33 )
      {
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Rehash_for_1((std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v33);
        v41 = *(__m128i *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
                            &v33,
                            v47,
                            v19 + 2,
                            v16);
        v20 = v35;
      }
      v40 = nullptr;
      v24 = v41.m128i_i64[0];
      v25 = *(_QWORD **)(v41.m128i_i64[0] + 8);
      v35 = v20 + 1;
      *v19 = v41.m128i_i64[0];
      v19[1] = v25;
      *v25 = v19;
      *(_QWORD *)(v24 + 8) = v19;
      v26 = 2 * (v37 & v16);
      v27 = v36[0];
      v28 = *(_QWORD **)(v36[0] + 8 * v26);
      if ( v28 == v34 )
        break;
      if ( v28 == (_QWORD *)v24 )
      {
        *(_QWORD *)(v36[0] + 8 * v26) = v19;
      }
      else if ( *(_QWORD **)(v36[0] + 8 * v26 + 8) == v25 )
      {
        goto LABEL_39;
      }
LABEL_40:
      v8 = v10;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
      if ( *v10 == 0 )
        goto LABEL_41;
    }
    *(_QWORD *)(v36[0] + 8 * v26) = v19;
LABEL_39:
    *(_QWORD *)(v27 + 8 * v26 + 8) = v19;
    goto LABEL_40;
  }
LABEL_41:
  v46 = 0;
  if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v46) )
  {
    v30 = wil::verify_hresult<long>((wil *)0x80070003LL, v29);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointstatrequest.cpp",
      (const char *)v30,
      v32);
  }
  HNS::Service::Request::EndpointStatRequest::Get(a1, a2, &v46);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)v36);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v34);
  return a2;
}

