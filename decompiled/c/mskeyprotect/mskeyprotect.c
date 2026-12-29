// Binary: mskeyprotect.dll
// Group:  mskeyprotect.c
// Functions: 157

// ==================== 0x180001010: MsKeyProtKeyUnprotect ====================
__int64 __fastcall MsKeyProtKeyUnprotect(__int64 a1, int *a2, __int64 a3, int a4, void **a5, unsigned int *a6, int a7)
{
  int v7; // esi
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int v14; // edx
  size_t v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  const void *v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r15
  unsigned int v21; // eax
  int v22; // edx
  bool v23; // zf
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // rax
  size_t v27; // r8
  void *v28; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // [rsp+28h] [rbp-58h]
  unsigned int Size; // [rsp+40h] [rbp-40h] BYREF
  int Size_4; // [rsp+44h] [rbp-3Ch]
  void *Src; // [rsp+48h] [rbp-38h] BYREF
  __int64 v41; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v42; // [rsp+58h] [rbp-28h] BYREF
  __int64 v43; // [rsp+60h] [rbp-20h] BYREF
  __int64 v44; // [rsp+68h] [rbp-18h] BYREF
  __int64 v45; // [rsp+70h] [rbp-10h] BYREF

  v7 = 0;
  v41 = 0;
  v42 = nullptr;
  if ( a1 != 0 && *(_DWORD *)a1 == 24 && *(_DWORD *)(a1 + 4) == 1347113805 )
  {
    if ( a2 == nullptr || a3 == 0 || a5 == nullptr || a6 == nullptr )
    {
      v13 = 0x80090027;
      DebugTraceError(
        2148073511LL,
        "Status",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
        550);
      goto LABEL_41;
    }
    *a5 = nullptr;
    *a6 = 0;
    v10 = *a2;
    if ( *a2 == 5 )
    {
      v12 = MsKeyProtDraCertUnprotect(5, (_DWORD)a2, a3, a4, (__int64)a5, (__int64)a6, a7 & 0x40);
      v13 = v12;
      if ( v12 == 0 )
        goto LABEL_100;
      v35 = 574;
    }
    else
    {
      if ( (unsigned int)(v10 - 1) <= 1 )
      {
        v12 = MsKeyProtCertUnprotect(v10, (_DWORD)a2, a3, a4, (__int64)a5, (__int64)a6, a7 & 0x40);
        v13 = v12;
        if ( v12 != 0 )
        {
          v35 = 596;
          goto LABEL_87;
        }
        goto LABEL_100;
      }
      if ( v10 != 3 )
      {
        v13 = 0x80090014;
        v35 = 790;
        v36 = 2148073492LL;
        goto LABEL_89;
      }
      v11 = *((_QWORD *)a2 + 5);
      if ( v11 != 0 && (*(_DWORD *)v11 != 11 || memcmp_0(*(const void **)(v11 + 8), &g_rgbObjDescriptor, 0xBu) != 0) )
      {
        v13 = 0x80090014;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return v13;
        WPP_SF_sDsd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)a2,
          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
          (unsigned int)"Status",
          20,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
          97);
        goto LABEL_41;
      }
      v12 = RtlAsn1DecodeAndAllocate(
              ASN1_NCRYPT_MODULE_HANDLE,
              1,
              2097153,
              *(_QWORD *)(v11 + 24),
              *(unsigned int *)(v11 + 16),
              0,
              a3,
              &v42);
      v13 = v12;
      if ( v12 != 0 )
      {
        v35 = 625;
      }
      else
      {
        v12 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 28, 0, *((_QWORD *)v42 + 3), v42[4], 0, a3, &v41);
        v13 = v12;
        if ( v12 != 0 )
        {
          v35 = 641;
        }
        else
        {
          if ( *(_DWORD *)v41 != 1 || **(_DWORD **)(v41 + 8) != 1 )
          {
            v13 = 0x80090005;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_sDsd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v14,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"Status",
                5,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
                137);
            goto LABEL_41;
          }
          v15 = *v42;
          if ( (_DWORD)v15 != 12 )
            goto LABEL_64;
          v16 = *((_QWORD *)v42 + 1);
          v17 = *(_QWORD *)v16 + 0x7DFEFBFEF9D4F5FALL;
          if ( *(_QWORD *)v16 == 0x82010401062B0A06uLL )
            v17 = *(unsigned int *)(v16 + 8) - 16861751LL;
          if ( v17 == 0
            || (v18 = *((const void **)v42 + 1), memcmp_0(v18, &g_rgbObjSDDL, 0xCu) == 0)
            || memcmp_0(v18, &g_rgbObjLocal, 0xCu) == 0 )
          {
            v19 = ASN1_NCRYPT_MODULE_HANDLE;
            Size_4 = a7 & 0x20000000;
            *a5 = nullptr;
            v20 = 0;
            v44 = 0;
            v45 = 0;
            Src = nullptr;
            Size = 0;
            *a6 = 0;
            v21 = RtlAsn1EncodeAndAllocate(v19, 22, 0, a3, &v44, &v45, a2);
            v13 = v21;
            if ( v21 != 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_sDsd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  v22,
                  (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                  (unsigned int)"hr",
                  v21,
                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  238);
              }
              goto LABEL_33;
            }
            v23 = *a2 == 3;
            v43 = 0;
            if ( v23
              && (v32 = *((_QWORD *)a2 + 5)) != 0
              && *(_DWORD *)v32 == 11
              && memcmp_0(*(const void **)(v32 + 8), &g_rgbObjDescriptor, 0xBu) == 0
              && a2[12] == 11
              && memcmp_0(*((const void **)a2 + 7), &unk_18000F098, 0xBu) == 0
              && *((_QWORD *)a2 + 3) != 0
              && a2[4] != 0
              && *((_QWORD *)a2 + 12) != 0
              && a2[22] != 0
              && *((_QWORD *)a2 + 9) == 0
              && a2[16] == 0 )
            {
              v33 = ASN1_NCRYPT_MODULE_HANDLE;
              if ( ASN1_NCRYPT_MODULE_HANDLE != 0
                || (ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{34e4912d-f770-4f49-b020-96dd74c99d02}"),
                    v33 = ASN1_NCRYPT_MODULE_HANDLE,
                    ASN1_NCRYPT_MODULE_HANDLE != 0) )
              {
                v34 = RtlAsn1DecodeAndAllocate(
                        v33,
                        1,
                        2097153,
                        *(_QWORD *)(*((_QWORD *)a2 + 5) + 24LL),
                        *(unsigned int *)(*((_QWORD *)a2 + 5) + 16LL),
                        0,
                        a3,
                        &v43);
                v13 = v34;
                if ( v34 == 0 )
                {
                  v20 = v43;
                  v43 = 0;
                  goto LABEL_28;
                }
                DebugTraceError(
                  v34,
                  "hr",
                  "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  678);
              }
              else
              {
                v13 = 0x80090020;
                DebugTraceError(
                  2148073504LL,
                  "hr",
                  "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  661);
              }
            }
            else
            {
              v13 = 0x80090005;
              if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
              {
                goto LABEL_27;
              }
              WPP_SF_sDsd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v22,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"hr",
                5,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                135);
            }
            if ( v43 != 0 )
              (*(void (**)(void))(a3 + 16))();
LABEL_27:
            if ( (v13 & 0x80000000) != 0 )
            {
              DebugTraceError(
                v13,
                "hr",
                "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                1016);
LABEL_33:
              if ( Src != nullptr )
              {
                memset(Src, 0, Size);
                if ( v7 != 0 )
                  (*(void (__fastcall **)(void *))(a3 + 16))(Src);
                else
                  off_180013010(Src);
              }
              if ( v44 != 0 )
                (*(void (**)(void))(a3 + 16))();
              if ( v20 != 0 )
                (*(void (__fastcall **)(__int64))(a3 + 16))(v20);
              if ( v13 == 0 )
                goto LABEL_41;
              v35 = 668;
              v36 = v13;
              goto LABEL_89;
            }
LABEL_28:
            if ( *(_DWORD *)v20 != 12 )
              goto LABEL_29;
            v30 = *(_QWORD *)(v20 + 8);
            v31 = *(_QWORD *)v30 + 0x7DFEFBFEF9D4F5FALL;
            if ( *(_QWORD *)v30 == 0x82010401062B0A06uLL )
              v31 = *(unsigned int *)(v30 + 8) - 134302263LL;
            if ( v31 != 0 )
            {
LABEL_29:
              v24 = CliLRpcSIDKeyUnprotect(*(_QWORD *)(a1 + 16), v44, v45, (unsigned int)&Src, (__int64)&Size, Size_4);
            }
            else
            {
              v7 = 1;
              v24 = LocalUnprotect((_DWORD)a2, v20, a3, (unsigned int)&Src, (__int64)&Size, Size_4);
            }
            v13 = v24;
            if ( v24 != 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_sDsd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  v25,
                  (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                  (unsigned int)"hr",
                  v24,
                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  24);
              }
            }
            else
            {
              v26 = (*(__int64 (__fastcall **)(_QWORD))(a3 + 8))(Size);
              *a5 = (void *)v26;
              if ( v26 != 0 )
              {
                v27 = Size;
                v28 = Src;
                *a6 = Size;
                memcpy_0(*a5, v28, v27);
              }
              else
              {
                v13 = 0x8009000E;
                DebugTraceError(
                  2148073486LL,
                  "hr",
                  "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  1056);
              }
            }
            goto LABEL_33;
          }
          if ( memcmp_0(v18, &g_rgbObjKEYFILE, 0xCu) == 0 )
          {
            v12 = KeyFileProtKeyUnprotect(v41, (_DWORD)a2, a3, (_DWORD)a5, (__int64)a6, v37);
            v13 = v12;
            if ( v12 != 0 )
            {
              v35 = 689;
              goto LABEL_87;
            }
LABEL_100:
            v13 = 0;
            goto LABEL_41;
          }
          if ( memcmp_0(v18, &g_rgbObjVAULTWEBPASSWORD, v15) == 0 )
          {
            v12 = VaultProtKeyUnprotect(v41, (_DWORD)a2, a3, (_DWORD)a5, (__int64)a6, 0);
            v13 = v12;
            if ( v12 != 0 )
            {
              v35 = 707;
              goto LABEL_87;
            }
            goto LABEL_100;
          }
          if ( memcmp_0(v18, &g_rgbObjVAULTCREDENTIALS, v15) != 0 )
          {
LABEL_64:
            v13 = 0x80090014;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_sDsd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v14,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"Status",
                20,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
                220);
            goto LABEL_41;
          }
          v12 = VaultProtKeyUnprotect(v41, (_DWORD)a2, a3, (_DWORD)a5, (__int64)a6, 1);
          v13 = v12;
          if ( v12 == 0 )
            goto LABEL_100;
          v35 = 725;
        }
      }
    }
LABEL_87:
    v36 = v12;
LABEL_89:
    DebugTraceError(
      v36,
      "Status",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
      v35);
    goto LABEL_41;
  }
  v13 = 0x80090026;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    return v13;
  WPP_SF_sDsd(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    (_DWORD)a2,
    (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
    (unsigned int)"Status",
    38,
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
    27);
LABEL_41:
  if ( v41 != 0 )
    (*(void (**)(void))(a3 + 16))();
  if ( v42 != nullptr )
    (*(void (**)(void))(a3 + 16))();
  return v13;
}


// ==================== 0x180001960: CliLRpcSIDKeyUnprotect ====================
__int64 __fastcall CliLRpcSIDKeyUnprotect(int a1, int a2, int a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // edx
  unsigned int v11; // ebx
  signed int v12; // eax
  const char *v13; // r8

  if ( Binding != nullptr || ((v11 = SIDKeyLocalClientInitializeRPC()) & 0x80000000) == 0 )
  {
    v12 = LRpcSIDKeyUnprotect(a1, a1, a3, a2, a5, a4, a6);
    v11 = v12;
    if ( v12 >= 0 )
      return 0;
    else
      SidKeyDebugTraceError(v12, "hr", v13, 0x134u);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_sDsd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_a410dc75239c3bc7726f41823b9a1c64_Traceguids,
      (unsigned int)"hr",
      v11,
      (__int64)"onecore\\ds\\security\\keyman\\sidkeyprov\\lrpcclient\\lrpccli.cxx",
      34);
  }
  return v11;
}


// ==================== 0x180001a90: CNG_AesKeyWrap ====================
__int64 __fastcall CNG_AesKeyWrap(__int64 a1, UCHAR *a2, ULONG a3, UCHAR *a4, ULONG cbSecret, UCHAR **a6, ULONG *a7)
{
  wchar_t **v7; // r11
  unsigned int v8; // ebx
  UCHAR *v13; // rsi
  unsigned int v14; // r10d
  wchar_t *v15; // r8
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // edx
  void **v25; // rdi
  void *v26; // rdi
  int v27; // edx
  NTSTATUS v28; // ebp
  NTSTATUS v29; // edi
  UCHAR *v30; // rax
  int v31; // edx
  unsigned int v33; // eax
  int v34; // edx
  __int64 v35; // r9
  ULONG pcbResult; // [rsp+40h] [rbp-48h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-40h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+50h] [rbp-38h] BYREF

  v7 = off_18000E020;
  v8 = 0;
  phKey = nullptr;
  hKey = nullptr;
  v13 = nullptr;
  pcbResult = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *v7;
    v16 = 0;
    do
    {
      v17 = aAes[v16++];
      v18 = v17 - (unsigned int)v15[v16 - 1];
    }
    while ( (_DWORD)v18 == 0 && v16 != 4 );
    if ( (_DWORD)v18 == 0 )
      goto LABEL_20;
    v15 = v7[1];
    v19 = 0;
    do
    {
      v20 = aAes[v19++];
      v18 = v20 - (unsigned int)v15[v19 - 1];
    }
    while ( (_DWORD)v18 == 0 && v19 != 4 );
    if ( (_DWORD)v18 == 0 )
      break;
    v15 = v7[2];
    v21 = 0;
    do
    {
      v22 = aAes[v21++];
      v18 = v22 - (unsigned int)v15[v21 - 1];
    }
    while ( (_DWORD)v18 == 0 && v21 != 4 );
    if ( (_DWORD)v18 == 0 )
    {
      v14 += 2;
      goto LABEL_19;
    }
    v15 = v7[3];
    v23 = 0;
    do
    {
      v24 = aAes[v23++];
      v18 = v24 - (unsigned int)v15[v23 - 1];
    }
    while ( (_DWORD)v18 == 0 && v23 != 4 );
    if ( (_DWORD)v18 == 0 )
    {
      v14 += 3;
      goto LABEL_19;
    }
    v7 += 4;
    v14 += 4;
    if ( v14 >= 0x2C )
      goto LABEL_44;
  }
  ++v14;
LABEL_19:
  if ( v14 >= 0x2C )
  {
LABEL_44:
    v28 = -1073741275;
    DebugTraceError(3221226021LL, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 94);
    goto LABEL_40;
  }
LABEL_20:
  v25 = (void **)((char *)&unk_180013BB0 + 8 * v14);
  if ( *v25 != nullptr || (v33 = I_OpenBCryptAlgHandle(v14, v18, v15, L"AES"), v28 = v33, v33 == 0) )
  {
    v26 = *v25;
  }
  else
  {
    DebugTraceError(v33, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 106);
    v26 = nullptr;
    if ( v28 < 0 )
    {
LABEL_40:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_sDsd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v34,
          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
          (unsigned int)"status",
          v28,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
          75);
LABEL_37:
      v8 = v28 | 0x10000000;
      goto LABEL_27;
    }
  }
  v28 = BCryptGenerateSymmetricKey(v26, &phKey, nullptr, 0, a4, cbSecret, 0);
  if ( v28 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v27,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"status",
        v28,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
        90);
    goto LABEL_37;
  }
  v29 = BCryptGenerateSymmetricKey(v26, &hKey, nullptr, 0, a2, a3, 0);
  if ( v29 < 0 )
  {
    v35 = 108;
LABEL_51:
    DebugTraceError(
      (unsigned int)v29,
      "status",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      v35);
    v8 = v29 | 0x10000000;
    goto LABEL_27;
  }
  v29 = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", nullptr, 0, &pcbResult, 0);
  if ( v29 < 0 )
  {
    v35 = 124;
    goto LABEL_51;
  }
  v30 = (UCHAR *)(*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(pcbResult);
  v13 = v30;
  if ( v30 != nullptr )
  {
    v29 = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", v30, pcbResult, &pcbResult, 0);
    if ( v29 >= 0 )
    {
      *a6 = v13;
      v13 = nullptr;
      *a7 = pcbResult;
      goto LABEL_27;
    }
    v35 = 148;
    goto LABEL_51;
  }
  v8 = 0x8009000E;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_sDsd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v31,
      (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
      (unsigned int)"hr",
      14,
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      133);
LABEL_27:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( hKey != nullptr )
    BCryptDestroyKey(hKey);
  if ( v13 != nullptr )
    (*(void (__fastcall **)(UCHAR *))(a1 + 16))(v13);
  return v8;
}


// ==================== 0x180001ee0: LocalUnprotect ====================
__int64 __fastcall LocalUnprotect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int SpecifiedSidKey_LocalUser; // ebx
  __int64 v13; // r8
  DWORD cbData; // ebx
  PVOID v15; // rax
  void *v16; // rdi
  int v17; // edx
  int v18; // eax
  DWORD v20; // edi
  PVOID Heap; // rax
  void *v22; // r13
  signed int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rcx
  signed int LastError; // eax
  __int64 v27; // r9
  __int64 v28; // rcx
  DWORD v29; // [rsp+48h] [rbp-19h] BYREF
  PVOID P; // [rsp+50h] [rbp-11h] BYREF
  __int64 v31; // [rsp+58h] [rbp-9h] BYREF
  DATA_BLOB pDataIn; // [rsp+60h] [rbp-1h] BYREF
  DATA_BLOB pDataOut; // [rsp+70h] [rbp+Fh] BYREF

  v31 = 0;
  P = nullptr;
  v29 = 0;
  if ( a6 != 0 )
  {
    SpecifiedSidKey_LocalUser = 0x80090009;
    DebugTraceError(
      2148073481LL,
      "hr",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
      717);
    goto LABEL_23;
  }
  if ( a2 == 0 || a3 == 0 || a1 == 0 || a4 == 0 || a5 == 0 )
  {
    SpecifiedSidKey_LocalUser = 0x80090027;
    v24 = 728;
    v25 = 2148073511LL;
    goto LABEL_57;
  }
  v10 = ASN1_NCRYPT_MODULE_HANDLE;
  if ( ASN1_NCRYPT_MODULE_HANDLE == 0 )
  {
    ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{34e4912d-f770-4f49-b020-96dd74c99d02}");
    v10 = ASN1_NCRYPT_MODULE_HANDLE;
    if ( ASN1_NCRYPT_MODULE_HANDLE == 0 )
    {
      SpecifiedSidKey_LocalUser = 0x80090020;
      v24 = 744;
      v25 = 2148073504LL;
LABEL_57:
      DebugTraceError(
        v25,
        "hr",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        v24);
      goto LABEL_23;
    }
  }
  v11 = RtlAsn1DecodeAndAllocate(v10, 28, 0, *(_QWORD *)(a2 + 24), *(unsigned int *)(a2 + 16), 0, a3, &v31);
  SpecifiedSidKey_LocalUser = v11;
  if ( v11 != 0 )
  {
    v24 = 761;
    v25 = v11;
    goto LABEL_57;
  }
  if ( *(_DWORD *)v31 != 1 || *(_DWORD *)(v13 = *(_QWORD *)(v31 + 8)) != 1 )
  {
    SpecifiedSidKey_LocalUser = 0x80090005;
    v24 = 769;
    v25 = 2148073477LL;
    goto LABEL_57;
  }
  if ( CompareStringW(0, v11 + 1, *(PCNZWCH *)(*(_QWORD *)(v13 + 8) + 8LL), v11 - 1, L"logon", -1) == 2 )
  {
    v20 = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&pDataIn.cbData = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&pDataOut.cbData = v20;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    v22 = Heap;
    if ( Heap != nullptr )
    {
      memcpy_0(Heap, *(const void **)&pDataIn.cbData, v20);
      if ( CryptUnprotectMemory(v22, v20, 2u) )
      {
        P = v22;
        SpecifiedSidKey_LocalUser = 0;
        v29 = v20;
      }
      else
      {
        LastError = GetLastError();
        SpecifiedSidKey_LocalUser = LastError;
        if ( LastError > 0 )
          SpecifiedSidKey_LocalUser = (unsigned __int16)LastError | 0x80070000;
        DebugTraceError(
          SpecifiedSidKey_LocalUser,
          "hr",
          "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          138);
        memset(v22, 0, *(unsigned __int64 *)&pDataOut.cbData);
        MSCryptFree(v22);
      }
    }
    else
    {
      SpecifiedSidKey_LocalUser = 0x8009000E;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_sDsd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v17,
          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
          (unsigned int)"hr",
          14,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          125);
    }
  }
  else if ( CompareStringW(
              0,
              SpecifiedSidKey_LocalUser + 1,
              *(PCNZWCH *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 8LL),
              SpecifiedSidKey_LocalUser - 1,
              L"user",
              -1) == 2 )
  {
    *(&pDataIn.cbData + 1) = 0;
    pDataIn = *(DATA_BLOB *)(a1 + 16);
    pDataOut = 0;
    if ( CryptUnprotectData(&pDataIn, nullptr, nullptr, nullptr, nullptr, 1u, &pDataOut) )
    {
      cbData = pDataOut.cbData;
      v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pDataOut.cbData);
      v16 = v15;
      if ( v15 != nullptr )
      {
        memcpy_0(v15, pDataOut.pbData, pDataOut.cbData);
        v29 = cbData;
        SpecifiedSidKey_LocalUser = 0;
        P = v16;
      }
      else
      {
        SpecifiedSidKey_LocalUser = 0x8009000E;
        DebugTraceError(
          2148073486LL,
          "hr",
          "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          303);
      }
    }
    else
    {
      v23 = GetLastError();
      SpecifiedSidKey_LocalUser = v23;
      if ( v23 > 0 )
        SpecifiedSidKey_LocalUser = (unsigned __int16)v23 | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_sDsd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v17,
          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
          (unsigned int)"hr",
          SpecifiedSidKey_LocalUser,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          37);
    }
    if ( pDataOut.pbData != nullptr )
    {
      memset(pDataOut.pbData, 0, pDataOut.cbData);
      LocalFree(pDataOut.pbData);
    }
  }
  else
  {
    if ( CompareStringW(0, 1u, *(PCNZWCH *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 8LL), -1, L"machine", -1) != 2 )
    {
      SpecifiedSidKey_LocalUser = 0x80090005;
      v24 = 811;
      v25 = 2148073477LL;
      goto LABEL_57;
    }
    SpecifiedSidKey_LocalUser = GetSpecifiedSidKey_LocalUser(
                                  1,
                                  *(_QWORD *)(a1 + 24),
                                  *(_DWORD *)(a1 + 16),
                                  (unsigned int)&P,
                                  (__int64)&v29);
  }
  if ( SpecifiedSidKey_LocalUser != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v17,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        SpecifiedSidKey_LocalUser,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        49);
    goto LABEL_21;
  }
  if ( v29 == 32 )
  {
    v18 = CNG_AesKeyUnwrap(a3, *(_QWORD *)(a1 + 96), *(unsigned int *)(a1 + 88), P, 32, a4, a5);
    SpecifiedSidKey_LocalUser = v18;
    if ( v18 >= 0 )
      goto LABEL_21;
    v27 = 839;
    v28 = (unsigned int)v18;
  }
  else
  {
    SpecifiedSidKey_LocalUser = 0x80090005;
    v27 = 825;
    v28 = 2148073477LL;
  }
  DebugTraceError(
    v28,
    "hr",
    "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
    v27);
LABEL_21:
  if ( P != nullptr )
  {
    memset(P, 0, v29);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
LABEL_23:
  if ( v31 != 0 )
    (*(void (**)(void))(a3 + 16))();
  return SpecifiedSidKey_LocalUser;
}


// ==================== 0x180002550: CNG_AesKeyUnwrap ====================
__int64 __fastcall CNG_AesKeyUnwrap(
        __int64 a1,
        UCHAR *a2,
        ULONG a3,
        UCHAR *a4,
        ULONG cbSecret,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  wchar_t **v9; // r11
  UCHAR *p_pcbResult; // rsi
  unsigned int v11; // r10d
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  int v22; // edx
  void **v23; // rdi
  void *v24; // rdi
  NTSTATUS v25; // r14d
  NTSTATUS v26; // edi
  int v27; // edx
  NTSTATUS v28; // edi
  unsigned __int64 v29; // rdi
  UCHAR *v30; // rax
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  void *v34; // rsp
  void *v35; // rsp
  unsigned int v36; // r14d
  void *v37; // rax
  int v38; // edx
  void *v39; // rdi
  __int64 v41; // r9
  __int64 v42; // r9
  __int64 v43; // [rsp+0h] [rbp-50h] BYREF
  ULONG pcbResult; // [rsp+50h] [rbp+0h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+60h] [rbp+10h] BYREF
  __int64 v47; // [rsp+68h] [rbp+18h]

  v7 = 0;
  v47 = a1;
  phKey = nullptr;
  hKey = nullptr;
  v9 = off_18000E020;
  p_pcbResult = nullptr;
  pcbResult = 0;
  v11 = 0;
  while ( 1 )
  {
    v14 = 0;
    do
    {
      v15 = aAes[v14++];
      v16 = v15 - (unsigned int)(*v9)[v14 - 1];
    }
    while ( (_DWORD)v16 == 0 && v14 != 4 );
    if ( (_DWORD)v16 == 0 )
      goto LABEL_20;
    v17 = 0;
    do
    {
      v18 = aAes[v17++];
      v16 = v18 - (unsigned int)v9[1][v17 - 1];
    }
    while ( (_DWORD)v16 == 0 && v17 != 4 );
    if ( (_DWORD)v16 == 0 )
      break;
    v19 = 0;
    do
    {
      v20 = aAes[v19++];
      v16 = v20 - (unsigned int)v9[2][v19 - 1];
    }
    while ( (_DWORD)v16 == 0 && v19 != 4 );
    if ( (_DWORD)v16 == 0 )
    {
      v11 += 2;
      goto LABEL_19;
    }
    v21 = 0;
    do
    {
      v22 = aAes[v21++];
      v16 = v22 - (unsigned int)v9[3][v21 - 1];
    }
    while ( (_DWORD)v16 == 0 && v21 != 4 );
    if ( (_DWORD)v16 == 0 )
    {
      v11 += 3;
      goto LABEL_19;
    }
    v9 += 4;
    v11 += 4;
    if ( v11 >= 0x2C )
      goto LABEL_60;
  }
  ++v11;
LABEL_19:
  if ( v11 >= 0x2C )
  {
LABEL_60:
    v25 = -1073741275;
    DebugTraceError(3221226021LL, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 94);
    goto LABEL_61;
  }
LABEL_20:
  v23 = (void **)((char *)&unk_180013BB0 + 8 * v11);
  if ( *v23 != nullptr || (v31 = I_OpenBCryptAlgHandle(v11, v16, L"AES", a4), v25 = v31, v31 == 0) )
  {
    v24 = *v23;
    goto LABEL_23;
  }
  DebugTraceError(v31, "Status", "onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 106);
  v24 = nullptr;
  if ( v25 < 0 )
  {
LABEL_61:
    v41 = 210;
LABEL_65:
    DebugTraceError(
      (unsigned int)v25,
      "status",
      "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
      v41);
    v7 = v25 | 0x10000000;
    goto LABEL_45;
  }
LABEL_23:
  v25 = BCryptGenerateSymmetricKey(v24, &phKey, nullptr, 0, a4, cbSecret, 0);
  if ( v25 < 0 )
  {
    v41 = 225;
    goto LABEL_65;
  }
  v26 = BCryptImportKey(v24, phKey, L"Rfc3565KeyWrapBlob", &hKey, nullptr, 0, a2, a3, 0);
  if ( v26 < 0 )
  {
    v42 = 245;
    goto LABEL_68;
  }
  v28 = BCryptExportKey(hKey, nullptr, L"KeyDataBlob", nullptr, 0, &pcbResult, 0);
  if ( v28 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v27,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"status",
        v28,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
        5);
    v7 = v28 | 0x10000000;
  }
  else
  {
    v29 = pcbResult;
    if ( pcbResult == 0
      || pcbResult > (unsigned __int64)g_ulMaxStackAllocSize
      || (unsigned __int64)pcbResult + g_ulAdditionalProbeSize + 8 < pcbResult
      || (unsigned int)VerifyStackAvailable() == 0 )
    {
      goto LABEL_73;
    }
    v32 = v29 + 23;
    if ( v29 + 23 <= v29 + 8 )
      v32 = 0xFFFFFFFFFFFFFF0LL;
    v33 = v32 & 0xFFFFFFFFFFFFFFF0uLL;
    v34 = alloca(v33);
    v35 = alloca(v33);
    p_pcbResult = (UCHAR *)&pcbResult;
    if ( &v43 == (__int64 *)-80LL || (pcbResult = 1801679955, p_pcbResult = (UCHAR *)&hKey, &hKey == nullptr) )
    {
LABEL_73:
      if ( v29 + 8 >= v29 )
      {
        v30 = (UCHAR *)((__int64 (*)(void))g_pfnAllocate)();
        p_pcbResult = v30;
        if ( v30 != nullptr )
        {
          *(_DWORD *)v30 = 1885431112;
          p_pcbResult = v30 + 8;
        }
      }
    }
    if ( p_pcbResult != nullptr )
    {
      v26 = BCryptExportKey(hKey, nullptr, L"KeyDataBlob", p_pcbResult, pcbResult, &pcbResult, 0);
      if ( v26 >= 0 )
      {
        v36 = *((_DWORD *)p_pcbResult + 2);
        v37 = (void *)(*(__int64 (__fastcall **)(_QWORD))(v47 + 8))(v36);
        v39 = v37;
        if ( v37 != nullptr )
        {
          memcpy_0(v37, p_pcbResult + 12, v36);
          *a6 = v39;
          *a7 = v36;
        }
        else
        {
          v7 = 0x8009000E;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_sDsd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v38,
              (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
              (unsigned int)"hr",
              14,
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
              39);
        }
        goto LABEL_45;
      }
      v42 = 284;
LABEL_68:
      DebugTraceError(
        (unsigned int)v26,
        "status",
        "onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
        v42);
      v7 = v26 | 0x10000000;
      goto LABEL_45;
    }
    v7 = 0x8009000E;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v27,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        14,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
        14);
  }
