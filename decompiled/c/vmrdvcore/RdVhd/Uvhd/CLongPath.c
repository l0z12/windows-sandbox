// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CLongPath.c
// Functions: 2

// ==================== 0x180027c8c: RdVhd::Uvhd::CLongPath::ConvertToLongPath(ushort const *,CPathString &) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall RdVhd::Uvhd::CLongPath::ConvertToLongPath(const unsigned __int16 *a1, CPathString *this)
{
  int appended; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  int v8; // edx
  WCHAR *v9; // r9
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rdx
  int v12; // ecx
  unsigned int v13; // r10d
  const unsigned __int16 *v14; // rdx
  int v15; // ecx
  unsigned int v16; // r10d
  int v17; // ecx
  void **v19; // [rsp+38h] [rbp-39h] BYREF
  int v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+44h] [rbp-2Dh]
  unsigned int v22; // [rsp+4Ch] [rbp-25h]
  __int64 v23; // [rsp+50h] [rbp-21h]
  int v24; // [rsp+58h] [rbp-19h]
  void **v25; // [rsp+60h] [rbp-11h] BYREF
  int v26; // [rsp+68h] [rbp-9h]
  unsigned int v27[2]; // [rsp+6Ch] [rbp-5h]
  int v28; // [rsp+74h] [rbp+3h]
  const unsigned __int16 *v29; // [rsp+78h] [rbp+7h]
  int v30; // [rsp+80h] [rbp+Fh]
  void **v31; // [rsp+88h] [rbp+17h] BYREF
  int v32; // [rsp+90h] [rbp+1Fh]
  unsigned int v33[2]; // [rsp+94h] [rbp+23h]
  int v34; // [rsp+9Ch] [rbp+2Bh]
  const unsigned __int16 *v35; // [rsp+A0h] [rbp+2Fh]
  int v36; // [rsp+A8h] [rbp+37h]

  v21 = 128;
  v23 = 0;
  v22 = 0;
  v24 = 0x8000000;
  v20 = 0;
  v19 = &CPathString::`vftable';
  *(_QWORD *)v33 = 128;
  v35 = nullptr;
  v34 = 0;
  v36 = 0x8000000;
  v32 = 0;
  v31 = &CPathString::`vftable';
  *(_QWORD *)v27 = 128;
  v29 = nullptr;
  v28 = 0;
  v30 = 0x8000000;
  v26 = 0;
  v25 = &CPathString::`vftable';
  appended = CPathString::AppendPath((CPathString *)&v31, L"\\\\?\\");
  if ( appended < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 190;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)appended);
      goto LABEL_73;
    }
    goto LABEL_73;
  }
  appended = CPathString::AppendPath((CPathString *)&v25, L"\\\\?\\UNC\\");
  if ( appended >= 0 )
  {
    appended = CPathString::AppendPath((CPathString *)&v19, a1);
    if ( appended >= 0 )
    {
      v11 = v35;
      v12 = v32;
      if ( v32 < 0 )
        goto LABEL_76;
      if ( v35 != nullptr )
      {
        if ( *(_DWORD *)&v35[v34] != -272716322 )
          v12 = -2147024873;
        v32 = v12;
      }
      v13 = v33[1];
      if ( v12 < 0 )
      {
LABEL_76:
        v13 = 0;
        if ( v12 < 0 )
          goto LABEL_31;
      }
      if ( v35 != nullptr )
      {
        if ( *(_DWORD *)&v35[v34] != -272716322 )
          v12 = -2147024873;
        v32 = v12;
      }
      if ( v12 < 0 || v33[1] == 0 )
LABEL_31:
        v11 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( (unsigned int)CBaseStringT<unsigned short>::StartsWith((CBaseStringT<unsigned short> *)&v19, v11, v13, 0) != 0 )
        goto LABEL_59;
      v14 = v29;
      v15 = v26;
      if ( v26 < 0 )
        goto LABEL_77;
      if ( v29 != nullptr )
      {
        if ( *(_DWORD *)&v29[v28] != -272716322 )
          v15 = -2147024873;
        v26 = v15;
      }
      v16 = v27[1];
      if ( v15 < 0 )
      {
LABEL_77:
        v16 = 0;
        if ( v15 < 0 )
          goto LABEL_46;
      }
      if ( v29 != nullptr )
      {
        if ( *(_DWORD *)&v29[v28] != -272716322 )
          v15 = -2147024873;
        v26 = v15;
      }
      if ( v15 < 0 || v27[1] == 0 )
LABEL_46:
        v14 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( (unsigned int)CBaseStringT<unsigned short>::StartsWith((CBaseStringT<unsigned short> *)&v19, v14, v16, 0) != 0 )
      {
LABEL_59:
        appended = CPathString::AppendPath(this, (CPathString *)&v19);
        if ( appended >= 0
          || WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v17 = v20;
        if ( v20 < 0 )
          goto LABEL_70;
        LODWORD(v9) = v23;
        if ( v23 != 0 )
        {
          if ( *(_DWORD *)(v23 + 2LL * v22) != -272716322 )
            v17 = -2147024873;
          v20 = v17;
        }
        if ( v17 < 0 || HIDWORD(v21) == 0 )
LABEL_70:
          v9 = &CBaseStringT<unsigned short>::m_EmptyString;
        v8 = 195;
        v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_72:
        WPP_SF_Sd(v10, v8, (unsigned int)&WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (_DWORD)v9, appended);
        goto LABEL_73;
      }
      if ( (unsigned int)CPathString::IsUNC((CPathString *)&v19) != 0 )
      {
        appended = CPathString::BuildPath(this, (const CPathString *)&v25, a1 + 2);
        if ( appended >= 0 )
          goto LABEL_73;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v8 = 193;
      }
      else
      {
        appended = CPathString::BuildPath(this, (const CPathString *)&v31, a1);
        if ( appended >= 0 )
          goto LABEL_73;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v8 = 194;
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_73;
      }
      v8 = 192;
    }
    LODWORD(v9) = (_DWORD)a1;
    v10 = *((_QWORD *)v7 + 2);
    goto LABEL_72;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 191;
    goto LABEL_6;
  }
LABEL_73:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v25);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v31);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return (unsigned int)appended;
}

// ==================== 0x18002cb64: RdVhd::Uvhd::CLongPath::TryConvertToLongPath(ushort const *,CPathString &) ====================
static WCHAR *__fastcall RdVhd::Uvhd::CLongPath::TryConvertToLongPath(const unsigned __int16 *a1, CPathString *a2)
{
  const unsigned __int16 *v3; // rdi
  __int64 v4; // rcx

  v3 = a1;
  if ( (int)RdVhd::Uvhd::CLongPath::ConvertToLongPath(a1, a2) >= 0 )
  {
    if ( *((int *)a2 + 2) < 0 )
      return &CBaseStringT<unsigned short>::m_EmptyString;
    v4 = *((_QWORD *)a2 + 3);
    if ( v4 != 0 && *(_DWORD *)(v4 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
    {
      *((_DWORD *)a2 + 2) = -2147024873;
      return &CBaseStringT<unsigned short>::m_EmptyString;
    }
    v3 = *((const unsigned __int16 **)a2 + 3);
    if ( *((_DWORD *)a2 + 4) == 0 )
      return &CBaseStringT<unsigned short>::m_EmptyString;
  }
  return (WCHAR *)v3;
}

