// Binary: container.dll
// Group:  OfflineHiveLib.c
// Functions: 1

// ==================== 0x18002bd38: OfflineHiveLib::SetValueRecursively ====================
// Hidden C++ exception states: #wind=7
void __fastcall OfflineHiveLib::SetValueRecursively(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  unsigned __int16 *v7; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  char *v12; // r14
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r15
  const unsigned __int16 *v15; // rdx
  int *v16; // rdx
  __int64 v17; // rbx
  DWORD LastError; // edi
  int *v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rbx
  DWORD v22; // edi
  int *v23; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int16 *v28; // rax
  __int64 v29; // r9
  __int64 v30; // rbx
  unsigned __int16 *v31; // rdx
  unsigned int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  unsigned int pSecurityDescriptor; // [rsp+20h] [rbp-71h]
  __int64 v35; // [rsp+40h] [rbp-51h] BYREF
  __int64 v36; // [rsp+48h] [rbp-49h]
  __int128 v37; // [rsp+50h] [rbp-41h] BYREF
  __int64 v38; // [rsp+60h] [rbp-31h]
  __int64 v39; // [rsp+68h] [rbp-29h]
  unsigned __int16 *v40; // [rsp+70h] [rbp-21h]
  int v41[4]; // [rsp+78h] [rbp-19h] BYREF
  __m128i v42; // [rsp+88h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = a4;
  v36 = a4;
  v7 = a2;
  v40 = a2;
  v9 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) > 7u )
    a2 = *(unsigned __int16 **)a2;
  if ( v9 != 0 )
  {
    v10 = v9;
    v11 = a2;
    v12 = nullptr;
    if ( *a2 == 92 )
    {
LABEL_7:
      v12 = (char *)v11;
    }
    else
    {
      while ( v10 != 1 )
      {
        --v10;
        if ( *++v11 == 92 )
          goto LABEL_7;
      }
    }
    if ( v12 != nullptr )
    {
      v13 = (v12 - (char *)a2) >> 1;
      v14 = -1;
      if ( v13 != -1 )
      {
        v35 = 0;
        *(_OWORD *)v41 = 0;
        v42 = 0;
        if ( v9 >= v13 )
          v9 = v13;
        v15 = v7;
        if ( *((_QWORD *)v7 + 3) > 7u )
          v15 = *(const unsigned __int16 **)v7;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41,
          v15,
          v9);
        v35 = 0;
        v16 = v41;
        if ( v42.m128i_i64[1] > 7uLL )
          v16 = *(int **)v41;
        if ( (unsigned int)OROpenKey(a1, v16, &v35) != 0 )
        {
          v17 = v35;
          if ( v35 != 0 )
          {
            LastError = GetLastError();
            ORCloseKey(v17);
            SetLastError(LastError);
          }
          v35 = 0;
          v19 = v41;
          if ( v42.m128i_i64[1] > 7uLL )
            LODWORD(v19) = v41[0];
          v20 = ORCreateKey(a1, (int)v19, 0, 0, nullptr, (__int64)&v35, 0);
          if ( v20 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x6EF,
              (unsigned int)"onecore\\base\\gendrv\\silos\\registry\\offlinehivelib\\offlinehive.cpp",
              (const char *)v20,
              pSecurityDescriptor);
          v21 = v35;
          if ( v35 != 0 )
          {
            v22 = GetLastError();
            ORCloseKey(v21);
            SetLastError(v22);
          }
          v35 = 0;
          v23 = v41;
          if ( v42.m128i_i64[1] > 7uLL )
            v23 = *(int **)v41;
          v24 = OROpenKey(a1, v23, &v35);
          if ( v24 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x6F2,
              (unsigned int)"onecore\\base\\gendrv\\silos\\registry\\offlinehivelib\\offlinehive.cpp",
              (const char *)v24,
              pSecurityDescriptor);
          v5 = v36;
        }
        v25 = v13 + 1;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v26 = *((_QWORD *)v7 + 2);
        if ( v26 >= v25 )
        {
          v27 = v26 - v25;
          if ( v27 < 0xFFFFFFFFFFFFFFFFuLL )
            v14 = v27;
          v28 = v7;
          if ( *((_QWORD *)v7 + 3) > 7u )
            v28 = *(unsigned __int16 **)v7;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v37,
            &v28[v25],
            v14);
          v29 = v5;
          v30 = v35;
          OfflineHiveLib::SetValueRecursively(v35, &v37, a3, v29, a5);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
          if ( v30 != 0 )
            ORCloseKey(v30);
          goto LABEL_35;
        }
        std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
LABEL_41:
        wil::details::in1diag3::Throw_Win32(
          v33,
          (void *)0x6D9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\registry\\offlinehivelib\\offlinehive.cpp",
          (const char *)v32,
          pSecurityDescriptor);
      }
    }
  }
  v31 = v7;
  if ( *((_QWORD *)v7 + 3) > 7u )
    v31 = *(unsigned __int16 **)v7;
  pSecurityDescriptor = a5;
  v32 = ORSetValueInternal(a1, v31, a3);
  v33 = retaddr;
  if ( v32 != 0 )
    goto LABEL_41;
LABEL_35:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
}