LABEL_45:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( hKey != nullptr )
    BCryptDestroyKey(hKey);
  if ( p_pcbResult != nullptr )
  {
    memset(p_pcbResult, 0, pcbResult);
    if ( *((_DWORD *)p_pcbResult - 2) == 1885431112 )
      ((void (__fastcall *)(UCHAR *))g_pfnFree)(p_pcbResult - 8);
  }
  return v7;
}


// ==================== 0x180002ae0: DebugTraceError ====================
__int64 __fastcall DebugTraceError(unsigned int a1, int a2, __int64 a3, char a4)
{
  __int64 result; // rax

  result = a1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    return WPP_SF_sDsd(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             a2,
             (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
             a2,
             a1,
             a3,
             a4);
  return result;
}


// ==================== 0x180002b30: VerifyStackAvailable ====================
__int64 VerifyStackAvailable()
{
  InternalVerifyStackAvailable();
  return 1;
}


// ==================== 0x180002b60: InternalVerifyStackAvailable ====================
unsigned __int64 __fastcall InternalVerifyStackAvailable(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 result; // rax
  void *v3; // rsp

  v1 = a1 + 15;
  if ( a1 + 15 < a1 )
    v1 = 0xFFFFFFFFFFFFFF0LL;
  result = v1 & 0xFFFFFFFFFFFFFFF0uLL;
  v3 = alloca(result);
  return result;
}


// ==================== 0x180002bc0: MsKeyProtKeyProtect ====================
__int64 __fastcall MsKeyProtKeyProtect(
        _DWORD *a1,
        PCNZWCH *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        int a8)
{
  __int64 v11; // rbp
  __int64 v12; // r14
  int v13; // edx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  ULONG pcbResult; // r15d
  int v17; // r12d
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // eax
  char v22; // r9
  unsigned int v23; // ecx
  void (*v24)(void); // rax
  const WCHAR *v25; // rcx
  const CERT_CONTEXT *v26; // r15
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  char v30; // r9
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int CertificateInStore; // eax
  unsigned int RecipientInfoForCert; // eax
  BCRYPT_KEY_HANDLE phKey[2]; // [rsp+40h] [rbp-38h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+80h] [rbp+8h] BYREF

  if ( a1 != nullptr && *a1 == 24 && a1[1] == 1347113805 )
  {
    if ( a2 == nullptr || (v11 = a5, a5 == 0) || a3 == 0 || a4 == 0 || (v12 = (__int64)a7, a7 == nullptr) )
    {
      v19 = 0x80090027;
      DebugTraceError(
        0x80090027,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
        86);
      return v19;
    }
    *a7 = 0;
    if ( CompareStringW(0, 1u, *a2, -1, L"DRACERTIFICATE", -1) != 2
      && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.9", -1) != 2 )
    {
      if ( CompareStringW(0, 1u, *a2, -1, L"CERTIFICATE", -1) == 2
        || CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.11", -1) == 2 )
      {
        v32 = MsKeyProtCertProtect(v14, a2, 0, a3, a4, v11, v12);
        v19 = v32;
        if ( v32 != 0 )
        {
          DebugTraceError(
            v32,
            (int)"Status",
            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
            131);
          return v19;
        }
        return 0;
      }
      if ( CompareStringW(0, 1u, *a2, -1, L"SID", -1) != 2
        && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.1", -1) != 2
        && CompareStringW(0, 1u, *a2, -1, L"SDDL", -1) != 2
        && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.5", -1) != 2
        && CompareStringW(0, 1u, *a2, -1, L"LOCAL", -1) != 2
        && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.8", -1) != 2 )
      {
        if ( CompareStringW(0, 1u, *a2, -1, L"WEBCREDENTIALS", -1) == 2
          || CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.7", -1) == 2 )
        {
          v29 = VaultProtKeyProtect((_DWORD)a2, a3, a4, v11, v12, 0);
          v19 = v29;
          if ( v29 != 0 )
          {
            v22 = -81;
            v23 = v29;
            goto LABEL_45;
          }
        }
        else if ( CompareStringW(0, 1u, *a2, -1, L"VAULTCREDENTIALS", -1) == 2
               || CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.10", -1) == 2 )
        {
          v28 = VaultProtKeyProtect((_DWORD)a2, a3, a4, v11, v12, 1);
          v19 = v28;
          if ( v28 != 0 )
          {
            v22 = -62;
            v23 = v28;
            goto LABEL_45;
          }
        }
        else
        {
          if ( CompareStringW(0, 1u, *a2, -1, L"KEYFILE", -1) != 2
            && CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.12", -1) != 2 )
          {
            v19 = 0x80090014;
            v22 = -17;
            v23 = 0x80090014;
LABEL_45:
            DebugTraceError(
              v23,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
              v22);
            return v19;
          }
          v27 = KeyFileProtKeyProtect((_DWORD)a2, a3, a4, v11, v12);
          v19 = v27;
          if ( v27 != 0 )
          {
            v22 = -46;
            v23 = v27;
            goto LABEL_45;
          }
        }
        return 0;
      }
      v15 = *a2;
      pcbResult = a8 & 0x20000000;
      phKey[0] = nullptr;
      LODWORD(pCertContext) = 0;
      v17 = 0;
      if ( CompareStringW(0, 1u, v15, -1, L"LOCAL", -1) == 2
        || CompareStringW(0, 1u, *a2, -1, L"1.3.6.1.4.1.311.74.1.8", -1) == 2 )
      {
        v17 = 1;
        v18 = LocalProtect(a2[1], (__int64)phKey, (__int64)&pCertContext, pcbResult);
      }
      else
      {
        v18 = CliLRpcSIDKeyProtect(
                (unsigned int)*a2,
                (unsigned int)a2[1],
                a3,
                a4,
                (__int64)phKey,
                (__int64)&pCertContext,
                pcbResult);
      }
      v19 = v18;
      if ( v18 < 0 )
      {
        v30 = -96;
        v31 = v18;
      }
      else
      {
        v20 = RtlAsn1DecodeAndAllocate(
                ASN1_NCRYPT_MODULE_HANDLE,
                22,
                0x200000,
                phKey[0],
                (unsigned int)pCertContext,
                0,
                v11,
                v12);
        v19 = v20;
        if ( v20 == 0 )
        {
LABEL_18:
          if ( phKey[0] != nullptr )
          {
            if ( v17 != 0 )
              v24 = *(void (**)(void))(v11 + 16);
            else
              v24 = (void (*)(void))off_180013010;
            v24();
          }
          if ( v19 == 0 )
            return 0;
          v22 = -101;
          goto LABEL_44;
        }
        v30 = -80;
        v31 = v20;
      }
      DebugTraceError(
        v31,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        v30);
      goto LABEL_18;
    }
    v25 = a2[1];
    v26 = nullptr;
    pCertContext = nullptr;
    phKey[0] = nullptr;
    if ( v25 != nullptr && *v25 != 0 )
    {
      CertificateInStore = FindCertificateInStore(v25);
      v19 = CertificateInStore;
      if ( CertificateInStore != 0 )
      {
        DebugTraceError(
          CertificateInStore,
          (int)"Status",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
          176);
        v26 = pCertContext;
      }
      else
      {
        v26 = pCertContext;
        if ( CryptImportPublicKeyInfoEx2(
               1u,
               &pCertContext->pCertInfo->SubjectPublicKeyInfo,
               0x40000000u,
               nullptr,
               phKey) )
        {
          RecipientInfoForCert = CNG_CreateRecipientInfoForCert(v26, v11, 1, v12);
          v19 = RecipientInfoForCert;
          if ( RecipientInfoForCert != 0 )
            DebugTraceError(
              RecipientInfoForCert,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
              204);
          else
            v19 = 0;
        }
        else
        {
          v19 = 0x80090008;
          DebugTraceError(
            0x80090008,
            (int)"Status",
            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
            189);
        }
      }
    }
    else
    {
      v19 = 0x80090027;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
LABEL_42:
        if ( v19 == 0 )
          return 0;
        v22 = 111;
LABEL_44:
        v23 = v19;
        goto LABEL_45;
      }
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v13,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"Status",
        39,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
        142);
    }
    if ( phKey[0] != nullptr )
      BCryptDestroyKey(phKey[0]);
    if ( v26 != nullptr )
      CertFreeCertificateContext(v26);
    goto LABEL_42;
  }
  v19 = 0x80090026;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_sDsd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)a2,
      (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
      (unsigned int)"Status",
      38,
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
      74);
  return v19;
}


// ==================== 0x1800034c0: LocalProtect ====================
__int64 __fastcall LocalProtect(
        PCNZWCH lpString1,
        UCHAR *a2,
        ULONG a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        ULONG pcbResult)
{
  UCHAR *Heap; // r12
  int v10; // edx
  int v11; // ebx
  PVOID v12; // rax
  void *v13; // rdi
  _QWORD *v14; // rax
  wchar_t **v15; // r9
  UCHAR *v16; // r13
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  void **v27; // rdi
  void *v28; // rdi
  signed int LastError; // eax
  int LatestSidKey_Logon; // eax
  int v31; // edx
  NTSTATUS v32; // r14d
  NTSTATUS v33; // edi
  UCHAR *v34; // rax
  UCHAR *v35; // rdi
  __int64 ModuleHandle; // rax
  int v37; // edx
  int v38; // edx
  unsigned int v39; // eax
  unsigned int v41; // eax
  char v42; // r9
  unsigned int v43; // ecx
  int v44; // r8d
  int LatestSidKey_LocalUser; // eax
  char v46; // r9
  NTSTATUS v47; // ebx
  __int64 v48; // [rsp+48h] [rbp-C0h] BYREF
  UCHAR *v49; // [rsp+50h] [rbp-B8h]
  __int64 v50; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-A0h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+70h] [rbp-98h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+78h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-88h] BYREF
  __int64 v56; // [rsp+88h] [rbp-80h] BYREF
  DATA_BLOB pDataOut; // [rsp+90h] [rbp-78h] BYREF
  DATA_BLOB pDataIn; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v59[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v60; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-38h]
  int v62; // [rsp+D8h] [rbp-30h]
  __int128 v63; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-18h]
  __int128 v65; // [rsp+100h] [rbp-8h] BYREF
  __int128 v66; // [rsp+110h] [rbp+8h]
  __int64 v67; // [rsp+120h] [rbp+18h]
  _QWORD v68[4]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v69; // [rsp+148h] [rbp+40h] BYREF
  __int128 v70; // [rsp+158h] [rbp+50h]
  __int128 v71; // [rsp+168h] [rbp+60h]
  __int128 v72; // [rsp+178h] [rbp+70h]
  __int128 v73; // [rsp+188h] [rbp+80h]
  __int128 v74; // [rsp+198h] [rbp+90h]
  __int128 v75; // [rsp+1A8h] [rbp+A0h]
  __int128 v76; // [rsp+1B8h] [rbp+B0h]
  __int128 v77; // [rsp+1C8h] [rbp+C0h]
  __int64 v78; // [rsp+1D8h] [rbp+D0h]
  __int64 v79; // [rsp+1E0h] [rbp+D8h]

  P = nullptr;
  LODWORD(v59[1]) = 0;
  v59[0] = 0;
  v65 = 0;
  v67 = 0;
  v66 = 0;
  v78 = 0;
  v69 = 0;
  LODWORD(v79) = 0;
  v70 = 0;
  LODWORD(v48) = 0;
  v71 = 0;
  v49 = nullptr;
  v72 = 0;
  LODWORD(v52) = 0;
  v73 = 0;
  v55 = 0;
  v74 = 0;
  v56 = 0;
  v75 = 0;
  v50 = 0;
  v76 = 0;
  v61 = 0;
  v77 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v60 = 0;
  memset(v68, 0, sizeof(v68));
  if ( pcbResult != 0 )
  {
    v11 = -2146893815;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)a2,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        9,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        117);
  }
  else if ( lpString1 != nullptr && *lpString1 != 0 )
  {
    Heap = (UCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20u);
    if ( Heap != nullptr )
    {
      if ( CompareStringW(0, 1u, lpString1, -1, L"logon", -1) == 2 )
      {
        LatestSidKey_Logon = GetLatestSidKey_Logon(Heap);
        v11 = LatestSidKey_Logon;
        if ( LatestSidKey_Logon >= 0 )
          goto LABEL_15;
        v42 = -102;
        v43 = LatestSidKey_Logon;
      }
      else
      {
        if ( CompareStringW(0, 1u, lpString1, -1, L"user", -1) == 2 )
        {
          LODWORD(pDataIn.pbData) = 0;
          *(_QWORD *)&pDataIn.cbData = 0;
          pDataOut = 0;
          v11 = BCryptGenRandom(nullptr, Heap, 0x20u, 2u);
          if ( v11 != 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              WPP_SF_sDsd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v10,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"hr",
                v11,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                194);
LABEL_11:
              v14 = WPP_GLOBAL_Control;
            }
          }
          else
          {
            pDataIn.pbData = Heap;
            pDataIn.cbData = 32;
            if ( CryptProtectData(&pDataIn, nullptr, nullptr, nullptr, nullptr, 1u, &pDataOut) )
            {
              v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pDataOut.cbData);
              v13 = v12;
              if ( v12 != nullptr )
              {
                memcpy_0(v12, pDataOut.pbData, pDataOut.cbData);
                v11 = 0;
                LODWORD(v48) = pDataOut.cbData;
                P = v13;
              }
              else
              {
                v11 = -2146893810;
                DebugTraceError(
                  0x8009000E,
                  (int)"hr",
                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                  229);
              }
              goto LABEL_11;
            }
            LastError = GetLastError();
            v11 = LastError;
            if ( LastError > 0 )
              v11 = (unsigned __int16)LastError | 0x80070000;
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              WPP_SF_sDsd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v10,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"hr",
                v11,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                217);
              goto LABEL_11;
            }
          }
          if ( pDataOut.pbData != nullptr )
          {
            LocalFree(pDataOut.pbData);
            v14 = WPP_GLOBAL_Control;
          }
          if ( v11 < 0 )
          {
            if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 1) != 0 )
              WPP_SF_sDsd(
                v14[2],
                v10,
                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                (unsigned int)"hr",
                v11,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                172);
            goto LABEL_66;
          }
LABEL_15:
          v11 = 0;
          phKey = nullptr;
          hKey = nullptr;
          v15 = off_18000E020;
          v16 = nullptr;
          pcbResult = 0;
          v17 = 0;
          while ( 1 )
          {
            v18 = 0;
            do
            {
              v19 = aAes[v18++];
              v20 = v19 - (unsigned int)(*v15)[v18 - 1];
            }
            while ( (_DWORD)v20 == 0 && v18 != 4 );
            if ( (_DWORD)v20 == 0 )
              goto LABEL_34;
            v21 = 0;
            do
            {
              v22 = aAes[v21++];
              v20 = v22 - (unsigned int)v15[1][v21 - 1];
            }
            while ( (_DWORD)v20 == 0 && v21 != 4 );
            if ( (_DWORD)v20 == 0 )
              break;
            v23 = 0;
            do
            {
              v24 = aAes[v23++];
              v20 = v24 - (unsigned int)v15[2][v23 - 1];
            }
            while ( (_DWORD)v20 == 0 && v23 != 4 );
            if ( (_DWORD)v20 == 0 )
            {
              v17 = (unsigned int)(v17 + 2);
              goto LABEL_33;
            }
            v25 = 0;
            do
            {
              v26 = aAes[v25++];
              v20 = v26 - (unsigned int)v15[3][v25 - 1];
            }
            while ( (_DWORD)v20 == 0 && v25 != 4 );
            if ( (_DWORD)v20 == 0 )
            {
              v17 = (unsigned int)(v17 + 3);
              goto LABEL_33;
            }
            v15 += 4;
            v17 = (unsigned int)(v17 + 4);
            if ( (unsigned int)v17 >= 0x2C )
              goto LABEL_102;
          }
          v17 = (unsigned int)(v17 + 1);
LABEL_33:
          if ( (unsigned int)v17 >= 0x2C )
          {
LABEL_102:
            v32 = -1073741275;
            DebugTraceError(
              0xC0000225,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c",
              94);
          }
          else
          {
LABEL_34:
            v27 = (void **)((char *)&unk_180013BB0 + 8 * (unsigned int)v17);
            if ( *v27 != nullptr || (v41 = I_OpenBCryptAlgHandle((unsigned int)v17, v20, v17, v15), v32 = v41, v41 == 0) )
            {
              v28 = *v27;
LABEL_46:
              v32 = BCryptGenerateSymmetricKey(v28, &phKey, nullptr, 0, Heap, 0x20u, 0);
              if ( v32 >= 0 )
              {
                v33 = BCryptGenerateSymmetricKey(v28, &hKey, nullptr, 0, a2, a3, 0);
                if ( v33 < 0 )
                {
                  v46 = 108;
                }
                else
                {
                  v33 = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", nullptr, 0, &pcbResult, 0);
                  if ( v33 < 0 )
                  {
                    v46 = 124;
                  }
                  else
                  {
                    v34 = (UCHAR *)(*(__int64 (__fastcall **)(_QWORD))(a4 + 8))(pcbResult);
                    v16 = v34;
                    if ( v34 == nullptr )
                    {
                      v11 = -2146893810;
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                      {
                        WPP_SF_sDsd(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          v31,
                          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                          (unsigned int)"hr",
                          14,
                          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
                          133);
                      }
                      goto LABEL_51;
                    }
                    v33 = BCryptExportKey(hKey, phKey, L"Rfc3565KeyWrapBlob", v34, pcbResult, &pcbResult, 0);
                    if ( v33 >= 0 )
                    {
                      v35 = v16;
                      v16 = nullptr;
                      LODWORD(v52) = pcbResult;
LABEL_52:
                      if ( phKey != nullptr )
                        BCryptDestroyKey(phKey);
                      if ( hKey != nullptr )
                        BCryptDestroyKey(hKey);
                      if ( v16 != nullptr )
                        (*(void (__fastcall **)(UCHAR *))(a4 + 16))(v16);
                      if ( v11 < 0 )
                      {
                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                        {
                          WPP_SF_sDsd(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            v31,
                            (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                            (unsigned int)"hr",
                            v11,
                            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                            211);
                        }
                      }
                      else
                      {
                        memset_0(&v69, 0, 0xA0u);
                        *((_QWORD *)&v70 + 1) = P;
                        LODWORD(v70) = v48;
                        DWORD2(v74) = v52;
                        *((_QWORD *)&v72 + 1) = &unk_18000F098;
                        ModuleHandle = ASN1_NCRYPT_MODULE_HANDLE;
                        LODWORD(v69) = 3;
                        DWORD2(v69) = 4;
                        *(_QWORD *)&v75 = v35;
                        LODWORD(v72) = 11;
                        if ( ASN1_NCRYPT_MODULE_HANDLE != 0
                          || (ModuleHandle = RtlAsn1GetModuleHandle(L"{34e4912d-f770-4f49-b020-96dd74c99d02}"),
                              ASN1_NCRYPT_MODULE_HANDLE = ModuleHandle,
                              ModuleHandle != 0) )
                        {
                          LODWORD(v59[0]) = 1;
                          v59[1] = &v60;
                          LODWORD(v60) = 1;
                          *((_QWORD *)&v60 + 1) = v68;
                          v68[0] = L"LOCAL";
                          v68[1] = lpString1;
                          v11 = RtlAsn1EncodeAndAllocate(ModuleHandle, 28, 0, a4, &v56, &v50, v59);
                          if ( v11 != 0 )
                          {
                            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                            {
                              WPP_SF_sDsd(
                                *((_QWORD *)WPP_GLOBAL_Control + 2),
                                v37,
                                (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                                (unsigned int)"hr",
                                v11,
                                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                                14);
                            }
                          }
                          else
                          {
                            *((_QWORD *)&v66 + 1) = v56;
                            LODWORD(v66) = v50;
                            v65 = g_ObjBlobLocal;
                            v11 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 0, a4, &v55, &v50, &v65);
                            if ( v11 != 0 )
                            {
                              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                              {
                                WPP_SF_sDsd(
                                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                                  v38,
                                  (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                                  (unsigned int)"hr",
                                  v11,
                                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                                  34);
                              }
                            }
                            else
                            {
                              *((_QWORD *)&v64 + 1) = v55;
                              LODWORD(v64) = v50;
                              *((_QWORD *)&v71 + 1) = &v63;
                              v63 = g_ObjBlobDescriptor;
                              v39 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, a4, a5, &v50, &v69);
                              v11 = v39;
                              if ( v39 != 0 )
                                DebugTraceError(
                                  v39,
                                  (int)"hr",
                                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                                  62);
                              else
                                *a6 = v50;
                            }
                          }
                        }
                        else
                        {
                          v11 = -2146893792;
                          DebugTraceError(
                            0x80090020,
                            (int)"hr",
                            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
                            241);
                        }
                      }
                      if ( v35 != nullptr )
                        (*(void (__fastcall **)(UCHAR *))(a4 + 16))(v35);
                      goto LABEL_66;
                    }
                    v46 = -108;
                  }
                }
                DebugTraceError(
                  v33,
                  (int)"status",
                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
                  v46);
                v47 = v33;
                v35 = nullptr;
                v11 = v47 | 0x10000000;
                goto LABEL_52;
              }
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_sDsd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  v31,
                  (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
                  (unsigned int)"status",
                  v32,
                  (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
                  90);
              }
LABEL_83:
              v11 = v32 | 0x10000000;
LABEL_51:
              v35 = v49;
              goto LABEL_52;
            }
            DebugTraceError(
              v41,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c",
              106);
            v28 = nullptr;
            if ( v32 >= 0 )
              goto LABEL_46;
          }
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_sDsd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v31,
              (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
              (unsigned int)"status",
              v32,
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\common\\keywrap.c",
              75);
          goto LABEL_83;
        }
        if ( CompareStringW(0, 1u, lpString1, -1, L"machine", -1) == 2 )
        {
          LatestSidKey_LocalUser = GetLatestSidKey_LocalUser(1, (_DWORD)Heap, v44, (unsigned int)&P, (__int64)&v48);
          v11 = LatestSidKey_LocalUser;
          if ( LatestSidKey_LocalUser >= 0 )
            goto LABEL_15;
          v42 = -67;
          v43 = LatestSidKey_LocalUser;
        }
        else
        {
          v11 = -2146893785;
          v42 = -60;
          v43 = 0x80090027;
        }
      }
      DebugTraceError(
        v43,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        v42);
LABEL_66:
      memset(Heap, 0, 0x20u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_67;
    }
    v11 = -2146893810;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
      135);
  }
  else
  {
    v11 = -2146893785;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)a2,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        39,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        126);
  }
LABEL_67:
  if ( v55 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v56 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v11;
}


// ==================== 0x1800041a0: CNG_GetBCryptHandle ====================
__int64 __fastcall CNG_GetBCryptHandle(char *a1, _QWORD *a2)
{
  wchar_t **v3; // r10
  __int64 v5; // r9
  char *v6; // rax
  char *v7; // r8
  int v8; // ecx
  char *v9; // rdx
  char *v10; // rax
  int v11; // ecx
  char *v12; // rax
  int v13; // ecx
  char *v14; // rax
  int v15; // ecx
  _QWORD *v16; // rbx
  __int64 result; // rax
  unsigned int v18; // eax
  unsigned int v19; // esi

  v3 = off_18000E020;
  v5 = 0;
  while ( 1 )
  {
    v6 = a1;
    v7 = (char *)((char *)*v3 - a1);
    do
    {
      v8 = *(unsigned __int16 *)&v7[(_QWORD)v6];
      v9 = (char *)((unsigned int)*(unsigned __int16 *)v6 - v8);
      if ( (_DWORD)v9 != 0 )
        break;
      v6 += 2;
    }
    while ( v8 != 0 );
    if ( (_DWORD)v9 == 0 )
      break;
    v10 = a1;
    v9 = (char *)((char *)v3[1] - a1);
    do
    {
      v7 = (char *)*(unsigned __int16 *)&v9[(_QWORD)v10];
      v11 = *(unsigned __int16 *)v10 - (_DWORD)v7;
      if ( v11 != 0 )
        break;
      v10 += 2;
    }
    while ( (_DWORD)v7 != 0 );
    if ( v11 == 0 )
    {
      v5 = (unsigned int)(v5 + 1);
LABEL_19:
      if ( (unsigned int)v5 >= 0x2C )
      {
LABEL_26:
        DebugTraceError(
          0xC0000225,
          (int)"Status",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c",
          94);
        return 3221226021LL;
      }
      break;
    }
    v12 = a1;
    v9 = (char *)((char *)v3[2] - a1);
    do
    {
      v7 = (char *)*(unsigned __int16 *)&v9[(_QWORD)v12];
      v13 = *(unsigned __int16 *)v12 - (_DWORD)v7;
      if ( v13 != 0 )
        break;
      v12 += 2;
    }
    while ( (_DWORD)v7 != 0 );
    if ( v13 == 0 )
    {
      v5 = (unsigned int)(v5 + 2);
      goto LABEL_19;
    }
    v14 = a1;
    v9 = (char *)((char *)v3[3] - a1);
    do
    {
      v7 = (char *)*(unsigned __int16 *)&v9[(_QWORD)v14];
      v15 = *(unsigned __int16 *)v14 - (_DWORD)v7;
      if ( v15 != 0 )
        break;
      v14 += 2;
    }
    while ( (_DWORD)v7 != 0 );
    if ( v15 == 0 )
    {
      v5 = (unsigned int)(v5 + 3);
      goto LABEL_19;
    }
    v3 += 4;
    v5 = (unsigned int)(v5 + 4);
    if ( (unsigned int)v5 >= 0x2C )
      goto LABEL_26;
  }
  v16 = (_QWORD *)((char *)&unk_180013BB0 + 8 * v5);
  if ( *v16 != 0 || (v18 = I_OpenBCryptAlgHandle((unsigned int)v5, v9, v7, v5), v19 = v18, v18 == 0) )
  {
    result = 0;
    *a2 = *v16;
  }
  else
  {
    DebugTraceError(v18, (int)"Status", (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c", 106);
    return v19;
  }
  return result;
}


// ==================== 0x180004310: I_OpenBCryptAlgHandle ====================
__int64 __fastcall I_OpenBCryptAlgHandle(unsigned int a1)
{
  __int64 v1; // rdi
  int v2; // edx
  unsigned int v3; // ebx
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+68h] [rbp+10h] BYREF

  phAlgorithm = nullptr;
  v1 = a1;
  v3 = BCryptOpenAlgorithmProvider(&phAlgorithm, off_18000E020[v1], nullptr, 0);
  if ( v3 != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v2,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"Status",
        v3,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\common\\provider.c",
        45);
  }
  else
  {
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)((char *)&unk_180013BB0 + v1 * 8),
           (signed __int64)phAlgorithm,
           0) == 0 )
      phAlgorithm = nullptr;
    v3 = 0;
  }
  if ( phAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  return v3;
}


