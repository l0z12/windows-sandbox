// Binary: rdp4vs.dll
// Group:  TokenValidator.c
// Functions: 15

// ==================== 0x180012668: TokenValidator::TokenValidator(void) ====================
// Hidden C++ exception states: #wind=2
TokenValidator *__fastcall TokenValidator::TokenValidator(TokenValidator *this)
{
  std::_Tree_alloc<0, struct std::_Tree_base_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>>>> *v2; // rcx

  *((_DWORD *)this + 8) = -607474739;
  *((_QWORD *)this + 3) = "TokenValidator";
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 1) = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 2) = &CTSUnknown::`vftable'{for `CTSObject'};
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 5) = (char *)this + 8;
  *(_QWORD *)this = &TokenValidator::`vftable';
  *((_QWORD *)this + 1) = &TokenValidator::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 2) = &TokenValidator::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 7) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,void *>>>::_Buyheadnode((std::_Tree_alloc<0, struct std::_Tree_base_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>>>> *)&TokenValidator::`vftable'{for `INonDelegatingUnknown'});
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 9) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,void *>>>::_Buyheadnode(v2);
  return this;
}

// ==================== 0x180012e48: TokenValidator::~TokenValidator(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall TokenValidator::~TokenValidator(TokenValidator *this)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax

  *(_QWORD *)this = &TokenValidator::`vftable';
  *((_QWORD *)this + 1) = &TokenValidator::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 2) = &TokenValidator::`vftable'{for `CTSObject'};
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
      CurrentThreadActivityIdPrefix);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,void *,TokenValidator::ci_less,std::allocator<std::pair<std::wstring const,void *>>,0>>::clear((TokenValidator *)((char *)this + 72));
  operator delete(*((void **)this + 9));
  std::_Tree<std::_Tmap_traits<std::wstring,void *,TokenValidator::ci_less,std::allocator<std::pair<std::wstring const,void *>>,0>>::clear((TokenValidator *)((char *)this + 56));
  operator delete(*((void **)this + 7));
  *((_QWORD *)this + 1) = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 2) = &CTSObject::`vftable';
  *((_DWORD *)this + 9) |= 8u;
}

// ==================== 0x180013750: TokenValidator::AddRef(void) ====================
unsigned int __fastcall TokenValidator::AddRef(TokenValidator *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
}

// ==================== 0x180013768: TokenValidator::Cleanup(void) ====================
void __fastcall TokenValidator::Cleanup(TokenValidator *this)
{
  std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *, struct TokenValidator::ci_less, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>>, 0>> *v1; // rdi
  __int64 *j; // rbx
  void *v4; // rcx
  __int64 **v5; // rax
  __int64 *v6; // rcx
  __int64 *i; // rax
  __int64 *m; // rbx
  void *v9; // rcx
  __int64 **v10; // rax
  __int64 *v11; // rcx
  __int64 *k; // rax

  v1 = (TokenValidator *)((char *)this + 56);
  j = **((__int64 ***)this + 7);
  while ( j != *(__int64 **)v1 )
  {
    v4 = (void *)j[8];
    if ( v4 != nullptr )
      BCryptDestroyKey(v4);
    if ( *((_BYTE *)j + 25) == 0 )
    {
      v5 = (__int64 **)j[2];
      if ( *((_BYTE *)v5 + 25) != 0 )
      {
        for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
          j = i;
        j = i;
      }
      else
      {
        v6 = *v5;
        for ( j = (__int64 *)j[2]; *((_BYTE *)v6 + 25) == 0; v6 = (__int64 *)*v6 )
          j = v6;
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,void *,TokenValidator::ci_less,std::allocator<std::pair<std::wstring const,void *>>,0>>::clear(v1);
  m = **((__int64 ***)this + 9);
  while ( m != *((__int64 **)this + 9) )
  {
    v9 = (void *)m[8];
    if ( v9 != nullptr )
      BCryptCloseAlgorithmProvider(v9, 0);
    if ( *((_BYTE *)m + 25) == 0 )
    {
      v10 = (__int64 **)m[2];
      if ( *((_BYTE *)v10 + 25) != 0 )
      {
        for ( k = (__int64 *)m[1]; *((_BYTE *)k + 25) == 0 && m == (__int64 *)k[2]; k = (__int64 *)k[1] )
          m = k;
        m = k;
      }
      else
      {
        v11 = *v10;
        for ( m = (__int64 *)m[2]; *((_BYTE *)v11 + 25) == 0; v11 = (__int64 *)*v11 )
          m = v11;
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,void *,TokenValidator::ci_less,std::allocator<std::pair<std::wstring const,void *>>,0>>::clear((TokenValidator *)((char *)this + 72));
}

// ==================== 0x1800143b4: TokenValidator::InitializeAlgMap(ushort const * const *,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall TokenValidator::InitializeAlgMap(TokenValidator *this, const unsigned __int16 **a2, unsigned int a3)
{
  const unsigned __int16 **v3; // rax
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  std::_Tree_buy<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>>> *v6; // r15
  const unsigned __int16 *v7; // r14
  __int64 *v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  __int64 *v11; // rsi
  __int64 *v12; // rdi
  NTSTATUS v13; // eax
  BCRYPT_ALG_HANDLE v14; // rsi
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  __int64 *v17; // rbx
  __int64 *v18; // rdi
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, void *> *v19; // rax
  int CurrentThreadActivityIdPrefix; // eax
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+38h] [rbp-41h] BYREF
  const unsigned __int16 *const *v24; // [rsp+40h] [rbp-39h]
  int v25[2]; // [rsp+48h] [rbp-31h] BYREF
  void *v26[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  unsigned __int64 v28; // [rsp+68h] [rbp-11h]
  void *v29[3]; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp+Fh]
  __int64 v31; // [rsp+90h] [rbp+17h]

  v3 = a2;
  v24 = a2;
  v4 = 0;
  phAlgorithm = nullptr;
  v5 = 0;
  if ( a3 == 0 )
    return v4;
  v6 = (TokenValidator *)((char *)this + 72);
  while ( 1 )
  {
    v7 = *v3;
    v8 = *(__int64 **)v6;
    v28 = 7;
    v27 = 0;
    LOWORD(v26[0]) = 0;
    if ( *v7 != 0 )
    {
      v9 = -1;
      do
        ++v9;
      while ( v7[v9] != 0 );
    }
    else
    {
      v9 = 0;
    }
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      v7,
      v9);
    v11 = *(__int64 **)v6;
    v12 = *(__int64 **)(*(_QWORD *)v6 + 8LL);
    while ( *((_BYTE *)v12 + 25) == 0 )
    {
      if ( (unsigned __int8)std::less<std::wstring>::operator()(v10, v12 + 4, v26) != 0 )
      {
        v12 = (__int64 *)v12[2];
      }
      else
      {
        v11 = v12;
        v12 = (__int64 *)*v12;
      }
    }
    if ( v11 == *(__int64 **)v6 || (unsigned __int8)std::less<std::wstring>::operator()(v10, v26, v11 + 4) != 0 )
      v11 = *(__int64 **)v6;
    if ( v28 >= 8 )
      operator delete(v26[0]);
    if ( v8 != v11 )
      goto LABEL_35;
    v13 = BCryptOpenAlgorithmProvider(&phAlgorithm, v7, nullptr, 0);
    if ( v13 != 0 )
    {
      v4 = v13 | 0x10000000;
      if ( v13 < 0 )
        break;
    }
    v14 = phAlgorithm;
    v28 = 7;
    v27 = 0;
    LOWORD(v26[0]) = 0;
    if ( *v7 != 0 )
    {
      v15 = -1;
      do
        ++v15;
      while ( v7[v15] != 0 );
    }
    else
    {
      v15 = 0;
    }
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      v7,
      v15);
    v17 = *(__int64 **)v6;
    v18 = *(__int64 **)(*(_QWORD *)v6 + 8LL);
    while ( *((_BYTE *)v18 + 25) == 0 )
    {
      if ( (unsigned __int8)std::less<std::wstring>::operator()(v16, v18 + 4, v26) != 0 )
      {
        v18 = (__int64 *)v18[2];
      }
      else
      {
        v17 = v18;
        v18 = (__int64 *)*v18;
      }
    }
    if ( v17 == *(__int64 **)v6 || (unsigned __int8)std::less<std::wstring>::operator()(v16, v26, v17 + 4) != 0 )
    {
      v30 = 7;
      v29[2] = nullptr;
      LOWORD(v29[0]) = 0;
      std::wstring::_Assign_rv(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
        (struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      v31 = 0;
      v19 = std::_Tree_buy<std::pair<std::wstring const,void *>>::_Buynode<std::pair<std::wstring,void *>>(
              v6,
              (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)v29);
      std::map<std::wstring,void *>::_Insert_hint<std::pair<std::wstring const,void *> &,std::_Tree_node<std::pair<std::wstring const,void *>,void *> *>(
        (int)v6,
        (int)v25,
        (int)v17,
        v19);
      v17 = *(__int64 **)v25;
      if ( v30 >= 8 )
        operator delete(v29[0]);
    }
    v17[8] = (__int64)v14;
    if ( v28 >= 8 )
      operator delete(v26[0]);
LABEL_35:
    ++v5;
    v3 = (const unsigned __int16 **)++v24;
    if ( v5 >= a3 )
      return v4;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18,
      (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)"BCryptOpenAlgorithmProvider failed.",
      v4);
  }
  return v4;
}

// ==================== 0x180014678: TokenValidator::InitializeKeyMap(void * const *,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall TokenValidator::InitializeKeyMap(TokenValidator *this, void *const *a2, unsigned int a3)
{
  TokenValidator *v3; // r15
  DWORD v4; // esi
  signed int v5; // edi
  __int64 v6; // rax
  const CERT_CONTEXT *v7; // r13
  signed int LastError; // eax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r14
  signed int v11; // eax
  unsigned __int16 *v12; // rbx
  DWORD v13; // eax
  unsigned __int64 v14; // r8
  std::_Tree_buy<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>>> *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r15
  const wchar_t *v19; // r14
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  __int64 i; // rsi
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  __int64 v26; // rdx
  __int64 **v27; // rax
  __int64 *k; // rcx
  __int64 j; // rax
  signed int v30; // eax
  BCRYPT_KEY_HANDLE v31; // r14
  __int64 *v32; // rbx
  __int64 *v33; // rsi
  const wchar_t *v34; // rcx
  const wchar_t *v35; // rdx
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, void *>, void *> *v38; // rax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int CurrentThreadActivityIdPrefix; // eax
  DWORD pcbData; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v45; // [rsp+34h] [rbp-65h]
  unsigned int v46; // [rsp+38h] [rbp-61h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+40h] [rbp-59h] BYREF
  __int64 v48; // [rsp+48h] [rbp-51h]
  int v49[2]; // [rsp+50h] [rbp-49h] BYREF
  void *const *v50; // [rsp+58h] [rbp-41h]
  TokenValidator *v51; // [rsp+60h] [rbp-39h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 v53; // [rsp+80h] [rbp-19h]
  void *v54[3]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v55; // [rsp+A0h] [rbp+7h]
  __int64 v56; // [rsp+A8h] [rbp+Fh]

  v46 = a3;
  v50 = a2;
  v3 = this;
  v51 = this;
  v4 = 0;
  v5 = 0;
  phKey = nullptr;
  v45 = 0;
  if ( a3 == 0 )
    return (unsigned int)v5;
  v6 = 0;
  v48 = 0;
  while ( 1 )
  {
    v7 = (const CERT_CONTEXT *)a2[v6];
    pcbData = 0;
    if ( !CertGetCertificateContextProperty(v7, 3u, nullptr, &pcbData) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( v5 < 0 )
        break;
    }
    v9 = (unsigned __int8 *)operator new[](pcbData, (const std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20,
          (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
          CurrentThreadActivityIdPrefix,
          (__int64)"BYTE");
      }
      return (unsigned int)-2147024882;
    }
    if ( !CertGetCertificateContextProperty(v7, 3u, v9, &pcbData) )
    {
      v11 = GetLastError();
      v5 = v11;
      if ( v11 > 0 )
        v5 = (unsigned __int16)v11 | 0x80070000;
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v40 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            21,
            (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
            v40,
            (__int64)"CertGetCertificateContextProperty failed",
            v5);
        }
        operator delete[](v10);
        return (unsigned int)v5;
      }
    }
    v12 = (unsigned __int16 *)operator new[](2LL * (2 * pcbData + 3), (const std::nothrow_t *)&std::nothrow);
    v13 = pcbData;
    if ( pcbData != 0 )
    {
      do
      {
        swprintf_s(&v12[2 * v4], 4u, L"%02hX", v10[v4]);
        ++v4;
        v13 = pcbData;
      }
      while ( v4 < pcbData );
    }
    v12[2 * v13] = 0;
    v53 = 7;
    String2[2] = nullptr;
    LOWORD(String2[0]) = 0;
    if ( *v12 != 0 )
    {
      v14 = -1;
      do
        ++v14;
      while ( v12[v14] != 0 );
    }
    else
    {
      v14 = 0;
    }
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)String2,
      v12,
      v14);
    operator delete[](v10);
    operator delete[](v12);
    v15 = (TokenValidator *)((char *)v3 + 56);
    v16 = *((_QWORD *)v3 + 7);
    v17 = *(_QWORD *)(v16 + 8);
    v18 = v16;
    while ( *(_BYTE *)(v17 + 25) == 0 )
    {
      v19 = (const wchar_t *)(v17 + 32);
      v20 = (const wchar_t *)String2;
      if ( v53 >= 8 )
        v20 = String2[0];
      if ( *(_QWORD *)(v17 + 56) < 8u )
        v21 = (const wchar_t *)(v17 + 32);
      else
        v21 = *(const wchar_t **)v19;
      if ( _wcsicmp(v21, v20) >= 0 )
      {
        if ( *(_BYTE *)(v18 + 25) != 0 )
        {
          if ( *(_QWORD *)(v17 + 56) >= 8u )
            v19 = *(const wchar_t **)v19;
          v22 = (const wchar_t *)String2;
          if ( v53 >= 8 )
            v22 = String2[0];
          if ( _wcsicmp(v22, v19) < 0 )
            v18 = v17;
        }
        v16 = v17;
        v17 = *(_QWORD *)v17;
      }
      else
      {
        v17 = *(_QWORD *)(v17 + 16);
      }
    }
    if ( *(_BYTE *)(v18 + 25) != 0 )
      i = *(_QWORD *)v15 + 8LL;
    else
      i = v18;
LABEL_38:
    for ( i = *(_QWORD *)i; *(_BYTE *)(i + 25) == 0; i = *(_QWORD *)(i + 16) )
    {
      v24 = (const wchar_t *)(i + 32);
      if ( *(_QWORD *)(i + 56) >= 8u )
        v24 = *(const wchar_t **)v24;
      v25 = (const wchar_t *)String2;
      if ( v53 >= 8 )
        v25 = String2[0];
      if ( _wcsicmp(v25, v24) < 0 )
      {
        v18 = i;
        goto LABEL_38;
      }
    }
    v4 = 0;
    v26 = 0;
    while ( v16 != v18 )
    {
      ++v26;
      if ( *(_BYTE *)(v16 + 25) == 0 )
      {
        v27 = *(__int64 ***)(v16 + 16);
        if ( *((_BYTE *)v27 + 25) != 0 )
        {
          for ( j = *(_QWORD *)(v16 + 8); *(_BYTE *)(j + 25) == 0 && v16 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
            v16 = j;
          v16 = j;
        }
        else
        {
          v16 = *(_QWORD *)(v16 + 16);
          for ( k = *v27; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
            v16 = (__int64)k;
        }
      }
    }
    if ( v26 == 0 )
    {
      if ( !CryptImportPublicKeyInfoEx2(0x10001u, &v7->pCertInfo->SubjectPublicKeyInfo, 0x80000000, nullptr, &phKey) )
      {
        v30 = GetLastError();
        v5 = v30;
        if ( v30 > 0 )
          v5 = (unsigned __int16)v30 | 0x80070000;
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v41 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              23,
              (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
              v41,
              (__int64)"CryptImportPublicKeyInfoEx2 Failed",
              v5);
          }
          if ( v53 >= 8 )
            operator delete(String2[0]);
          v53 = 7;
          return (unsigned int)v5;
        }
      }
      v31 = phKey;
      v32 = *(__int64 **)v15;
      v33 = *(__int64 **)(*(_QWORD *)v15 + 8LL);
      while ( *((_BYTE *)v33 + 25) == 0 )
      {
        v34 = (const wchar_t *)(v33 + 4);
        v35 = (const wchar_t *)String2;
        if ( v53 >= 8 )
          v35 = String2[0];
        if ( (unsigned __int64)v33[7] >= 8 )
          v34 = *(const wchar_t **)v34;
        if ( _wcsicmp(v34, v35) >= 0 )
        {
          v32 = v33;
          v33 = (__int64 *)*v33;
        }
        else
        {
          v33 = (__int64 *)v33[2];
        }
      }
      if ( v32 != *(__int64 **)v15 )
      {
        v36 = (const wchar_t *)(v32 + 4);
        if ( (unsigned __int64)v32[7] >= 8 )
          v36 = *(const wchar_t **)v36;
        v37 = (const wchar_t *)String2;
        if ( v53 >= 8 )
          v37 = String2[0];
        v4 = 0;
        if ( _wcsicmp(v37, v36) < 0 )
        {
LABEL_81:
          v55 = 7;
          v54[2] = nullptr;
          LOWORD(v54[0]) = 0;
          std::wstring::assign(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)String2,
            0,
            0xFFFFFFFFFFFFFFFFuLL);
          v56 = 0;
          v38 = std::_Tree_buy<std::pair<std::wstring const,void *>>::_Buynode<std::pair<std::wstring,void *>>(
                  v15,
                  (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)v54);
          std::_Tree<std::_Tmap_traits<std::wstring,void *,TokenValidator::ci_less,std::allocator<std::pair<std::wstring const,void *>>,0>>::_Insert_hint<std::pair<std::wstring const,void *> &,std::_Tree_node<std::pair<std::wstring const,void *>,void *> *>(
            (int)v15,
            (int)v49,
            (int)v32,
            (wchar_t *)v38 + 16,
            v38);
          v32 = *(__int64 **)v49;
          if ( v55 >= 8 )
            operator delete(v54[0]);
        }
        v32[8] = (__int64)v31;
        goto LABEL_84;
      }
      v4 = 0;
      goto LABEL_81;
    }
LABEL_84:
    if ( v53 >= 8 )
      operator delete(String2[0]);
    ++v45;
    v6 = ++v48;
    if ( v45 >= v46 )
      return (unsigned int)v5;
    a2 = v50;
    v3 = v51;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v39 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
      v39,
      (__int64)"CertGetCertificateContextProperty failed",
      v5);
  }
  return (unsigned int)v5;
}

// ==================== 0x180014cc0: TokenValidator::IsSignatureValid(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall TokenValidator::IsSignatureValid(TokenValidator *this, const unsigned __int16 *a2, int *a3)
{
  int *v3; // rsi
  HRESULT v6; // ebx
  CHAR *v7; // r12
  wchar_t *v8; // rax
  int v9; // r15d
  unsigned int CurrentThreadActivityIdPrefix; // eax
  WCHAR *v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // kr00_8
  unsigned __int16 *v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  __m128i *v21; // rdi
  __int64 v22; // r12
  __int64 v23; // rsi
  unsigned int v24; // eax
  __int64 v25; // rdx
  _WORD *v26; // rax
  const wchar_t *v27; // r15
  _QWORD *v28; // rdi
  __int64 *v29; // rsi
  const wchar_t *v30; // rcx
  const wchar_t *v31; // rdx
  TokenValidator *v32; // rsi
  _QWORD *v33; // rax
  const wchar_t *v34; // rdx
  __int64 v35; // r15
  void *v36; // rax
  int v37; // eax
  int v38; // edx
  const char *v39; // rdi
  const WCHAR *v40; // rcx
  signed int v41; // esi
  signed int LastError; // eax
  _BYTE *v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // r13
  unsigned int v47; // eax
  unsigned __int64 v48; // rsi
  signed int v49; // eax
  int v50; // eax
  int v51; // edx
  bool IsEnabled; // al
  unsigned int v53; // ecx
  int v54; // esi
  signed int v55; // eax
  DWORD v56; // ebx
  const unsigned __int16 *v57; // rdx
  unsigned __int64 v58; // r8
  int v59; // eax
  DWORD *pdwSkip; // [rsp+28h] [rbp-91h]
  DWORD *pdwSkipa; // [rsp+28h] [rbp-91h]
  DWORD *pdwSkipb; // [rsp+28h] [rbp-91h]
  CHAR *lpMultiByteStr; // [rsp+40h] [rbp-79h]
  DWORD pcbBinary; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v65; // [rsp+4Ch] [rbp-6Dh]
  DWORD pcchUnescaped; // [rsp+50h] [rbp-69h] BYREF
  int v67; // [rsp+54h] [rbp-65h] BYREF
  void *v68; // [rsp+58h] [rbp-61h]
  int *v69; // [rsp+60h] [rbp-59h]
  __m128i v70; // [rsp+68h] [rbp-51h] BYREF
  __int64 v71; // [rsp+78h] [rbp-41h]
  LPCWCH lpWideCharStr; // [rsp+80h] [rbp-39h]
  TokenValidator *v73; // [rsp+88h] [rbp-31h]
  unsigned __int16 *Src; // [rsp+90h] [rbp-29h]
  wchar_t *v75; // [rsp+98h] [rbp-21h]
  _BYTE v76[24]; // [rsp+A0h] [rbp-19h] BYREF
  void *v77[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v78; // [rsp+C8h] [rbp+Fh]
  unsigned __int64 v79; // [rsp+D0h] [rbp+17h]

  v3 = a3;
  v69 = a3;
  lpWideCharStr = a2;
  v73 = this;
  v6 = 0;
  v68 = nullptr;
  pcbBinary = 0;
  pcchUnescaped = 0;
  v65 = 0;
  v7 = nullptr;
  lpMultiByteStr = nullptr;
  v70 = 0;
  v71 = 0;
  v67 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC99039>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_MSRC99039> *)&`wil::Feature<__WilFeatureTraits_Feature_MSRC99039>::GetImpl'::`2'::impl);
  v8 = wcsstr(a2, L"&Signature=");
  v75 = v8;
  v9 = 1;
  if ( v8 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        &WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    goto LABEL_6;
  }
  v12 = v8 + 11;
  v13 = -1;
  do
    ++v13;
  while ( v12[v13] != 0 );
  pcchUnescaped = v13 + 1;
  v15 = (unsigned int)(v13 + 1);
  v14 = 2 * v15;
  if ( !is_mul_ok(v15, 2u) )
    v14 = -1;
  v16 = (unsigned __int16 *)operator new[](v14, (const std::nothrow_t *)&std::nothrow);
  Src = v16;
  if ( v16 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        32,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v17,
        (__int64)"WCHAR");
    }
    v6 = -2147024882;
    v3 = v69;
    goto LABEL_6;
  }
  v6 = UrlUnescapeW(v12, v16, &pcchUnescaped, 0);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v18,
        (__int64)"UrlUnescape Failed",
        v6);
    }
    goto LABEL_41;
  }
  v79 = 7;
  v78 = 0;
  LOWORD(v77[0]) = 0;
  if ( *Src != 0 )
  {
    v19 = -1;
    do
      ++v19;
    while ( Src[v19] != 0 );
  }
  else
  {
    v19 = 0;
  }
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77,
    Src,
    v19);
  v21 = (__m128i *)TokenValidator::Split(v20, v76, v77, 124);
  if ( &v70 == v21 )
  {
    v23 = v70.m128i_i64[1];
    v22 = v70.m128i_i64[0];
  }
  else
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v70);
    v22 = v21->m128i_i64[0];
    v70.m128i_i64[0] = v21->m128i_i64[0];
    v23 = v21->m128i_i64[1];
    v70.m128i_i64[1] = v23;
    v71 = v21[1].m128i_i64[0];
    v21->m128i_i64[0] = 0;
    v21->m128i_i64[1] = 0;
    v21[1].m128i_i64[0] = 0;
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v76);
  if ( v79 >= 8 )
    operator delete(v77[0]);
  if ( v23 - v22 != 128 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v24 = RdpWppGetCurrentThreadActivityIdPrefix();
    v25 = 34;
    goto LABEL_39;
  }
  if ( *(_QWORD *)(v22 + 24) < 8u )
    v26 = (_WORD *)v22;
  else
    v26 = *(_WORD **)v22;
  if ( *v26 == 49 && v26[1] == 0 )
  {
    v27 = (const wchar_t *)(v22 + 64);
    v28 = *((_QWORD **)this + 7);
    v29 = (__int64 *)v28[1];
    while ( *((_BYTE *)v29 + 25) == 0 )
    {
      v30 = (const wchar_t *)(v29 + 4);
      if ( *(_QWORD *)(v22 + 88) < 8u )
        v31 = (const wchar_t *)(v22 + 64);
      else
        v31 = *(const wchar_t **)v27;
      if ( (unsigned __int64)v29[7] >= 8 )
        v30 = *(const wchar_t **)v30;
      if ( _wcsicmp(v30, v31) >= 0 )
      {
        v28 = v29;
        v29 = (__int64 *)*v29;
      }
      else
      {
        v29 = (__int64 *)v29[2];
      }
    }
    v32 = v73;
    v33 = *((_QWORD **)v73 + 7);
    if ( v28 != v33 )
    {
      v34 = (const wchar_t *)(v28 + 4);
      if ( v28[7] >= 8u )
        v34 = *(const wchar_t **)v34;
      if ( *(_QWORD *)(v22 + 88) >= 8u )
        v27 = *(const wchar_t **)v27;
      if ( _wcsicmp(v27, v34) >= 0 )
      {
LABEL_71:
        if ( *((_QWORD **)v32 + 7) == v28 )
        {
          v9 = 1;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v24 = RdpWppGetCurrentThreadActivityIdPrefix();
          v25 = 36;
          goto LABEL_39;
        }
        v35 = v28[8];
        pcbBinary = (unsigned int)(3 * *(_DWORD *)(v22 + 112)) >> 2;
        v36 = operator new[](pcbBinary, (const std::nothrow_t *)&std::nothrow);
        v68 = v36;
        if ( v36 == nullptr )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v37 = RdpWppGetCurrentThreadActivityIdPrefix();
            v38 = 37;
            v39 = "BYTE";
LABEL_81:
            WPP_SF_Ds(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v38,
              (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
              v37,
              (__int64)v39);
          }
LABEL_82:
          v6 = -2147024882;
LABEL_83:
          v9 = 1;
          goto LABEL_40;
        }
        v40 = (const WCHAR *)(v22 + 96);
        if ( *(_QWORD *)(v22 + 120) >= 8u )
          v40 = *(const WCHAR **)v40;
        v41 = 0;
        if ( CryptStringToBinaryW(v40, 0, 1u, (BYTE *)v36, &pcbBinary, nullptr, nullptr) )
          goto LABEL_94;
        LastError = GetLastError();
        v41 = LastError;
        if ( LastError > 0 )
          v41 = (unsigned __int16)LastError | 0x80070000;
        v6 = v41;
        if ( v41 >= 0 )
        {
LABEL_94:
          v43 = WPP_GLOBAL_Control;
        }
        else
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v44 = RdpWppGetCurrentThreadActivityIdPrefix();
            LODWORD(pdwSkip) = v41;
            WPP_SF_DsD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              43,
              (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
              v44,
              (__int64)"::CryptStringToBinary Failed",
              pdwSkip);
            v43 = WPP_GLOBAL_Control;
            goto LABEL_96;
          }
        }
        v6 = v41;
        if ( v41 >= 0 )
        {
          v46 = v75 - lpWideCharStr;
          v47 = WideCharToMultiByte(0xFDE9u, 0x80u, lpWideCharStr, v46, nullptr, 0, nullptr, nullptr);
          v48 = v47;
          if ( v47 != 0 )
            goto LABEL_111;
          v49 = GetLastError();
          if ( v49 == 1113 )
            goto LABEL_83;
          v6 = v49 > 0 ? (unsigned __int16)v49 | 0x80070000 : v49;
          if ( v6 >= 0 )
          {
LABEL_111:
            lpMultiByteStr = (CHAR *)operator new[](v48, (const std::nothrow_t *)&std::nothrow);
            if ( lpMultiByteStr == nullptr )
            {
              if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_82;
              }
              v37 = RdpWppGetCurrentThreadActivityIdPrefix();
              v38 = 40;
              v39 = "char";
              goto LABEL_81;
            }
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC99039>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_MSRC99039> *)&`wil::Feature<__WilFeatureTraits_Feature_MSRC99039>::GetImpl'::`2'::impl);
            v53 = v65;
            if ( IsEnabled )
              v53 = v48;
            v65 = v53;
            v54 = WideCharToMultiByte(0xFDE9u, 0x80u, lpWideCharStr, v46, lpMultiByteStr, v48, nullptr, nullptr);
            if ( v54 != 0 )
              goto LABEL_128;
            v55 = GetLastError();
            if ( v55 == 1113 )
              goto LABEL_83;
            v6 = v55 > 0 ? (unsigned __int16)v55 | 0x80070000 : v55;
            if ( v6 >= 0 )
            {
LABEL_128:
              v56 = pcbBinary;
              v57 = (const unsigned __int16 *)(v22 + 32);
              if ( *(_QWORD *)(v22 + 56) >= 8u )
                v57 = *(const unsigned __int16 **)v57;
              v79 = 7;
              v78 = 0;
              LOWORD(v77[0]) = 0;
              if ( *v57 != 0 )
              {
                v58 = -1;
                do
                  ++v58;
                while ( v57[v58] != 0 );
              }
              else
              {
                v58 = 0;
              }
              std::wstring::assign(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v77,
                v57,
                v58);
              v7 = lpMultiByteStr;
              v6 = TokenValidator::VerifySignature(v73, v77, v35, lpMultiByteStr, v54, v68, v56, &v67);
              if ( v6 < 0
                && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v59 = RdpWppGetCurrentThreadActivityIdPrefix();
                LODWORD(pdwSkipb) = v6;
                WPP_SF_DsD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  42,
                  (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
                  v59,
                  (__int64)"TokenValidator::VerifySignature Failed",
                  pdwSkipb);
              }
              v9 = 1;
              goto LABEL_41;
            }
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_83;
            }
            v50 = RdpWppGetCurrentThreadActivityIdPrefix();
            v51 = 41;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              v9 = 1;
              v7 = nullptr;
              goto LABEL_41;
            }
            v50 = RdpWppGetCurrentThreadActivityIdPrefix();
            v51 = 39;
          }
          LODWORD(pdwSkipa) = v6;
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v51,
            (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
            v50,
            (__int64)"::WideCharToMultiByte Failed",
            pdwSkipa);
          goto LABEL_83;
        }