// ==================== 0x1800043f0: GetLatestSidKey_Logon ====================
__int64 __fastcall GetLatestSidKey_Logon(PUCHAR pbBuffer, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // edx
  unsigned int v8; // edi
  _OWORD *v10; // rax
  void *v11; // r14
  signed int LastError; // eax
  unsigned int v13; // ebx

  *a3 = 0;
  *a4 = 0;
  v8 = BCryptGenRandom(nullptr, pbBuffer, 0x20u, 2u);
  if ( v8 != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        v8,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        57);
    return v8;
  }
  else
  {
    v10 = (_OWORD *)SafeAllocaAllocateFromHeap(32);
    v11 = v10;
    if ( v10 != nullptr )
    {
      *v10 = *(_OWORD *)pbBuffer;
      v10[1] = *((_OWORD *)pbBuffer + 1);
      if ( CryptProtectMemory(v10, 0x20u, 2u) )
      {
        *a4 = 32;
        *a3 = v11;
        return 0;
      }
      else
      {
        LastError = GetLastError();
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
        DebugTraceError(
          v13,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          81);
        memset(v11, 0, 0x20u);
        MSCryptFree(v11);
        return v13;
      }
    }
    else
    {
      DebugTraceError(
        0x8009000E,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        69);
      return 2148073486LL;
    }
  }
}


// ==================== 0x180004570: GetKeyProtectionInterface ====================
__int64 __fastcall GetKeyProtectionInterface(PCNZWCH lpString1, _QWORD *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)a2, a3, (_DWORD)lpString1, a3);
  if ( lpString1 != nullptr && CompareStringW(0, 1u, lpString1, -1, L"Microsoft Key Protection Provider", -1) == 2 )
  {
    *a2 = &unk_18000E180;
    return 0;
  }
  else
  {
    *a2 = 0;
    return 2148073513LL;
  }
}


// ==================== 0x1800046c0: MsKeyProtOpenProtector ====================
__int64 __fastcall MsKeyProtOpenProtector(_QWORD *a1, _WORD *a2, int a3)
{
  __int64 v6; // rax
  size_t v8; // rbp
  _QWORD *Heap; // rax
  _QWORD *v10; // rdi
  __int64 result; // rax

  if ( a1 != nullptr )
  {
    *a1 = 0;
    if ( a2 != nullptr && *a2 != 0 )
    {
      v6 = -1;
      while ( a2[++v6] != 0 )
        ;
      v8 = 2 * v6 + 2;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6 + 26);
      v10 = Heap;
      if ( Heap != nullptr )
      {
        memset_0(Heap, 0, v8 + 24);
        *(_DWORD *)v10 = 24;
        v10[2] = v10 + 3;
        *((_DWORD *)v10 + 1) = 1347113805;
        *((_DWORD *)v10 + 2) = a3;
        memcpy_0(v10 + 3, a2, v8);
        result = 0;
        *a1 = v10;
      }
      else
      {
        DebugTraceError(
          0x8009000E,
          (int)"Status",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
          232);
        return 2148073486LL;
      }
    }
    else
    {
      DebugTraceError(
        0x80090013,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
        216);
      return 2148073491LL;
    }
  }
  else
  {
    DebugTraceError(
      0x80090027,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
      205);
    return 2148073511LL;
  }
  return result;
}


// ==================== 0x180004820: GetSpecifiedSidKey_LocalUser ====================
__int64 __fastcall GetSpecifiedSidKey_LocalUser(int a1, BYTE *a2, DWORD a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD dwFlags; // eax
  int v8; // esi
  PVOID Heap; // rax
  PVOID v10; // rdi
  signed int LastError; // eax
  int v13; // edx
  SIZE_T Size[2]; // [rsp+40h] [rbp-28h] BYREF
  DATA_BLOB v15; // [rsp+50h] [rbp-18h] BYREF

  v5 = 0;
  *(&v15.cbData + 1) = 0;
  v15.pbData = a2;
  dwFlags = 5;
  v15.cbData = a3;
  if ( a1 == 0 )
    dwFlags = 1;
  *(_OWORD *)Size = 0;
  if ( CryptUnprotectData(&v15, nullptr, nullptr, nullptr, nullptr, dwFlags, (DATA_BLOB *)Size) )
  {
    v8 = Size[0];
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LODWORD(Size[0]));
    v10 = Heap;
    if ( Heap != nullptr )
    {
      memcpy_0(Heap, (const void *)Size[1], LODWORD(Size[0]));
      *a4 = v10;
      *a5 = v8;
    }
    else
    {
      v5 = 0x8009000E;
      DebugTraceError(
        0x8009000E,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        47);
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v13,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        v5,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        37);
  }
  if ( Size[1] != 0 )
  {
    memset((void *)Size[1], 0, LODWORD(Size[0]));
    LocalFree((HLOCAL)Size[1]);
  }
  return v5;
}


// ==================== 0x1800049c0: MsKeyProtCloseProtector ====================
__int64 __fastcall MsKeyProtCloseProtector(PVOID P)
{
  if ( P != nullptr && *((_DWORD *)P + 1) == 1347113805 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (unsigned int)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"Status",
        38,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\interface.c",
        29);
    return 2148073510LL;
  }
}


// ==================== 0x180004a60: GetLatestSidKey_LocalUser ====================
__int64 __fastcall GetLatestSidKey_LocalUser(int a1, UCHAR *a2, __int64 a3, _QWORD *a4, DWORD *a5)
{
  int v8; // edx
  unsigned int v9; // ebx
  DWORD dwFlags; // eax
  PVOID Heap; // rax
  PVOID v12; // rbx
  DWORD cbData; // eax
  signed int LastError; // eax
  int v16; // edx
  DATA_BLOB pDataOut; // [rsp+40h] [rbp-38h] BYREF
  DATA_BLOB pDataIn; // [rsp+50h] [rbp-28h] BYREF

  LODWORD(pDataIn.pbData) = 0;
  *a4 = 0;
  *(_QWORD *)&pDataIn.cbData = 0;
  *a5 = 0;
  pDataOut = 0;
  v9 = BCryptGenRandom(nullptr, a2, 0x20u, 2u);
  if ( v9 != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_sDsd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
        (unsigned int)"hr",
        v9,
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
        194);
  }
  else
  {
    dwFlags = 5;
    pDataIn.pbData = a2;
    pDataIn.cbData = 32;
    if ( a1 == 0 )
      dwFlags = 1;
    if ( CryptProtectData(&pDataIn, nullptr, nullptr, nullptr, nullptr, dwFlags, &pDataOut) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pDataOut.cbData);
      v12 = Heap;
      if ( Heap != nullptr )
      {
        memcpy_0(Heap, pDataOut.pbData, pDataOut.cbData);
        cbData = pDataOut.cbData;
        *a4 = v12;
        v9 = 0;
        *a5 = cbData;
      }
      else
      {
        v9 = 0x8009000E;
        DebugTraceError(
          0x8009000E,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          229);
      }
    }
    else
    {
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_sDsd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v16,
          (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
          (unsigned int)"hr",
          v9,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\sidprov.c",
          217);
    }
  }
  if ( pDataOut.pbData != nullptr )
    LocalFree(pDataOut.pbData);
  return v9;
}


// ==================== 0x180004c60: WppControlCallback ====================
__int64 __fastcall WppControlCallback(int a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 TraceLoggerHandle; // rdi
  char TraceEnableLevel; // si
  int TraceEnableFlags; // eax

  TraceLoggerHandle = 0;
  *a3 = 0;
  if ( a1 != 4 )
  {
    if ( a1 != 5 )
      return 87;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = EtwGetTraceLoggerHandle(a4);
    TraceEnableLevel = EtwGetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = EtwGetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) != 0 && *(_QWORD *)(a2 + 16) != 0 )
    a2 = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 28) = TraceEnableFlags;
  *(_QWORD *)(a2 + 16) = TraceLoggerHandle;
  *(_BYTE *)(a2 + 25) = TraceEnableLevel;
  return 0;
}


// ==================== 0x180004d90: SafeAllocaAllocateFromHeap ====================
PVOID __fastcall SafeAllocaAllocateFromHeap(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}


// ==================== 0x180004dc0: MSCryptFree ====================
BOOLEAN __fastcall MSCryptFree(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}


// ==================== 0x180004df0: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x180004e40: SafeAllocaInitialize ====================
BOOLEAN (__fastcall *SafeAllocaInitialize())(void *a1)
{
  PIMAGE_NT_HEADERS v0; // rax
  __int64 SizeOfStackCommit; // rdx
  __int64 GuaranteedStackBytes; // rax

  v0 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( NtCurrentPeb()->BeingDebugged != 0 || v0 == nullptr )
  {
    SizeOfStackCommit = 0;
  }
  else
  {
    SizeOfStackCommit = v0->OptionalHeader.SizeOfStackCommit;
    if ( v0->OptionalHeader.SizeOfStackReserve - SizeOfStackCommit < 0x3000 )
    {
      g_ulMaxStackAllocSize = 0;
      goto LABEL_5;
    }
  }
  g_ulMaxStackAllocSize = SizeOfStackCommit;
  if ( v0 == nullptr )
    goto LABEL_10;
LABEL_5:
  GuaranteedStackBytes = NtCurrentTeb()->GuaranteedStackBytes;
  g_ulAdditionalProbeSize = GuaranteedStackBytes;
  if ( GuaranteedStackBytes != 0 )
  {
    if ( (unsigned __int64)(GuaranteedStackBytes + 8) >= 8 )
      goto LABEL_9;
LABEL_10:
    g_ulAdditionalProbeSize = -9;
    goto LABEL_9;
  }
  g_ulAdditionalProbeSize = 12288;
LABEL_9:
  g_pfnAllocate = (__int64)SafeAllocaAllocateFromHeap;
  g_pfnFree = (__int64)MSCryptFree;
  return MSCryptFree;
}


// ==================== 0x180004f10: WppInitUm ====================
__int64 WppInitUm()
{
  _QWORD *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  if ( WPP_GLOBAL_Control != nullptr )
  {
    do
    {
      v2 = *v1;
      v4[0] = v2;
      ++v1;
      v4[1] = 0;
      v0[4] = v2;
      result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(int, __int64, _DWORD *, __int64), _QWORD *, __int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD *))EtwRegisterTraceGuidsW)(
                 WppControlCallback,
                 v0,
                 v2,
                 1,
                 v4,
                 0,
                 0,
                 v0 + 1);
      v0 = (_QWORD *)*v0;
    }
    while ( v0 != nullptr );
  }
  return result;
}


// ==================== 0x180004fb0: ReadRegistrySetting ====================
__int64 __fastcall ReadRegistrySetting(HKEY a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF
  int v10; // [rsp+5Ch] [rbp+24h]

  v10 = HIDWORD(a4);
  HIDWORD(v8) = HIDWORD(a3);
  v4 = g_StaleKeyGracePeriod;
  v9 = 8;
  v5 = 0;
  LODWORD(v8) = 0;
  if ( RegQueryValueExW(a1, L"StaleKeyFileGracePeriod", nullptr, (LPDWORD)&v8, (LPBYTE)&g_StaleKeyGracePeriod, &v9) != 0 )
  {
    v6 = 3000000000LL;
    g_StaleKeyGracePeriod = 3000000000LL;
  }
  else
  {
    v6 = g_StaleKeyGracePeriod;
  }
  LOBYTE(v5) = v4 != v6;
  return v5;
}


// ==================== 0x180005120: TearDownKeyFileCache ====================
void TearDownKeyFileCache()
{
  unsigned int i; // ebx
  __int64 v1; // rdi
  char *v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  AcquireSRWLockExclusive(&g_keyfilecacheLock);
  for ( i = 0; i < dword_180013858; ++i )
  {
    v1 = 168LL * i;
    v2 = *(char **)((char *)&unk_180013860 + v1 + 24);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindCloseChangeNotification(v2);
    v3 = *(char **)((char *)&unk_180013860 + v1 + 32);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v4 = *(void **)((char *)&unk_180013860 + v1);
    if ( v4 != nullptr )
      MSCryptFree(v4);
    v5 = *(void **)((char *)&unk_180013860 + v1 + 72);
    if ( v5 != nullptr )
      MSCryptFree(v5);
    v6 = *(void **)((char *)&unk_180013860 + v1 + 136);
    if ( v6 != nullptr )
      MSCryptFree(v6);
    v7 = *(void **)((char *)&unk_180013860 + v1 + 80);
    if ( v7 != nullptr )
      BCryptDestroyKey(v7);
    v8 = *(void **)((char *)&unk_180013860 + v1 + 144);
    if ( v8 != nullptr )
      BCryptDestroyKey(v8);
    v9 = *(void **)((char *)&unk_180013860 + v1 + 96);
    if ( v9 != nullptr )
      MSCryptFree(v9);
    v10 = *(void **)((char *)&unk_180013860 + v1 + 160);
    if ( v10 != nullptr )
      MSCryptFree(v10);
    memset_0((char *)&unk_180013860 + v1, 0, 0xA8u);
  }
  dword_180013858 = 0;
  ReleaseSRWLockExclusive(&g_keyfilecacheLock);
}


// ==================== 0x180005280: MsKeyProtCertProtect ====================
__int64 __fastcall MsKeyProtCertProtect(
        const CERT_CONTEXT *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  const WCHAR *v8; // r8
  const CERT_CONTEXT *v10; // rdi
  unsigned int CertificateInStore; // eax
  unsigned int v12; // ebx
  unsigned int RecipientInfoForCert; // eax
  PCCERT_CONTEXT pCertContext; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  pCertContext = a1;
  v8 = *(const WCHAR **)(a2 + 8);
  pCertContext = nullptr;
  phKey = nullptr;
  v10 = nullptr;
  if ( v8 != nullptr && *v8 != 0 )
  {
    if ( a3 != 0 || CompareStringW(0, 1u, v8, 9, L"CertBlob:", 9) != 2 )
      CertificateInStore = FindCertificateInStore(*(PCNZWCH *)(a2 + 8));
    else
      CertificateInStore = LoadCertBlobInMemory(*(_QWORD *)(a2 + 8) + 18LL, &pCertContext);
    v12 = CertificateInStore;
    if ( CertificateInStore != 0 )
    {
      DebugTraceError(
        CertificateInStore,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
        176);
      v10 = pCertContext;
    }
    else
    {
      v10 = pCertContext;
      if ( CryptImportPublicKeyInfoEx2(1u, &pCertContext->pCertInfo->SubjectPublicKeyInfo, 0x40000000u, nullptr, &phKey) )
      {
        RecipientInfoForCert = CNG_CreateRecipientInfoForCert(v10, a6, a3, a7);
        v12 = RecipientInfoForCert;
        if ( RecipientInfoForCert != 0 )
          DebugTraceError(
            RecipientInfoForCert,
            (int)"Status",
            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
            204);
        else
          v12 = 0;
      }
      else
      {
        v12 = 0x80090008;
        DebugTraceError(
          0x80090008,
          (int)"Status",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
          189);
      }
    }
  }
  else
  {
    v12 = 0x80090027;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      return v12;
    WPP_SF_sDsd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      a2,
      (unsigned int)&WPP_0d7e072671ea36b765e87831c1b7d985_Traceguids,
      (unsigned int)"Status",
      39,
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      142);
  }
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( v10 != nullptr )
    CertFreeCertificateContext(v10);
  return v12;
}


// ==================== 0x1800054a0: SIDKeyLocalClientUninitialize ====================
void SIDKeyLocalClientUninitialize()
{
  AcquireSRWLockExclusive(&SRWLock);
  if ( String != nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 11);
    RpcStringFreeW(&String);
    String = nullptr;
  }
  if ( Binding != nullptr )
  {
    RpcBindingFree(&Binding);
    Binding = nullptr;
  }
  ReleaseSRWLockExclusive(&SRWLock);
}


// ==================== 0x180005558: _DllMainCRTStartupForGS2 ====================
__int64 __fastcall DllMainCRTStartupForGS2(__int64 a1, int a2)
{
  if ( a2 == 1 )
    _security_init_cookie();
  return 1;
}


// ==================== 0x1800057ac: NtTerminateProcess_0 ====================
// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}


// ==================== 0x1800057b8: RtlCaptureContext_0 ====================
// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}


// ==================== 0x1800057c4: RtlLookupFunctionEntry_0 ====================
// attributes: thunk
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry_0(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  return RtlLookupFunctionEntry(ControlPc, ImageBase, HistoryTable);
}


// ==================== 0x1800057d0: RtlVirtualUnwind_0 ====================
// attributes: thunk
PEXCEPTION_ROUTINE __stdcall RtlVirtualUnwind_0(ULONG HandlerType, ULONG64 ImageBase, ULONG64 ControlPc, PRUNTIME_FUNCTION FunctionEntry, PCONTEXT ContextRecord, PVOID *HandlerData, PULONG64 EstablisherFrame, PKNONVOLATILE_CONTEXT_POINTERS ContextPointers)
{
  return RtlVirtualUnwind(
           HandlerType,
           ImageBase,
           ControlPc,
           FunctionEntry,
           ContextRecord,
           HandlerData,
           EstablisherFrame,
           ContextPointers);
}


// ==================== 0x1800057dc: RtlUnhandledExceptionFilter_0 ====================
// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}


// ==================== 0x1800057e2: __tailMerge_crypt32_dll ====================
__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_crypt32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180005861: __imp_load_CryptAcquireCertificatePrivateKey ====================
__int64 __fastcall load_CryptAcquireCertificatePrivateKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x18000586d: __tailMerge_bcrypt_dll ====================
__int64 __fastcall _tailMerge_bcrypt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_bcrypt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800058ec: __imp_load_BCryptDestroyKey ====================
__int64 __fastcall load_BCryptDestroyKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x1800058fe: __imp_load_CertGetIntendedKeyUsage ====================
__int64 __fastcall load_CertGetIntendedKeyUsage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005910: __imp_load_CertFreeCertificateContext ====================
__int64 __fastcall load_CertFreeCertificateContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005922: __imp_load_CertControlStore ====================
__int64 __fastcall load_CertControlStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005934: __imp_load_CryptQueryObject ====================
__int64 __fastcall load_CryptQueryObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005946: __imp_load_CertDuplicateCertificateContext ====================
__int64 __fastcall load_CertDuplicateCertificateContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005958: __imp_load_CertCloseStore ====================
__int64 __fastcall load_CertCloseStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x18000596a: __imp_load_CryptImportPublicKeyInfoEx2 ====================
__int64 __fastcall load_CryptImportPublicKeyInfoEx2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x18000597c: __imp_load_CertFindCertificateInStore ====================
__int64 __fastcall load_CertFindCertificateInStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x18000598e: __imp_load_CertOpenStore ====================
__int64 __fastcall load_CertOpenStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x18000599a: __tailMerge_ncrypt_dll ====================
__int64 __fastcall _tailMerge_ncrypt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ncrypt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180005a19: __imp_load_NCryptFreeObject ====================
__int64 __fastcall load_NCryptFreeObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a2b: __imp_load_CryptStringToBinaryW ====================
__int64 __fastcall load_CryptStringToBinaryW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a3d: __imp_load_CertGetCertificateContextProperty ====================
__int64 __fastcall load_CertGetCertificateContextProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a4f: __imp_load_NCryptSetProperty ====================
__int64 __fastcall load_NCryptSetProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a61: __imp_load_NCryptSecretAgreement ====================
__int64 __fastcall load_NCryptSecretAgreement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a73: __imp_load_NCryptDeriveKey ====================
__int64 __fastcall load_NCryptDeriveKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a85: __imp_load_BCryptFinalizeKeyPair ====================
__int64 __fastcall load_BCryptFinalizeKeyPair(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005a97: __imp_load_NCryptImportKey ====================
__int64 __fastcall load_NCryptImportKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005aa9: __imp_load_BCryptGenerateKeyPair ====================
__int64 __fastcall load_BCryptGenerateKeyPair(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005abb: __imp_load_BCryptExportKey ====================
__int64 __fastcall load_BCryptExportKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005acd: __imp_load_NCryptGetProperty ====================
__int64 __fastcall load_NCryptGetProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005adf: __imp_load_BCryptDeriveKey ====================
__int64 __fastcall load_BCryptDeriveKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005af1: __imp_load_BCryptDestroySecret ====================
__int64 __fastcall load_BCryptDestroySecret(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b03: __imp_load_BCryptSecretAgreement ====================
__int64 __fastcall load_BCryptSecretAgreement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b15: __imp_load_BCryptEncrypt ====================
__int64 __fastcall load_BCryptEncrypt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b27: __imp_load_BCryptKeyDerivation ====================
__int64 __fastcall load_BCryptKeyDerivation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b39: __imp_load_BCryptDecrypt ====================
__int64 __fastcall load_BCryptDecrypt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b4b: __imp_load_BCryptGenRandom ====================
__int64 __fastcall load_BCryptGenRandom(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b5d: __imp_load_BCryptFinishHash ====================
__int64 __fastcall load_BCryptFinishHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b6f: __imp_load_BCryptDestroyHash ====================
__int64 __fastcall load_BCryptDestroyHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b81: __imp_load_CryptUnprotectData ====================
__int64 __fastcall load_CryptUnprotectData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005b93: __imp_load_BCryptHashData ====================
__int64 __fastcall load_BCryptHashData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ba5: __imp_load_BCryptCreateHash ====================
__int64 __fastcall load_BCryptCreateHash(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005bb7: __imp_load_BCryptGenerateSymmetricKey ====================
__int64 __fastcall load_BCryptGenerateSymmetricKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005bc9: __imp_load_CryptUnprotectMemory ====================
__int64 __fastcall load_CryptUnprotectMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005bdb: __imp_load_CryptProtectMemory ====================
__int64 __fastcall load_CryptProtectMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005bed: __imp_load_NCryptDecrypt ====================
__int64 __fastcall load_NCryptDecrypt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ncrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005bff: __imp_load_CryptProtectData ====================
__int64 __fastcall load_CryptProtectData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_crypt32_dll(a1, a2, a3, a4);
}


// ==================== 0x180005c11: __imp_load_BCryptGetProperty ====================
__int64 __fastcall load_BCryptGetProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005c23: __imp_load_BCryptOpenAlgorithmProvider ====================
__int64 __fastcall load_BCryptOpenAlgorithmProvider(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005c35: __imp_load_BCryptCloseAlgorithmProvider ====================
__int64 __fastcall load_BCryptCloseAlgorithmProvider(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005c47: __imp_load_BCryptImportKey ====================
__int64 __fastcall load_BCryptImportKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcrypt_dll(a1, a2, a3, a4);
}


// ==================== 0x180005c53: __tailMerge_rpcrt4_dll ====================
__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180005cd2: __imp_load_RpcBindingFromStringBindingW ====================
__int64 __fastcall load_RpcBindingFromStringBindingW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ce4: __imp_load_RpcStringBindingComposeW ====================
__int64 __fastcall load_RpcStringBindingComposeW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005cf6: __imp_load_I_RpcExceptionFilter ====================
__int64 __fastcall load_I_RpcExceptionFilter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005d08: __imp_load_RpcStringFreeW ====================
__int64 __fastcall load_RpcStringFreeW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005d1a: __imp_load_RpcBindingFree ====================
__int64 __fastcall load_RpcBindingFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005d2c: __imp_load_NdrClientCall3 ====================
__int64 __fastcall load_NdrClientCall3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180005d38: __tailMerge_ntasn1_dll ====================
__int64 __fastcall _tailMerge_ntasn1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ntasn1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180005db7: __imp_load_ASN1_FindOidInfo ====================
__int64 __fastcall load_ASN1_FindOidInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005dc9: __imp_load_RtlAsn1DecodeAndAllocate ====================
__int64 __fastcall load_RtlAsn1DecodeAndAllocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ddb: __imp_load_RtlAsn1EncodeAndAllocate ====================
__int64 __fastcall load_RtlAsn1EncodeAndAllocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ded: __imp_load_RtlAsn1GetModuleHandle ====================
__int64 __fastcall load_RtlAsn1GetModuleHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005dff: __imp_load_ASN1_FindOidInfoByEoid ====================
__int64 __fastcall load_ASN1_FindOidInfoByEoid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005e11: __imp_load_RtlAsn1Decode ====================
__int64 __fastcall load_RtlAsn1Decode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ntasn1_dll(a1, a2, a3, a4);
}


// ==================== 0x180005e1d: __tailMerge_vaultcli_dll ====================
__int64 __fastcall _tailMerge_vaultcli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_vaultcli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180005e9c: __imp_load_VaultCloseVault ====================
__int64 __fastcall load_VaultCloseVault(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vaultcli_dll(a1, a2, a3, a4);
}


// ==================== 0x180005eae: __imp_load_VaultFree ====================
__int64 __fastcall load_VaultFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vaultcli_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ec0: __imp_load_VaultOpenVault ====================
__int64 __fastcall load_VaultOpenVault(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vaultcli_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ed2: __imp_load_VaultGetItem ====================
__int64 __fastcall load_VaultGetItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_vaultcli_dll(a1, a2, a3, a4);
}


// ==================== 0x180005ef0: CNG_CreateRecipientInfoForCert ====================
__int64 __fastcall CNG_CreateRecipientInfoForCert(
        PCCERT_CONTEXT pCertContext,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  PCERT_INFO pCertInfo; // r13
  void *v13; // r14
  DWORD LastError; // eax
  char v15; // r9
  signed int v16; // ebx
  PVOID v17; // rax
  char v18; // r9
  unsigned int v19; // ecx
  __int64 OidInfo; // rax
  __int64 v21; // rbx
  _DWORD *v22; // rdi
  __int64 v23; // r15
  __int64 v24; // rax
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __int128 v27; // xmm0
  CRYPT_OBJID_BLOB Parameters; // xmm1
  unsigned int v29; // eax
  __m128i v30; // xmm0
  __int64 v31; // rcx
  char v32; // cl
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  int v37; // [rsp+64h] [rbp-9Ch]
  __int64 v38; // [rsp+68h] [rbp-98h]
  __m128i v39; // [rsp+70h] [rbp-90h]
  __int128 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+B8h] [rbp-48h]
  _QWORD v45[9]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+108h] [rbp+8h]
  _QWORD v47[3]; // [rsp+110h] [rbp+10h]
  __m128i v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+140h] [rbp+40h]
  _QWORD *v51; // [rsp+148h] [rbp+48h]
  _QWORD v52[7]; // [rsp+150h] [rbp+50h] BYREF
  int v53; // [rsp+190h] [rbp+90h] BYREF
  __int64 v54; // [rsp+198h] [rbp+98h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  __m128i v56[5]; // [rsp+1B8h] [rbp+B8h]
  __m128i v57; // [rsp+210h] [rbp+110h]
  __m128i v58; // [rsp+220h] [rbp+120h]
  __int64 v59; // [rsp+230h] [rbp+130h]
  __m128i v60; // [rsp+238h] [rbp+138h]
  __m128i v61; // [rsp+248h] [rbp+148h]
  __int64 v62; // [rsp+258h] [rbp+158h]
  __int128 v63; // [rsp+260h] [rbp+160h]
  int v64; // [rsp+270h] [rbp+170h] BYREF
  __int64 v65; // [rsp+278h] [rbp+178h]
  __int64 v66; // [rsp+2A8h] [rbp+1A8h]
  int v67; // [rsp+2B0h] [rbp+1B0h]
  _DWORD v68[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  void *v69; // [rsp+2D0h] [rbp+1D0h]
  int v70; // [rsp+2D8h] [rbp+1D8h]
  __int64 v71; // [rsp+2E0h] [rbp+1E0h]
  __int64 v72; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v73; // [rsp+3B0h] [rbp+2B0h] BYREF
  DWORD pcbData; // [rsp+3B8h] [rbp+2B8h] BYREF

  v7 = a5;
  memset_0(&v43, 0, 0xA0u);
  pCertInfo = pCertContext->pCertInfo;
  pcbData = 0;
  memset(v52, 0, 52);
  v13 = nullptr;
  memset_0(&v64, 0, 0x48u);
  memset_0(&v35, 0, 0x58u);
  memset_0(&v53, 0, 0xE0u);
  a5 = 0;
  v72 = 0;
  memset_0(v68, 0, 0xA0u);
  v73 = 0;
  v34 = 0;
  v66 = a3;
  v64 = 72;
  v67 = a4;
  v65 = v7;
  if ( !CertGetCertificateContextProperty(pCertContext, 0x14u, nullptr, &pcbData) )
  {
    LastError = GetLastError();
    v15 = 99;
    goto LABEL_3;
  }
  v17 = SafeAllocaAllocateFromHeap(pcbData);
  v13 = v17;
  if ( v17 == nullptr )
  {
    v16 = -2146893810;
    v18 = 108;
    v19 = 0x8009000E;
LABEL_7:
    DebugTraceError(
      v19,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v18);
    goto LABEL_38;
  }
  if ( CertGetCertificateContextProperty(pCertContext, 0x14u, v17, &pcbData) )
  {
    OidInfo = ASN1_FindOidInfo(pCertInfo->SubjectPublicKeyInfo.Algorithm.pszObjId, 3);
    v21 = OidInfo;
    if ( OidInfo == 0 )
    {
      v16 = -2146893816;
      v18 = -125;
      v19 = 0x80090008;
      goto LABEL_7;
    }
    if ( strcmp_0("1.2.840.10045.2.1", *(const char **)(OidInfo + 16)) == 0 )
    {
      v44 = 3;
      v43 = 2;
      v22 = v52;
      v23 = ASN1_FindOidInfo("2.16.840.1.101.3.4.1.45", 2);
      if ( v23 == 0 )
      {
        v18 = -107;
LABEL_15:
        v16 = -2146893783;
        v19 = 0x80090029;
        goto LABEL_7;
      }
      v24 = ASN1_FindOidInfo("1.3.133.16.840.63.0.2", 10);
      if ( v24 == 0 )
      {
        v18 = -95;
        goto LABEL_15;
      }
      v25 = *(__m128i *)(v24 + 32);
      v53 = 224;
      v54 = v7;
      v57 = v25;
      v59 = v24;
      v26 = *(__m128i *)(v23 + 32);
      v62 = v23;
      v58 = unk_18000E258;
      v56[0].m128i_i32[0] = 3;
      v56[2].m128i_i64[1] = v21;
      v60 = v26;
      v55 = a2;
      v27 = *(_OWORD *)(v21 + 32);
      v61 = unk_18000E268;
      Parameters = pCertInfo->SubjectPublicKeyInfo.Algorithm.Parameters;
      *(__int128 *)((char *)v56 + 8) = v27;
      *(CRYPT_OBJID_BLOB *)((char *)&v56[1] + 8) = Parameters;
      v29 = CNG_WrapKeyAgree(&v64, &v53);
      v16 = v29;
      if ( v29 != 0 )
      {
        v18 = -66;
        goto LABEL_20;
      }
      *(__int128 *)&v52[5] = v63;
      v50 = 1;
      v48 = v58;
      v51 = v52;
      *(__m128i *)&v47[1] = v57;
      v49 = v59;
      qmemcpy(v45, v56, sizeof(v45));
    }
    else
    {
      if ( strcmp_0("1.2.840.113549.1.1.1", *(const char **)(v21 + 16)) != 0
        && strcmp_0("1.2.840.113549.1.1.7", *(const char **)(v21 + 16)) != 0 )
      {
        v18 = -20;
        goto LABEL_15;
      }
      v43 = 1;
      v44 = 2;
      v35 = 88;
      v22 = v45;
      v36 = v7;
      v30 = *(__m128i *)(v21 + 32);
      v41 = v21;
      v38 = a2;
      v39 = v30;
      v29 = CNG_WrapKeyTrans(&v64, &v35);
      v16 = v29;
      if ( v29 != 0 )
      {
        v18 = -30;
        goto LABEL_20;
      }
      *(_OWORD *)&v45[7] = v40;
      *(__m128i *)&v45[5] = v39;
      *(__int128 *)v47 = v42;
      v46 = v41;
    }
    v31 = ASN1_NCRYPT_MODULE_HANDLE;
    v22[2] = pcbData;
    *v22 = 2;
    *((_QWORD *)v22 + 2) = v13;
    v29 = RtlAsn1EncodeAndAllocate(v31, 22, 0, v7, &a5, &v72, &v43);
    v16 = v29;
    if ( v29 == 0 )
    {
      if ( a6 != 0 )
      {
        v68[0] = 5;
        v69 = &g_rgbObjDraCert;
        v71 = a5;
        v70 = v72;
        v68[2] = 12;
        v29 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, v7, &v73, &v34, v68);
        v16 = v29;
        if ( v29 != 0 )
        {
          v18 = 38;
          goto LABEL_20;
        }
        v29 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0x200000, v73, v34, 0, v7, a7);
        v16 = v29;
        if ( v29 != 0 )
        {
          v18 = 57;
          goto LABEL_20;
        }
      }
      else
      {
        v29 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0x200000, a5, v72, 0, v7, a7);
        v16 = v29;
        if ( v29 != 0 )
        {
          v18 = 75;
          goto LABEL_20;
        }
      }
      v16 = 0;
      goto LABEL_38;
    }
    v18 = 3;
LABEL_20:
    v19 = v29;
    goto LABEL_7;
  }
  LastError = GetLastError();
  v15 = 119;
LABEL_3:
  v16 = LastError;
  DebugTraceError(
    LastError,
    (int)"dwReturn",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
    v15);
  if ( v16 > 0 )
    v16 = (unsigned __int16)v16 | 0x80070000;
LABEL_38:
  if ( v43 == 1 )
  {
    v32 = v37;
    if ( (v37 & 1) != 0 && (_DWORD)v40 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(v36 + 16))(*((_QWORD *)&v40 + 1));
      v32 = v37;
    }
    if ( (v32 & 2) != 0 && (_DWORD)v42 != 0 )
      (*(void (__fastcall **)(_QWORD))(v36 + 16))(*((_QWORD *)&v42 + 1));
  }
  else if ( v43 == 2 )
  {
    CNG_Free_KeyAgreeEncryptInfo(&v53);
  }
  if ( a5 != 0 )
    (*(void (**)(void))(v7 + 16))();
  if ( v73 != 0 )
    (*(void (**)(void))(v7 + 16))();
  if ( v13 != nullptr )
    MSCryptFree(v13);
  return (unsigned int)v16;
}


// ==================== 0x180006584: CNG_Free_KeyAgreeEncryptInfo ====================
__int64 __fastcall CNG_Free_KeyAgreeEncryptInfo(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && *(_DWORD *)(a1 + 144) != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 152));
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && *(_DWORD *)(a1 + 112) != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 120));
  if ( (*(_DWORD *)(a1 + 20) & 2) != 0 && *(_DWORD *)(a1 + 208) != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 216));
  result = *(unsigned int *)(a1 + 20);
  if ( (result & 8) != 0 && *(_QWORD *)(a1 + 32) != 0 )
    return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 8) + 16LL))();
  return result;
}


// ==================== 0x180006620: ConvertCertStringToBinary ====================
__int64 __fastcall ConvertCertStringToBinary(LPCWSTR pszString, BYTE **a2, DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  signed int LastError; // eax
  char v10; // r9
  unsigned int v11; // ecx
  BYTE *v12; // rax
  BYTE *v13; // rsi
  signed int v14; // eax
  unsigned int v15; // edi
  DWORD v16; // ecx
  DWORD pdwFlags[4]; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbBinary; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v5 = -1;
  pcbBinary = 0;
  v6 = -1;
  pdwFlags[0] = 0;
  do
    ++v6;
  while ( pszString[v6] != 0 );
  if ( !CryptStringToBinaryW(pszString, v6, 7u, nullptr, &pcbBinary, nullptr, pdwFlags) && GetLastError() != 234 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    else
      v3 = LastError;
    v10 = -22;
    v11 = v3;
    goto LABEL_9;
  }
  v12 = (BYTE *)SafeAllocaAllocateFromHeap(pcbBinary);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v3 = 0x8009000E;
    v10 = -13;
    v11 = 0x8009000E;
LABEL_9:
    DebugTraceError(
      v11,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v10);
    return v3;
  }
  do
    ++v5;
  while ( pszString[v5] != 0 );
  if ( CryptStringToBinaryW(pszString, v5, 7u, v12, &pcbBinary, nullptr, pdwFlags) )
  {
    v16 = pcbBinary;
    *a2 = v13;
    *a3 = v16;
  }
  else
  {
    v14 = GetLastError();
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    DebugTraceError(
      v15,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      1);
    MSCryptFree(v13);
    return v15;
  }
  return v3;
}


// ==================== 0x1800067b8: FindCertificateInStore ====================
__int64 __fastcall FindCertificateInStore(PCNZWCH lpString1, int a2, PCCERT_CONTEXT *a3)
{
  const CERT_CONTEXT *v5; // r13
  __int64 v6; // rbx
  unsigned int v7; // ebx
  char v8; // r9
  unsigned int v9; // ecx
  int *p_pbKeyUsage; // rdi
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rsp
  void *v15; // rsp
  int *v16; // rax
  char v17; // r9
  PCNZWCH v18; // rsi
  unsigned int v19; // ebx
  unsigned int v20; // edx
  WCHAR i; // ax
  unsigned int v22; // r14d
  char *v23; // rdx
  char *j; // r8
  char v25; // cl
  int v26; // eax
  unsigned int v27; // ecx
  PCCERT_CONTEXT CertificateInStore; // rax
  PCCERT_CONTEXT v29; // rax
  __int64 v31; // [rsp+0h] [rbp-30h] BYREF
  int pbKeyUsage; // [rsp+30h] [rbp+0h] BYREF
  __int128 pvFindPara; // [rsp+38h] [rbp+8h] BYREF
  __int128 v34; // [rsp+48h] [rbp+18h] BYREF
  char *v35; // [rsp+58h] [rbp+28h]
  HCERTSTORE hCertStore; // [rsp+60h] [rbp+30h] BYREF
  PCCERT_CONTEXT *v37; // [rsp+68h] [rbp+38h]

  v37 = a3;
  hCertStore = nullptr;
  v5 = nullptr;
  v35 = nullptr;
  v6 = -1;
  *a3 = nullptr;
  pvFindPara = 0;
  v34 = 0;
  do
    ++v6;
  while ( lpString1[v6] != 0 );
  if ( (unsigned int)v6 < 2 )
  {
    v7 = 0x80090005;
    v8 = 104;
    v9 = 0x80090005;
LABEL_5:
    DebugTraceError(
      v9,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v8);
    return v7;
  }
  p_pbKeyUsage = nullptr;
  v11 = (unsigned int)v6 >> 1;
  if ( (unsigned int)v6 >> 1 == 0
    || v11 > g_ulMaxStackAllocSize
    || v11 + g_ulAdditionalProbeSize + 8 < v11
    || (unsigned int)VerifyStackAvailable() == 0 )
  {
    goto LABEL_62;
  }
  v12 = v11 + 23;
  if ( v11 + 23 <= v11 + 8 )
    v12 = 0xFFFFFFFFFFFFFF0LL;
  v13 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = alloca(v13);
  v15 = alloca(v13);
  p_pbKeyUsage = &pbKeyUsage;
  if ( &v31 == (__int64 *)-48LL || (pbKeyUsage = 1801679955, p_pbKeyUsage = (int *)&pvFindPara, &pvFindPara == nullptr) )
  {
LABEL_62:
    if ( v11 + 8 >= v11 )
    {
      v16 = (int *)((__int64 (*)(void))g_pfnAllocate)();
      p_pbKeyUsage = v16;
      if ( v16 != nullptr )
      {
        *v16 = 1885431112;
        p_pbKeyUsage = v16 + 2;
      }
    }
  }
  if ( p_pbKeyUsage == nullptr )
  {
    v7 = 0x8009000E;
    v8 = 113;
    v9 = 0x8009000E;
    goto LABEL_5;
  }
  if ( (unsigned int)v6 <= 6 || CompareStringW(0, 1u, lpString1, 6, L"KeyId:", 6) != 2 )
  {
    if ( (unsigned int)v6 > 7 && CompareStringW(0, 1u, lpString1, 7, L"HashId:", 7) == 2 )
    {
      LODWORD(pvFindPara) = 3;
      DWORD2(pvFindPara) = (unsigned int)v6 >> 1;
      *(_QWORD *)&v34 = p_pbKeyUsage;
      if ( (unsigned int)CNG_HexToBin(
                           (int)lpString1 + 14,
                           (int)v6 - 7,
                           (_DWORD)p_pbKeyUsage,
                           v11,
                           (__int64)&pvFindPara + 8) != 0 )
      {
        v17 = -78;
        goto LABEL_53;
      }
    }
    else
    {
      if ( (unsigned int)v6 <= 0x10 || CompareStringW(0, 1u, lpString1, 16, L"IssuerAndSerial:", 16) != 2 )
      {
        v17 = 10;
        goto LABEL_53;
      }
      v18 = lpString1 + 16;
      LODWORD(pvFindPara) = 1;
      v19 = v6 - 16;
      v20 = 0;
      for ( i = *v18; i != 0 && i != 44; i = v18[v20] )
        ++v20;
      if ( v19 < 5 || v20 < 2 || (v22 = v20 + 1, v20 + 1 >= v19) || v19 == v20 )
      {
        v17 = -41;
        goto LABEL_53;
      }
      *(_QWORD *)&v34 = p_pbKeyUsage;
      DWORD2(pvFindPara) = v11;
      if ( (unsigned int)CNG_HexToBin((_DWORD)v18, v20, (_DWORD)p_pbKeyUsage, v11, (__int64)&pvFindPara + 8) != 0 )
      {
        v17 = -23;
        goto LABEL_53;
      }
      v35 = (char *)(v34 + DWORD2(pvFindPara));
      DWORD2(v34) = v11 - DWORD2(pvFindPara);
      if ( (unsigned int)CNG_HexToBin(
                           (unsigned int)v18 + 2 * v22,
                           v19 - v22,
                           (int)v34 + DWORD2(pvFindPara),
                           (int)v11 - DWORD2(pvFindPara),
                           (__int64)&v34 + 8) != 0 )
      {
        v17 = -3;
        goto LABEL_53;
      }
      v23 = v35;
      for ( j = &v35[DWORD2(v34) - 1]; v23 < j; --j )
      {
        v25 = *j;
        *j = *v23;
        *v23++ = v25;
      }
    }
LABEL_44:
    v26 = OpenCachedCertStore(a2 != 0 ? 2 : 0, &hCertStore);
    v7 = v26;
    if ( v26 >= 0 )
    {
      while ( 1 )
      {
        CertificateInStore = CertFindCertificateInStore(hCertStore, 0, 0, 0x100000u, &pvFindPara, v5);
        v5 = CertificateInStore;
        if ( CertificateInStore == nullptr )
          break;
        if ( !CertGetIntendedKeyUsage(0x10001u, CertificateInStore->pCertInfo, (BYTE *)&pbKeyUsage, 2u)
          || (pbKeyUsage & 0x38) != 0 )
        {
          v29 = CertDuplicateCertificateContext(v5);
          v7 = 0;
          *v37 = v29;
          goto LABEL_55;
        }
      }
      v7 = 0x80090011;
      v17 = 57;
      v27 = 0x80090011;
    }
    else
    {
      v17 = 22;
      v27 = v26;
    }
    goto LABEL_54;
  }
  LODWORD(pvFindPara) = 2;
  DWORD2(pvFindPara) = (unsigned int)v6 >> 1;
  *(_QWORD *)&v34 = p_pbKeyUsage;
  if ( (unsigned int)CNG_HexToBin((int)lpString1 + 12, (int)v6 - 6, (_DWORD)p_pbKeyUsage, v11, (__int64)&pvFindPara + 8) == 0 )
    goto LABEL_44;
  v17 = -111;
LABEL_53:
  v27 = 0x80090005;
  v7 = 0x80090005;
LABEL_54:
  DebugTraceError(
    v27,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
    v17);
LABEL_55:
  if ( *(p_pbKeyUsage - 2) == 1885431112 )
    ((void (*)(void))g_pfnFree)();
  if ( v5 != nullptr )
    CertFreeCertificateContext(v5);
  return v7;
}


// ==================== 0x180006c4c: FindRecipientCertificate ====================
__int64 __fastcall FindRecipientCertificate(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        PCCERT_CONTEXT *a5,
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE *a6,
        BOOL *a7)
{
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE *v7; // r15
  PCCERT_CONTEXT *v8; // r12
  const CERT_CONTEXT *pPrevCertContext; // rsi
  DWORD v11; // r14d
  int v12; // eax
  unsigned int v13; // ebx
  char v14; // r9
  unsigned int v15; // ecx
  DWORD LastError; // eax
  char v17; // r9
  const char *v18; // rdx
  unsigned int v19; // ecx
  SECURITY_STATUS v20; // ebx
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE v21; // rax
  BOOL *v22; // rcx
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE phCryptProvOrNCryptKey; // [rsp+30h] [rbp-20h] BYREF
  HCERTSTORE hCertStore; // [rsp+38h] [rbp-18h] BYREF
  __int128 pvFindPara; // [rsp+40h] [rbp-10h] BYREF
  __int64 pbInput; // [rsp+98h] [rbp+48h] BYREF
  BOOL pfCallerFreeProvOrNCryptKey; // [rsp+A0h] [rbp+50h] BYREF
  DWORD pdwKeySpec; // [rsp+A8h] [rbp+58h] BYREF

  pbInput = a2;
  v7 = a6;
  v8 = a5;
  pPrevCertContext = nullptr;
  hCertStore = nullptr;
  pdwKeySpec = 0;
  *a6 = 0;
  *v8 = nullptr;
  phCryptProvOrNCryptKey = 0;
  v11 = a4 & 0x40 | 0x40008;
  pfCallerFreeProvOrNCryptKey = false;
  pvFindPara = 0;
  v12 = OpenCachedCertStore(a3, &hCertStore);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 120;
    v15 = v12;
LABEL_3:
    DebugTraceError(
      v15,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v14);
    goto LABEL_18;
  }
  if ( *(_DWORD *)a1 != 2 )
  {
    v13 = 0x80090005;
    v14 = 127;
    v15 = 0x80090005;
    goto LABEL_3;
  }
  *((_QWORD *)&pvFindPara + 1) = *(_QWORD *)(a1 + 16);
  LODWORD(pvFindPara) = *(_DWORD *)(a1 + 8);
  while ( 1 )
  {
    pPrevCertContext = CertFindCertificateInStore(hCertStore, 1u, 0, 0xF0000u, &pvFindPara, pPrevCertContext);
    if ( pPrevCertContext == nullptr )
      break;
    if ( CryptAcquireCertificatePrivateKey(
           pPrevCertContext,
           v11,
           nullptr,
           &phCryptProvOrNCryptKey,
           &pdwKeySpec,
           &pfCallerFreeProvOrNCryptKey) )
    {
      if ( pbInput == 0
        || (v20 = NCryptSetProperty(phCryptProvOrNCryptKey, L"HWND Handle", (PBYTE)&pbInput, 8u, 0)) == 0 )
      {
        v21 = phCryptProvOrNCryptKey;
        v22 = a7;
        phCryptProvOrNCryptKey = 0;
        *v7 = v21;
        *v22 = pfCallerFreeProvOrNCryptKey;
        v13 = 0;
        *v8 = CertDuplicateCertificateContext(pPrevCertContext);
        CertFreeCertificateContext(pPrevCertContext);
        goto LABEL_18;
      }
      if ( pfCallerFreeProvOrNCryptKey )
        NCryptFreeObject(phCryptProvOrNCryptKey);
      v17 = -82;
      v18 = "hr";
      v19 = v20;
    }
    else
    {
      LastError = GetLastError();
      v17 = -102;
      v18 = "dwError";
      v19 = LastError;
    }
    DebugTraceError(
      v19,
      (int)v18,
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v17);
  }
  v13 = 0x80090011;
LABEL_18:
  if ( (pfCallerFreeProvOrNCryptKey & phCryptProvOrNCryptKey) != 0 )
    NCryptFreeObject(phCryptProvOrNCryptKey);
  return v13;
}


// ==================== 0x180006e50: LoadCertBlobInMemory ====================
__int64 __fastcall LoadCertBlobInMemory(const WCHAR *a1, PCCERT_CONTEXT *a2)
{
  signed int v3; // eax
  unsigned int v4; // ebx
  DWORD LastError; // eax
  PCCERT_CONTEXT v6; // rax
  void *pvObject[2]; // [rsp+60h] [rbp-18h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+90h] [rbp+18h] BYREF

  pCertContext = nullptr;
  *(_OWORD *)pvObject = 0;
  v3 = ConvertCertStringToBinary(a1, (BYTE **)&pvObject[1], (DWORD *)pvObject);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( CryptQueryObject(
           2u,
           pvObject,
           2u,
           2u,
           0,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           (const void **)&pCertContext) )
    {
      v6 = pCertContext;
      pCertContext = nullptr;
      *a2 = v6;
    }
    else
    {
      LastError = GetLastError();
      DebugTraceError(
        LastError,
        (int)"dwError",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
        52);
      v4 = 0x80090005;
    }
  }
  else
  {
    DebugTraceError(
      v3,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      34);
  }
  if ( pvObject[1] != nullptr )
    MSCryptFree(pvObject[1]);
  if ( pCertContext != nullptr )
    CertFreeCertificateContext(pCertContext);
  return v4;
}


// ==================== 0x180006f70: MsKeyProtCertUnprotect ====================
__int64 __fastcall MsKeyProtCertUnprotect(__int64 a1, _DWORD *a2, int a3, int a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v7; // ebx
  char v8; // r9
  unsigned int v9; // ecx
  int v10; // eax

  if ( (unsigned int)(*a2 - 1) > 1 )
  {
    v7 = 0x80090005;
    v8 = -113;
    v9 = 0x80090005;
LABEL_5:
    DebugTraceError(
      v9,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      v8);
    return v7;
  }
  v10 = MsKeyProtCertUnprotectLocal((_DWORD)a2, a3, a4, a5, a6, a7);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = -97;
    v9 = v10;
    goto LABEL_5;
  }
  return v7;
}


// ==================== 0x180006ff0: MsKeyProtDraCertUnprotect ====================
__int64 __fastcall MsKeyProtDraCertUnprotect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v9; // ebx
  char v10; // r9
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0;
  if ( *(_DWORD *)a2 == 5 )
  {
    v12 = RtlAsn1DecodeAndAllocate(
            ASN1_NCRYPT_MODULE_HANDLE,
            22,
            0x200000,
            *(_QWORD *)(a2 + 32),
            *(unsigned int *)(a2 + 24),
            0,
            a3,
            &v14);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = MsKeyProtCertUnprotectLocal(v14, a3, a4, a5, a6, a7);
      v9 = v12;
      if ( v12 >= 0 )
        goto LABEL_9;
      v10 = -28;
    }
    else
    {
      v10 = -44;
    }
    v11 = v12;
  }
  else
  {
    v9 = 0x80090005;
    v10 = -65;
    v11 = 0x80090005;
  }
  DebugTraceError(
    v11,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
    v10);
LABEL_9:
  if ( v14 != 0 )
    (*(void (**)(void))(a3 + 16))();
  return v9;
}


// ==================== 0x1800070f0: SearchRecipientCertificate ====================
__int64 __fastcall SearchRecipientCertificate(
        __int64 a1,
        __int64 a2,
        char a3,
        PCCERT_CONTEXT *a4,
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE *a5,
        BOOL *a6)
{
  __int64 result; // rax

  result = FindRecipientCertificate(a1, a2, 0, a3, a4, a5, a6);
  if ( (int)result < 0 )
    return FindRecipientCertificate(a1, a2, 1u, a3, a4, a5, a6);
  return result;
}


// ==================== 0x180007184: _MsKeyProtCertUnprotectLocal ====================
__int64 __fastcall MsKeyProtCertUnprotectLocal(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  NCRYPT_HANDLE v6; // rdi
  bool v8; // zf
  unsigned int v11; // ebx
  char v12; // r9
  unsigned int v13; // ecx
  _DWORD *v14; // rbx
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // eax
  char v19; // r9
  unsigned int v20; // ecx
  _DWORD *v21; // rdi
  unsigned int v22; // eax
  _DWORD *v23; // r8
  unsigned int v24; // eax
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE v25; // [rsp+40h] [rbp-10h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+48h] [rbp-8h] BYREF
  BOOL v27; // [rsp+80h] [rbp+30h] BYREF

  pCertContext = nullptr;
  v6 = 0;
  v27 = false;
  v8 = *a1 == 1;
  v25 = 0;
  if ( !v8 )
  {
    if ( *a1 != 2 )
    {
      v11 = 0x80090005;
      v12 = 3;
      v13 = 0x80090005;
LABEL_4:
      DebugTraceError(
        v13,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
        v12);
      return v11;
    }
    v14 = a1 + 2;
    if ( a1[4] != 3 )
    {
      v11 = 0x80090029;
      v12 = 50;
      v13 = 0x80090029;
      goto LABEL_4;
    }
    v15 = 0;
    if ( *a4 == 0 )
    {
      while ( v15 < v14[34] )
      {
        if ( v6 != 0 )
        {
          NCryptFreeObject(v6);
          v25 = 0;
        }
        if ( pCertContext != nullptr )
        {
          CertFreeCertificateContext(pCertContext);
          pCertContext = nullptr;
        }
        v16 = SearchRecipientCertificate(*((_QWORD *)v14 + 18) + 56LL * v15, a3, a6, &pCertContext, &v25, &v27);
        v6 = v25;
        if ( v16 == 0 )
        {
          v17 = CNG_KeyAgreeUnprotect(a2, v25, v14, v15, v14 + 4, a4, a5);
          if ( v17 != 0 )
            DebugTraceError(
              v17,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
              89);
        }
        ++v15;
        if ( *a4 != 0 )
          goto LABEL_16;
      }
      v11 = 0x8009000D;
      v19 = 97;
      v20 = 0x8009000D;
      goto LABEL_29;
    }
LABEL_16:
    v11 = 0;
    goto LABEL_17;
  }
  v21 = a1 + 2;
  v22 = SearchRecipientCertificate((__int64)(a1 + 4), a3, a6, &pCertContext, &v25, &v27);
  v11 = v22;
  if ( v22 != 0 )
  {
    DebugTraceError(
      v22,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      21);
    v6 = v25;
    goto LABEL_17;
  }
  v23 = v21;
  v6 = v25;
  v24 = CNG_KeyTransUnprotect(a2, v25, v23, a4, a5);
  v11 = v24;
  if ( v24 == 0 )
    goto LABEL_16;
  v19 = 34;
  v20 = v24;
LABEL_29:
  DebugTraceError(
    v20,
    (int)"Status",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
    v19);
LABEL_17:
  if ( v6 != 0 && v27 )
    NCryptFreeObject(v6);
  if ( pCertContext != nullptr )
    CertFreeCertificateContext(pCertContext);
  return v11;
}


// ==================== 0x1800073f0: _OpenCachedCertStore ====================
__int64 __fastcall OpenCachedCertStore(unsigned __int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  HCERTSTORE v5; // rax
  void *v6; // rsi
  DWORD LastError; // eax
  char v8; // r9
  int v9; // edi

  v2 = 0;
  if ( a1 >= 3 )
  {
    *a2 = 0;
    v2 = 0x80090020;
    DebugTraceError(
      0x80090020,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
      162);
    return v2;
  }
  v4 = 3 * a1;
  if ( (&g_CertStore)[3 * a1 + 1] != nullptr )
  {
LABEL_13:
    *a2 = (&g_CertStore)[v4 + 1];
    return v2;
  }
  v5 = CertOpenStore((LPCSTR)0xA, 0, 0, *((_DWORD *)&g_CertStore + 6 * a1 + 2) | 0x8000u, (&g_CertStore)[3 * a1]);
  v6 = v5;
  if ( v5 == nullptr )
  {
    LastError = GetLastError();
    v8 = -77;
    goto LABEL_6;
  }
  if ( CertControlStore(v5, 0, 4u, nullptr) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&(&g_CertStore)[v4 + 1], (signed __int64)v6, 0) != 0 )
      CertCloseStore(v6, 0);
    goto LABEL_13;
  }
  LastError = GetLastError();
  v8 = -65;
LABEL_6:
  v9 = LastError;
  DebugTraceError(
    LastError,
    (int)"dwReturn",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\certificate.c",
    v8);
  if ( v9 > 0 )
    return (unsigned __int16)v9 | 0x80070000;
  else
    return (unsigned int)v9;
}


// ==================== 0x180007530: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL v3; // ebp
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  BCRYPT_ALG_HANDLE *v9; // rdi
  __int64 i; // rsi
  HCERTSTORE *v11; // rdi
  __int64 j; // rsi
  __int64 v13; // r8
  _QWORD *v14; // rdi
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  DWORD dwDisposition; // [rsp+78h] [rbp+10h] BYREF

  v3 = true;
  if ( fdwReason == 1 )
  {
    LdrDisableThreadCalloutsForDll(hinstDLL);
    DllMainCRTStartupForGS2((__int64)hinstDLL, 1);
    SafeAllocaInitialize();
    qword_180013D78 = 1;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_CNGTraceControlGuid;
    qword_180013D70 = 0;
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    WPP_MAIN_CB = 0;
    WppInitUm();
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    {
      GetModuleFileNameW(nullptr, &Filename, 0x100u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
        WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, v5, hinstDLL);
    }
    ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}");
    if ( ASN1_NCRYPT_MODULE_HANDLE != 0 )
    {
      InitializeSRWLock(&SRWLock);
      hKey = nullptr;
      dwDisposition = 0;
      if ( RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Control\\Cryptography\\Providers\\Microsoft Key Protection Provider",
             0,
             nullptr,
             0,
             0x20019u,
             nullptr,
             &hKey,
             &dwDisposition) != 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
      else
      {
        ReadRegistrySetting(hKey, v6, v7, v8);
        RegCloseKey(hKey);
      }
    }
    else
    {
      DebugTraceError(
        0x80090020,
        (int)"NTE_FAIL",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\dllmain.c",
        83);
      return false;
    }
  }
  else if ( fdwReason == 0 )
  {
    SIDKeyLocalClientUninitialize();
    v9 = (BCRYPT_ALG_HANDLE *)&unk_180013BB0;
    for ( i = 44; i != 0; --i )
    {
      if ( *v9 != nullptr )
      {
        BCryptCloseAlgorithmProvider(*v9, 0);
        *v9 = nullptr;
      }
      ++v9;
    }
    v11 = (HCERTSTORE *)&unk_180013030;
    for ( j = 3; j != 0; --j )
    {
      if ( *v11 != nullptr )
      {
        CertCloseStore(*v11, 0);
        *v11 = nullptr;
      }
      v11 += 3;
    }
    TearDownKeyFileCache();
    v14 = WPP_GLOBAL_Control;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        return v3;
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, v13, hinstDLL);
      v14 = WPP_GLOBAL_Control;
    }
    if ( v14 != &WPP_GLOBAL_Control )
    {
      while ( v14 != nullptr )
      {
        if ( v14[1] != 0 )
        {
          EtwUnregisterTraceGuids();
          v14[1] = 0;
        }
        v14 = (_QWORD *)*v14;
      }
      WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
    }
  }
  return v3;
}