LABEL_96:
        if ( v43 != (_BYTE *)&WPP_GLOBAL_Control && (v43[28] & 8) != 0 && v43[25] >= 2u )
        {
          v45 = RdpWppGetCurrentThreadActivityIdPrefix();
          LODWORD(pdwSkip) = v41;
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            38,
            (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
            v45,
            (__int64)"TokenValidator::FromBase64Crypto Failed",
            pdwSkip);
        }
        goto LABEL_83;
      }
      v33 = *((_QWORD **)v32 + 7);
    }
    v28 = v33;
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v24 = RdpWppGetCurrentThreadActivityIdPrefix();
    v25 = 35;
LABEL_39:
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v25, &WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids, v24);
  }
LABEL_40:
  v7 = lpMultiByteStr;
LABEL_41:
  operator delete[](Src);
  if ( v68 != nullptr )
    operator delete[](v68);
  if ( v7 != nullptr )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC99039>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_MSRC99039> *)&`wil::Feature<__WilFeatureTraits_Feature_MSRC99039>::GetImpl'::`2'::impl) )
      memset(v7, 0, v65);
    operator delete[](v7);
  }
  v3 = v69;
LABEL_6:
  if ( v67 == 0 || v6 < 0 )
    v9 = 0;
  *v3 = v9;
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v70);
  return (unsigned int)v6;
}