// ==================== 0x18000780c: CMS_ExportEcdhPublicKeyAndEncodeParameters ====================
__int64 __fastcall CMS_ExportEcdhPublicKeyAndEncodeParameters(BCRYPT_KEY_HANDLE hKey, __int64 a2, __int64 *a3)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  char v8; // r9
  unsigned int v9; // ecx
  __int64 v10; // rdi
  NTSTATUS v11; // eax
  char v12; // r9
  unsigned int v13; // ecx
  void *v14; // rsi
  int v15; // ebx
  int v16; // r14d
  __int64 OidInfo; // rbp
  unsigned int v18; // r14d
  __int64 v19; // rax
  __int128 v20; // xmm0
  ULONG pcbResult; // [rsp+80h] [rbp+18h] BYREF

  pcbResult = 0;
  *a3 = 0;
  v6 = BCryptExportKey(hKey, nullptr, L"PUBLICBLOB", nullptr, 0, &pcbResult, 0);
  v7 = v6;
  if ( v6 == 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(a2 + 8))(pcbResult);
    if ( v10 == 0 )
    {
      v7 = 0x8009000E;
      v8 = 6;
      v9 = 0x8009000E;
      goto LABEL_3;
    }
    v11 = BCryptExportKey(hKey, nullptr, L"PUBLICBLOB", (PUCHAR)v10, pcbResult, &pcbResult, 0);
    v7 = v11;
    if ( v11 != 0 )
    {
      v12 = 21;
      v13 = v11;
      goto LABEL_8;
    }
    if ( *(_DWORD *)v10 == 827016005 || *(_DWORD *)v10 == 827540293 )
    {
      v14 = &unk_18000F470;
      v15 = 10;
    }
    else
    {
      if ( *(_DWORD *)v10 == 860570437 || *(_DWORD *)v10 == 861094725 )
      {
        v14 = &unk_18000F480;
      }
      else
      {
        if ( *(_DWORD *)v10 != 894124869 && *(_DWORD *)v10 != 894649157 )
        {
          v12 = 68;
          goto LABEL_16;
        }
        v14 = &unk_18000F488;
      }
      v15 = 7;
    }
    v16 = *(_DWORD *)(v10 + 4);
    OidInfo = ASN1_FindOidInfo("1.2.840.10045.2.1", 3);
    if ( OidInfo != 0 )
    {
      v18 = 2 * v16;
      v19 = (*(__int64 (__fastcall **)(_QWORD))(a2 + 8))(v18 + 65);
      if ( v19 != 0 )
      {
        *a3 = v19;
        *(_QWORD *)(v19 + 32) = OidInfo;
        v20 = *(_OWORD *)(OidInfo + 32);
        *(_QWORD *)(v19 + 48) = v19 + 64;
        *(_QWORD *)(v19 + 24) = v14;
        *(__int128 *)v19 = v20;
        *(_DWORD *)(v19 + 16) = v15;
        *(_DWORD *)(v19 + 40) = v18 + 1;
        *(_BYTE *)(v19 + 64) = 4;
        memcpy_0((void *)(v19 + 65), (const void *)(v10 + 8), v18);
        v7 = 0;
        goto LABEL_26;
      }
      v7 = 0x8009000E;
      v12 = 90;
      v13 = 0x8009000E;
LABEL_8:
      DebugTraceError(
        v13,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
        v12);
LABEL_26:
      (*(void (__fastcall **)(__int64))(a2 + 16))(v10);
      return v7;
    }
    v12 = 80;
LABEL_16:
    v7 = 0x80090008;
    v13 = 0x80090008;
    goto LABEL_8;
  }
  v8 = -2;
  v9 = v6;
LABEL_3:
  DebugTraceError(
    v9,
    (int)"Status",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
    v8);
  return v7;
}


// ==================== 0x180007a30: CNG_EccCmsSharedInfoKDF ====================
__int64 __fastcall CNG_EccCmsSharedInfoKDF(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        BYTE **a8)
{
  __int64 (__fastcall *v8)(__int64); // rax
  unsigned int v9; // ebx
  BYTE *v12; // rdi
  DWORD pcbResult; // [rsp+40h] [rbp-39h] BYREF
  NCryptBufferDesc pParameterList; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v16[2]; // [rsp+58h] [rbp-21h] BYREF
  const wchar_t *v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  const wchar_t *v20; // [rsp+70h] [rbp-9h]
  int v21; // [rsp+78h] [rbp-1h]
  int v22; // [rsp+7Ch] [rbp+3h]
  void *v23; // [rsp+80h] [rbp+7h]

  v8 = *(__int64 (__fastcall **)(__int64))(a1 + 8);
  v9 = 0;
  pcbResult = 0;
  v12 = (BYTE *)v8(32);
  if ( v12 != nullptr )
  {
    v17 = L"AES Key Wrap";
    v20 = L"Microsoft Windows DPAPI-NG";
    v23 = &unk_18000F46C;
    pParameterList.pBuffers = (PBCryptBuffer)v16;
    v16[1] = 8;
    v16[0] = 26;
    v19 = 9;
    v18 = 54;
    v22 = 10;
    v21 = 2;
    pParameterList.ulVersion = 0;
    pParameterList.cBuffers = 3;
    if ( a4 != 0 )
      NCryptDeriveKey((NCRYPT_SECRET_HANDLE)a3, L"SP800_56A_CONCAT", &pParameterList, v12, 0x20u, &pcbResult, 0);
    else
      BCryptDeriveKey(a3, L"SP800_56A_CONCAT", &pParameterList, v12, 0x20u, &pcbResult, 0);
    *a8 = v12;
  }
  else
  {
    v9 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
      162);
  }
  return v9;
}


// ==================== 0x180007b74: CNG_GetECCParameters ====================
__int64 __fastcall CNG_GetECCParameters(NCRYPT_HANDLE hObject, _QWORD *a2, _DWORD *a3)
{
  SECURITY_STATUS Property; // eax
  unsigned int v7; // ebx
  char v8; // r9
  unsigned int v9; // ecx
  void *v10; // rax
  DWORD pcbResult[4]; // [rsp+30h] [rbp-78h] BYREF
  wchar_t pbOutput[32]; // [rsp+40h] [rbp-68h] BYREF

  memset_0(pbOutput, 0, sizeof(pbOutput));
  pcbResult[0] = 62;
  Property = NCryptGetProperty(hObject, L"Algorithm Name", (PBYTE)pbOutput, 0x3Eu, pcbResult, 0);
  v7 = Property;
  if ( Property != 0 )
  {
    v8 = -81;
    v9 = Property;
LABEL_12:
    DebugTraceError(
      v9,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
      v8);
    return v7;
  }
  if ( wcscmp_0(pbOutput, L"ECDH_P256") == 0 )
  {
    *a2 = &unk_18000F470;
    *a3 = 10;
  }
  else
  {
    if ( wcscmp_0(pbOutput, L"ECDH_P384") == 0 )
    {
      v10 = &unk_18000F480;
    }
    else
    {
      if ( wcscmp_0(pbOutput, L"ECDH_P521") != 0 )
      {
        *a2 = 0;
        v7 = 0x80090008;
        *a3 = 0;
        v8 = -54;
        v9 = 0x80090008;
        goto LABEL_12;
      }
      v10 = &unk_18000F488;
    }
    *a2 = v10;
    *a3 = 7;
  }
  return 0;
}


// ==================== 0x180007cb0: CNG_ImportPublicKeyInfoForNCryptSecretAgreement ====================
__int64 __fastcall CNG_ImportPublicKeyInfoForNCryptSecretAgreement(
        NCRYPT_PROV_HANDLE a1,
        __int64 a2,
        NCRYPT_KEY_HANDLE *a3)
{
  bool v3; // zf
  __int64 v5; // rax
  __int64 v6; // r9
  size_t v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r15d
  int v11; // r14d
  unsigned int v12; // r13d
  char v13; // r9
  char v14; // cl
  unsigned __int64 v15; // r12
  BYTE *pbData; // rdi
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  BYTE *v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // ecx
  SECURITY_STATUS v24; // eax
  __int64 v26; // [rsp+0h] [rbp-40h] BYREF
  NCRYPT_KEY_HANDLE *phKey; // [rsp+40h] [rbp+0h] BYREF
  NCRYPT_PROV_HANDLE hProvider; // [rsp+48h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a2 == 9;
  phKey = a3;
  hProvider = a1;
  if ( v3 )
  {
    v5 = *(_QWORD *)(a2 + 8);
    v6 = *(_QWORD *)v5 - 0x23DCE48862A0706LL;
    if ( *(_QWORD *)v5 == 0x23DCE48862A0706LL )
      v6 = *(unsigned __int8 *)(v5 + 8) - 1LL;
    if ( v6 == 0 )
    {
      v7 = 10;
      if ( *(_DWORD *)(a2 + 16) == 10 )
      {
        v8 = *(_QWORD *)(a2 + 24);
        v9 = *(_QWORD *)v8 - 0x33DCE48862A0806LL;
        if ( *(_QWORD *)v8 == 0x33DCE48862A0806LL )
          v9 = *(unsigned __int16 *)(v8 + 8) - 1793LL;
        if ( v9 == 0 )
        {
          v10 = 827016005;
          v11 = 32;
          goto LABEL_16;
        }
      }
      else
      {
        v7 = *(unsigned int *)(a2 + 16);
      }
      if ( *(_DWORD *)(a2 + 16) == 7 )
      {
        if ( memcmp_0(*(const void **)(a2 + 24), &unk_18000F480, v7) == 0 )
        {
          v10 = 860570437;
          v11 = 48;
          goto LABEL_16;
        }
        if ( memcmp_0(*(const void **)(a2 + 24), &unk_18000F488, v7) == 0 )
        {
          v10 = 894124869;
          v11 = 66;
LABEL_16:
          v12 = 2 * v11;
          if ( 2 * v11 + 1 != *(_DWORD *)(a2 + 40) )
          {
            v13 = 91;
LABEL_40:
            v22 = 0x80090008;
            v23 = 0x80090008;
            goto LABEL_41;
          }
          v14 = **(_BYTE **)(a2 + 48);
          if ( ((v14 - 4) & 0xFC) != 0 || v14 == 5 )
          {
            v13 = 100;
            goto LABEL_40;
          }
          v15 = v12 + 8;
          pbData = nullptr;
          if ( v15 > g_ulMaxStackAllocSize
            || v15 + g_ulAdditionalProbeSize + 8 < v15
            || (unsigned int)VerifyStackAvailable() == 0 )
          {
            goto LABEL_45;
          }
          v17 = v15 + 23;
          if ( v15 + 23 <= v15 + 8 )
            v17 = 0xFFFFFFFFFFFFFF0LL;
          v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
          v19 = alloca(v18);
          v20 = alloca(v18);
          pbData = (BYTE *)&phKey;
          if ( &v26 == (__int64 *)-64LL
            || (LODWORD(phKey) = 1801679955, pbData = (BYTE *)&hProvider, &hProvider == nullptr) )
          {
LABEL_45:
            if ( v15 + 8 >= v15 )
            {
              v21 = (BYTE *)((__int64 (*)(void))g_pfnAllocate)();
              pbData = v21;
              if ( v21 != nullptr )
              {
                *(_DWORD *)v21 = 1885431112;
                pbData = v21 + 8;
              }
            }
          }
          if ( pbData == nullptr )
          {
            v22 = 0x8009000E;
            v13 = 110;
            v23 = 0x8009000E;
LABEL_41:
            DebugTraceError(
              v23,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
              v13);
            return v22;
          }
          *(_DWORD *)pbData = v10;
          *((_DWORD *)pbData + 1) = v11;
          memcpy_0(pbData + 8, (const void *)(*(_QWORD *)(a2 + 48) + 1LL), v12);
          v24 = NCryptImportKey(hProvider, 0, L"ECCPUBLICBLOB", nullptr, phKey, pbData, v12 + 8, 0);
          v22 = v24;
          if ( v24 != 0 )
            DebugTraceError(
              v24,
              (int)"Status",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
              132);
          else
            v22 = 0;
          if ( *((_DWORD *)pbData - 2) == 1885431112 )
            ((void (*)(void))g_pfnFree)();
          return v22;
        }
      }
      v13 = 84;
      goto LABEL_40;
    }
  }
  v13 = 60;
  goto LABEL_40;
}


// ==================== 0x180007f80: CNG_KeyAgreeKeyUnwrap ====================
__int64 __fastcall CNG_KeyAgreeKeyUnwrap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        int a6,
        _QWORD *a7,
        unsigned int *a8)
{
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-18h]
  BYTE *v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = nullptr;
  v10 = CNG_EccCmsSharedInfoKDF(a1, a2, a4, 1, v15, v16, v17, &v18);
  v11 = v10;
  if ( v10 != 0 )
  {
    DebugTraceError(
      v10,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
      91);
    v12 = 0;
  }
  else
  {
    v12 = 32;
    v13 = CNG_AesKeyUnwrap(a1, *(UCHAR **)(a2 + 8), *(_DWORD *)a2, v18, 0x20u, a7, a8);
    v11 = v13;
    if ( v13 != 0 )
      DebugTraceError(
        v13,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
        109);
    else
      v11 = 0;
  }
  if ( v18 != nullptr )
  {
    memset(v18, 0, v12);
    (*(void (__fastcall **)(BYTE *))(a1 + 16))(v18);
  }
  return v11;
}


// ==================== 0x180008080: CNG_KeyAgreeKeyWrap ====================
__int64 __fastcall CNG_KeyAgreeKeyWrap(
        __int64 a1,
        UCHAR *a2,
        ULONG a3,
        __int64 a4,
        void *a5,
        int a6,
        int a7,
        UCHAR **a8,
        ULONG *a9)
{
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // rsi
  unsigned int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  BYTE *v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = nullptr;
  v12 = CNG_EccCmsSharedInfoKDF(a1, (__int64)a2, a5, 0, v17, v18, v19, &v20);
  v13 = v12;
  if ( v12 != 0 )
  {
    DebugTraceError(
      v12,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
      18);
    v14 = 0;
  }
  else
  {
    v14 = 32;
    v15 = CNG_AesKeyWrap(a1, a2, a3, v20, 0x20u, a8, a9);
    v13 = v15;
    if ( v15 != 0 )
      DebugTraceError(
        v15,
        (int)"Status",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
        36);
    else
      v13 = 0;
  }
  if ( v20 != nullptr )
  {
    memset(v20, 0, v14);
    (*(void (__fastcall **)(BYTE *))(a1 + 16))(v20);
  }
  return v13;
}


// ==================== 0x180008180: CNG_KeyAgreeUnprotect ====================
__int64 __fastcall CNG_KeyAgreeUnprotect(
        __int64 a1,
        NCRYPT_HANDLE a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v10; // ebx
  char v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rsi
  unsigned int Property; // eax
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  unsigned __int64 v18; // xmm2_8
  __int64 v19; // rcx
  __int64 v20; // r8
  int pcbResult; // [rsp+20h] [rbp-61h]
  int v23; // [rsp+28h] [rbp-59h]
  NCRYPT_SECRET_HANDLE phAgreedSecret; // [rsp+40h] [rbp-41h] BYREF
  BYTE pbOutput[8]; // [rsp+48h] [rbp-39h] BYREF
  NCRYPT_KEY_HANDLE hPubKey[2]; // [rsp+50h] [rbp-31h] BYREF
  __m128i v27; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v28[10]; // [rsp+70h] [rbp-11h] BYREF
  unsigned int *v29; // [rsp+E0h] [rbp+5Fh] BYREF
  DWORD v30; // [rsp+E8h] [rbp+67h] BYREF

  v29 = nullptr;
  hPubKey[0] = 0;
  *(_QWORD *)pbOutput = 0;
  phAgreedSecret = 0;
  v30 = 0;
  if ( a4 < *(_DWORD *)(a3 + 136) )
  {
    v13 = *(_QWORD *)(a3 + 144) + 56LL * a4;
    if ( (*(_QWORD *)(a3 + 128) != 0
       || ASN1_FindOidInfoByEoid(*(_QWORD *)(a3 + 104), *(unsigned int *)(a3 + 96), 10, 1) != 0
       || ASN1_FindOidInfoByEoid(*(_QWORD *)(a3 + 104), *(unsigned int *)(a3 + 96), 3, 1) != 0)
      && *(_DWORD *)(a3 + 112) >= 2u )
    {
      Property = RtlAsn1DecodeAndAllocate(
                   ASN1_NCRYPT_MODULE_HANDLE,
                   1,
                   1,
                   *(_QWORD *)(a3 + 120),
                   *(unsigned int *)(a3 + 112),
                   0,
                   a1,
                   &v29);
      v10 = Property;
      if ( Property != 0 )
      {
        v11 = -39;
LABEL_9:
        v12 = Property;
        goto LABEL_30;
      }
      if ( *((_QWORD *)v29 + 4) != 0 || ASN1_FindOidInfoByEoid(*((_QWORD *)v29 + 1), *v29, 2, 1) != 0 )
      {
        v15 = *a5;
        v16 = a5[2];
        *(__m128i *)v28 = a5[1];
        v17 = a5[3];
        v27 = v15;
        *(__m128i *)&v28[2] = v16;
        *(__m128i *)&v28[4] = v17;
        if ( _mm_cvtsi128_si32(v15) != 9 )
          goto LABEL_19;
        v18 = _mm_srli_si128(v15, 8).m128i_u64[0];
        v19 = *(_QWORD *)v18 - 0x23DCE48862A0706LL;
        if ( *(_QWORD *)v18 == 0x23DCE48862A0706LL )
          v19 = *(unsigned __int8 *)(v18 + 8) - 1LL;
        if ( v19 == 0 && (Property = CNG_GetECCParameters(a2, &v28[1], v28), v10 = Property, Property != 0) )
        {
          v11 = 12;
        }
        else
        {
LABEL_19:
          Property = NCryptGetProperty(a2, L"Provider Handle", pbOutput, 8u, &v30, 0);
          v10 = Property;
          if ( Property != 0 )
          {
            v11 = 32;
          }
          else
          {
            Property = CNG_ImportPublicKeyInfoForNCryptSecretAgreement(
                         *(NCRYPT_PROV_HANDLE *)pbOutput,
                         (__int64)&v27,
                         hPubKey);
            v10 = Property;
            if ( Property != 0 )
            {
              v11 = 44;
            }
            else
            {
              Property = NCryptSecretAgreement(a2, hPubKey[0], &phAgreedSecret, 0);
              v10 = Property;
              if ( Property != 0 )
              {
                v11 = 60;
              }
              else
              {
                Property = CNG_KeyAgreeKeyUnwrap(a1, v13 + 40, v20, (void *)phAgreedSecret, pcbResult, v23, a6, a7);
                v10 = Property;
                if ( Property == 0 )
                {
                  v10 = 0;
                  goto LABEL_31;
                }
                v11 = 80;
              }
            }
          }
        }
        goto LABEL_9;
      }
      v11 = -18;
    }
    else
    {
      v11 = -59;
    }
    v12 = 0x80090008;
    v10 = 0x80090008;
    goto LABEL_30;
  }
  v10 = 0x80090027;
  v11 = -96;
  v12 = 0x80090027;
LABEL_30:
  DebugTraceError(
    v12,
    (int)"Status",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
    v11);
LABEL_31:
  if ( v29 != nullptr )
    (*(void (**)(void))(a1 + 16))();
  if ( phAgreedSecret != 0 )
    NCryptFreeObject(phAgreedSecret);
  if ( *(_QWORD *)pbOutput != 0 )
    NCryptFreeObject(*(NCRYPT_HANDLE *)pbOutput);
  return v10;
}


// ==================== 0x180008484: CNG_WrapKeyAgree ====================
__int64 __fastcall CNG_WrapKeyAgree(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // r9
  unsigned int v6; // ecx
  __int64 OidInfoByEoid; // rax
  unsigned int KeyPairAlgorithmProvider; // eax
  __int64 v9; // rax
  void *v10; // rdx
  BCRYPT_KEY_HANDLE v11; // rcx
  __int64 v12; // xmm1_8
  __int64 v13; // r9
  int v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+30h] [rbp-30h]
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  ULONG dwLength; // [rsp+98h] [rbp+38h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+A0h] [rbp+40h] BYREF
  BCRYPT_SECRET_HANDLE phAgreedSecret; // [rsp+A8h] [rbp+48h] BYREF

  hAlgorithm = nullptr;
  phKey = nullptr;
  phAgreedSecret = nullptr;
  dwLength = 0;
  v18 = 0;
  if ( *(_DWORD *)(a2 + 40) != 3 )
  {
    v4 = 0x80090029;
    v5 = -127;
    v6 = 0x80090029;
LABEL_3:
    DebugTraceError(
      v6,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\ecdhkeyagreement.c",
      v5);
    goto LABEL_20;
  }
  OidInfoByEoid = ASN1_FindOidInfoByEoid(*(_QWORD *)(a2 + 72), *(unsigned int *)(a2 + 64), 3, 1);
  if ( OidInfoByEoid == 0 )
  {
    v4 = 0x80090008;
    v5 = -113;
    v6 = 0x80090008;
    goto LABEL_3;
  }
  KeyPairAlgorithmProvider = CNG_GetKeyPairAlgorithmProvider(OidInfoByEoid, &hAlgorithm, &v18, &dwLength);
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -101;
LABEL_8:
    v6 = KeyPairAlgorithmProvider;
    goto LABEL_3;
  }
  KeyPairAlgorithmProvider = BCryptGenerateKeyPair(hAlgorithm, &phKey, dwLength, 0);
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -89;
    goto LABEL_8;
  }
  KeyPairAlgorithmProvider = BCryptFinalizeKeyPair(phKey, 0);
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -82;
    goto LABEL_8;
  }
  KeyPairAlgorithmProvider = CMS_ExportEcdhPublicKeyAndEncodeParameters(
                               phKey,
                               *(_QWORD *)(a2 + 8),
                               (__int64 *)(a2 + 32));
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -71;
    goto LABEL_8;
  }
  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(void **)(a2 + 24);
  v11 = phKey;
  *(_OWORD *)(a2 + 88) = *(_OWORD *)(v9 + 40);
  v12 = *(_QWORD *)(v9 + 56);
  *(_DWORD *)(a2 + 20) |= 8u;
  *(_QWORD *)(a2 + 104) = v12;
  KeyPairAlgorithmProvider = BCryptSecretAgreement(v11, v10, &phAgreedSecret, 0);
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -52;
    goto LABEL_8;
  }
  KeyPairAlgorithmProvider = CNG_KeyAgreeKeyWrap(
                               *(_QWORD *)(a2 + 8),
                               *(UCHAR **)(a1 + 56),
                               *(_DWORD *)(a1 + 64),
                               v13,
                               phAgreedSecret,
                               v15,
                               v16,
                               (UCHAR **)(a2 + 216),
                               (ULONG *)(a2 + 208));
  v4 = KeyPairAlgorithmProvider;
  if ( KeyPairAlgorithmProvider != 0 )
  {
    v5 = -35;
    goto LABEL_8;
  }
  *(_DWORD *)(a2 + 20) |= 2u;
  v4 = 0;
LABEL_20:
  if ( phAgreedSecret != nullptr )
    BCryptDestroySecret(phAgreedSecret);
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  return v4;
}


// ==================== 0x180008670: DeriveHandlesFromKeyMaterial ====================
__int64 __fastcall DeriveHandlesFromKeyMaterial(
        PUCHAR pbSecret,
        ULONG cbSecret,
        __int64 a3,
        BCRYPT_KEY_HANDLE *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // edi
  char v9; // r9
  PVOID v10; // rax
  __int128 v11; // xmm0
  _OWORD *v12; // rax
  int v14; // [rsp+40h] [rbp-A9h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-A1h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+50h] [rbp-99h] BYREF
  __int64 v17; // [rsp+58h] [rbp-91h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-89h]
  _QWORD v19[2]; // [rsp+68h] [rbp-81h] BYREF
  int v20; // [rsp+78h] [rbp-71h]
  int v21; // [rsp+7Ch] [rbp-6Dh]
  const wchar_t *v22; // [rsp+80h] [rbp-69h]
  int v23; // [rsp+88h] [rbp-61h]
  int v24; // [rsp+8Ch] [rbp-5Dh]
  __int64 v25; // [rsp+90h] [rbp-59h]
  _QWORD v26[2]; // [rsp+98h] [rbp-51h] BYREF
  int v27; // [rsp+A8h] [rbp-41h]
  int v28; // [rsp+ACh] [rbp-3Dh]
  const wchar_t *v29; // [rsp+B0h] [rbp-39h]
  int v30; // [rsp+B8h] [rbp-31h]
  int v31; // [rsp+BCh] [rbp-2Dh]
  __int64 v32; // [rsp+C0h] [rbp-29h]
  UCHAR v33[32]; // [rsp+C8h] [rbp-21h] BYREF

  v22 = L"AES";
  v19[1] = L"SHA256";
  v25 = a3;
  v26[1] = L"SHA256";
  v29 = L"SHA256";
  v32 = a3;
  v23 = 16;
  v30 = 16;
  v7 = 0;
  phKey = nullptr;
  v17 = 0;
  v18 = nullptr;
  memset(v33, 0, sizeof(v33));
  v14 = 0;
  hKey = nullptr;
  v19[0] = 14;
  v20 = 8;
  v21 = 13;
  v24 = 14;
  v26[0] = 14;
  v27 = 14;
  v28 = 13;
  v31 = 14;
  v8 = BCryptGenerateSymmetricKey((BCRYPT_ALG_HANDLE)0x341, &phKey, nullptr, 0, pbSecret, cbSecret, 0);
  if ( v8 < 0 )
  {
    v9 = -76;
LABEL_3:
    DebugTraceError(
      v8,
      (int)"status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      v9);
    v7 = v8 | 0x10000000;
    goto LABEL_13;
  }
  v18 = v19;
  HIDWORD(v17) = 3;
  v8 = BCryptKeyDerivation(phKey, &v17, v33, 32, &v14, 0);
  if ( v8 < 0 )
  {
    v9 = -57;
    goto LABEL_3;
  }
  v8 = BCryptGenerateSymmetricKey((BCRYPT_ALG_HANDLE)0x1A1, &hKey, nullptr, 0, v33, 0x20u, 0);
  if ( v8 < 0 )
  {
    v9 = -42;
    goto LABEL_3;
  }
  v18 = v26;
  HIDWORD(v17) = 3;
  v8 = BCryptKeyDerivation(phKey, &v17, v33, 32, &v14, 0);
  if ( v8 < 0 )
  {
    v9 = -23;
    goto LABEL_3;
  }
  v10 = SafeAllocaAllocateFromHeap(0x20u);
  *a5 = v10;
  if ( v10 != nullptr )
  {
    v11 = *(_OWORD *)v33;
    *a6 = 32;
    v12 = (_OWORD *)*a5;
    *v12 = v11;
    v12[1] = *(_OWORD *)&v33[16];
    *a4 = hKey;
    hKey = nullptr;
  }
  else
  {
    v7 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      242);
  }
LABEL_13:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( hKey != nullptr )
    BCryptDestroyKey(hKey);
  memset(v33, 0, sizeof(v33));
  return v7;
}