// ==================== 0x180015604: TokenValidator::IsTimewiseValid(ushort const *,int *) ====================
__int64 __fastcall TokenValidator::IsTimewiseValid(wchar_t *this, wint_t *a2, int *a3)
{
  __crt_locale_pointers *locale; // rbx
  wint_t *v6; // rdi
  wint_t i; // ax
  unsigned int v8; // eax
  __int64 v9; // rdi
  wchar_t *EndPtr; // [rsp+40h] [rbp+8h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  EndPtr = this;
  *a3 = 0;
  locale = _create_locale(4, "en-US");
  v6 = a2;
  for ( i = *a2; i != 0; i = *v6 )
  {
    if ( _iswdigit_l(i, locale) == 0 )
      goto LABEL_8;
    ++v6;
  }
  EndPtr = nullptr;
  v8 = _wcstoul_l(a2, &EndPtr, 10, locale);
  v9 = v8;
  if ( v8 != -1 && *EndPtr == 0 )
  {
    SystemTimeAsFileTime = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *a3 = 10000000 * (v9 + 0x2B6109100LL) > (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 3000000000LL);
  }
LABEL_8:
  if ( locale != nullptr )
    _free_locale(locale);
  return 0;
}

// ==================== 0x180015720: TokenValidator::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall TokenValidator::NonDelegatingQueryInterface(TokenValidator *this, const _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0xA3DA2067
      && a2->Data2 == 0xEBD2u
      && a2->Data3 == 0x4592u
      && *(_QWORD *)a2->Data4 == 0xDCE2446181FB9188uLL )
    {
      *a3 = (char *)this - 8;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
      return 0;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
  }
  else
  {
    v3 = 0;
    if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
    }
    else
    {
      *a3 = this;
      (*(void (__fastcall **)(TokenValidator *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  return v3;
}

// ==================== 0x180015d10: TokenValidator::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall TokenValidator::QueryInterface(TokenValidator *this, const _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 5))(*((_QWORD *)this + 5), a2, a3);
}

// ==================== 0x180015d30: TokenValidator::Release(void) ====================
unsigned int __fastcall TokenValidator::Release(TokenValidator *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
}

// ==================== 0x1800162f0: TokenValidator::Start(void * const *,ulong,ushort const * const *,ulong,_GUID const &) ====================
__int64 __fastcall TokenValidator::Start(
        wchar_t *this,
        void *const *a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned int a5,
        const _GUID *a6)
{
  int v10; // r15d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int CurrentThreadActivityIdPrefix; // eax
  int Data2; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+28h] [rbp-60h]
  int v18; // [rsp+28h] [rbp-60h]
  int Data3; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  int v21; // [rsp+28h] [rbp-60h]
  int v22; // [rsp+30h] [rbp-58h]
  int v23; // [rsp+38h] [rbp-50h]
  int v24; // [rsp+40h] [rbp-48h]
  int v25; // [rsp+48h] [rbp-40h]
  int v26; // [rsp+50h] [rbp-38h]
  int v27; // [rsp+58h] [rbp-30h]
  int v28; // [rsp+60h] [rbp-28h]
  int v29; // [rsp+68h] [rbp-20h]

  if ( a3 == 0 || a2 == nullptr || a5 == 0 || a4 == nullptr )
  {
    v10 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v21 = -2147024809;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Invalid arguments",
        v21);
    }
    goto LABEL_24;
  }
  TokenValidator::Cleanup((TokenValidator *)this);
  v10 = TokenValidator::InitializeKeyMap((TokenValidator *)this, a2, a3);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = RdpWppGetCurrentThreadActivityIdPrefix();
      v17 = v10;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v11,
        (__int64)"InitializeKeyMap failed.",
        v17);
    }