// ==================== 0x180008914: DeriveKeyFromKeyMaterial ====================
__int64 __fastcall DeriveKeyFromKeyMaterial(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  DWORD v3; // eax
  signed int LastError; // ebx
  PVOID v7; // rsi
  NTSTATUS v8; // edi
  char v9; // r9
  int v11; // [rsp+40h] [rbp-59h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-51h] BYREF
  DATA_BLOB pDataOut; // [rsp+50h] [rbp-49h] BYREF
  DATA_BLOB pDataIn; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v15[2]; // [rsp+70h] [rbp-29h] BYREF
  _DWORD *v16; // [rsp+78h] [rbp-21h]
  _DWORD v17[2]; // [rsp+80h] [rbp-19h] BYREF
  const wchar_t *v18; // [rsp+88h] [rbp-11h]
  int v19; // [rsp+90h] [rbp-9h]
  int v20; // [rsp+94h] [rbp-5h]
  const wchar_t *v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A4h] [rbp+Bh]

  v3 = *(_DWORD *)(a1 + 28);
  LastError = 0;
  phKey = nullptr;
  v11 = 0;
  v17[1] = 0;
  v15[0] = 0;
  pDataIn.cbData = v3;
  v17[0] = 14;
  *(&pDataIn.cbData + 1) = 0;
  v23 = 14;
  pDataIn.pbData = (BYTE *)(a1 + 32);
  v19 = 52;
  v18 = L"SHA256";
  v7 = nullptr;
  v20 = 13;
  v21 = L"dpaping key file provider";
  v22 = 16;
  v16 = v17;
  pDataOut = 0;
  v15[1] = 3;
  if ( CryptUnprotectData(&pDataIn, nullptr, nullptr, nullptr, nullptr, 0, &pDataOut) )
  {
    v8 = BCryptGenerateSymmetricKey((BCRYPT_ALG_HANDLE)0x341, &phKey, nullptr, 0, pDataOut.pbData, pDataOut.cbData, 0);
    if ( v8 >= 0 )
    {
      v7 = SafeAllocaAllocateFromHeap(0x20u);
      if ( v7 == nullptr )
      {
        LastError = -2146893810;
        DebugTraceError(
          0x8009000E,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
          43);
        goto LABEL_12;
      }
      v8 = BCryptKeyDerivation(phKey, v15, v7, 32, &v11, 0);
      if ( v8 >= 0 )
      {
        *a2 = v7;
        v7 = nullptr;
        *a3 = 32;
        goto LABEL_12;
      }
      v9 = 56;
    }
    else
    {
      v9 = 34;
    }
    DebugTraceError(
      v8,
      (int)"status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      v9);
    LastError = v8 | 0x10000000;
    goto LABEL_12;
  }
  LastError = GetLastError();
  DebugTraceError(
    LastError,
    (int)"dwErr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
    19);
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_12:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( v7 != nullptr )
  {
    memset(v7, 0, 0x20u);
    MSCryptFree(v7);
  }
  if ( pDataOut.pbData != nullptr )
  {
    memset(pDataOut.pbData, 0, pDataOut.cbData);
    LocalFree(pDataOut.pbData);
  }
  return (unsigned int)LastError;
}


// ==================== 0x180008b68: GetFileFullPath ====================
__int64 __fastcall GetFileFullPath(LPCWSTR lpSrc, WCHAR **a2)
{
  unsigned int v4; // ebx
  DWORD v5; // eax
  DWORD v6; // edi
  signed int LastError; // edi
  WCHAR *v8; // rax
  WCHAR *v9; // rsi

  v4 = 0;
  v5 = ExpandEnvironmentStringsW(lpSrc, nullptr, 0);
  v6 = v5;
  if ( v5 != 0 )
  {
    v8 = (WCHAR *)SafeAllocaAllocateFromHeap(2LL * v5);
    v9 = v8;
    if ( v8 == nullptr )
    {
      v4 = 0x8009000E;
      DebugTraceError(
        0x8009000E,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
        76);
      return v4;
    }
    if ( ExpandEnvironmentStringsW(lpSrc, v8, v6) != 0 )
    {
      *a2 = v9;
      return v4;
    }
    LastError = GetLastError();
    DebugTraceError(
      LastError,
      (int)"dwErr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      87);
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    MSCryptFree(v9);
  }
  else
  {
    LastError = GetLastError();
    DebugTraceError(
      LastError,
      (int)"dwErr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      67);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)LastError;
}


// ==================== 0x180008c9c: GetKeyDecryptionKey ====================
__int64 __fastcall GetKeyDecryptionKey(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // edi
  char v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h] BYREF

  v16 = 0;
  v15 = 0;
  v8 = ReadAndValidateKeyFile(a1, &v16, &v15);
  v9 = v16;
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 102;
LABEL_3:
    v12 = v8;
LABEL_4:
    DebugTraceError(
      v12,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      v11);
    goto LABEL_12;
  }
  v13 = *(_QWORD *)(v16 + 12) - *a2;
  if ( v13 == 0 )
    v13 = *(_QWORD *)(v16 + 20) - a2[1];
  if ( v13 != 0 )
  {
    v10 = 0x80090005;
    v11 = 109;
    v12 = 0x80090005;
    goto LABEL_4;
  }
  v8 = DeriveKeyFromKeyMaterial(v16, a3, a4);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 119;
    goto LABEL_3;
  }
  *a5 = *(_QWORD *)(v9 + 4);
LABEL_12:
  if ( v9 != 0 )
    MSCryptFree((void *)v9);
  return v10;
}


// ==================== 0x180008d80: GetKeyEncryptionKey ====================
__int64 __fastcall GetKeyEncryptionKey(__int64 a1, __m128i *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // eax
  _DWORD *v9; // rbx
  unsigned int v10; // edi
  char v11; // r9
  unsigned int v12; // ecx
  int v14; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v15; // [rsp+28h] [rbp-10h] BYREF

  v15 = nullptr;
  v14 = 0;
  v8 = ReadAndValidateKeyFile(a1, &v15, &v14);
  v9 = v15;
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 42;
LABEL_3:
    v12 = v8;
LABEL_4:
    DebugTraceError(
      v12,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      v11);
    goto LABEL_10;
  }
  if ( *v15 != 1 )
  {
    v10 = 0x80090003;
    v11 = 49;
    v12 = 0x80090003;
    goto LABEL_4;
  }
  v8 = DeriveKeyFromKeyMaterial((__int64)v15, a4, a5);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 59;
    goto LABEL_3;
  }
  *a2 = *(__m128i *)(v9 + 3);
  *a3 = *(_QWORD *)(v9 + 1);
LABEL_10:
  if ( v9 != nullptr )
    MSCryptFree(v9);
  return v10;
}


// ==================== 0x180008e58: IsPastStaleKeyGracePeriod ====================
_BOOL8 __fastcall IsPastStaleKeyGracePeriod(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h]
  struct _FILETIME v4; // [rsp+38h] [rbp+10h] BYREF

  HIDWORD(v3) = HIDWORD(a1);
  v1 = a1;
  v4 = 0;
  GetSystemTimeAsFileTime(&v4);
  LODWORD(v3) = v1;
  return *(_QWORD *)&v4 - v3 > (unsigned __int64)g_StaleKeyGracePeriod;
}


// ==================== 0x180008ec8: KeyFileProtKeyProtect ====================
__int64 __fastcall KeyFileProtKeyProtect(__int64 a1, UCHAR *a2, ULONG a3, __int64 a4, __int64 a5)
{
  UCHAR *v7; // rsi
  ULONG v8; // r15d
  UCHAR *v9; // r13
  wchar_t *v10; // r12
  signed int FileFullPath; // eax
  unsigned int v12; // ebx
  signed int KeyInCache; // eax
  char v14; // r9
  __int64 v15; // rdi
  signed int v16; // eax
  __int64 v17; // rcx
  char v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // eax
  const char *v22; // rdx
  ULONG v24; // [rsp+40h] [rbp-C0h] BYREF
  UCHAR *v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v27; // [rsp+58h] [rbp-A8h]
  ULONG v28; // [rsp+5Ch] [rbp-A4h] BYREF
  int v29; // [rsp+60h] [rbp-A0h]
  wchar_t *String2; // [rsp+68h] [rbp-98h] BYREF
  UCHAR *v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  UCHAR *v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  _QWORD v38[3]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v39; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v40; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  __m128i v43; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v44; // [rsp+100h] [rbp+0h]
  __m128i v45; // [rsp+110h] [rbp+10h] BYREF
  __int128 v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+30h]
  _OWORD v48[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD v49[6]; // [rsp+160h] [rbp+60h] BYREF
  __m128i *v50; // [rsp+178h] [rbp+78h]
  __m128i *v51; // [rsp+188h] [rbp+88h]
  int v52; // [rsp+190h] [rbp+90h]
  void *v53; // [rsp+198h] [rbp+98h]
  ULONG v54; // [rsp+1B8h] [rbp+B8h]
  UCHAR *v55; // [rsp+1C0h] [rbp+C0h]
  __m128i v56; // [rsp+200h] [rbp+100h] BYREF

  v37 = a5;
  v27 = a3;
  v36 = a2;
  v39.m128i_i64[0] = a1;
  v47 = 0;
  v49[1] = 0;
  v45 = 0;
  v46 = 0;
  memset_0(v49, 0, 0x9Cu);
  v29 = 1;
  LODWORD(v38[1]) = 0;
  v7 = nullptr;
  v38[0] = 0;
  v8 = 0;
  v41 = 0;
  v9 = nullptr;
  v42 = 0;
  v25 = nullptr;
  v10 = nullptr;
  v24 = 0;
  v43 = 0;
  v31 = nullptr;
  v44 = 0;
  v28 = 0;
  v40 = 0;
  v33 = 0;
  memset(v48, 0, sizeof(v48));
  v32 = 0;
  v26 = 0;
  v34 = 0;
  v56 = 0;
  v35 = 0;
  String2 = nullptr;
  if ( a5 == 0 || a1 == 0 || a4 == 0 || v36 == nullptr || v27 == 0 )
  {
    v12 = 0x80090027;
    v18 = -70;
    v19 = 0x80090027;
    goto LABEL_31;
  }
  FileFullPath = GetFileFullPath(*(LPCWSTR *)(a1 + 8), &String2);
  v12 = FileFullPath;
  if ( FileFullPath < 0 )
  {
    DebugTraceError(
      FileFullPath,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      195);
    v10 = String2;
    goto LABEL_37;
  }
  v10 = String2;
  KeyInCache = FindKeyInCache(String2);
  v12 = KeyInCache;
  if ( KeyInCache >= 0 )
  {
    v29 = 0;
    KeyInCache = GetKeyEncryptionKey((__int64)v10, &v56, &v35, &v25, &v24);
    v12 = KeyInCache;
    if ( KeyInCache < 0 )
    {
      v14 = -34;
      goto LABEL_10;
    }
    v7 = v25;
    v8 = v24;
    v15 = v35;
    v16 = CNG_AesKeyWrap(a4, v36, v27, v25, v24, &v31, &v28);
    v12 = v16;
    if ( v16 < 0 )
    {
      DebugTraceError(
        v16,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
        237);
      v9 = v31;
      goto LABEL_33;
    }
    memset_0(v49, 0, 0xA0u);
    v17 = ASN1_NCRYPT_MODULE_HANDLE;
    v9 = v31;
    v50 = &v56;
    v54 = v28;
    v53 = &unk_18000F098;
    v49[0] = 3;
    v49[2] = 4;
    v49[4] = 16;
    v55 = v31;
    v52 = 11;
    if ( ASN1_NCRYPT_MODULE_HANDLE != 0
      || (ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}"),
          v17 = ASN1_NCRYPT_MODULE_HANDLE,
          ASN1_NCRYPT_MODULE_HANDLE != 0) )
    {
      v38[1] = &v40;
      LODWORD(v38[0]) = 1;
      *((_QWORD *)&v40 + 1) = v48;
      LODWORD(v40) = 1;
      v48[0] = *(_OWORD *)v39.m128i_i64[0];
      v20 = RtlAsn1EncodeAndAllocate(v17, 28, 0, a4, &v32, &v26, v38);
      v12 = v20;
      if ( v20 != 0 )
      {
        v18 = 37;
      }
      else
      {
        *((_QWORD *)&v46 + 1) = v32;
        LODWORD(v46) = v26;
        v45 = g_ObjBlobKEYFILE;
        v20 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 0, a4, &v33, &v26, &v45);
        v12 = v20;
        if ( v20 != 0 )
        {
          v18 = 56;
        }
        else
        {
          *((_QWORD *)&v44 + 1) = v33;
          LODWORD(v44) = v26;
          v51 = &v43;
          v43 = g_ObjBlobDescriptor;
          v20 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, a4, &v34, &v26, v49);
          v12 = v20;
          if ( v20 != 0 )
          {
            v18 = 83;
          }
          else
          {
            v20 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, v34, v26, 0, a4, v37);
            v12 = v20;
            if ( v20 == 0 )
            {
              if ( v29 != 0 || (v39 = v56, ((v21 = AddFileToCache(v7, v8, v10, &v39, v15, 0, 0, 0)) & 0x80000000) == 0) )
              {
LABEL_33:
                if ( v9 != nullptr )
                  (*(void (__fastcall **)(UCHAR *))(a4 + 16))(v9);
                goto LABEL_35;
              }
              v18 = 117;
              v22 = "hrTmp";
              v19 = v21;
LABEL_32:
              DebugTraceError(
                v19,
                (int)v22,
                (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
                v18);
              goto LABEL_33;
            }
            v18 = 99;
          }
        }
      }
      v19 = v20;
    }
    else
    {
      v12 = 0x80090020;
      v18 = 10;
      v19 = 0x80090020;
    }
LABEL_31:
    v22 = "hr";
    goto LABEL_32;
  }
  v14 = -50;
LABEL_10:
  DebugTraceError(
    KeyInCache,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
    v14);
  v7 = v25;
  v8 = v24;
LABEL_35:
  if ( v7 != nullptr )
  {
    memset(v7, 0, v8);
    MSCryptFree(v7);
  }
LABEL_37:
  if ( v32 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v33 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v34 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v10 != nullptr )
    MSCryptFree(v10);
  return v12;
}


// ==================== 0x180009450: KeyFileProtKeyUnprotect ====================
__int64 __fastcall KeyFileProtKeyUnprotect(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int *a5, ULONG a6)
{
  UCHAR *v6; // r14
  ULONG v7; // r15d
  wchar_t *v8; // r12
  __int64 v10; // rbx
  const void **v11; // rcx
  const WCHAR *v12; // rcx
  signed int FileFullPath; // eax
  unsigned int v14; // ebx
  signed int KeyInCache; // eax
  char v16; // r9
  __int64 v17; // rdi
  int v18; // eax
  char v19; // r9
  unsigned int v20; // ecx
  int v21; // eax
  const char *v22; // rdx
  char v23; // r9
  unsigned int v24; // ecx
  UCHAR *v26; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *String2; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __m128i v29; // [rsp+60h] [rbp-10h] BYREF

  v6 = nullptr;
  v7 = 0;
  v8 = nullptr;
  v26 = nullptr;
  a6 = 0;
  String2 = nullptr;
  v28 = 0;
  if ( a2 == 0 || a1 == 0 || a3 == 0 || a4 == nullptr || a5 == nullptr )
  {
    v14 = 0x80090027;
    v19 = -63;
    v20 = 0x80090027;
    goto LABEL_36;
  }
  if ( *(_DWORD *)a1 != 1 || *(_DWORD *)(v10 = *(_QWORD *)(a1 + 8)) != 1 )
  {
    v14 = 0x80090027;
    v23 = -54;
    v24 = 0x80090027;
    goto LABEL_33;
  }
  if ( *(_DWORD *)a2 != 3
    || (v11 = *(const void ***)(a2 + 40)) == nullptr
    || *(_DWORD *)v11 != 11
    || memcmp_0(v11[1], &g_rgbObjDescriptor, *(unsigned int *)v11) != 0
    || *(_DWORD *)(a2 + 48) != 11
    || memcmp_0(*(const void **)(a2 + 56), &unk_18000F098, *(unsigned int *)(a2 + 48)) != 0
    || (v12 = *(const WCHAR **)(*(_QWORD *)(v10 + 8) + 8LL)) == nullptr
    || *(_QWORD *)(a2 + 24) == 0
    || *(_DWORD *)(a2 + 16) == 0
    || *(_QWORD *)(a2 + 96) == 0
    || *(_DWORD *)(a2 + 88) == 0
    || *(_QWORD *)(a2 + 72) != 0
    || *(_DWORD *)(a2 + 64) != 0 )
  {
    v14 = 0x80090005;
    v23 = -27;
    v24 = 0x80090005;
LABEL_33:
    DebugTraceError(
      v24,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      v23);
    return v14;
  }
  FileFullPath = GetFileFullPath(v12, &String2);
  v14 = FileFullPath;
  if ( FileFullPath >= 0 )
  {
    v8 = String2;
    v29.m128i_i64[0] = *(_QWORD *)(a2 + 24);
    KeyInCache = FindKeyInCache(String2);
    v14 = KeyInCache;
    if ( KeyInCache < 0 )
    {
      v16 = -5;
LABEL_25:
      DebugTraceError(
        KeyInCache,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
        v16);
      v6 = v26;
      v7 = a6;
      goto LABEL_38;
    }
    KeyInCache = GetKeyDecryptionKey((__int64)v8, v29.m128i_i64[0], &v26, &a6, &v28);
    v14 = KeyInCache;
    if ( KeyInCache < 0 )
    {
      v16 = 11;
      goto LABEL_25;
    }
    v6 = v26;
    v7 = a6;
    v17 = v28;
    v18 = CNG_AesKeyUnwrap(a3, *(UCHAR **)(a2 + 96), *(_DWORD *)(a2 + 88), v26, a6, a4, a5);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v29 = *(__m128i *)v29.m128i_i64[0];
      v21 = AddFileToCache(v6, v7, v8, &v29, v17, 0, 0, 0);
      if ( v21 < 0 )
      {
        v19 = 45;
        v22 = "hrTmp";
        v20 = v21;
LABEL_37:
        DebugTraceError(
          v20,
          (int)v22,
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
          v19);
      }
LABEL_38:
      if ( v6 != nullptr )
      {
        memset(v6, 0, v7);
        MSCryptFree(v6);
      }
      goto LABEL_40;
    }
    v19 = 27;
    v20 = v18;
LABEL_36:
    v22 = "hr";
    goto LABEL_37;
  }
  DebugTraceError(
    FileFullPath,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
    238);
  v8 = String2;
LABEL_40:
  if ( v8 != nullptr )
    MSCryptFree(v8);
  return v14;
}


// ==================== 0x180009780: KeyFileProtectSessionTicket ====================
__int64 __fastcall KeyFileProtectSessionTicket(PUCHAR pbInput, ULONG cbInput, __int64 a3, __m128i **a4, __int64 a5)
{
  ULONG v8; // ebx
  __m128i *v9; // r14
  PUCHAR v10; // rsi
  signed int HandlesInCache; // eax
  ULONG v12; // edi
  BCRYPT_KEY_HANDLE v13; // rdi
  signed int KeyEncryptionKey; // esi
  signed int v15; // eax
  int v16; // eax
  ULONG v17; // r15d
  __m128i *v18; // rax
  ULONG *v19; // rax
  PUCHAR v20; // r15
  signed int v21; // eax
  ULONG pcbResult; // [rsp+50h] [rbp-B0h] BYREF
  ULONG cbSecret; // [rsp+54h] [rbp-ACh] BYREF
  ULONG v25; // [rsp+58h] [rbp-A8h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+60h] [rbp-A0h] BYREF
  PUCHAR pbSecret; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+74h] [rbp-8Ch]
  PUCHAR v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+88h] [rbp-78h] BYREF
  UCHAR v33[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  PUCHAR pbInputa; // [rsp+A0h] [rbp-60h]
  __m128i v36; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v37[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int32 v38; // [rsp+100h] [rbp+0h]
  UCHAR pbBuffer[16]; // [rsp+110h] [rbp+10h] BYREF

  v31 = a3;
  pbInputa = pbInput;
  v36.m128i_i64[0] = a5;
  hKey = nullptr;
  phHash = nullptr;
  pcbResult = 0;
  v8 = 0;
  memset_0(v37, 0, 0x44u);
  v29 = 0;
  v9 = nullptr;
  v30 = nullptr;
  v10 = nullptr;
  v25 = 0;
  v34 = 0;
  pbSecret = nullptr;
  cbSecret = 0;
  v28 = 0;
  *(_QWORD *)v33 = 0;
  *(_OWORD *)pbBuffer = 0;
  if ( pbInput == nullptr || cbInput == 0 || v31 == 0 || a4 == nullptr || a5 == 0 )
    return 87;
  AcquireSRWLockShared(&g_keyfilecacheLock);
  HandlesInCache = FindHandlesInCache(
                     v31,
                     (unsigned int)&v37[0].m128i_u32[1],
                     (unsigned int)&hKey,
                     (unsigned int)&pbSecret,
                     (__int64)&cbSecret,
                     (__int64)&v28,
                     (__int64)v33);
  v12 = HandlesInCache;
  if ( HandlesInCache < 0 )
  {
    DebugTraceError(
      HandlesInCache,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      142);
    v8 = (unsigned __int16)v12;
    if ( (v12 & 0x1FFF0000) == 0x70000 )
    {
LABEL_9:
      v13 = hKey;
      goto LABEL_35;
    }
LABEL_8:
    v8 = v12;
    goto LABEL_9;
  }
  v13 = hKey;
  if ( hKey == nullptr || pbSecret == nullptr || v28 == 1 )
  {
    KeyEncryptionKey = GetKeyEncryptionKey(v31, (__m128i *)((char *)v37[0].m128i_i64 + 4), &v34, &v30, &v25);
    if ( KeyEncryptionKey >= 0 )
    {
      v10 = v30;
      v15 = DeriveHandlesFromKeyMaterial(v30, v25, (__int64)v37[0].m128i_i64 + 4, &hKey, &pbSecret, &cbSecret);
      v12 = v15;
      if ( v15 < 0 )
      {
        DebugTraceError(
          v15,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
          183);
        if ( (v12 & 0x1FFF0000) == 0x70000 )
        {
          v8 = (unsigned __int16)v12;
          goto LABEL_9;
        }
        goto LABEL_8;
      }
      v13 = hKey;
      v29 = 1;
    }
    else
    {
      if ( v13 == nullptr || pbSecret == nullptr || IsPastStaleKeyGracePeriod(*(__int64 *)v33) )
      {
        DebugTraceError(
          KeyEncryptionKey,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
          166);
        v8 = (unsigned __int16)KeyEncryptionKey;
        if ( (KeyEncryptionKey & 0x1FFF0000) != 0x70000 )
          v8 = KeyEncryptionKey;
        v10 = v30;
        goto LABEL_35;
      }
      v10 = v30;
    }
  }
  v16 = BCryptGenRandom(nullptr, pbBuffer, 0x10u, 2u);
  if ( v16 >= 0 )
  {
    *(__m128i *)((char *)&v37[1] + 4) = *(__m128i *)pbBuffer;
    v16 = BCryptEncrypt(v13, pbInput, cbInput, nullptr, pbBuffer, 0x10u, nullptr, 0, &pcbResult, 1u);
    if ( v16 >= 0 )
    {
      v17 = pcbResult + 68;
      v18 = (__m128i *)LocalAlloc(0x40u, pcbResult + 68);
      v9 = v18;
      if ( v18 == nullptr )
      {
        v8 = 14;
        goto LABEL_35;
      }
      v16 = BCryptEncrypt(
              v13,
              pbInputa,
              cbInput,
              nullptr,
              pbBuffer,
              0x10u,
              &v18[4].m128i_u8[4],
              pcbResult,
              &pcbResult,
              1u);
      if ( v16 >= 0 )
      {
        qmemcpy(v9, v37, 48);
        v9[3] = v37[3];
        v9[4].m128i_i32[0] = v38;
        v16 = BCryptCreateHash((BCRYPT_ALG_HANDLE)0xB1, &phHash, nullptr, 0, pbSecret, cbSecret, 0);
        if ( v16 >= 0 )
        {
          v16 = BCryptHashData(phHash, (PUCHAR)v9, v17, 0);
          if ( v16 >= 0 )
          {
            v16 = BCryptFinishHash(phHash, &v9[2].m128i_u8[4], 0x20u, 0);
            if ( v16 >= 0 )
            {
              v19 = (ULONG *)v36.m128i_i64[0];
              *a4 = v9;
              v9 = nullptr;
              *v19 = v17;
LABEL_35:
              ReleaseSRWLockShared(&g_keyfilecacheLock);
              if ( v29 != 0 )
              {
                v20 = pbSecret;
                v36 = *(__m128i *)((char *)v37 + 4);
                v21 = AddFileToCache(v10, v25, v31, &v36, v34, v13, pbSecret, cbSecret);
                if ( v21 < 0 )
                {
                  DebugTraceError(
                    v21,
                    (int)"hrTmp",
                    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
                    57);
                  BCryptDestroyKey(v13);
                  MSCryptFree(v20);
                }
              }
              if ( v9 != nullptr )
                LocalFree(v9);
              if ( v10 != nullptr )
              {
                memset(v10, 0, v25);
                MSCryptFree(v10);
              }
              if ( phHash != nullptr )
                BCryptDestroyHash(phHash);
              return v8;
            }
          }
        }
      }
    }
  }
  v8 = RtlNtStatusToDosError(v16);
  goto LABEL_35;
}


// ==================== 0x180009ca0: KeyFileUnprotectSessionTicket ====================
__int64 __fastcall KeyFileUnprotectSessionTicket(PUCHAR pbInput, ULONG cbInput, __int64 a3, UCHAR **a4, ULONG *a5)
{
  int v7; // edi
  ULONG v8; // ebx
  UCHAR *v9; // r14
  PUCHAR v10; // rsi
  __m128i *v11; // r12
  unsigned __int64 v12; // rcx
  signed int HandlesInCache; // eax
  ULONG v14; // edi
  BCRYPT_KEY_HANDLE v15; // rdi
  signed int KeyDecryptionKey; // esi
  signed int v17; // eax
  __int128 v18; // xmm1
  int v19; // eax
  BCRYPT_HASH_HANDLE v20; // rcx
  __int128 v21; // xmm1
  UCHAR *v22; // r12
  ULONG v23; // r13d
  ULONG cbOutput; // r15d
  PUCHAR v25; // r15
  signed int v26; // eax
  UCHAR *pbSecret; // [rsp+20h] [rbp-E0h]
  ULONG cbSecret; // [rsp+28h] [rbp-D8h]
  ULONG v30; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v31; // [rsp+54h] [rbp-ACh] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp-A8h] BYREF
  PUCHAR v33; // [rsp+60h] [rbp-A0h]
  ULONG pcbResult; // [rsp+68h] [rbp-98h] BYREF
  PUCHAR v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+7Ch] [rbp-84h]
  PUCHAR v38; // [rsp+80h] [rbp-80h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+88h] [rbp-78h] BYREF
  ULONG v40[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  UCHAR **v43; // [rsp+A8h] [rbp-58h]
  ULONG *v44; // [rsp+B0h] [rbp-50h]
  __m128i v45; // [rsp+C0h] [rbp-40h] BYREF
  UCHAR pbIV[16]; // [rsp+D0h] [rbp-30h] BYREF
  UCHAR pbOutput[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-10h]

  v42 = a3;
  v44 = a5;
  v43 = a4;
  hKey = nullptr;
  v7 = a3;
  phHash = nullptr;
  v8 = 0;
  pcbResult = 0;
  v9 = nullptr;
  v37 = 0;
  v10 = nullptr;
  v38 = nullptr;
  v31 = 0;
  v41 = 0;
  v35 = nullptr;
  v30 = 0;
  v36 = 0;
  *(_QWORD *)v40 = 0;
  *(_OWORD *)pbIV = 0;
  *(_OWORD *)pbOutput = 0;
  v48 = 0;
  if ( pbInput != nullptr && cbInput != 0 && a3 != 0 && a4 != nullptr && a5 != nullptr )
  {
    if ( cbInput <= 0x44 || *(_DWORD *)pbInput != 0 )
      return 13;
    v11 = (__m128i *)(pbInput + 4);
    v12 = *(_QWORD *)(pbInput + 4);
    v33 = pbInput + 4;
    if ( v12 == 0 )
      v12 = *(_QWORD *)(pbInput + 12) - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    if ( v12 != 0 )
    {
      AcquireSRWLockShared(&g_keyfilecacheLock);
      HandlesInCache = FindHandlesInCache(
                         v7,
                         (int)pbInput + 4,
                         (unsigned int)&hKey,
                         (unsigned int)&v35,
                         (__int64)&v30,
                         (__int64)&v36,
                         (__int64)v40);
      v14 = HandlesInCache;
      if ( HandlesInCache < 0 )
      {
        DebugTraceError(
          HandlesInCache,
          (int)"hr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
          159);
        v8 = (unsigned __int16)v14;
        if ( (v14 & 0x1FFF0000) == 0x70000 )
        {
LABEL_14:
          v15 = hKey;
          goto LABEL_42;
        }
LABEL_13:
        v8 = v14;
        goto LABEL_14;
      }
      v15 = hKey;
      if ( hKey == nullptr || v35 == nullptr || v36 == 1 )
      {
        v45 = *v11;
        KeyDecryptionKey = GetKeyDecryptionKey(v42, &v45, &v38, &v31, &v41);
        if ( KeyDecryptionKey >= 0 )
        {
          v10 = v38;
          v17 = DeriveHandlesFromKeyMaterial(v38, v31, (__int64)(pbInput + 4), &hKey, &v35, &v30);
          v14 = v17;
          if ( v17 < 0 )
          {
            DebugTraceError(
              v17,
              (int)"hr",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
              201);
            if ( (v14 & 0x1FFF0000) == 0x70000 )
            {
              v8 = (unsigned __int16)v14;
              goto LABEL_14;
            }
            goto LABEL_13;
          }
          v15 = hKey;
          v37 = 1;
        }
        else
        {
          if ( v15 == nullptr || v35 == nullptr || IsPastStaleKeyGracePeriod(*(__int64 *)v40) )
          {
            DebugTraceError(
              KeyDecryptionKey,
              (int)"hr",
              (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
              184);
            v8 = (unsigned __int16)KeyDecryptionKey;
            if ( (KeyDecryptionKey & 0x1FFF0000) != 0x70000 )
              v8 = KeyDecryptionKey;
            v10 = v38;
            goto LABEL_42;
          }
          v10 = v38;
        }
      }
      v18 = *(_OWORD *)(pbInput + 52);
      cbSecret = v30;
      *(_OWORD *)pbOutput = *(_OWORD *)(pbInput + 36);
      pbSecret = v35;
      *(_OWORD *)(pbInput + 36) = 0;
      *(_OWORD *)(pbInput + 52) = 0;
      v48 = v18;
      v19 = BCryptCreateHash((BCRYPT_ALG_HANDLE)0xB1, &phHash, nullptr, 0, pbSecret, cbSecret, 0);
      if ( v19 >= 0 )
      {
        v19 = BCryptHashData(phHash, pbInput, cbInput, 0);
        if ( v19 >= 0 )
        {
          v20 = phHash;
          v21 = v48;
          *(_OWORD *)(pbInput + 36) = *(_OWORD *)pbOutput;
          *(_OWORD *)(pbInput + 52) = v21;
          v19 = BCryptFinishHash(v20, pbOutput, 0x20u, 0);
          if ( v19 >= 0 )
          {
            if ( memcmp_0(pbInput + 36, pbOutput, 0x20u) != 0 )
            {
              v8 = 0x80090002;
              goto LABEL_41;
            }
            v22 = pbInput + 68;
            v23 = cbInput - 68;
            *(__m128i *)pbIV = *(__m128i *)(pbInput + 20);
            v19 = BCryptDecrypt(v15, pbInput + 68, v23, nullptr, pbIV, 0x10u, nullptr, 0, &pcbResult, 1u);
            if ( v19 >= 0 )
            {
              cbOutput = pcbResult;
              v9 = (UCHAR *)LocalAlloc(0x40u, pcbResult);
              if ( v9 == nullptr )
              {
                v8 = 14;
                goto LABEL_41;
              }
              v19 = BCryptDecrypt(v15, v22, v23, nullptr, pbIV, 0x10u, v9, cbOutput, &pcbResult, 1u);
              if ( v19 >= 0 )
              {
                *v43 = v9;
                v9 = nullptr;
                *v44 = cbOutput;
                goto LABEL_41;
              }
            }
          }
        }
      }
      v8 = RtlNtStatusToDosError(v19);
LABEL_41:
      v11 = (__m128i *)v33;
LABEL_42:
      ReleaseSRWLockShared(&g_keyfilecacheLock);
      if ( v37 != 0 )
      {
        v25 = v35;
        v45 = *v11;
        v26 = AddFileToCache(v10, v31, v42, &v45, v41, v15, v35, v30);
        if ( v26 < 0 )
        {
          DebugTraceError(
            v26,
            (int)"hrTmp",
            (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
            67);
          BCryptDestroyKey(v15);
          MSCryptFree(v25);
        }
      }
      if ( v9 != nullptr )
        LocalFree(v9);
      if ( v10 != nullptr )
      {
        memset(v10, 0, v31);
        MSCryptFree(v10);
      }
      if ( phHash != nullptr )
        BCryptDestroyHash(phHash);
      return v8;
    }
  }
  return 87;
}


// ==================== 0x18000a208: ReadAndValidateKeyFile ====================
__int64 __fastcall ReadAndValidateKeyFile(const WCHAR *a1, _QWORD *a2, _DWORD *a3)
{
  signed int LastError; // ebx
  _DWORD *v6; // rdi
  HANDLE FileW; // rax
  void *v8; // r14
  DWORD FileSize; // eax
  __int64 v10; // rsi
  DWORD v11; // eax
  char v12; // r9
  _DWORD *v13; // rax
  char v14; // r9
  unsigned int v15; // ecx
  DWORD NumberOfBytesRead; // [rsp+88h] [rbp+20h] BYREF

  LastError = 0;
  NumberOfBytesRead = 0;
  v6 = nullptr;
  FileW = CreateFileW(a1, 0x80000000, 1u, nullptr, 3u, 0x8000000u, nullptr);
  v8 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    DebugTraceError(
      LastError,
      (int)"dwErr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
      141);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)LastError;
  }
  FileSize = GetFileSize(FileW, nullptr);
  v10 = FileSize;
  if ( FileSize == -1 )
  {
    v11 = GetLastError();
    v12 = -104;
    goto LABEL_6;
  }
  if ( FileSize - 32 > 0x3E8 )
  {
    v14 = -90;
LABEL_17:
    v15 = 0x80090003;
    LastError = -2146893821;
    goto LABEL_18;
  }
  v13 = SafeAllocaAllocateFromHeap(FileSize);
  v6 = v13;
  if ( v13 != nullptr )
  {
    if ( !ReadFile(v8, v13, v10, &NumberOfBytesRead, nullptr) )
    {
      v11 = GetLastError();
      v12 = -70;
LABEL_6:
      LastError = v11;
      DebugTraceError(
        v11,
        (int)"dwErr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
        v12);
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_19;
    }
    if ( v10 - 32 == v6[7] )
    {
      *a2 = v6;
      v6 = nullptr;
      *a3 = v10;
      goto LABEL_19;
    }
    v14 = -62;
    goto LABEL_17;
  }
  LastError = -2146893810;
  v14 = -82;
  v15 = 0x8009000E;
LABEL_18:
  DebugTraceError(
    v15,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfile.c",
    v14);
LABEL_19:
  CloseHandle(v8);
  if ( v6 != nullptr )
    MSCryptFree(v6);
  return (unsigned int)LastError;
}


// ==================== 0x18000a3dc: AddFileToCache ====================
__int64 __fastcall AddFileToCache(
        void *a1,
        unsigned int a2,
        void *a3,
        __m128i *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  SIZE_T v8; // r15
  PVOID v9; // rsi
  void *v10; // r12
  signed int KeyInCacheInternal; // ebx
  PVOID v13; // rax
  char v14; // r9
  unsigned int v15; // ecx
  signed int LastError; // eax
  BOOL v17; // r15d
  __int64 v18; // rax
  SIZE_T v19; // r13
  unsigned __int64 v20; // rsi
  void *v21; // rcx
  unsigned int v22; // eax
  void *v23; // rcx
  void *v24; // rcx
  __int64 v26; // [rsp+54h] [rbp-4Dh] BYREF
  int v27; // [rsp+5Ch] [rbp-45h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-41h]
  __int64 v29; // [rsp+68h] [rbp-39h]
  void *v30; // [rsp+70h] [rbp-31h]
  __int64 v31; // [rsp+78h] [rbp-29h] BYREF
  __int64 v32; // [rsp+80h] [rbp-21h] BYREF
  __int64 v33; // [rsp+88h] [rbp-19h] BYREF
  void *Src; // [rsp+90h] [rbp-11h]
  __m128i *v35; // [rsp+98h] [rbp-9h]

  v8 = a2;
  Src = a1;
  v35 = a4;
  v28 = a2;
  v9 = nullptr;
  v10 = nullptr;
  v29 = 0;
  v26 = 0;
  v33 = 0;
  v32 = 0;
  v27 = 0;
  v31 = 0;
  v30 = a3;
  AcquireSRWLockExclusive(&g_keyfilecacheLock);
  KeyInCacheInternal = FindKeyInCacheInternal(
                         (wchar_t *)a3,
                         (__int64)&v26,
                         (__int64)&v33,
                         (__int64)&v32,
                         (__int64)&v27,
                         (__int64)&v26 + 4,
                         (__int64)&v31);
  if ( v29 != 0 && (_DWORD)v26 != 0 )
  {
    KeyInCacheInternal = -2147024713;
    *(_QWORD *)((char *)&qword_180013860[1] + 4) = 0;
    HIDWORD(qword_180013860[2]) = 0;
    goto LABEL_29;
  }
  v13 = SafeAllocaAllocateFromHeap(v8);
  v10 = v13;
  if ( v13 == nullptr )
  {
    v14 = 118;
LABEL_6:
    KeyInCacheInternal = -2146893810;
    v15 = 0x8009000E;
LABEL_28:
    DebugTraceError(
      v15,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      v14);
    goto LABEL_29;
  }
  memcpy_0(v13, Src, v8);
  if ( !CryptProtectMemory(v10, v8, 0) )
  {
    LastError = GetLastError();
    KeyInCacheInternal = LastError;
    if ( LastError > 0 )
      KeyInCacheInternal = (unsigned __int16)LastError | 0x80070000;
    v14 = -127;
    goto LABEL_11;
  }
  if ( dword_180013858 != 0 )
  {
    v17 = CompareFileTime((const FILETIME *)&qword_180013860[7], (const FILETIME *)&qword_180013860[15]) >= 0;
  }
  else
  {
    memset_0(qword_180013860, 0, 0xA8u);
    v18 = -1;
    do
      ++v18;
    while ( *((_WORD *)a3 + v18) != 0 );
    v19 = (unsigned int)(2 * v18 + 2);
    v9 = SafeAllocaAllocateFromHeap(v19);
    if ( v9 == nullptr )
    {
      v14 = -104;
      goto LABEL_6;
    }
    KeyInCacheInternal = RegisterKeyFileChangeNotification(v30, qword_180013860);
    if ( KeyInCacheInternal < 0 )
    {
      v14 = -95;
LABEL_11:
      v15 = KeyInCacheInternal;
      goto LABEL_28;
    }
    memcpy_0(v9, v30, v19);
    qword_180013860[0] = v9;
    ++dword_180013858;
    v17 = false;
  }
  v20 = (unsigned __int64)v17 << 6;
  v21 = *(void **)((char *)&qword_180013860[9] + v20);
  if ( v21 != nullptr )
    MSCryptFree(v21);
  v22 = v28;
  *(_QWORD *)((char *)&qword_180013860[9] + v20) = v10;
  v10 = nullptr;
  *(_DWORD *)((char *)&qword_180013860[8] + v20) = v22;
  *(_QWORD *)((char *)&qword_180013860[7] + v20) = a5;
  *(__m128i *)((char *)&qword_180013860[5] + v20) = *v35;
  HIDWORD(qword_180013860[1]) = 0;
  LODWORD(qword_180013860[1]) = v17;
  v23 = *(void **)((char *)&qword_180013860[10] + v20);
  if ( v23 != nullptr )
    BCryptDestroyKey(v23);
  *(_QWORD *)((char *)&qword_180013860[10] + v20) = a6;
  v24 = *(void **)((char *)&qword_180013860[12] + v20);
  if ( v24 != nullptr )
    MSCryptFree(v24);
  *(_QWORD *)((char *)&qword_180013860[12] + v20) = a7;
  *(_DWORD *)((char *)&qword_180013860[11] + v20) = a8;
  v9 = nullptr;
LABEL_29:
  ReleaseSRWLockExclusive(&g_keyfilecacheLock);
  if ( v9 != nullptr )
    MSCryptFree(v9);
  if ( v10 != nullptr )
    MSCryptFree(v10);
  return (unsigned int)KeyInCacheInternal;
}


// ==================== 0x18000a730: FileChangeCallBack ====================
void __fastcall FileChangeCallBack(__int64 a1)
{
  DWORD LastError; // eax

  if ( a1 != 0 )
  {
    AcquireSRWLockExclusive(&g_keyfilecacheLock);
    *(_DWORD *)(a1 + 12) = 1;
    GetSystemTimeAsFileTime((LPFILETIME)(a1 + 16));
    if ( !FindNextChangeNotification(*(HANDLE *)(a1 + 24)) )
    {
      LastError = GetLastError();
      DebugTraceError(
        LastError,
        (int)"dwErr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
        213);
    }
    ReleaseSRWLockExclusive(&g_keyfilecacheLock);
  }
}


// ==================== 0x18000a7c8: FindHandlesInCache ====================
__int64 __fastcall FindHandlesInCache(
        wchar_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  signed int KeyInCacheInternal; // eax
  unsigned int v8; // ebx
  _DWORD v10[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h]

  v11 = 0;
  v10[0] = 0;
  v10[1] = 0;
  KeyInCacheInternal = FindKeyInCacheInternal(a1, (__int64)v10, a3, a4, a5, a6, a7);
  v8 = KeyInCacheInternal;
  if ( KeyInCacheInternal < 0 )
    DebugTraceError(
      KeyInCacheInternal,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      255);
  return v8;
}


// ==================== 0x18000a850: FindKeyInCache ====================
__int64 __fastcall FindKeyInCache(wchar_t *String2, __int64 a2, _QWORD *a3, DWORD *a4)
{
  void *v5; // rsi
  DWORD v6; // r15d
  int KeyInCacheInternal; // eax
  signed int LastError; // ebx
  char v10; // r9
  unsigned int v11; // ecx
  const void *v12; // r14
  DWORD v13; // edi
  PVOID v14; // rax
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  const void *v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h] BYREF

  v18 = nullptr;
  v5 = nullptr;
  v6 = 0;
  v21 = 0;
  v20 = 0;
  v17 = 0;
  v16 = 0;
  v19 = 0;
  AcquireSRWLockShared(&g_keyfilecacheLock);
  KeyInCacheInternal = FindKeyInCacheInternal(
                         String2,
                         (__int64)&v16 + 4,
                         (__int64)&v21,
                         (__int64)&v20,
                         (__int64)&v17,
                         (__int64)&v16,
                         (__int64)&v19);
  LastError = KeyInCacheInternal;
  if ( KeyInCacheInternal < 0 )
  {
    v10 = 83;
    v11 = KeyInCacheInternal;
LABEL_3:
    DebugTraceError(
      v11,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      v10);
    goto LABEL_15;
  }
  if ( (_DWORD)v16 != 0 )
  {
    v12 = nullptr;
    v13 = 0;
  }
  else
  {
    v12 = v18;
    v13 = HIDWORD(v16);
  }
  if ( v12 == nullptr || v13 == 0 )
    goto LABEL_14;
  v6 = v13;
  v14 = SafeAllocaAllocateFromHeap(v13);
  v5 = v14;
  if ( v14 == nullptr )
  {
    LastError = -2146893810;
    v10 = 109;
    v11 = 0x8009000E;
    goto LABEL_3;
  }
  memcpy_0(v14, v12, v13);
  if ( !CryptUnprotectMemory(v5, v13, 0) )
  {
    LastError = GetLastError();
    DebugTraceError(
      LastError,
      (int)"dwErr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      120);
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
LABEL_14:
    *a4 = v6;
    *a3 = v5;
    v5 = nullptr;
  }
LABEL_15:
  ReleaseSRWLockShared(&g_keyfilecacheLock);
  if ( v5 != nullptr )
  {
    memset(v5, 0, v6);
    MSCryptFree(v5);
  }
  return (unsigned int)LastError;
}


// ==================== 0x18000aa34: FindKeyInCacheInternal ====================
__int64 __fastcall FindKeyInCacheInternal(
        wchar_t *String2,
        unsigned __int64 *a2,
        unsigned int *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _QWORD *a10)
{
  const wchar_t *v12; // r10
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int v15; // ebp
  __int64 v16; // rdi
  const wchar_t *v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rax

  v12 = String2;
  v13 = 0;
  if ( a10 == nullptr
    || a3 == nullptr
    || a4 == nullptr
    || a5 == nullptr
    || a6 == nullptr
    || a7 == nullptr
    || a8 == nullptr
    || a9 == nullptr )
  {
    return 2147942487LL;
  }
  v14 = dword_180013858;
  *a3 = dword_180013858;
  v15 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0;
  while ( 1 )
  {
    if ( v15 >= v14 )
      return v13;
    v16 = 21LL * v15;
    v17 = (const wchar_t *)qword_180013860[v16];
    if ( v17 == nullptr )
    {
      v13 = 0x80090020;
      DebugTraceError(
        0x80090020,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
        120);
      return v13;
    }
    if ( wcsncmp(v17, v12, 0x104u) == 0 )
      break;
    v14 = dword_180013858;
    ++v15;
    v12 = String2;
  }
  *a3 = v15;
  if ( HIDWORD(qword_180013860[v16 + 1]) != 0 )
  {
    *a9 = 1;
    *a10 = qword_180013860[v16 + 2];
  }
  v18 = *a2;
  if ( *a2 == 0 )
    v18 = a2[1] - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( v18 == 0 )
  {
    _mm_lfence();
    *(__m128i *)a2 = *(__m128i *)&qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 5 + v16];
    *a4 = qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 9 + v16];
    *a5 = qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 8 + v16];
    *a6 = qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 10 + v16];
    *a7 = qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 12 + v16];
    v20 = qword_180013860[8 * (unsigned __int64)LODWORD(qword_180013860[v16 + 1]) + 11 + v16];
    goto LABEL_27;
  }
  v19 = qword_180013860[v16 + 5] - *a2;
  if ( v19 == 0 )
    v19 = qword_180013860[v16 + 6] - a2[1];
  if ( v19 == 0 )
  {
    *a4 = qword_180013860[v16 + 9];
    *a5 = qword_180013860[v16 + 8];
    *a6 = qword_180013860[v16 + 10];
    *a7 = qword_180013860[v16 + 12];
    v20 = qword_180013860[v16 + 11];
LABEL_27:
    *a8 = v20;
    return v13;
  }
  v21 = qword_180013860[v16 + 13] - *a2;
  if ( v21 == 0 )
    v21 = qword_180013860[v16 + 14] - a2[1];
  if ( v21 == 0 )
  {
    *a4 = qword_180013860[v16 + 17];
    *a5 = qword_180013860[v16 + 16];
    *a6 = qword_180013860[v16 + 18];
    *a7 = qword_180013860[v16 + 20];
    v20 = qword_180013860[v16 + 19];
    goto LABEL_27;
  }
  return v13;
}


// ==================== 0x18000ad10: GetFirstLevelDirectoryPath ====================
__int64 __fastcall GetFirstLevelDirectoryPath(_WORD *Src, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  _WORD *v6; // rcx
  char *v7; // rax
  char *v8; // rsi
  size_t v9; // rbx

  v2 = 0;
  v4 = -1;
  do
    ++v4;
  while ( Src[v4] != 0 );
  if ( (_DWORD)v4 != 0 )
  {
    v6 = &Src[(unsigned int)v4];
    do
    {
      if ( *v6 == 92 )
        break;
      --v6;
      LODWORD(v4) = v4 - 1;
    }
    while ( (_DWORD)v4 != 0 );
  }
  v7 = (char *)SafeAllocaAllocateFromHeap(2LL * (unsigned int)(v4 + 1));
  v8 = v7;
  if ( v7 != nullptr )
  {
    v9 = 2LL * (unsigned int)v4;
    memcpy_0(v7, Src, v9);
    *(_WORD *)&v8[v9] = 0;
    *a2 = v8;
  }
  else
  {
    v2 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      171);
  }
  return v2;
}


// ==================== 0x18000add0: RegisterKeyFileChangeNotification ====================
__int64 __fastcall RegisterKeyFileChangeNotification(_WORD *a1, __int64 a2)
{
  signed int FirstLevelDirectoryPath; // eax
  signed int LastError; // ebx
  HANDLE v5; // rax
  void *v6; // rdi
  __int64 v7; // rax
  LPCWSTR lpPathName; // [rsp+50h] [rbp+18h] BYREF

  lpPathName = nullptr;
  FirstLevelDirectoryPath = GetFirstLevelDirectoryPath(a1, &lpPathName);
  LastError = FirstLevelDirectoryPath;
  if ( FirstLevelDirectoryPath >= 0 )
  {
    v5 = FindFirstChangeNotificationW(lpPathName, false, 0x11Du);
    v6 = v5;
    if ( v5 == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      DebugTraceError(
        LastError,
        (int)"dwErr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
        251);
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v7 = RegisterWaitForSingleObjectEx(v5, FileChangeCallBack, a2, 0xFFFFFFFFLL, 4);
      if ( v7 == -1 )
      {
        LastError = GetLastError();
        DebugTraceError(
          LastError,
          (int)"dwErr",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
          9);
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        FindCloseChangeNotification(v6);
      }
      else
      {
        *(_QWORD *)(a2 + 32) = v7;
        *(_QWORD *)(a2 + 24) = v6;
      }
    }
  }
  else
  {
    DebugTraceError(
      FirstLevelDirectoryPath,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\keyfilecache.c",
      236);
  }
  if ( lpPathName != nullptr )
    MSCryptFree((void *)lpPathName);
  return (unsigned int)LastError;
}


// ==================== 0x18000af1c: CNG_InitOAEPPaddingInfo ====================
__int64 __fastcall CNG_InitOAEPPaddingInfo(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // ebx
  char v7; // r9
  unsigned int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *OidInfoByEoid; // rax
  __int64 v13; // [rsp+20h] [rbp-A8h]
  unsigned int v14; // [rsp+40h] [rbp-88h] BYREF
  __int64 v15; // [rsp+48h] [rbp-80h]
  _QWORD *v16; // [rsp+60h] [rbp-68h]
  int v17; // [rsp+68h] [rbp-60h]
  __int64 v18; // [rsp+70h] [rbp-58h]
  int v19; // [rsp+A0h] [rbp-28h]
  __int64 v20; // [rsp+A8h] [rbp-20h]
  __int64 v21; // [rsp+D0h] [rbp+8h] BYREF

  memset_0(&v14, 0, 0x78u);
  v4 = *((_QWORD *)a1 + 1);
  v13 = *a1;
  v21 = 120;
  v5 = RtlAsn1Decode(ASN1_NCRYPT_MODULE_HANDLE, 7, 1, v4, v13, 0, &v14, &v21);
  v6 = v5;
  if ( v5 != 0 )
  {
    v7 = 67;
    v8 = v5;
LABEL_20:
    DebugTraceError(
      v8,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\rsakeytransfer.c",
      v7);
    return v6;
  }
  if ( v19 == 0 )
    goto LABEL_13;
  if ( v19 == 11 )
  {
    v9 = *(_QWORD *)v20 - 0xDF78648862A0906LL;
    if ( *(_QWORD *)v20 == 0xDF78648862A0906LL )
    {
      v9 = *(unsigned __int16 *)(v20 + 8) - 257LL;
      if ( *(_WORD *)(v20 + 8) == 257 )
        v9 = *(unsigned __int8 *)(v20 + 10) - 9LL;
    }
    if ( v9 == 0 )
    {
LABEL_13:
      if ( v17 == 11 )
      {
        v10 = *(_QWORD *)v18 - 0xDF78648862A0906LL;
        if ( *(_QWORD *)v18 == 0xDF78648862A0906LL )
        {
          v10 = *(unsigned __int16 *)(v18 + 8) - 257LL;
          if ( *(_WORD *)(v18 + 8) == 257 )
            v10 = *(unsigned __int8 *)(v18 + 10) - 8LL;
        }
        if ( v10 == 0 )
        {
          OidInfoByEoid = v16;
          if ( v16 == nullptr )
          {
            OidInfoByEoid = (_QWORD *)ASN1_FindOidInfoByEoid(v15, v14, 1, 1);
            if ( OidInfoByEoid == nullptr )
            {
              v7 = 98;
LABEL_19:
              v8 = 0x80090008;
              v6 = 0x80090008;
              goto LABEL_20;
            }
          }
          v6 = 0;
          *a2 = *OidInfoByEoid;
          return v6;
        }
      }
    }
  }
  v7 = 77;
  goto LABEL_19;
}


// ==================== 0x18000b0a4: CNG_KeyTransUnprotect ====================
__int64 __fastcall CNG_KeyTransUnprotect(__int64 a1, NCRYPT_KEY_HANDLE a2, __int64 a3, BYTE **a4, DWORD *a5)
{
  _QWORD *v5; // rbp
  const wchar_t **OidInfoByEoid; // rax
  unsigned int v11; // ebx
  char v12; // r9
  unsigned int v13; // ecx
  DWORD dwFlags; // esi
  unsigned int inited; // eax
  BYTE *pbOutput; // rax
  _QWORD pPaddingInfo[4]; // [rsp+40h] [rbp-48h] BYREF
  DWORD pcbResult; // [rsp+A0h] [rbp+18h] BYREF

  pcbResult = 0;
  v5 = nullptr;
  memset(pPaddingInfo, 0, 24);
  OidInfoByEoid = *(const wchar_t ***)(a3 + 80);
  if ( OidInfoByEoid == nullptr
    && (OidInfoByEoid = (const wchar_t **)ASN1_FindOidInfoByEoid(*(_QWORD *)(a3 + 56), *(unsigned int *)(a3 + 48), 3, 1)) == nullptr
    || wcscmp_0(L"RSAES_OAEP", *OidInfoByEoid) != 0 )
  {
    dwFlags = 2;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a3 + 64) != 0 )
  {
    dwFlags = 4;
    v5 = pPaddingInfo;
    inited = CNG_InitOAEPPaddingInfo((unsigned int *)(a3 + 64), pPaddingInfo);
    v11 = inited;
    if ( inited != 0 )
    {
      v12 = 9;
LABEL_9:
      v13 = inited;
      goto LABEL_6;
    }
LABEL_11:
    inited = NCryptDecrypt(a2, *(PBYTE *)(a3 + 96), *(_DWORD *)(a3 + 88), v5, nullptr, 0, &pcbResult, dwFlags);
    v11 = inited;
    if ( inited != 0 )
    {
      v12 = 30;
    }
    else
    {
      pbOutput = (BYTE *)(*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(pcbResult);
      *a4 = pbOutput;
      if ( pbOutput == nullptr )
      {
        v11 = 0x8009000E;
        v12 = 38;
        v13 = 0x8009000E;
        goto LABEL_6;
      }
      inited = NCryptDecrypt(
                 a2,
                 *(PBYTE *)(a3 + 96),
                 *(_DWORD *)(a3 + 88),
                 v5,
                 pbOutput,
                 pcbResult,
                 &pcbResult,
                 dwFlags);
      v11 = inited;
      if ( inited == 0 )
      {
        v11 = 0;
        *a5 = pcbResult;
        return v11;
      }
      v12 = 54;
    }
    goto LABEL_9;
  }
  v11 = 0x80090008;
  v12 = -4;
  v13 = 0x80090008;
LABEL_6:
  DebugTraceError(
    v13,
    (int)"Status",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\rsakeytransfer.c",
    v12);
  return v11;
}


// ==================== 0x18000b268: CNG_WrapKeyTrans ====================
__int64 __fastcall CNG_WrapKeyTrans(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int128 v6; // xmm0
  ULONG dwFlags; // esi
  __int64 v8; // rcx
  void *v9; // rcx
  ULONG *v10; // r14
  NTSTATUS v11; // eax
  unsigned int v12; // edi
  char v13; // r9
  unsigned int v14; // ecx
  UCHAR *pbOutput; // rax

  if ( *(_DWORD *)(a2 + 32) == 11 )
  {
    v4 = *(_QWORD *)(a2 + 40);
    v5 = *(_QWORD *)v4 - 0xDF78648862A0906LL;
    if ( *(_QWORD *)v4 == 0xDF78648862A0906LL )
    {
      v5 = *(unsigned __int16 *)(v4 + 8) - 257LL;
      if ( *(_WORD *)(v4 + 8) == 257 )
        v5 = *(unsigned __int8 *)(v4 + 10) - 7LL;
    }
    if ( v5 == 0 )
    {
      v6 = unk_18000E2A8;
      dwFlags = 4;
      goto LABEL_12;
    }
    v8 = *(_QWORD *)v4 - 0xDF78648862A0906LL;
    if ( *(_QWORD *)v4 == 0xDF78648862A0906LL )
    {
      v8 = *(unsigned __int16 *)(v4 + 8) - 257LL;
      if ( *(_WORD *)(v4 + 8) == 257 )
        v8 = *(unsigned __int8 *)(v4 + 10) - 1LL;
    }
    if ( v8 == 0 )
    {
      v6 = unk_18000E268;
      dwFlags = 2;
LABEL_12:
      v9 = *(void **)(a2 + 24);
      v10 = (ULONG *)(a2 + 72);
      *(__int128 *)(a2 + 48) = v6;
      v11 = BCryptEncrypt(
              v9,
              *(PUCHAR *)(a1 + 56),
              *(_DWORD *)(a1 + 64),
              nullptr,
              nullptr,
              0,
              nullptr,
              0,
              (ULONG *)(a2 + 72),
              dwFlags);
      v12 = v11;
      if ( v11 != 0 )
      {
        v13 = -88;
LABEL_14:
        v14 = v11;
LABEL_21:
        DebugTraceError(
          v14,
          (int)"Status",
          (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\rsakeytransfer.c",
          v13);
        return v12;
      }
      pbOutput = (UCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a2 + 8) + 8LL))(*v10);
      *(_QWORD *)(a2 + 80) = pbOutput;
      if ( pbOutput == nullptr )
      {
        v12 = 0x8009000E;
        v13 = -80;
        v14 = 0x8009000E;
        goto LABEL_21;
      }
      *(_DWORD *)(a2 + 20) |= 2u;
      v11 = BCryptEncrypt(
              *(BCRYPT_KEY_HANDLE *)(a2 + 24),
              *(PUCHAR *)(a1 + 56),
              *(_DWORD *)(a1 + 64),
              nullptr,
              nullptr,
              0,
              pbOutput,
              *v10,
              (ULONG *)(a2 + 72),
              dwFlags);
      v12 = v11;
      if ( v11 != 0 )
      {
        v13 = -60;
        goto LABEL_14;
      }
      return 0;
    }
  }
  v12 = 0x80090008;
  v13 = -109;
  v14 = 0x80090008;
  goto LABEL_21;
}