LABEL_24:
    *((_DWORD *)this + 9) |= 4u;
    TokenValidator::Cleanup((TokenValidator *)this);
    return (unsigned int)v10;
  }
  v10 = TokenValidator::InitializeAlgMap((TokenValidator *)this, a4, a5);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = RdpWppGetCurrentThreadActivityIdPrefix();
      v18 = v10;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v12,
        (__int64)"InitializeAlgMap failed.",
        v18);
    }
    goto LABEL_24;
  }
  v29 = a6->Data4[7];
  v28 = a6->Data4[6];
  v27 = a6->Data4[5];
  v26 = a6->Data4[4];
  v25 = a6->Data4[3];
  v24 = a6->Data4[2];
  v23 = a6->Data4[1];
  v22 = a6->Data4[0];
  Data3 = a6->Data3;
  Data2 = a6->Data2;
  if ( swprintf_s(
         this + 44,
         0x25u,
         L"%08X-%04hX-%04hX-%02hX%02hX-%02hX%02hX%02hX%02hX%02hX%02hX",
         a6->Data1,
         Data2,
         Data3,
         v22,
         v23,
         v24,
         v25,
         v26,
         v27,
         v28,
         v29) == -1 )
  {
    v10 = -2147467259;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpWppGetCurrentThreadActivityIdPrefix();
      LODWORD(v20) = -2147467259;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v13,
        (__int64)"swprintf_s failed.",
        v20);
    }
    goto LABEL_24;
  }
  return (unsigned int)v10;
}

// ==================== 0x180016570: TokenValidator::Stop(void) ====================
__int64 __fastcall TokenValidator::Stop(TokenValidator *this)
{
  *((_DWORD *)this + 9) |= 4u;
  TokenValidator::Cleanup(this);
  return 0;
}

// ==================== 0x180016590: TokenValidator::Terminate(void) ====================
__int64 __fastcall TokenValidator::Terminate(TokenValidator *this)
{
  *((_DWORD *)this + 5) |= 4u;
  TokenValidator::Cleanup((TokenValidator *)((char *)this - 16));
  return 0;
}

// ==================== 0x180016750: TokenValidator::ValidateToken(ushort const *,int *) ====================
__int64 __fastcall TokenValidator::ValidateToken(wchar_t *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // ebx
  int IsSignatureValid; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  unsigned __int64 v11; // rcx
  std::_Tree_alloc<0, struct std::_Tree_base_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>>> *v12; // rcx
  int v13; // eax
  TokenValidator *v14; // rcx
  int v15; // eax
  int v16; // edx
  const char *v17; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  wchar_t *v19; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rax
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+68h] [rbp+28h] BYREF

  v3 = 0;
  v23 = 0;
  if ( a2 != nullptr )
  {
    if ( a3 == nullptr )
    {
      IsSignatureValid = -2147467259;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 25;
      v10 = "pfValidationResult is NULL";
      goto LABEL_6;
    }
    v11 = -1;
    do
      ++v11;
    while ( a2[v11] != 0 );
    IsSignatureValid = 0;
    v23 = v11 <= 0x1000;
    if ( v11 > 0x1000 )
      goto LABEL_45;
    IsSignatureValid = TokenValidator::IsSignatureValid((TokenValidator *)this, a2, &v23);
    if ( IsSignatureValid < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          27,
          (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
          v13,
          (__int64)"TokenValidator::IsSignatureValid failed",
          IsSignatureValid);
      }
      goto LABEL_42;
    }
    if ( v23 == 0 )
      goto LABEL_45;
    v22[1] = 0;
    v22[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v12);
    IsSignatureValid = TokenValidator::ParseToken(
                         v14,
                         a2,
                         (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v22);
    if ( IsSignatureValid >= 0 )
    {
      if ( std::map<std::wstring,std::wstring>::count(
             (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)v22,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&TokenValidator::expiresKey) == 0
        || std::map<std::wstring,std::wstring>::count(
             (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)v22,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&TokenValidator::vmIdKey) == 0 )
      {
        v23 = 0;
        goto LABEL_41;
      }
      v18 = std::map<std::wstring,std::wstring>::operator[](
              (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v22,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&TokenValidator::expiresKey);
      if ( *((_QWORD *)v18 + 3) >= 8u )
        v18 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v18;
      IsSignatureValid = TokenValidator::IsTimewiseValid(v19, (wint_t *)v18, &v23);
      if ( IsSignatureValid >= 0 )
      {
        if ( v23 != 0 )
        {
          v20 = std::map<std::wstring,std::wstring>::operator[](
                  (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v22,
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&TokenValidator::vmIdKey);
          if ( *((_QWORD *)v20 + 3) >= 8u )
            v20 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v20;
          IsSignatureValid = 0;
          v23 = _wcsicmp((const wchar_t *)v20, this + 44) == 0;
        }
        goto LABEL_41;
      }
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_41:
        std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)v22);
        goto LABEL_42;
      }
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      v16 = 29;
      v17 = "TokenValidator::IsTimewiseValid failed";
    }
    else
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_41;
      }
      v15 = RdpWppGetCurrentThreadActivityIdPrefix();
      v16 = 28;
      v17 = "TokenValidator::ParseToken failed";
    }
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v16,
      (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
      v15,
      (__int64)v17,
      IsSignatureValid);
    goto LABEL_41;
  }
  IsSignatureValid = -2147467259;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v9 = 24;
    v10 = "pszToken is NULL";
LABEL_6:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
      CurrentThreadActivityIdPrefix,
      (__int64)v10,
      -2147467259);
LABEL_42:
    if ( v23 != 0 && IsSignatureValid >= 0 )
      v3 = 1;
  }
LABEL_45:
  *a3 = v3;
  return (unsigned int)IsSignatureValid;
}