// ==================== 0x18000b434: VaultProtGetWrappingKey ====================
__int64 __fastcall VaultProtGetWrappingKey(
        _WORD *Src,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  _WORD *v9; // rdi
  unsigned int v10; // ebx
  PVOID v11; // r15
  UCHAR *pbSecret; // r14
  ULONG cbSecret; // esi
  __int16 v14; // ax
  __int16 v15; // dx
  size_t v16; // r13
  char *v17; // rax
  char *v18; // r12
  int v19; // eax
  char v20; // r9
  unsigned int v21; // ecx
  int Item; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rsi
  unsigned int BCryptHandle; // edi
  char v27; // r9
  unsigned int v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+68h] [rbp-98h] BYREF
  char *v35; // [rsp+70h] [rbp-90h]
  _QWORD *v36; // [rsp+78h] [rbp-88h]
  _DWORD v37[2]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v38; // [rsp+88h] [rbp-78h]
  __int128 v39; // [rsp+90h] [rbp-70h] BYREF
  char *v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  __int128 v42; // [rsp+B0h] [rbp-50h] BYREF
  char *v43; // [rsp+C0h] [rbp-40h]
  int v44; // [rsp+C8h] [rbp-38h]
  __m128i v45; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v46[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F4h] [rbp-Ch]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+104h] [rbp+4h]
  char *v53; // [rsp+108h] [rbp+8h]

  v36 = a9;
  v31 = a2;
  v43 = nullptr;
  v9 = Src;
  v10 = 0;
  v44 = 0;
  v11 = nullptr;
  v40 = nullptr;
  pbSecret = nullptr;
  v41 = 0;
  cbSecret = 0;
  v46[0] = a7;
  v53 = &a5;
  v38 = v46;
  hAlgorithm = nullptr;
  phKey = nullptr;
  v29 = 0;
  v30 = 0;
  v33 = 0;
  v46[1] = 0;
  v47 = a6;
  v48 = a4;
  v49 = 15;
  v50 = a3;
  v51 = 8;
  v52 = 16;
  v37[0] = 0;
  v37[1] = 3;
  v42 = 0;
  v39 = 0;
  v45 = (__m128i)Vault_Schema_WebPassword;
  if ( Src == nullptr || (v14 = *Src, *Src == 0) )
  {
    v10 = 0x80090027;
    DebugTraceError(
      0x80090027,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      121);
    goto LABEL_47;
  }
  do
  {
    v15 = v14;
    if ( v14 == 44 )
      break;
    v14 = *++Src;
    v15 = *Src;
  }
  while ( *Src != 0 );
  if ( v15 != 44 )
    return (unsigned int)-2146893819;
  v35 = (char *)(Src + 1);
  v16 = 2 * (Src - v9);
  v17 = (char *)SafeAllocaAllocateFromHeap(v16 + 2);
  v18 = v17;
  if ( v17 != nullptr )
  {
    memcpy_0(v17, v9, v16);
    *(_WORD *)&v18[v16] = 0;
    v19 = VaultOpenVault(&Vault_DefaultVault_ID, 0, &v30);
    if ( v19 != 0 )
    {
      if ( v19 > 0 )
        v10 = (unsigned __int16)v19 | 0x80070000;
      else
        v10 = v19;
      v20 = -84;
LABEL_13:
      v21 = v10;
LABEL_40:
      DebugTraceError(
        v21,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
        v20);
      goto LABEL_41;
    }
    DWORD2(v42) = 7;
    v43 = v35;
    DWORD2(v39) = 7;
    LODWORD(v42) = 1;
    LODWORD(v39) = 2;
    v40 = v18;
    if ( v31 != 0 )
      v45 = (__m128i)Vault_Schema_WebProtector;
    Item = VaultGetItem(v30, &v45, &v42, &v39, 0, 0, 0, &v33);
    if ( Item != 0 )
    {
      if ( Item > 0 )
        v10 = (unsigned __int16)Item | 0x80070000;
      else
        v10 = Item;
      v20 = -51;
      goto LABEL_13;
    }
    if ( v33 == 0
      || (v23 = *(_QWORD *)(v33 + 32)) == 0
      || *(_DWORD *)(v23 + 8) != 7
      || *(_DWORD *)((v24 = *(_QWORD *)(v33 + 40)) + 8) != 7 )
    {
      v10 = 0x80090027;
      v20 = -40;
      v21 = 0x80090027;
      goto LABEL_40;
    }
    pbSecret = *(UCHAR **)(v24 + 16);
    if ( pbSecret != nullptr )
    {
      v25 = -1;
      do
        ++v25;
      while ( *(_WORD *)&pbSecret[2 * v25] != 0 );
      cbSecret = 2 * v25;
    }
    BCryptHandle = CNG_GetBCryptHandle((char *)L"PBKDF2", &hAlgorithm);
    if ( BCryptHandle != 0 )
    {
      v27 = -26;
    }
    else
    {
      BCryptHandle = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, nullptr, 0, pbSecret, cbSecret, 0);
      if ( BCryptHandle != 0 )
      {
        v27 = -10;
      }
      else
      {
        v11 = SafeAllocaAllocateFromHeap(0x20u);
        if ( v11 == nullptr )
        {
          v10 = 0x8009000E;
          v20 = -1;
          v21 = 0x8009000E;
          goto LABEL_40;
        }
        v29 = 32;
        BCryptHandle = BCryptKeyDerivation(phKey, v37, v11, 32, &v29, 0);
        if ( BCryptHandle == 0 )
        {
          *v36 = v11;
          v11 = nullptr;
          goto LABEL_41;
        }
        v27 = 15;
      }
    }
    DebugTraceError(
      BCryptHandle,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      v27);
    v10 = BCryptHandle | 0x10000000;
LABEL_41:
    MSCryptFree(v18);
    if ( v11 != nullptr )
    {
      memset(v11, 0, v29);
      MSCryptFree(v11);
    }
    if ( pbSecret != nullptr )
      memset(pbSecret, 0, cbSecret);
    goto LABEL_47;
  }
  v10 = 0x8009000E;
  DebugTraceError(
    0x8009000E,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
    146);
LABEL_47:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  if ( v33 != 0 )
    VaultFree();
  if ( v30 != 0 )
    VaultCloseVault(&v30);
  return v10;
}


// ==================== 0x18000b8a8: VaultProtKeyProtect ====================
__int64 __fastcall VaultProtKeyProtect(__int64 a1, UCHAR *a2, ULONG a3, __int64 a4, __int64 a5, int a6)
{
  void *v10; // r14
  void *v11; // r15
  UCHAR *v12; // r12
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  unsigned int v15; // ebx
  char *v16; // rax
  _WORD *v17; // rcx
  signed int WrappingKey; // eax
  signed int v19; // eax
  __int64 v20; // rcx
  char v21; // r9
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __m128i v24; // xmm0
  int v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  UCHAR *v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  _QWORD v36[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v37; // [rsp+A8h] [rbp-58h]
  __int128 v38; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C8h] [rbp-38h]
  __m128i v41; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  __m128i v44; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v45; // [rsp+108h] [rbp+8h]
  _QWORD v46[4]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v47[6]; // [rsp+140h] [rbp+40h] BYREF
  void *v48; // [rsp+158h] [rbp+58h]
  __m128i *v49; // [rsp+168h] [rbp+68h]
  int v50; // [rsp+170h] [rbp+70h]
  void *v51; // [rsp+178h] [rbp+78h]
  ULONG v52; // [rsp+198h] [rbp+98h]
  UCHAR *v53; // [rsp+1A0h] [rbp+A0h]
  UCHAR pbBuffer[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v35 = a5;
  v37 = (_QWORD *)a1;
  v43 = 0;
  v47[1] = 0;
  v41 = 0;
  v42 = 0;
  memset_0(v47, 0, 0x9Cu);
  LODWORD(v36[1]) = 0;
  v10 = nullptr;
  v36[0] = 0;
  v11 = nullptr;
  v39 = 0;
  v12 = nullptr;
  v40 = 0;
  Src = *(void **)(a1 + 8);
  v44 = 0;
  v29 = 0;
  v45 = 0;
  v30 = nullptr;
  v38 = 0;
  v28 = 0;
  memset(v46, 0, sizeof(v46));
  v32 = 0;
  v31 = 0;
  v27 = 0;
  v33 = 0;
  if ( a5 == 0 || a4 == 0 || a2 == nullptr || a3 == 0 )
  {
    v15 = 0x80090027;
    v21 = 121;
    v22 = 0x80090027;
    goto LABEL_29;
  }
  v13 = BCryptGenRandom(nullptr, pbBuffer, 0x10u, 2u);
  v14 = v13;
  if ( v13 != 0 )
  {
    DebugTraceError(
      v13,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      137);
    v15 = v14 | 0x10000000;
    goto LABEL_34;
  }
  v16 = (char *)SafeAllocaAllocateFromHeap(0x36u);
  v10 = v16;
  if ( v16 == nullptr )
  {
    v15 = 0x8009000E;
    DebugTraceError(
      0x8009000E,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      151);
    goto LABEL_34;
  }
  *(_OWORD *)v16 = 0;
  *((_OWORD *)v16 + 1) = 0;
  *((_OWORD *)v16 + 2) = 0;
  *((_DWORD *)v16 + 12) = 0;
  *((_WORD *)v16 + 26) = 0;
  *((_DWORD *)v16 + 4) = 14;
  *(_DWORD *)v16 = 1263815766;
  *((_DWORD *)v16 + 5) = 16;
  *((_QWORD *)v16 + 1) = (-(__int64)(a6 != 0) & 0xFFFFFFFFFFFFD8F1uLL) + 10000;
  wcscpy((wchar_t *)v16 + 12, L"SHA256");
  v17 = Src;
  *(_OWORD *)(v16 + 38) = *(_OWORD *)pbBuffer;
  WrappingKey = VaultProtGetWrappingKey(
                  v17,
                  a6,
                  (__int64)pbBuffer,
                  16,
                  a6 != 0 ? 1 : 16,
                  (__int64)(v16 + 24),
                  14,
                  v26,
                  &v29);
  v15 = WrappingKey;
  if ( WrappingKey >= 0 )
  {
    v11 = (void *)v29;
    v19 = CNG_AesKeyWrap(a4, a2, a3, (UCHAR *)v29, 0x20u, &v30, &v28);
    v15 = v19;
    if ( v19 < 0 )
    {
      DebugTraceError(
        v19,
        (int)"hr",
        (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
        194);
      v12 = v30;
      goto LABEL_30;
    }
    memset_0(v47, 0, 0xA0u);
    v20 = ASN1_NCRYPT_MODULE_HANDLE;
    v12 = v30;
    v52 = v28;
    v51 = &unk_18000F098;
    v47[0] = 3;
    v47[2] = 4;
    v48 = v10;
    v47[4] = 54;
    v53 = v30;
    v50 = 11;
    if ( ASN1_NCRYPT_MODULE_HANDLE != 0
      || (ASN1_NCRYPT_MODULE_HANDLE = RtlAsn1GetModuleHandle(L"{DCD07F46-25B9-4844-BFA5-C7D582C66524}"),
          v20 = ASN1_NCRYPT_MODULE_HANDLE,
          ASN1_NCRYPT_MODULE_HANDLE != 0) )
    {
      v36[1] = &v38;
      LODWORD(v36[0]) = 1;
      *((_QWORD *)&v38 + 1) = v46;
      LODWORD(v38) = 1;
      v46[0] = *v37;
      v46[1] = Src;
      v23 = RtlAsn1EncodeAndAllocate(v20, 28, 0, a4, &v31, &v27, v36);
      v15 = v23;
      if ( v23 != 0 )
      {
        v21 = -3;
      }
      else
      {
        if ( a6 != 0 )
          v24 = (__m128i)g_ObjBlobVAULTCREDENTIALS;
        else
          v24 = (__m128i)g_ObjBlobVAULTWEBPASSWORD;
        *((_QWORD *)&v42 + 1) = v31;
        LODWORD(v42) = v27;
        v41 = v24;
        v23 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 1, 0, a4, &v32, &v27, &v41);
        v15 = v23;
        if ( v23 != 0 )
        {
          v21 = 23;
        }
        else
        {
          *((_QWORD *)&v45 + 1) = v32;
          LODWORD(v45) = v27;
          v49 = &v44;
          v44 = g_ObjBlobDescriptor;
          v23 = RtlAsn1EncodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, a4, &v33, &v27, v47);
          v15 = v23;
          if ( v23 != 0 )
          {
            v21 = 51;
          }
          else
          {
            v23 = RtlAsn1DecodeAndAllocate(ASN1_NCRYPT_MODULE_HANDLE, 22, 0, v33, v27, 0, a4, v35);
            v15 = v23;
            if ( v23 == 0 )
              goto LABEL_30;
            v21 = 67;
          }
        }
      }
      v22 = v23;
    }
    else
    {
      v15 = 0x80090020;
      v21 = -32;
      v22 = 0x80090020;
    }
LABEL_29:
    DebugTraceError(
      v22,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      v21);
    goto LABEL_30;
  }
  DebugTraceError(
    WrappingKey,
    (int)"hr",
    (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
    176);
  v11 = (void *)v29;
LABEL_30:
  if ( v11 != nullptr )
  {
    memset(v11, 0, 0x20u);
    MSCryptFree(v11);
  }
  if ( v12 != nullptr )
    (*(void (__fastcall **)(UCHAR *))(a4 + 16))(v12);
LABEL_34:
  if ( v31 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v32 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v33 != 0 )
    (*(void (**)(void))(a4 + 16))();
  if ( v10 != nullptr )
    MSCryptFree(v10);
  return v15;
}


// ==================== 0x18000be44: VaultProtKeyUnprotect ====================
__int64 __fastcall VaultProtKeyUnprotect(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int *a5, int a6)
{
  void *v6; // rsi
  const void **v11; // rcx
  _WORD *v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v15; // eax
  int v16; // r9d
  signed int WrappingKey; // eax
  unsigned int v18; // ebx
  int v19; // eax
  char v20; // r9
  unsigned int v21; // ecx
  char v22; // r9
  int v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+50h] [rbp-28h] BYREF

  v6 = nullptr;
  v25 = 0;
  if ( a2 == 0 || a1 == 0 || a3 == 0 || a4 == nullptr || a5 == nullptr )
  {
    v18 = 0x80090027;
    v20 = -111;
    v21 = 0x80090027;
    goto LABEL_31;
  }
  if ( *(_DWORD *)a2 != 3
    || (v11 = *(const void ***)(a2 + 40)) == nullptr
    || *(_DWORD *)v11 != 11
    || memcmp_0(v11[1], &g_rgbObjDescriptor, *(unsigned int *)v11) != 0
    || *(_DWORD *)(a2 + 48) != 11
    || memcmp_0(*(const void **)(a2 + 56), &unk_18000F098, *(unsigned int *)(a2 + 48)) != 0
    || (v12 = *(_WORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 8LL)) == nullptr
    || (v13 = *(_QWORD *)(a2 + 24)) == 0
    || *(_DWORD *)(a2 + 16) < 0x18u
    || *(_QWORD *)(a2 + 96) == 0
    || *(_DWORD *)(a2 + 88) == 0
    || *(_QWORD *)(a2 + 72) != 0
    || *(_DWORD *)(a2 + 64) != 0 )
  {
    v22 = -84;
    goto LABEL_28;
  }
  if ( *(_DWORD *)v13 != 1263815766
    || (v14 = *(unsigned int *)(v13 + 16), v15 = v14 + 24, (unsigned int)v14 >= 0xFFFFFFE8)
    || (v16 = *(_DWORD *)(v13 + 20)) + v15 < v15
    || v16 + v15 != *(_DWORD *)(a2 + 16) )
  {
    v22 = -73;
LABEL_28:
    v18 = 0x80090005;
    DebugTraceError(
      0x80090005,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      v22);
    return v18;
  }
  WrappingKey = VaultProtGetWrappingKey(v12, a6, v14 + v13 + 24, v16, *(_QWORD *)(v13 + 8), v13 + 24, v14, v24, &v25);
  v18 = WrappingKey;
  if ( WrappingKey < 0 )
  {
    DebugTraceError(
      WrappingKey,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      204);
    v6 = (void *)v25;
    goto LABEL_32;
  }
  v6 = (void *)v25;
  v19 = CNG_AesKeyUnwrap(a3, *(UCHAR **)(a2 + 96), *(_DWORD *)(a2 + 88), (UCHAR *)v25, 0x20u, a4, a5);
  v18 = v19;
  if ( v19 < 0 )
  {
    v20 = -34;
    v21 = v19;
LABEL_31:
    DebugTraceError(
      v21,
      (int)"hr",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\mskeyprotect\\standard\\vaultprov.c",
      v20);
  }
LABEL_32:
  if ( v6 != nullptr )
  {
    memset(v6, 0, 0x20u);
    MSCryptFree(v6);
  }
  return v18;
}


// ==================== 0x18000c0b0: CNG_HexToBin ====================
__int64 __fastcall CNG_HexToBin(__int16 *a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned int v8; // edi
  __int64 v9; // rcx
  bool v10; // cf
  __int16 v11; // cx
  __int16 v12; // dx
  char v13; // dl
  __int64 v14; // rax

  v5 = 0;
  v8 = 0;
  *a5 = 0;
  while ( a2 != 0 )
  {
    do
    {
      if ( (unsigned __int16)*a1 > 0x3Au )
        break;
      v9 = 0x400000100002600LL;
      if ( !_bittest64(&v9, (unsigned __int8)*a1) )
        break;
      ++a1;
      --a2;
    }
    while ( a2 != 0 );
    if ( a2 == 0 )
      break;
    v10 = a2 < 2;
    if ( a2 > 2 )
    {
      if ( *a1 != 48 || a1[1] != 120 )
        goto LABEL_12;
      a2 -= 2;
      a1 += 2;
      v10 = a2 < 2;
    }
    if ( v10 )
      return (unsigned int)-2146893819;
LABEL_12:
    v11 = *a1;
    a2 -= 2;
    if ( (unsigned __int16)(*a1 - 48) > 9u )
    {
      if ( (unsigned __int16)(v11 - 97) > 5u )
      {
        if ( (unsigned __int16)(v11 - 65) > 5u )
          return (unsigned int)-2146893819;
        LOBYTE(v11) = v11 - 55;
      }
      else
      {
        LOBYTE(v11) = v11 - 87;
      }
    }
    v12 = a1[1];
    a1 += 2;
    if ( (unsigned __int16)(v12 - 48) > 9u )
    {
      if ( (unsigned __int16)(v12 - 97) > 5u )
      {
        if ( (unsigned __int16)(v12 - 65) > 5u )
          return (unsigned int)-2146893819;
        v13 = v12 - 55;
      }
      else
      {
        v13 = v12 - 87;
      }
    }
    else
    {
      v13 = v12 - 48;
    }
    if ( v8 >= a4 )
      return (unsigned int)-2146893784;
    v14 = v8++;
    *(_BYTE *)(v14 + a3) = v13 | (16 * v11);
  }
  *a5 = v8;
  return v5;
}


// ==================== 0x18000c250: CNG_GetKeyPairAlgorithmProvider ====================
__int64 __fastcall CNG_GetKeyPairAlgorithmProvider(__int64 a1, BCRYPT_HANDLE *a2, wchar_t **a3, int *a4)
{
  const char *v4; // rbx
  wchar_t *v8; // rdi
  unsigned int BCryptHandle; // eax
  unsigned int v10; // ebx
  char v11; // r9
  unsigned int v12; // ecx
  int v13; // eax
  ULONG pcbResult[10]; // [rsp+30h] [rbp-28h] BYREF
  int pbOutput; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(const char **)(a1 + 16);
  pcbResult[0] = 0;
  if ( strcmp_0("1.2.840.10045.3.1.7", v4) == 0 )
  {
    v8 = (wchar_t *)L"ECDH_P256";
    pbOutput = 256;
  }
  else if ( strcmp_0("1.3.132.0.34", v4) == 0 )
  {
    v8 = (wchar_t *)L"ECDH_P384";
    pbOutput = 384;
  }
  else
  {
    if ( strcmp_0("1.3.132.0.35", v4) != 0 )
    {
      v10 = 0x80090008;
      v11 = -97;
      v12 = 0x80090008;
      goto LABEL_21;
    }
    v8 = (wchar_t *)L"ECDH_P521";
    pbOutput = 521;
  }
  BCryptHandle = CNG_GetBCryptHandle((char *)v8, a2);
  v10 = BCryptHandle;
  if ( BCryptHandle != 0 )
  {
    v11 = -87;
LABEL_9:
    v12 = BCryptHandle;
LABEL_21:
    DebugTraceError(
      v12,
      (int)"Status",
      (__int64)"onecore\\ds\\security\\cryptoapi\\ncrypt\\protect\\ncryptcms\\util.c",
      v11);
    return v10;
  }
  v13 = pbOutput;
  if ( pbOutput == 0 && a4 != nullptr )
  {
    BCryptHandle = BCryptGetProperty(*a2, L"KeyLength", (PUCHAR)&pbOutput, 4u, pcbResult, 0);
    v10 = BCryptHandle;
    if ( BCryptHandle != 0 )
    {
      v11 = -70;
      goto LABEL_9;
    }
    v13 = pbOutput;
  }
  if ( a3 != nullptr )
    *a3 = v8;
  if ( a4 != nullptr )
    *a4 = v13;
  return 0;
}


// ==================== 0x18000c3a0: ?HResultFromRpcException@@YAJJ@Z ====================
unsigned int __fastcall HResultFromRpcException(int a1)
{
  unsigned int result; // eax

  if ( a1 == 0 )
    return 0;
  if ( a1 >= 0 )
    return (unsigned __int16)a1 | 0x80070000;
  result = a1 | 0x10000000;
  if ( (a1 & 0x1FFF0000) == 0x10000 )
    return a1;
  return result;
}


// ==================== 0x18000c3e0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0x40u, size);
}


// ==================== 0x18000c3fc: SIDKeyLocalClientInitializeRPC ====================
__int64 SIDKeyLocalClientInitializeRPC()
{
  int v0; // ebx
  const char *v1; // r8
  unsigned int v2; // r9d
  RPC_BINDING_HANDLE v3; // rax
  unsigned __int16 *v4; // rax
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  Binding = nullptr;
  String = nullptr;
  AcquireSRWLockExclusive(&SRWLock);
  if ( ::String != nullptr )
  {
LABEL_12:
    v0 = 0;
    goto LABEL_13;
  }
  v0 = RpcStringBindingComposeW(
         nullptr,
         (RPC_WSTR)L"ncalrpc",
         nullptr,
         (RPC_WSTR)L"SidKey Local End Point",
         nullptr,
         &String);
  if ( v0 != 0 )
  {
    v2 = 114;
    goto LABEL_4;
  }
  v0 = RpcBindingFromStringBindingW(String, &Binding);
  if ( v0 == 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 10);
    v3 = Binding;
    Binding = nullptr;
    ::Binding = v3;
    v4 = String;
    String = nullptr;
    ::String = v4;
    goto LABEL_12;
  }
  v2 = 125;
LABEL_4:
  SidKeyDebugTraceError(v0, "rpcStatus", v1, v2);
  if ( v0 > 0 )
    v0 = (unsigned __int16)v0 | 0x80070000;
LABEL_13:
  ReleaseSRWLockExclusive(&SRWLock);
  if ( String != nullptr )
    RpcStringFreeW(&String);
  if ( Binding != nullptr )
    RpcBindingFree(&Binding);
  return (unsigned int)v0;
}


// ==================== 0x18000c550: CliLRpcSIDKeyProtect ====================
__int64 __fastcall CliLRpcSIDKeyProtect(_WORD *a1, __int64 a2, const char *a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v9; // edi
  void *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  signed int v15; // eax
  const char *v16; // r8

  v9 = (int)a1;
  if ( a1 == nullptr || *a1 == 0 )
  {
    v12 = 0x80090027;
    v13 = 213;
    v14 = 0x80090027;
    goto LABEL_12;
  }
  v10 = &unk_18000F46C;
  if ( a2 != 0 )
    LODWORD(v10) = a2;
  if ( Binding == nullptr )
  {
    v11 = SIDKeyLocalClientInitializeRPC();
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 227;
      v14 = v11;
LABEL_12:
      SidKeyDebugTraceError(v14, "hr", a3, v13);
      return v12;
    }
  }
  v15 = LRpcSIDKeyProtect((_DWORD)a1, v9, (_DWORD)v10, a4, (__int64)a3, a6, a5, a7);
  v12 = v15;
  if ( v15 >= 0 )
    return 0;
  else
    SidKeyDebugTraceError(v15, "hr", v16, 0xF6u);
  return v12;
}


// ==================== 0x18000c678: LRpcSIDKeyProtect ====================
CLIENT_CALL_RETURN __fastcall LRpcSIDKeyProtect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&ISIDKeyProtect_ProxyInfo,
           0,
           nullptr,
           Binding,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}


// ==================== 0x18000c6e8: LRpcSIDKeyUnprotect ====================
CLIENT_CALL_RETURN __fastcall LRpcSIDKeyUnprotect(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&ISIDKeyProtect_ProxyInfo,
           1u,
           nullptr,
           Binding,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}


// ==================== 0x18000c74c: ?SidKeyDebugTraceError@@YAXKPEBD0K@Z ====================
void __fastcall SidKeyDebugTraceError(char a1, const char *a2, const char *a3, char a4)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_sDsd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)a2,
      (unsigned int)&WPP_a410dc75239c3bc7726f41823b9a1c64_Traceguids,
      (_DWORD)a2,
      a1,
      (__int64)"onecore\\ds\\security\\keyman\\sidkeyprov\\lrpcclient\\lrpccli.cxx",
      a4);
}


// ==================== 0x18000c7a0: _resetstkoflw_static ====================
__int64 resetstkoflw_static()
{
  unsigned int v0; // ebx
  char *AllocationBase; // r12
  __int64 dwPageSize; // rsi
  ULONG v3; // edi
  ULONG v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // r14d
  char *v9; // rdi
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  ULONG StackSizeInBytes; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+24h] [rbp+4h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+28h] [rbp+8h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF

  v0 = 0;
  memset(&Buffer, 0, sizeof(Buffer));
  flOldProtect = 0;
  StackSizeInBytes = 0;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  if ( VirtualQuery(Address, &Buffer, 0x30u) == 0 )
    return 0;
  AllocationBase = (char *)Buffer.AllocationBase;
  GetSystemInfo(&SystemInfo);
  dwPageSize = SystemInfo.dwPageSize;
  v3 = 0;
  if ( SetThreadStackGuarantee(&StackSizeInBytes) && StackSizeInBytes != 0 )
    v3 = StackSizeInBytes;
  v4 = v3 + dwPageSize - 1;
  v5 = dwPageSize - 1;
  if ( v4 < v3 )
    return 0;
  v6 = ~v5 & v4;
  if ( v6 != 0 )
  {
    if ( v6 + (unsigned int)dwPageSize < v6 )
      return 0;
    v6 += dwPageSize;
  }
  v7 = 3 * dwPageSize;
  if ( v6 >= 3 * (int)dwPageSize )
    v7 = v6;
  v8 = v7;
  v9 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)v5) - v7);
  if ( v9 >= &AllocationBase[dwPageSize] && VirtualAlloc(v9, v7, 0x1000u, 4u) != nullptr )
  {
    LOBYTE(v0) = VirtualProtect(v9, v8, 0x104u, &flOldProtect);
    return v0;
  }
  return 0;
}


// ==================== 0x18000c930: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}


// ==================== 0x18000c9f9: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18000ca1d: strcmp_0 ====================
// attributes: thunk
int __cdecl strcmp_0(const char *Str1, const char *Str2)
{
  return strcmp(Str1, Str2);
}


// ==================== 0x18000ca29: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}

