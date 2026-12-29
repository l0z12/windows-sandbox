// Binary: iumcrypt.dll
// Group:  iumcrypt.c
// Functions: 162

// ==================== 0x180001014: _CRT_INIT ====================
__int64 __fastcall CRT_INIT(__int64 a1, int a2)
{
  PVOID *v3; // rdi
  PVOID *i; // rbx
  void (*v5)(void); // rax
  HANDLE ProcessHeap; // rax

  if ( a2 == 1 )
  {
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) != 0 )
      return 0;
    initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
    ++dword_180012300;
  }
  else if ( a2 == 0 )
  {
    if ( dword_180012338 != 0 )
    {
      v3 = (PVOID *)decode_pointer(_dllonexit_data);
      for ( i = (PVOID *)((char *)decode_pointer(Ptr) - 8); i >= v3; --i )
      {
        v5 = (void (*)(void))decode_pointer(*i);
        if ( v5 != nullptr )
          v5();
      }
      if ( (unsigned int)dword_180012338 > 4 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      Ptr = (PVOID)encoded_null();
      _dllonexit_data = Ptr;
    }
    dword_180012300 = 0;
  }
  return 1;
}


// ==================== 0x180001100: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}


// ==================== 0x180001144: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, void *a3)
{
  unsigned int v5; // ebx

  if ( fdwReason != 0 || dword_180012300 != 0 )
  {
    if ( fdwReason - 1 > 1 || (v5 = CRT_INIT((__int64)hinstDLL, fdwReason)) != 0 )
    {
      v5 = DllMain(hinstDLL, fdwReason, a3);
      if ( fdwReason == 1 && v5 == 0 )
      {
        DllMain(hinstDLL, 0, nullptr);
        CRT_INIT((__int64)hinstDLL, 0);
      }
      if ( fdwReason == 0 || fdwReason == 3 )
        return (unsigned int)CRT_INIT((__int64)hinstDLL, fdwReason);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}


// ==================== 0x180001258: ??2@YAPEAX_K@Z ====================
LPVOID __fastcall operator new(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}


// ==================== 0x180001284: ??3@YAXPEAX@Z ====================
void __fastcall operator delete(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x1800012b0: _decode_pointer ====================
// attributes: thunk
PVOID __stdcall decode_pointer(PVOID Ptr)
{
  return DecodePointer(Ptr);
}


// ==================== 0x1800012c0: _encoded_null ====================
PVOID encoded_null()
{
  return EncodePointer(nullptr);
}


// ==================== 0x1800013af: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800013bb: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800013d8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800015f0: ASN1Enc_AlgorithmIdentifierNC2 ====================
__int64 __fastcall ASN1Enc_AlgorithmIdentifierNC2(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncObjectIdentifier2(a1, 6, a3 + 4) == 0
    || *a3 < 0 && (unsigned int)ASN1BEREncOpenType(a1, a3 + 72) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x1800016a0: ASN1Enc_AlgorithmIdentifiers ====================
__int64 __fastcall ASN1Enc_AlgorithmIdentifiers(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(v8[0], 0, (char *)(*(_QWORD *)(a3 + 8) + 88LL * v6)) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x1800017a0: ASN1Enc_AttributeNC2 ====================
__int64 __fastcall ASN1Enc_AttributeNC2(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncObjectIdentifier2(a1, 6, a3) == 0
    || (unsigned int)ASN1Enc_SignerInfosNC(a1, 0, a3 + 72) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180001840: ASN1Enc_SignerInfosNC ====================
__int64 __fastcall ASN1Enc_SignerInfosNC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1BEREncOpenType(v8[0], *(_QWORD *)(a3 + 8) + 16LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180001950: ASN1Enc_Attributes ====================
__int64 __fastcall ASN1Enc_Attributes(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v13) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, &v11) != 0 )
      {
        v7 = v11;
        v12 = 0;
        v8 = *(_QWORD *)(a3 + 8) + 88LL * v6;
        if ( (unsigned int)ASN1BEREncExplicitTag(v11, 16, &v12) == 0
          || (unsigned int)ASN1BEREncObjectIdentifier2(v7, 6, v8) == 0
          || (unsigned int)ASN1Enc_SignerInfosNC(v7, 0, v8 + 72) == 0
          || (unsigned int)ASN1BEREncEndOfContents(v7, v12) == 0
          || (unsigned int)ASN1DEREncFlushBlkElement(v10) == 0 )
        {
          break;
        }
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v13) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180001ad0: ASN1Enc_AttributesNC2 ====================
__int64 __fastcall ASN1Enc_AttributesNC2(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_AttributeNC2(v8[0], 0, *(_QWORD *)(a3 + 8) + 88LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180001bd0: ASN1Enc_CertIdentifier ====================
_BOOL8 __fastcall ASN1Enc_CertIdentifier(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_WORD *)a3 == 1 )
    return (unsigned int)ASN1Enc_IssuerAndSerialNumber(a1, 0, a3 + 8) != 0;
  if ( *(_WORD *)a3 != 2 )
  {
    ASN1EncSetError(a1, 4294966284LL);
    return false;
  }
  return (unsigned int)ASN1DEREncOctetString(a1, 0x80000000LL, *(unsigned int *)(a3 + 8), *(_QWORD *)(a3 + 16)) != 0;
}


// ==================== 0x180001c3c: ASN1Enc_Certificates ====================
__int64 __fastcall ASN1Enc_Certificates(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v9) != 0
    && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1BEREncOpenType(v8[0], *(_QWORD *)(a3 + 8) + 16LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180001d40: ASN1Enc_CmsEnvelopedData ====================
__int64 __fastcall ASN1Enc_CmsEnvelopedData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_OriginatorInfo(a1, 0x80000000LL, a3 + 8) == 0
    || (unsigned int)ASN1Enc_CmsRecipientInfos(a1, 0, a3 + 48) == 0
    || (unsigned int)ASN1Enc_EncryptedContentInfo(a1, 0, a3 + 64) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_Attributes(a1, 2147483649LL, a3 + 240) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180001e30: ASN1Enc_CmsRecipientInfo ====================
_BOOL8 __fastcall ASN1Enc_CmsRecipientInfo(__int64 a1, __int64 a2, _WORD *a3)
{
  int v4; // eax

  switch ( *a3 )
  {
    case 1:
      return (unsigned int)ASN1Enc_KeyTransRecipientInfo(a1, 0, a3 + 4) != 0;
    case 2:
      v4 = ASN1Enc_KeyAgreeRecipientInfo(a1, 2147483649LL, a3 + 4);
      break;
    case 3:
      v4 = ASN1Enc_MailListRecipientInfo(a1, 2147483650LL, a3 + 4);
      break;
    default:
      ASN1EncSetError(a1, 4294966284LL);
      return false;
  }
  return v4 != 0;
}


// ==================== 0x180001eb0: ASN1Enc_CmsRecipientInfos ====================
__int64 __fastcall ASN1Enc_CmsRecipientInfos(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && ASN1Enc_CmsRecipientInfo(v8[0], 0, (_WORD *)(*(_QWORD *)(a3 + 8) + 248LL * v6))
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180001fb0: ASN1Enc_ContentInfoNC ====================
__int64 __fastcall ASN1Enc_ContentInfoNC(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || (unsigned int)ASN1BEREncObjectIdentifier2(a1, 6, a3 + 4) == 0
    || *a3 < 0
    && ((unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v7) == 0
     || (unsigned int)ASN1BEREncOpenType(a1, a3 + 72) == 0
     || (unsigned int)ASN1BEREncEndOfContents(a1, v7) == 0) )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x180002090: ASN1Enc_Crls ====================
__int64 __fastcall ASN1Enc_Crls(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 2147483649LL, &v9) != 0
    && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1BEREncOpenType(v8[0], *(_QWORD *)(a3 + 8) + 16LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180002190: ASN1Enc_DigestAlgorithmIdentifiers ====================
__int64 __fastcall ASN1Enc_DigestAlgorithmIdentifiers(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 17, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(v8[0], 0, (char *)(*(_QWORD *)(a3 + 8) + 88LL * v6)) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180002290: ASN1Enc_DigestInfo ====================
__int64 __fastcall ASN1Enc_DigestInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)a3) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 88), *(_QWORD *)(a3 + 96)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002330: ASN1Enc_DigestedData ====================
__int64 __fastcall ASN1Enc_DigestedData(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)a3) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, a3 + 8) == 0
    || (unsigned int)ASN1Enc_ContentInfoNC(a1, 0, a3 + 96) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *((unsigned int *)a3 + 46), *((_QWORD *)a3 + 24)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002400: ASN1Enc_EncryptedContentInfo ====================
__int64 __fastcall ASN1Enc_EncryptedContentInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncObjectIdentifier2(a1, 6, a3 + 4) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)(a3 + 72)) == 0
    || *(char *)a3 < 0
    && (unsigned int)ASN1DEREncOctetString(a1, 0x80000000LL, *(unsigned int *)(a3 + 160), *(_QWORD *)(a3 + 168)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x1800024d0: ASN1Enc_EncryptedData ====================
__int64 __fastcall ASN1Enc_EncryptedData(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *a3) == 0
    || (unsigned int)ASN1Enc_EncryptedContentInfo(a1, 0, (__int64)(a3 + 2)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002570: ASN1Enc_EnvelopedData ====================
__int64 __fastcall ASN1Enc_EnvelopedData(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *a3) == 0
    || (unsigned int)ASN1Enc_RecipientInfos(a1, 0, a3 + 2) == 0
    || (unsigned int)ASN1Enc_EncryptedContentInfo(a1, 0, (__int64)(a3 + 6)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002620: ASN1Enc_HugeIntegerType ====================
__int64 __fastcall ASN1Enc_HugeIntegerType(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 2;
  LOBYTE(v2) = (unsigned int)ASN1BEREncSX(a1, a2) != 0;
  return v2;
}


// ==================== 0x180002660: ASN1Enc_IntegerType ====================
__int64 __fastcall ASN1Enc_IntegerType(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // r8
  unsigned int v4; // ebx

  v3 = *a3;
  v4 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 2;
  LOBYTE(v4) = (unsigned int)ASN1BEREncS32(a1, a2, v3) != 0;
  return v4;
}


// ==================== 0x1800026a0: ASN1Enc_IssuerAndSerialNumber ====================
__int64 __fastcall ASN1Enc_IssuerAndSerialNumber(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3) == 0
    || (unsigned int)ASN1BEREncSX(a1, 2) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002740: ASN1Enc_KeyAgreeRecipientInfo ====================
__int64 __fastcall ASN1Enc_KeyAgreeRecipientInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v10 = 0;
  v9 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v10) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || (unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v9) == 0
    || (unsigned int)ASN1Enc_OriginatorIdentifierOrKey(a1, v6, a3 + 8) == 0
    || (unsigned int)ASN1BEREncEndOfContents(a1, v9) == 0
    || *(char *)a3 < 0
    && ((unsigned int)ASN1BEREncExplicitTag(a1, 2147483649LL, &v9) == 0
     || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 120), *(_QWORD *)(a3 + 128)) == 0
     || (unsigned int)ASN1BEREncEndOfContents(a1, v9) == 0)
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)(a3 + 136)) == 0
    || (unsigned int)ASN1Enc_RecipientEncryptedKeys(a1, v7, a3 + 224) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v10) != 0;
  return v3;
}


// ==================== 0x1800028b0: ASN1Enc_KeyTransRecipientInfo ====================
__int64 __fastcall ASN1Enc_KeyTransRecipientInfo(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)a3) == 0
    || !ASN1Enc_CertIdentifier(a1, 0, (__int64)(a3 + 8))
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, a3 + 48) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *((unsigned int *)a3 + 34), *((_QWORD *)a3 + 18)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002980: ASN1Enc_MailListKeyIdentifier ====================
__int64 __fastcall ASN1Enc_MailListKeyIdentifier(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v8) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 8), *(_QWORD *)(a3 + 16)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1DEREncGeneralizedTime(a1, 24, a3 + 24) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_OtherKeyAttribute(a1, v6, a3 + 40) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x180002a40: ASN1Enc_MailListRecipientInfo ====================
__int64 __fastcall ASN1Enc_MailListRecipientInfo(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)a3) == 0
    || (unsigned int)ASN1Enc_MailListKeyIdentifier(a1, v6, (__int64)(a3 + 8)) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, a3 + 136) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *((unsigned int *)a3 + 56), *((_QWORD *)a3 + 29)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x180002b10: ASN1Enc_ObjectIdentifierType ====================
__int64 __fastcall ASN1Enc_ObjectIdentifierType(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 6;
  LOBYTE(v3) = (unsigned int)ASN1BEREncObjectIdentifier2(a1, a2, a3) != 0;
  return v3;
}


// ==================== 0x180002b50: ASN1Enc_OctetStringType ====================
__int64 __fastcall ASN1Enc_OctetStringType(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ebx

  v3 = *((_QWORD *)a3 + 1);
  v4 = *a3;
  v5 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 4;
  LOBYTE(v5) = (unsigned int)ASN1DEREncOctetString(a1, a2, v4, v3) != 0;
  return v5;
}


// ==================== 0x180002b8c: ASN1Enc_OriginatorIdentifierOrKey ====================
_BOOL8 __fastcall ASN1Enc_OriginatorIdentifierOrKey(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  switch ( *(_WORD *)a3 )
  {
    case 1:
      return (unsigned int)ASN1Enc_IssuerAndSerialNumber(a1, 0, a3 + 8) != 0;
    case 2:
      v6 = ASN1DEREncOctetString(a1, 0x80000000LL, *(unsigned int *)(a3 + 8), *(_QWORD *)(a3 + 16));
      break;
    case 3:
      v5 = a3 + 8;
      v7 = 0;
      if ( (unsigned int)ASN1BEREncExplicitTag(a1, 2147483649LL, &v7) == 0
        || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)v5) == 0
        || (unsigned int)ASN1DEREncBitString(a1, 3, *(unsigned int *)(v5 + 88), *(_QWORD *)(v5 + 96)) == 0 )
      {
        return false;
      }
      v6 = ASN1BEREncEndOfContents(a1, v7);
      break;
    default:
      ASN1EncSetError(a1, 4294966284LL);
      return false;
  }
  return v6 != 0;
}


// ==================== 0x180002c90: ASN1Enc_OriginatorInfo ====================
__int64 __fastcall ASN1Enc_OriginatorInfo(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || *a3 < 0 && (unsigned int)ASN1Enc_Certificates(a1, v6, (__int64)(a3 + 8)) == 0
    || (*a3 & 0x40) != 0 && (unsigned int)ASN1Enc_Crls(a1, v6, (__int64)(a3 + 24)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x180002d30: ASN1Enc_OriginatorInfoNC ====================
__int64 __fastcall ASN1Enc_OriginatorInfoNC(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || *a3 < 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 0x80000000LL, (__int64)(a3 + 8)) == 0
    || (*a3 & 0x40) != 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 2147483649LL, (__int64)(a3 + 24)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002dd0: ASN1Enc_OtherKeyAttribute ====================
__int64 __fastcall ASN1Enc_OtherKeyAttribute(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v7) == 0
    || (unsigned int)ASN1BEREncObjectIdentifier2(a1, 6, a3 + 4) == 0
    || *a3 < 0 && (unsigned int)ASN1BEREncOpenType(a1, a3 + 72) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180002e70: ASN1Enc_RecipientEncryptedKeys ====================
__int64 __fastcall ASN1Enc_RecipientEncryptedKeys(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  v3 = 0;
  v12 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v12) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 == 0 )
    {
LABEL_12:
      LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v12) != 0;
      return v3;
    }
    while ( 1 )
    {
      v11 = 0;
      v7 = *(_QWORD *)(a3 + 8) + 152LL * v6;
      if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v11) == 0 )
        break;
      if ( *(_WORD *)v7 == 1 )
      {
        v9 = ASN1Enc_IssuerAndSerialNumber(a1, 0, v7 + 8);
      }
      else
      {
        if ( *(_WORD *)v7 != 2 )
        {
          ASN1EncSetError(a1, 4294966284LL);
          return 0;
        }
        v9 = ASN1Enc_RecipientKeyIdentifier(a1, v8, v7 + 8);
      }
      if ( v9 == 0
        || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(v7 + 136), *(_QWORD *)(v7 + 144)) == 0
        || (unsigned int)ASN1BEREncEndOfContents(a1, v11) == 0 )
      {
        return 0;
      }
      if ( ++v6 >= *(_DWORD *)a3 )
        goto LABEL_12;
    }
  }
  return 0;
}


// ==================== 0x180002fb0: ASN1Enc_RecipientInfo ====================
__int64 __fastcall ASN1Enc_RecipientInfo(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)a3) == 0
    || (unsigned int)ASN1Enc_IssuerAndSerialNumber(a1, 0, (__int64)(a3 + 8)) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, a3 + 40) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *((unsigned int *)a3 + 32), *((_QWORD *)a3 + 17)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003080: ASN1Enc_RecipientInfos ====================
__int64 __fastcall ASN1Enc_RecipientInfos(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_RecipientInfo(v8[0], 0, (char *)(*(_QWORD *)(a3 + 8) + 144LL * v6)) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180003180: ASN1Enc_RecipientKeyIdentifier ====================
__int64 __fastcall ASN1Enc_RecipientKeyIdentifier(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v8) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 8), *(_QWORD *)(a3 + 16)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1DEREncGeneralizedTime(a1, 24, a3 + 24) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_OtherKeyAttribute(a1, v6, (char *)(a3 + 40)) == 0 )
  {
    return 0;
  }
  LOBYTE(v4) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v4;
}


// ==================== 0x180003240: ASN1Enc_SignedAndEnvelopedData ====================
__int64 __fastcall ASN1Enc_SignedAndEnvelopedData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v9 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || (unsigned int)ASN1Enc_RecipientInfos(a1, 0, a3 + 8) == 0
    || (unsigned int)ASN1Enc_DigestAlgorithmIdentifiers(a1, v6, a3 + 24) == 0
    || (unsigned int)ASN1Enc_EncryptedContentInfo(a1, 0, a3 + 40) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_Certificates(a1, v7, a3 + 216) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_Crls(a1, v7, a3 + 232) == 0
    || (unsigned int)ASN1Enc_SignerInfos(a1, 0, a3 + 248) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
  return v3;
}


// ==================== 0x180003350: ASN1Enc_SignedData ====================
__int64 __fastcall ASN1Enc_SignedData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v9 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || (unsigned int)ASN1Enc_DigestAlgorithmIdentifiers(a1, v6, a3 + 8) == 0
    || (unsigned int)ASN1Enc_ContentInfoNC(a1, 0, (char *)(a3 + 24)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_Certificates(a1, v7, a3 + 112) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_Crls(a1, v7, a3 + 128) == 0
    || (unsigned int)ASN1Enc_SignerInfos(a1, 0, a3 + 144) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
  return v3;
}


// ==================== 0x180003440: ASN1Enc_SignedDataWithBlobs ====================
__int64 __fastcall ASN1Enc_SignedDataWithBlobs(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || (unsigned int)ASN1Enc_SignerInfosNC(a1, 0, a3 + 8) == 0
    || (unsigned int)ASN1Enc_ContentInfoNC(a1, 0, (char *)(a3 + 24)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 0x80000000LL, a3 + 112) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 2147483649LL, a3 + 128) == 0
    || (unsigned int)ASN1Enc_SignerInfosNC(a1, 0, a3 + 144) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003540: ASN1Enc_SignerInfo ====================
__int64 __fastcall ASN1Enc_SignerInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || !ASN1Enc_CertIdentifier(a1, 0, a3 + 8)
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)(a3 + 48)) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_Attributes(a1, 0x80000000LL, a3 + 136) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)(a3 + 152)) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 240), *(_QWORD *)(a3 + 248)) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_Attributes(a1, 2147483649LL, a3 + 256) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003670: ASN1Enc_SignerInfoWithAABlob ====================
__int64 __fastcall ASN1Enc_SignerInfoWithAABlob(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 8) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 24) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 40) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 56) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 72) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 88) == 0
    || *a3 < 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 2147483649LL, (__int64)(a3 + 104)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003790: ASN1Enc_SignerInfoWithAABlobs ====================
__int64 __fastcall ASN1Enc_SignerInfoWithAABlobs(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_SignerInfoWithAABlob(v8[0], 0, (char *)(*(_QWORD *)(a3 + 8) + 120LL * v6)) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180003890: ASN1Enc_SignerInfoWithAttrBlobs ====================
__int64 __fastcall ASN1Enc_SignerInfoWithAttrBlobs(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 8) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 24) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 40) == 0
    || *a3 < 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 0x80000000LL, (__int64)(a3 + 56)) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, a3 + 72) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 160) == 0
    || (*a3 & 0x40) != 0 && (unsigned int)ASN1Enc_SignerInfosNC(a1, 2147483649LL, (__int64)(a3 + 176)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x1800039b0: ASN1Enc_SignerInfoWithBlobs ====================
__int64 __fastcall ASN1Enc_SignerInfoWithBlobs(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v7) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 8) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 24) == 0
    || *(char *)a3 < 0 && (unsigned int)ASN1Enc_AttributesNC2(a1, 0x80000000LL, a3 + 40) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifierNC2(a1, 0, (char *)(a3 + 56)) == 0
    || (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(a3 + 144), *(_QWORD *)(a3 + 152)) == 0
    || (*(_BYTE *)a3 & 0x40) != 0 && (unsigned int)ASN1Enc_AttributesNC2(a1, 2147483649LL, a3 + 160) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003af0: ASN1Enc_SignerInfos ====================
__int64 __fastcall ASN1Enc_SignerInfos(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 17;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1Enc_SignerInfo(v8[0], 0, *(_QWORD *)(a3 + 8) + 272LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180003bf0: ASN1Enc_AlgorithmIdentifier ====================
__int64 __fastcall ASN1Enc_AlgorithmIdentifier(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v7) == 0
    || (unsigned int)ASN1BEREncEoid(a1, 6, a3 + 8) == 0
    || *a3 < 0 && (unsigned int)ASN1BEREncOpenType(a1, a3 + 24) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v7) != 0;
  return v3;
}


// ==================== 0x180003c90: ASN1Enc_AnyString ====================
_BOOL8 __fastcall ASN1Enc_AnyString(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx

  v3 = *a3;
  if ( v3 <= 7 )
  {
    if ( v3 == 7 )
    {
      v11 = 22;
    }
    else
    {
      v4 = v3 - 1;
      if ( v4 == 0 )
      {
        v10 = ASN1DEREncOctetString(a1, 4, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2));
        return v10 != 0;
      }
      v5 = v4 - 1;
      if ( v5 == 0 )
      {
        v10 = ASN1DEREncUTF8String(a1, 12, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2));
        return v10 != 0;
      }
      v6 = v5 - 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          v8 = v7 - 1;
          if ( v8 == 0 )
          {
            v9 = 20;
            goto LABEL_10;
          }
          if ( v8 == 1 )
          {
            v9 = 21;
LABEL_10:
            v10 = ASN1DEREncMultibyteString(a1, v9, a3 + 4);
            return v10 != 0;
          }
LABEL_22:
          ASN1EncSetError(a1, 4294966284LL);
          return false;
        }
        v11 = 19;
      }
      else
      {
        v11 = 18;
      }
    }
    goto LABEL_28;
  }
  v12 = v3 - 8;
  if ( v12 != 0 )
  {
    v13 = v12 - 1;
    if ( v13 != 0 )
    {
      v14 = v13 - 1;
      if ( v14 != 0 )
      {
        v15 = v14 - 1;
        if ( v15 != 0 )
        {
          if ( v15 != 1 )
            goto LABEL_22;
          v10 = ASN1DEREncChar16String(a1, 30, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2));
        }
        else
        {
          v10 = ASN1DEREncChar32String(a1, 28, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2));
        }
        return v10 != 0;
      }
      v11 = 27;
    }
    else
    {
      v11 = 26;
    }
LABEL_28:
    v10 = ASN1DEREncCharString(a1, v11, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2));
    return v10 != 0;
  }
  return (unsigned int)ASN1DEREncCharString(a1, 25, *((unsigned int *)a3 + 2), *((_QWORD *)a3 + 2)) != 0;
}


// ==================== 0x180003e08: ASN1Enc_AttributeSetValue ====================
__int64 __fastcall ASN1Enc_AttributeSetValue(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 17, &v9) != 0 && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v10) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v10, v8) != 0
           && (unsigned int)ASN1BEREncOpenType(v8[0], *(_QWORD *)(a3 + 8) + 16LL * v6) != 0
           && (unsigned int)ASN1DEREncFlushBlkElement(v10) != 0 )
      {
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( (unsigned int)ASN1DEREncEndBlk(v10) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v9) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180003f08: ASN1Enc_Attributes_0 ====================
__int64 __fastcall ASN1Enc_Attributes_0(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+48h] BYREF

  v13 = a2;
  v3 = 0;
  v14 = 0;
  v11 = 0;
  v12 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v14) != 0
    && (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v11) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 != 0 )
    {
      while ( (unsigned int)ASN1DEREncNewBlkElement(v11, &v12) != 0 )
      {
        v7 = v12;
        v8 = *(_QWORD *)(a3 + 8) + 32LL * v6;
        v13 = 0;
        if ( (unsigned int)ASN1BEREncExplicitTag(v12, 16, &v13) == 0
          || (unsigned int)ASN1BEREncEoid(v7, 6, v8) == 0
          || (unsigned int)ASN1Enc_AttributeSetValue(v7, v9, v8 + 16) == 0
          || (unsigned int)ASN1BEREncEndOfContents(v7, v13) == 0
          || (unsigned int)ASN1DEREncFlushBlkElement(v11) == 0 )
        {
          break;
        }
        if ( ++v6 >= *(_DWORD *)a3 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( (unsigned int)ASN1DEREncEndBlk(v11) != 0 )
      {
        LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v14) != 0;
        return v3;
      }
    }
  }
  return 0;
}


// ==================== 0x180004080: ASN1Enc_CertificateToBeSigned ====================
__int64 __fastcall ASN1Enc_CertificateToBeSigned(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _DWORD v12[14]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v12[0] = 0;
  v13 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, v12) == 0 )
    return 0;
  v6 = *(_BYTE *)a3 & 0x7F;
  if ( *(_DWORD *)(a3 + 4) != 0 )
    v6 = *(_BYTE *)a3;
  if ( v6 < 0
    && ((unsigned int)ASN1BEREncExplicitTag(a1, 0x80000000LL, &v13) == 0
     || (unsigned int)ASN1BEREncS32(a1, 2, *(unsigned int *)(a3 + 4)) == 0
     || (unsigned int)ASN1BEREncEndOfContents(a1, v13) == 0) )
  {
    return 0;
  }
  if ( (unsigned int)ASN1BEREncSX(a1, 2) == 0 )
    return 0;
  if ( (unsigned int)ASN1Enc_AlgorithmIdentifier(a1, v7, (char *)(a3 + 24)) == 0 )
    return 0;
  if ( (unsigned int)ASN1BEREncOpenType(a1, a3 + 64) == 0 )
    return 0;
  v14 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v14) == 0
    || (unsigned int)ASN1Enc_ChoiceOfTime(a1, v8, a3 + 80) == 0
    || (unsigned int)ASN1Enc_ChoiceOfTime(a1, v9, a3 + 96) == 0
    || (unsigned int)ASN1BEREncEndOfContents(a1, v14) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 112) == 0
    || (unsigned int)ASN1Enc_SubjectPublicKeyInfo(a1, 0, a3 + 128) == 0
    || (v6 & 0x40) != 0
    && (unsigned int)ASN1DEREncBitString(a1, 2147483649LL, *(unsigned int *)(a3 + 184), *(_QWORD *)(a3 + 192)) == 0 )
  {
    return 0;
  }
  if ( (v6 & 0x20) != 0
    && (unsigned int)ASN1DEREncBitString(a1, 2147483650LL, *(unsigned int *)(a3 + 200), *(_QWORD *)(a3 + 208)) == 0
    || (v6 & 0x10) != 0
    && ((unsigned int)ASN1BEREncExplicitTag(a1, 2147483651LL, &v13) == 0
     || (unsigned int)ASN1Enc_Extensions(a1, v10, a3 + 216) == 0
     || (unsigned int)ASN1BEREncEndOfContents(a1, v13) == 0) )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v12[0]) != 0;
  return v3;
}


// ==================== 0x180004300: ASN1Enc_CertificationRequestInfo ====================
__int64 __fastcall ASN1Enc_CertificationRequestInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || (unsigned int)ASN1BEREncS32(a1, 2, *a3) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3 + 2) == 0
    || (unsigned int)ASN1Enc_SubjectPublicKeyInfo(a1, 0, a3 + 6) == 0
    || (unsigned int)ASN1Enc_Attributes_0(a1, v6, (__int64)(a3 + 20)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x1800043c0: ASN1Enc_ChoiceOfTime ====================
_BOOL8 __fastcall ASN1Enc_ChoiceOfTime(__int64 a1, __int64 a2, _WORD *a3)
{
  if ( *a3 == 1 )
    return (unsigned int)ASN1DEREncUTCTime(a1, 23, a3 + 1) != 0;
  if ( *a3 != 2 )
  {
    ASN1EncSetError(a1, 4294966284LL);
    return false;
  }
  return (unsigned int)ASN1DEREncGeneralizedTime(a1, 24, a3 + 1) != 0;
}


// ==================== 0x180004440: ASN1Enc_EncodedObjectID ====================
__int64 __fastcall ASN1Enc_EncodedObjectID(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 6;
  LOBYTE(v3) = (unsigned int)ASN1BEREncEoid(a1, a2, a3) != 0;
  return v3;
}


// ==================== 0x180004474: ASN1Enc_Extensions ====================
__int64 __fastcall ASN1Enc_Extensions(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  __int64 v7; // rdi
  char v8; // r15
  __int64 v9; // r8
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = a2;
  v3 = 0;
  v12 = 0;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v12) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)a3 == 0 )
    {
LABEL_12:
      LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v12) != 0;
      return v3;
    }
    while ( 1 )
    {
      v11 = 0;
      v7 = *(_QWORD *)(a3 + 8) + 48LL * v6;
      if ( (unsigned int)ASN1BEREncExplicitTag(a1, 16, &v11) == 0 )
        break;
      v8 = *(_BYTE *)v7 & 0x7F;
      if ( *(_BYTE *)(v7 + 24) != 0 )
        v8 = *(_BYTE *)v7;
      if ( (unsigned int)ASN1BEREncEoid(a1, 6, v7 + 8) == 0 )
        break;
      if ( v8 < 0 )
      {
        LOBYTE(v9) = *(_BYTE *)(v7 + 24);
        if ( (unsigned int)ASN1BEREncBool(a1, 1, v9) == 0 )
          break;
      }
      if ( (unsigned int)ASN1DEREncOctetString(a1, 4, *(unsigned int *)(v7 + 32), *(_QWORD *)(v7 + 40)) == 0
        || (unsigned int)ASN1BEREncEndOfContents(a1, v11) == 0 )
      {
        break;
      }
      if ( ++v6 >= *(_DWORD *)a3 )
        goto LABEL_12;
    }
  }
  return 0;
}


// ==================== 0x1800045c0: ASN1Enc_Name ====================
__int64 __fastcall ASN1Enc_Name(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r12
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // r12
  __int64 v10; // r13
  unsigned int v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+48h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h]
  unsigned int v17; // [rsp+98h] [rbp+58h] BYREF

  v16 = a3;
  v3 = 0;
  v4 = a3;
  v12 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v12) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)v4 == 0 )
    {
LABEL_19:
      LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v12) != 0;
      return v3;
    }
    while ( 1 )
    {
      v7 = *(_QWORD *)(v4 + 8) + 16LL * v6;
      v17 = 0;
      v13 = 0;
      v14 = 0;
      if ( (unsigned int)ASN1BEREncExplicitTag(a1, 17, &v17) == 0 || (unsigned int)ASN1DEREncBeginBlk(a1, 0, &v13) == 0 )
        break;
      v8 = 0;
      if ( *(_DWORD *)v7 != 0 )
      {
        while ( (unsigned int)ASN1DEREncNewBlkElement(v13, &v14) != 0 )
        {
          v9 = v14;
          v10 = *(_QWORD *)(v7 + 8) + 32LL * v8;
          v15 = 0;
          if ( (unsigned int)ASN1BEREncExplicitTag(v14, 16, &v15) == 0
            || (unsigned int)ASN1BEREncEoid(v9, 6, v10) == 0
            || (unsigned int)ASN1BEREncOpenType(v9, v10 + 16) == 0
            || (unsigned int)ASN1BEREncEndOfContents(v9, v15) == 0
            || (unsigned int)ASN1DEREncFlushBlkElement(v13) == 0 )
          {
            break;
          }
          if ( ++v8 >= *(_DWORD *)v7 )
          {
            v4 = v16;
            goto LABEL_16;
          }
        }
        return 0;
      }
LABEL_16:
      if ( (unsigned int)ASN1DEREncEndBlk(v13) == 0 || (unsigned int)ASN1BEREncEndOfContents(a1, v17) == 0 )
        return 0;
      if ( ++v6 >= *(_DWORD *)v4 )
        goto LABEL_19;
    }
  }
  return 0;
}


// ==================== 0x1800047b0: ASN1Enc_RSAPublicKey2 ====================
__int64 __fastcall ASN1Enc_RSAPublicKey2(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v5) == 0
    || (unsigned int)ASN1BEREncSX(a1, 2) == 0
    || (unsigned int)ASN1BEREncSX(a1, 2) == 0 )
  {
    return 0;
  }
  LOBYTE(v2) = (unsigned int)ASN1BEREncEndOfContents(a1, v5) != 0;
  return v2;
}


// ==================== 0x180004850: ASN1Enc_SignedContent ====================
__int64 __fastcall ASN1Enc_SignedContent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || (unsigned int)ASN1BEREncOpenType(a1, a3) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifier(a1, v6, (char *)(a3 + 16)) == 0
    || (unsigned int)ASN1DEREncBitString(a1, 3, *(unsigned int *)(a3 + 56), *(_QWORD *)(a3 + 64)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x180004910: ASN1Enc_SubjectPublicKeyInfo ====================
__int64 __fastcall ASN1Enc_SubjectPublicKeyInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (_DWORD)a2 == 0 )
    a2 = 16;
  if ( (unsigned int)ASN1BEREncExplicitTag(a1, a2, &v8) == 0
    || (unsigned int)ASN1Enc_AlgorithmIdentifier(a1, v6, (char *)a3) == 0
    || (unsigned int)ASN1DEREncBitString(a1, 3, *(unsigned int *)(a3 + 40), *(_QWORD *)(a3 + 48)) == 0 )
  {
    return 0;
  }
  LOBYTE(v3) = (unsigned int)ASN1BEREncEndOfContents(a1, v8) != 0;
  return v3;
}


// ==================== 0x1800049ac: ICM_Asn1ToAttribute ====================
__int64 __fastcall ICM_Asn1ToAttribute(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD *v4; // rcx
  int v6; // edi
  int i; // eax
  __int64 v8; // rax
  SIZE_T v9; // rcx
  char *v10; // rax
  char *v11; // rdi
  int v12; // ebp
  int *v13; // r14
  char *j; // rsi
  unsigned int v15; // r15d
  __int64 v16; // r12

  v2 = 0;
  v4 = *(_DWORD **)(a1 + 16);
  v6 = 0;
  for ( i = *(_DWORD *)(a1 + 8); i != 0; --i )
  {
    v6 += *v4;
    v4 += 4;
  }
  *(_WORD *)a2 = 16;
  if ( (unsigned int)PkiAsn1ToObjectIdentifier(*(char **)a1) != 0
    && (unsigned __int64)(v8 = 16LL * *(unsigned int *)(a1 + 8)) <= 0xFFFFFFFF
    && (unsigned int)(v9 = (unsigned int)(v8 + v6)) >= (unsigned int)v8 )
  {
    v10 = (char *)ICM_Alloc(v9);
    *(_QWORD *)(a2 + 80) = v10;
    v11 = v10;
    if ( v10 != nullptr )
    {
      *(_DWORD *)(a2 + 72) = *(_DWORD *)(a1 + 8);
      v12 = *(_DWORD *)(a1 + 8);
      v13 = *(int **)(a1 + 16);
      for ( j = &v10[16 * v12]; v12 != 0; --v12 )
      {
        v15 = *v13;
        if ( *v13 != 0 )
        {
          v16 = v15;
          memcpy_0(j, *((const void **)v13 + 1), v15);
        }
        else
        {
          v16 = 0;
        }
        *((_QWORD *)v11 + 1) = j;
        v13 += 4;
        *(_DWORD *)v11 = v15;
        j += v16;
        v11 += 16;
      }
      return 1;
    }
  }
  else
  {
    SetLastError(0x80091003);
  }
  return v2;
}


// ==================== 0x180004b30: ?CryptMsgDllMain@@YAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall CryptMsgDllMain(HINSTANCE a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (_DWORD)a2 == 0 )
  {
    if ( hAsn1Module != 0 )
      I_CryptUninstallAsn1Module(hAsn1Module);
    ASN1_CloseModule(PKCS_Module, a2, a3);
    PKCS_Module = 0;
  }
  else if ( (_DWORD)a2 == 1 )
  {
    hAsn1Module = I_CryptAllocTls(a1, a2, a3);
    if ( hAsn1Module == 0 )
      return v3;
  }
  return 1;
}


// ==================== 0x180004b90: ?ICM_Alloc@@YAPEAX_K@Z ====================
HLOCAL __fastcall ICM_Alloc(SIZE_T uBytes)
{
  HLOCAL v1; // rbx

  v1 = LocalAlloc(0x40u, uBytes);
  if ( v1 == nullptr )
    SetLastError(0x8007000E);
  return v1;
}


// ==================== 0x180004bd4: ?ICM_CNGAllocAndSignHash@@YAHPEAXPEBU_CRYPT_OID_INFO@@PEAU_CRYPT_ALGORITHM_IDENTIFIER@@PEAU_ICM_HASH_INFO@@HPEAPEAEPEAK@Z ====================
__int64 __fastcall ICM_CNGAllocAndSignHash(
        BCRYPT_KEY_HANDLE hKey,
        const _CRYPT_OID_INFO *a2,
        _CRYPT_ALGORITHM_IDENTIFIER *a3,
        struct _ICM_HASH_INFO *a4,
        int a5,
        unsigned __int8 **a6,
        unsigned int *a7)
{
  __int64 v7; // rax
  unsigned __int8 *v8; // rbx
  const wchar_t *v11; // r13
  unsigned __int8 **v12; // r14
  wchar_t *String1; // rsi
  unsigned int v14; // edx
  _CRYPT_ALGORITHM_IDENTIFIER *v15; // r8
  void *v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // edx
  DWORD v19; // ecx
  unsigned int v20; // edi
  UCHAR *pbInput; // r12
  unsigned int v22; // edx
  _CRYPT_ALGORITHM_IDENTIFIER *v23; // r8
  void *v24; // r9
  void *Src; // [rsp+50h] [rbp-10h] BYREF
  SIZE_T uBytes; // [rsp+A8h] [rbp+48h] BYREF
  _CRYPT_ALGORITHM_IDENTIFIER *v28; // [rsp+B0h] [rbp+50h] BYREF
  SIZE_T v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a3;
  v7 = *((_QWORD *)a4 + 1);
  v8 = nullptr;
  LODWORD(uBytes) = 0;
  LODWORD(v28) = 0;
  Src = nullptr;
  LODWORD(v29) = 0;
  v11 = *(const wchar_t **)(v7 + 48);
  v12 = a6;
  if ( a2 == nullptr )
  {
LABEL_23:
    v19 = 0x80070057;
    goto LABEL_24;
  }
  if ( (unsigned int)ICM_GetComputedHash(a4, (unsigned __int8 **)&Src, (unsigned int *)&v29) == 0 )
    goto LABEL_25;
  if ( a2->dwGroupId == 3 )
  {
    String1 = *(wchar_t **)&a2[1].cbSize;
    goto LABEL_5;
  }
  if ( a2->dwGroupId != 4 )
  {
    v19 = 50;
    goto LABEL_24;
  }
  String1 = (wchar_t *)a2[1].pszOID;
  if ( a2->dwValue == -2 )
    goto LABEL_25;
  if ( _wcsicmp(*(const wchar_t **)&a2[1].cbSize, v11) != 0 )
  {
    v19 = 13;
LABEL_24:
    SetLastError(v19);
    goto LABEL_25;
  }
LABEL_5:
  if ( _wcsicmp(String1, L"CryptOIDInfoNoSign") == 0 )
  {
    v17 = v29;
    LODWORD(v28) = v29;
    if ( v12 == nullptr )
    {
LABEL_9:
      v18 = 1;
      goto LABEL_26;
    }
    v8 = (unsigned __int8 *)ICM_DupMem(Src, (unsigned int)v29);
    if ( v8 != nullptr )
    {
LABEL_8:
      v17 = (unsigned int)v28;
      goto LABEL_9;
    }
    goto LABEL_25;
  }
  if ( hKey == nullptr )
    goto LABEL_23;
  v20 = v29;
  pbInput = (UCHAR *)Src;
  if ( (unsigned int)I_CryptCNGSignAndEncodeHash(
                       hKey,
                       v14,
                       v15,
                       v16,
                       String1,
                       v11,
                       (PUCHAR)Src,
                       v29,
                       nullptr,
                       (unsigned int *)&uBytes) != 0 )
  {
    v17 = uBytes;
    LODWORD(v28) = uBytes;
    if ( v12 == nullptr )
      goto LABEL_9;
    v8 = (unsigned __int8 *)ICM_Alloc((unsigned int)uBytes);
    if ( v8 != nullptr
      && (unsigned int)I_CryptCNGSignAndEncodeHash(
                         hKey,
                         v22,
                         v23,
                         v24,
                         String1,
                         v11,
                         pbInput,
                         v20,
                         v8,
                         (unsigned int *)&v28) != 0 )
    {
      if ( a5 != 0 )
      {
        v17 = (unsigned int)v28;
        if ( (int)uBytes - (int)v28 > 0 )
        {
          memset_0(&v8[(unsigned int)v28], 0, (int)uBytes - (int)v28);
          v17 = uBytes;
        }
        goto LABEL_9;
      }
      goto LABEL_8;
    }
  }
LABEL_25:
  PkiFree(v8);
  v17 = 0;
  v8 = nullptr;
  v18 = 0;
LABEL_26:
  if ( v12 != nullptr )
    *v12 = v8;
  *a7 = v17;
  return v18;
}


// ==================== 0x180004dd0: ?ICM_CreateHash@@YAPEAU_ICM_HASH_INFO@@PEBU_CRYPT_OID_INFO@@@Z ====================
struct _ICM_HASH_INFO *__fastcall ICM_CreateHash(const _CRYPT_OID_INFO *a1)
{
  void *v1; // rbx
  __int64 v2; // rdi
  DWORD v4; // ecx
  __int64 CNGHashProvider; // rax
  unsigned int v6; // ecx
  int v7; // eax
  char *v8; // rax
  NTSTATUS Hash; // eax

  v1 = nullptr;
  v2 = 0;
  if ( a1->dwValue == -2 )
  {
    v4 = 50;
LABEL_10:
    SetLastError(v4);
    goto LABEL_11;
  }
  CNGHashProvider = I_CryptGetCNGHashProvider(*(void **)&a1[1].cbSize);
  v2 = CNGHashProvider;
  if ( CNGHashProvider == 0 )
    goto LABEL_11;
  v6 = *(_DWORD *)(CNGHashProvider + 40);
  if ( v6 > 0xFFFF || (unsigned int)(v7 = *(_DWORD *)(CNGHashProvider + 44)) > 0xFFFF )
  {
    v4 = 534;
    goto LABEL_10;
  }
  v8 = (char *)ICM_Alloc(v7 + 56 + v6);
  v1 = v8;
  if ( v8 == nullptr )
  {
LABEL_11:
    I_CryptReleaseCNGAlgorithmProvider((HLOCAL)v2);
    return (struct _ICM_HASH_INFO *)v1;
  }
  *((_QWORD *)v8 + 4) = v8 + 56;
  *(_QWORD *)v8 = v2;
  *((_QWORD *)v8 + 1) = a1;
  *((_DWORD *)v8 + 6) = 1;
  *((_QWORD *)v8 + 5) = &v8[*(unsigned int *)(v2 + 40) + 56];
  Hash = BCryptCreateHash(
           *(BCRYPT_ALG_HANDLE *)(v2 + 32),
           (BCRYPT_HASH_HANDLE *)v8 + 2,
           (PUCHAR)v8 + 56,
           *(_DWORD *)(v2 + 40),
           nullptr,
           0,
           0);
  if ( Hash != 0 )
  {
    SetLastError(Hash);
    ICM_FreeHash(v1);
    return nullptr;
  }
  return (struct _ICM_HASH_INFO *)v1;
}


// ==================== 0x180004ec8: ?ICM_DupMem@@YAPEAXPEAX_K@Z ====================
HLOCAL __fastcall ICM_DupMem(void *Src, SIZE_T uBytes)
{
  HLOCAL v2; // rbx
  HLOCAL v5; // rax

  v2 = nullptr;
  if ( Src != nullptr )
  {
    v5 = ICM_Alloc(uBytes);
    v2 = v5;
    if ( v5 != nullptr )
      memcpy_0(v5, Src, uBytes);
  }
  else
  {
    SetLastError(0x80070057);
  }
  return v2;
}


// ==================== 0x180004f30: ICM_FillAsnDigestEncryptionAlgorithm ====================
__int64 __fastcall ICM_FillAsnDigestEncryptionAlgorithm(__int64 a1, const void **a2, __int64 a3)
{
  const void **v4; // r14
  const void *v5; // rdx
  unsigned int v7; // ebx
  int v8; // edi
  const _CRYPT_OID_INFO *OIDInfo; // rax
  const void *v10; // rax
  const _CRYPT_OID_INFO *v11; // rax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  v5 = *a2;
  memset(v13, 0, 24);
  v7 = 0;
  LOBYTE(v8) = 0;
  OIDInfo = iumCryptFindOIDInfo(1u, v5, 0x40000003u);
  if ( OIDInfo != nullptr )
  {
    if ( (OIDInfo->ExtraInfo.cbData & 0xFFFFFFFC) >= 4 )
      v8 = *(_DWORD *)OIDInfo->ExtraInfo.pbData;
    if ( *((_DWORD *)v4 + 2) > 2u && (v8 & 2) == 0 )
    {
      v10 = *v4;
      *(__m128i *)&v13[1] = 0;
      v13[0] = v10;
      v4 = (const void **)v13;
    }
  }
  else
  {
    v11 = iumCryptFindOIDInfo(1u, *v4, 0x40000004u);
    if ( v11 != nullptr && (v11->ExtraInfo.cbData & 0xFFFFFFFC) >= 8 )
      v8 = *((_DWORD *)v11->ExtraInfo.pbData + 1);
  }
  if ( (unsigned int)ICM_MsgAsn1ToAlgorithmIdentifier(a1, v4, a3) != 0 )
  {
    if ( *((_DWORD *)v4 + 2) == 0 && (v8 & 4) != 0 )
    {
      *(_DWORD *)(a3 + 72) = 0;
      *(_WORD *)a3 &= ~0x80u;
      *(_QWORD *)(a3 + 80) = 0;
    }
    return 1;
  }
  return v7;
}


// ==================== 0x180005038: ?ICM_FillAsnSignerInfo@@YAHPEAU_CMSG_SIGNER_ENCODE_INFO@@PEAU_CRYPT_MSG_INFO@@KPEADPEAUSignerInfo@@PEAPEAUAttribute@@4@Z ====================
__int64 __fastcall ICM_FillAsnSignerInfo(
        _CMSG_SIGNER_ENCODE_INFO *a1,
        struct _CRYPT_MSG_INFO *a2,
        char a3,
        char *a4,
        struct SignerInfo *a5,
        struct Attribute **a6,
        struct Attribute **a7)
{
  bool v7; // cf
  unsigned int v11; // ebp
  __m128i v13; // xmm2
  __int128 v14; // xmm0
  BYTE *pszObjId; // xmm1_8
  DWORD dwIdChoice; // ecx
  int v18; // eax
  DWORD v19; // eax
  __int64 v20; // rsi
  struct Attribute *v21; // rsi
  signed int cAuthAttr; // r14d
  PCRYPT_ATTRIBUTE rgAuthAttr; // r15
  CERT_PUBLIC_KEY_INFO *p_SubjectPublicKeyInfo; // rdx
  struct Attribute *v25; // rsi
  signed int cUnauthAttr; // edi
  PCRYPT_ATTRIBUTE rgUnauthAttr; // rbx
  _CERT_ID v28; // [rsp+20h] [rbp-58h] BYREF

  v7 = a1->cbSize < 0x88;
  memset(&v28, 0, sizeof(v28));
  v11 = 1;
  if ( v7 || a1[1].cbSize == 0 )
  {
    ICM_GetCertIdFromCertInfo(a1->pCertInfo, &v28);
    dwIdChoice = v28.dwIdChoice;
  }
  else
  {
    v13 = *(__m128i *)&a1[1].cbSize;
    v14 = *(_OWORD *)&a1[1].hCryptProv;
    pszObjId = (BYTE *)a1[1].HashAlgorithm.pszObjId;
    dwIdChoice = _mm_cvtsi128_si32(v13);
    *(__m128i *)&v28.dwIdChoice = v13;
    *(_OWORD *)&v28.HashId.pbData = v14;
    v28.IssuerSerialNumber.SerialNumber.pbData = pszObjId;
    if ( dwIdChoice - 1 > 1 )
    {
      SetLastError(0x80070057);
      return 0;
    }
  }
  v18 = 3;
  if ( dwIdChoice == 1 )
    v18 = 1;
  *((_DWORD *)a5 + 1) = v18;
  if ( (unsigned int)ICM_SetOssCertIdentifier(&v28, (struct SignerInfo *)((char *)a5 + 8)) == 0
    || (unsigned int)ICM_MsgAsn1ToAlgorithmIdentifier(a2, &a1->HashAlgorithm, (char *)a5 + 48) == 0 )
  {
    return 0;
  }
  if ( a4 != nullptr && strcmp_0(a4, "1.2.840.113549.1.7.1") != 0 || a1->cAuthAttr != 0 || (a3 & 8) != 0 )
  {
    *(_WORD *)a5 |= 0x80u;
    v19 = a1->cAuthAttr + 2;
    v20 = (__int64)*a6;
    *((_QWORD *)a5 + 18) = *a6;
    v21 = (struct Attribute *)(v20 + 176);
    *((_DWORD *)a5 + 34) = v19;
    cAuthAttr = a1->cAuthAttr;
    rgAuthAttr = a1->rgAuthAttr;
    while ( cAuthAttr > 0 )
    {
      if ( (unsigned int)ICM_Asn1ToAttribute((__int64)rgAuthAttr, (__int64)v21) == 0 )
        return 0;
      --cAuthAttr;
      ++rgAuthAttr;
      v21 = (struct Attribute *)((char *)v21 + 88);
    }
    *a6 = v21;
  }
  if ( a1->cbSize < 0xA0
    || (p_SubjectPublicKeyInfo = (CERT_PUBLIC_KEY_INFO *)&a1[1].HashAlgorithm.Parameters,
        *(_QWORD *)&a1[1].HashAlgorithm.Parameters.cbData == 0) )
  {
    p_SubjectPublicKeyInfo = &a1->pCertInfo->SubjectPublicKeyInfo;
  }
  if ( (unsigned int)ICM_FillAsnDigestEncryptionAlgorithm(
                       (__int64)a2,
                       (const void **)&p_SubjectPublicKeyInfo->Algorithm.pszObjId,
                       (__int64)a5 + 152) == 0 )
    return 0;
  if ( a1->cUnauthAttr != 0 )
  {
    *(_WORD *)a5 |= 0x40u;
    *((_DWORD *)a5 + 64) = a1->cUnauthAttr;
    v25 = *a7;
    *((_QWORD *)a5 + 33) = *a7;
    cUnauthAttr = a1->cUnauthAttr;
    rgUnauthAttr = a1->rgUnauthAttr;
    while ( cUnauthAttr > 0 )
    {
      if ( (unsigned int)ICM_Asn1ToAttribute((__int64)rgUnauthAttr, (__int64)v25) == 0 )
        return 0;
      --cUnauthAttr;
      ++rgUnauthAttr;
      v25 = (struct Attribute *)((char *)v25 + 88);
    }
    *a7 = v25;
  }
  return v11;
}


// ==================== 0x180005248: ?ICM_FillInnerContentInfo@@YAHPEAUContentInfo@@PEADKPEBEH@Z ====================
__int64 __fastcall ICM_FillInnerContentInfo(
        struct ContentInfo *a1,
        char *a2,
        int a3,
        const unsigned __int8 *a4,
        int a5)
{
  char *v5; // rax
  unsigned int v6; // ebx
  DWORD v10; // ecx
  unsigned int Encoder; // eax
  int v12; // eax
  _DWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF
  const unsigned __int8 *v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v6 = 0;
  v17 = 0;
  v16 = 0;
  v14[1] = 0;
  *((_WORD *)a1 + 2) = 16;
  if ( a2 == nullptr )
    v5 = "1.2.840.113549.1.7.1";
  if ( (unsigned int)PkiAsn1ToObjectIdentifier(v5) != 0 )
  {
    if ( a3 != 0 )
    {
      *(_WORD *)a1 |= 0x80u;
      if ( a5 != 0 )
      {
        v14[0] = a3;
        v15 = a4;
        Encoder = (unsigned int)ICM_GetEncoder();
        v12 = PkiAsn1Encode(Encoder, (unsigned int)v14, 2, (unsigned int)&v17, (__int64)&v16);
        if ( v12 != 0 )
        {
          v10 = -2146882280 - v12;
          if ( v12 >= 0 )
            v10 = v12 - 2146882024;
          goto LABEL_11;
        }
        *((_DWORD *)a1 + 18) = v16;
        *((_QWORD *)a1 + 10) = v17;
      }
      else
      {
        *((_DWORD *)a1 + 18) = a3;
        *((_QWORD *)a1 + 10) = a4;
      }
    }
    return 1;
  }
  v10 = 0x80091003;
LABEL_11:
  SetLastError(v10);
  return v6;
}


// ==================== 0x18000533c: ?ICM_FillReqAuthAttrs@@YAHPEADPEAVCHashNode@@PEAUAttribute@@@Z ====================
__int64 __fastcall ICM_FillReqAuthAttrs(char *a1, struct _ICM_HASH_INFO **a2, struct Attribute *a3)
{
  struct ASN1encoding_s *Encoder; // rsi
  DWORD v7; // ecx
  unsigned int v8; // ebx
  int v9; // eax
  DWORD v10; // r8d
  __int64 v11; // rdi
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rdi
  int v15; // r14d
  int v17; // [rsp+30h] [rbp-89h] BYREF
  __int64 v18; // [rsp+38h] [rbp-81h] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v20; // [rsp+48h] [rbp-71h]
  const char *v21; // [rsp+50h] [rbp-69h] BYREF
  int v22; // [rsp+58h] [rbp-61h]
  int v23; // [rsp+5Ch] [rbp-5Dh]
  _DWORD *v24; // [rsp+60h] [rbp-59h]
  unsigned __int8 *v25[2]; // [rsp+68h] [rbp-51h] BYREF
  _WORD v26[2]; // [rsp+80h] [rbp-39h] BYREF

  v23 = 0;
  v19[1] = 0;
  v18 = 0;
  v17 = 0;
  Encoder = ICM_GetEncoder();
  memset_0(v26, 0, 0x44u);
  v26[0] = 16;
  *(_OWORD *)v25 = 0;
  if ( a1 == nullptr )
    a1 = "1.2.840.113549.1.7.1";
  if ( (unsigned int)PkiAsn1ToObjectIdentifier(a1) == 0 )
  {
    v7 = 0x80091003;
LABEL_9:
    SetLastError(v7);
    return 0;
  }
  v8 = 1;
  v9 = PkiAsn1Encode((_DWORD)Encoder, (unsigned int)v26, 1, (unsigned int)&v18, (__int64)&v17);
  if ( v9 != 0 )
  {
    v10 = -2146882280 - v9;
    if ( v9 >= 0 )
      v10 = v9 - 2146882024;
    v7 = v10;
    goto LABEL_9;
  }
  v11 = v18;
  v21 = "1.2.840.113549.1.9.3";
  v22 = 1;
  v24 = v19;
  v19[0] = v17;
  v20 = v18;
  v12 = ICM_Asn1ToAttribute((__int64)&v21, (__int64)a3);
  if ( v11 != 0 )
    ASN1_FreeEncoded(Encoder, v11);
  if ( v12 == 0 || (unsigned int)ICM_GetComputedHash(a2[2], &v25[1], (unsigned int *)v25) == 0 )
    return 0;
  v13 = PkiAsn1Encode((_DWORD)Encoder, (unsigned int)v25, 2, (unsigned int)&v18, (__int64)&v17);
  if ( v13 != 0 )
  {
    v7 = -2146882280 - v13;
    if ( v13 >= 0 )
      v7 = v13 - 2146882024;
    goto LABEL_9;
  }
  v14 = v18;
  v21 = "1.2.840.113549.1.9.4";
  v19[0] = v17;
  v20 = v18;
  v15 = ICM_Asn1ToAttribute((__int64)&v21, (__int64)a3 + 88);
  if ( v14 != 0 )
    ASN1_FreeEncoded(Encoder, v14);
  if ( v15 == 0 )
    return 0;
  return v8;
}


// ==================== 0x180005538: ?ICM_FillSignerEncodeEncryptedDigests@@YAHPEAU_CRYPT_MSG_INFO@@H@Z ====================
__int64 __fastcall ICM_FillSignerEncodeEncryptedDigests(struct _CRYPT_MSG_INFO *a1, int a2)
{
  char *v3; // rcx
  int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // rdi
  void *v7; // rbx
  struct _ICM_HASH_INFO **v8; // rdx
  struct _ICM_HASH_INFO *v9; // rsi
  bool v10; // zf
  struct _ICM_HASH_INFO *v11; // r14
  int AttrsHash; // eax
  _CRYPT_ALGORITHM_IDENTIFIER *v13; // r8
  int v14; // eax
  int v15; // r14d
  int v16; // r14d
  int v18; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+44h] [rbp-25h]
  struct _ICM_HASH_INFO *v20; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int8 *v21; // [rsp+50h] [rbp-19h] BYREF
  _CRYPT_OID_INFO *v22; // [rsp+58h] [rbp-11h] BYREF
  char *v23; // [rsp+60h] [rbp-9h]
  _CRYPT_ALGORITHM_IDENTIFIER hMem[3]; // [rsp+68h] [rbp-1h] BYREF
  SIZE_T uBytes; // [rsp+D0h] [rbp+67h] BYREF
  int v26; // [rsp+D8h] [rbp+6Fh]
  void *Src; // [rsp+E0h] [rbp+77h] BYREF
  DWORD dwErrCode; // [rsp+E8h] [rbp+7Fh]

  v26 = a2;
  v3 = *((char **)a1 + 12);
  v23 = v3;
  v4 = *((_DWORD *)a1 + 32);
  v5 = *((_QWORD *)a1 + 17);
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 152LL);
  if ( v4 == 0 )
    return 1;
  while ( 1 )
  {
    v7 = nullptr;
    v8 = *(struct _ICM_HASH_INFO ***)(v5 + 16);
    v9 = nullptr;
    v19 = *((_DWORD *)a1 + 18) & 0x80;
    v21 = nullptr;
    LODWORD(uBytes) = 0;
    v22 = nullptr;
    LODWORD(Src) = 0;
    v18 = 0;
    v10 = *(_BYTE *)v6 >= 0;
    v11 = v8[2];
    dwErrCode = 0;
    v20 = nullptr;
    memset(hMem, 0, 24);
    if ( !v10 )
    {
      if ( (unsigned int)ICM_FillReqAuthAttrs(v3, v8, *(struct Attribute **)(v6 + 144)) == 0 )
        goto LABEL_14;
      AttrsHash = ICM_GetAttrsHash(*((const _CRYPT_OID_INFO **)v11 + 1), (struct Attributes *)(v6 + 136), &v20);
      v9 = v20;
      if ( AttrsHash == 0 )
        goto LABEL_14;
      v11 = v20;
    }
    if ( (unsigned int)ICM_GetDigestEncryptAlgStuff(
                         (struct AlgorithmIdentifier *)(v6 + 152),
                         hMem,
                         (const _CRYPT_OID_INFO **)&v22,
                         (unsigned int *)&Src,
                         (SIZE_T)&v18) != 0 )
    {
      if ( (_DWORD)Src == 0x2000 || v19 != 0 )
      {
        Src = nullptr;
        if ( (unsigned int)ICM_GetComputedHash(v11, (unsigned __int8 **)&Src, (unsigned int *)&uBytes) != 0 )
        {
          v15 = uBytes;
          v7 = ICM_DupMem(Src, (unsigned int)uBytes);
          if ( v7 != nullptr )
            goto LABEL_13;
        }
      }
      else
      {
        v14 = ICM_CNGAllocAndSignHash(*(BCRYPT_KEY_HANDLE *)v5, v22, v13, v11, v26, &v21, (unsigned int *)&uBytes);
        v7 = v21;
        if ( v14 != 0 )
        {
          v15 = uBytes;
LABEL_13:
          *(_QWORD *)(v6 + 248) = v7;
          v7 = nullptr;
          *(_DWORD *)(v6 + 240) = v15;
          v16 = 1;
          goto LABEL_15;
        }
      }
    }
LABEL_14:
    dwErrCode = GetLastError();
    v16 = 0;
LABEL_15:
    if ( v9 != nullptr )
      ICM_FreeHash(v9);
    PkiFree(hMem[0].pszObjId);
    PkiFree(v7);
    if ( dwErrCode != 0 )
      SetLastError(dwErrCode);
    if ( v16 == 0 )
      return 0;
    v3 = v23;
    v5 += 24;
    v6 += 272;
    if ( --v4 == 0 )
      return 1;
  }
}


// ==================== 0x180005738: ?ICM_FreeAsnSignerInfo@@YAXPEAUSignerInfo@@@Z ====================
void __fastcall ICM_FreeAsnSignerInfo(HLOCAL *a1)
{
  HLOCAL v2; // rcx
  HLOCAL v3; // rcx
  HLOCAL v4; // rcx
  int v5; // edi
  HLOCAL *v6; // rsi
  char *v7; // rdi
  int v8; // ebx
  HLOCAL *v9; // rdi

  PkiFree(a1[31]);
  if ( *((_WORD *)a1 + 4) == 1 )
  {
    v3 = a1[3];
    if ( v3 != nullptr )
    {
      PkiFree(v3);
      a1[3] = nullptr;
    }
    v4 = a1[5];
    if ( v4 != nullptr )
    {
      PkiFree(v4);
      a1[5] = nullptr;
    }
  }
  else if ( *((_WORD *)a1 + 4) == 2 )
  {
    v2 = a1[3];
    if ( v2 != nullptr )
    {
      PkiFree(v2);
      a1[3] = nullptr;
    }
  }
  *((_WORD *)a1 + 4) = 0;
  v5 = *((_DWORD *)a1 + 34);
  if ( v5 != 0 )
  {
    v6 = (HLOCAL *)((char *)a1[18] + 80);
    do
    {
      PkiFree(*v6);
      v6 += 11;
      --v5;
    }
    while ( v5 != 0 );
  }
  v7 = (char *)a1[33];
  v8 = *((_DWORD *)a1 + 64);
  if ( v8 != 0 )
  {
    v9 = (HLOCAL *)(v7 + 80);
    do
    {
      PkiFree(*v9);
      v9 += 11;
      --v8;
    }
    while ( v8 != 0 );
  }
}


// ==================== 0x180005810: ?ICM_FreeHash@@YAXPEAU_ICM_HASH_INFO@@@Z ====================
void __fastcall ICM_FreeHash(HLOCAL *hMem)
{
  DWORD LastError; // eax
  HLOCAL v4; // rcx
  DWORD v5; // edi

  if ( hMem != nullptr && (*((_DWORD *)hMem + 6))-- == 1 )
  {
    LastError = GetLastError();
    v4 = hMem[2];
    v5 = LastError;
    if ( v4 != nullptr )
      BCryptDestroyHash(v4);
    I_CryptReleaseCNGAlgorithmProvider(*hMem);
    PkiFree(hMem);
    SetLastError(v5);
  }
}


// ==================== 0x18000587c: ?ICM_GetAttrsHash@@YAHPEBU_CRYPT_OID_INFO@@PEAUAttributes@@PEAPEAU_ICM_HASH_INFO@@@Z ====================
__int64 __fastcall ICM_GetAttrsHash(const _CRYPT_OID_INFO *a1, struct Attributes *a2, struct _ICM_HASH_INFO **a3)
{
  int v4; // ebp
  DWORD v6; // esi
  struct ASN1encoding_s *Encoder; // rax
  unsigned __int8 *v8; // rdi
  struct ASN1encoding_s *v9; // r14
  struct _ICM_HASH_INFO *Hash; // rbx
  int v11; // eax
  int v12; // edx
  DWORD v13; // eax
  DWORD v14; // ecx
  DWORD LastError; // eax
  unsigned int v16; // ebp
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int8 *v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = (int)a2;
  v6 = 0;
  Encoder = ICM_GetEncoder();
  v18 = 0;
  v8 = nullptr;
  v19 = nullptr;
  v9 = Encoder;
  Hash = ICM_CreateHash(a1);
  if ( Hash != nullptr )
  {
    v11 = PkiAsn1Encode((_DWORD)v9, v4, 12, (unsigned int)&v19, (__int64)&v18);
    v12 = v11;
    if ( v11 != 0 )
    {
      v13 = v11 - 2146882024;
      v14 = -2146882280 - v12;
      if ( v12 >= 0 )
        v14 = v13;
      SetLastError(v14);
      LastError = GetLastError();
      v8 = v19;
      v6 = LastError;
      goto LABEL_9;
    }
    v8 = v19;
    if ( (unsigned int)ICM_UpdateHash(Hash, v19, v18) != 0 )
    {
      v16 = 1;
      goto LABEL_11;
    }
  }
  v6 = GetLastError();
  if ( Hash != nullptr )
  {
LABEL_9:
    ICM_FreeHash((HLOCAL *)Hash);
    Hash = nullptr;
  }
  v16 = 0;
LABEL_11:
  if ( v8 != nullptr )
    ASN1_FreeEncoded(v9, v8);
  *a3 = Hash;
  if ( v6 != 0 )
    SetLastError(v6);
  return v16;
}


// ==================== 0x180005998: ?ICM_GetCertIdFromCertInfo@@YAXPEAU_CERT_INFO@@PEAU_CERT_ID@@@Z ====================
void __fastcall ICM_GetCertIdFromCertInfo(_CERT_INFO *a1, _CERT_ID *a2, int a3)
{
  DWORD cbData; // edx
  BYTE *pbData; // rcx
  DWORD v7; // ecx
  int v8; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-38h] BYREF
  DWORD v10; // [rsp+80h] [rbp-28h]
  BYTE *v11; // [rsp+88h] [rbp-20h]

  if ( a1->SerialNumber.cbData == 0
    || *a1->SerialNumber.pbData != 0
    || (cbData = a1->Issuer.cbData,
        pbData = a1->Issuer.pbData,
        v8 = 5,
        (int)Asn1UtilExtractValues((_DWORD)pbData, cbData, a3, (unsigned int)&v8) < 0)
    || (unsigned int)CompareEncodedOID(v9) == 0
    || (v7 = v10, v10 == -1) )
  {
    a2->IssuerSerialNumber.Issuer.pbData = nullptr;
    a2->IssuerSerialNumber.Issuer.cbData = 0;
    a2->dwIdChoice = 1;
    a2->IssuerSerialNumber.Issuer = a1->Issuer;
    *((__m128i *)&a2->HashId + 1) = (__m128i)a1->SerialNumber;
  }
  else
  {
    a2->IssuerSerialNumber.Issuer.pbData = v11;
    a2->IssuerSerialNumber.Issuer.cbData = v7;
    a2->dwIdChoice = 2;
  }
}


// ==================== 0x180005a6c: ?ICM_GetComputedHash@@YAHPEAU_ICM_HASH_INFO@@PEAPEAEPEAK@Z ====================
__int64 __fastcall ICM_GetComputedHash(struct _ICM_HASH_INFO *a1, unsigned __int8 **a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  DWORD v5; // ecx
  NTSTATUS v8; // eax
  unsigned int v9; // eax

  v4 = 0;
  v5 = *((_DWORD *)a1 + 13);
  if ( v5 == 0 )
  {
    if ( *((_DWORD *)a1 + 12) != 0 )
    {
LABEL_7:
      v4 = 1;
      *a2 = *((unsigned __int8 **)a1 + 5);
      v9 = *(_DWORD *)(*(_QWORD *)a1 + 44LL);
      goto LABEL_8;
    }
    v8 = BCryptFinishHash(*((BCRYPT_HASH_HANDLE *)a1 + 2), *((PUCHAR *)a1 + 5), *(_DWORD *)(*(_QWORD *)a1 + 44LL), 0);
    *((_DWORD *)a1 + 13) = v8;
    if ( v8 == 0 )
    {
      *((_DWORD *)a1 + 12) = 1;
      goto LABEL_7;
    }
    v5 = v8;
  }
  SetLastError(v5);
  *a2 = nullptr;
  v9 = 0;
LABEL_8:
  *a3 = v9;
  return v4;
}


// ==================== 0x180005b18: ?ICM_GetDigestEncryptAlgStuff@@YAHPEAUAlgorithmIdentifier@@PEAU_CRYPT_ALGORITHM_IDENTIFIER@@PEAPEBU_CRYPT_OID_INFO@@PEAK3@Z ====================
__int64 __fastcall ICM_GetDigestEncryptAlgStuff(
        struct AlgorithmIdentifier *a1,
        _CRYPT_ALGORITHM_IDENTIFIER *a2,
        const _CRYPT_OID_INFO **a3,
        unsigned int *a4,
        _DWORD *uBytes)
{
  _DWORD *v5; // r14
  const _CRYPT_OID_INFO *v6; // rbx
  CHAR *v11; // rax
  BYTE *v12; // rax
  DWORD v13; // ecx
  unsigned int v14; // edi
  const _CRYPT_OID_INFO *OIDInfo; // rax
  const _CRYPT_OID_INFO *v16; // rax
  unsigned int v17; // ecx
  unsigned int *pbData; // rdx

  v5 = uBytes;
  v6 = nullptr;
  *a4 = 0;
  LODWORD(uBytes) = 0;
  *v5 = 0;
  if ( (unsigned int)PkiAsn1FromObjectIdentifier(*((unsigned __int16 *)a1 + 2), (char *)a1 + 8, 0, &uBytes) != 0
    && (v11 = (CHAR *)ICM_Alloc((unsigned int)uBytes), a2->pszObjId = v11, v11 != nullptr)
    && (unsigned int)PkiAsn1FromObjectIdentifier(*((unsigned __int16 *)a1 + 2), (char *)a1 + 8, v11, &uBytes) != 0 )
  {
    if ( *(char *)a1 >= 0 )
    {
      v12 = nullptr;
      v13 = 0;
    }
    else
    {
      v12 = *((BYTE **)a1 + 10);
      v13 = *((_DWORD *)a1 + 18);
    }
    a2->Parameters.cbData = v13;
    v14 = 1;
    a2->Parameters.pbData = v12;
    OIDInfo = iumCryptFindOIDInfo(1u, a2->pszObjId, 0x40000003u);
    v6 = OIDInfo;
    if ( OIDInfo != nullptr )
    {
      *a4 = OIDInfo->dwValue;
      if ( (OIDInfo->ExtraInfo.cbData & 0xFFFFFFFC) >= 4 )
        *v5 = *(_DWORD *)OIDInfo->ExtraInfo.pbData;
    }
    else
    {
      v16 = iumCryptFindOIDInfo(1u, a2->pszObjId, 0x40000004u);
      v6 = v16;
      if ( v16 != nullptr )
      {
        v17 = v16->ExtraInfo.cbData >> 2;
        if ( v17 != 0 )
        {
          pbData = (unsigned int *)v16->ExtraInfo.pbData;
          *a4 = *pbData;
          if ( v17 >= 2 )
            *v5 = pbData[1];
        }
      }
    }
  }
  else
  {
    v14 = 0;
  }
  *a3 = v6;
  return v14;
}


// ==================== 0x180005c58: ?ICM_GetEncoder@@YAPEAUASN1encoding_s@@XZ ====================
struct ASN1encoding_s *__fastcall ICM_GetEncoder()
{
  __int64 Module; // rax

  if ( dword_1800128C8 == 0 )
  {
    EnterCriticalSection(&g_pkiCriticalSection);
    Module = PKCS_Module;
    if ( PKCS_Module != 0
      || (Module = ASN1_CreateModule(
                     0x10000,
                     1024,
                     4096,
                     48,
                     off_18000D010,
                     &unk_18000E470,
                     &unk_18000E5F0,
                     &unk_18000E770,
                     1935895408),
          PKCS_Module = Module,
          Module != 0) )
    {
      I_CryptSetAsn1Module(hAsn1Module, Module);
      dword_1800128C8 = 1;
    }
    LeaveCriticalSection(&g_pkiCriticalSection);
  }
  return (struct ASN1encoding_s *)I_CryptGetAsn1Encoder(hAsn1Module);
}


// ==================== 0x180005d30: ICM_InsertMsgAlloc ====================
__int64 __fastcall ICM_InsertMsgAlloc(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-18h]

  v2 = 0;
  DWORD1(v11) = 0;
  if ( *(_QWORD *)(a1 + 416) == 0 )
  {
    v5 = operator new(0x18u);
    if ( v5 == nullptr )
    {
      *(_QWORD *)(a1 + 416) = 0;
      goto LABEL_8;
    }
    v5[1] = 0;
    *v5 = 0;
    *((_DWORD *)v5 + 4) = 0;
    *(_QWORD *)(a1 + 416) = v5;
  }
  v6 = operator new(0x20u);
  v7 = v6;
  if ( v6 == nullptr )
  {
LABEL_8:
    SetLastError(0x8007000E);
    return v2;
  }
  v6[1] = 0;
  *v6 = 0;
  LODWORD(v11) = 0;
  *((_QWORD *)&v11 + 1) = a2;
  *((_OWORD *)v6 + 1) = v11;
  v8 = *(_QWORD *)(a1 + 416);
  *v6 = *(_QWORD *)(v8 + 8);
  v6[1] = 0;
  v9 = *(_QWORD *)(v8 + 8);
  if ( v9 != 0 )
    *(_QWORD *)(v9 + 8) = v7;
  else
    *(_QWORD *)v8 = v7;
  v2 = 1;
  *(_QWORD *)(v8 + 8) = v7;
  ++*(_DWORD *)(v8 + 16);
  return v2;
}


// ==================== 0x180005e04: ICM_MsgAsn1ToAlgorithmIdentifier ====================
__int64 __fastcall ICM_MsgAsn1ToAlgorithmIdentifier(__int64 a1, __int128 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int128 *v5; // rdi
  __int128 v7; // xmm1
  void *v8; // xmm0_8
  SIZE_T v9; // rdx
  HLOCAL v10; // rax
  void *v11; // rdi
  int v13; // eax
  void *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL v16; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v5 = a2;
  v15 = 0;
  v16 = nullptr;
  if ( a1 != 0 && *((_DWORD *)a2 + 2) != 0 )
  {
    v7 = *a2;
    v8 = *((void **)a2 + 2);
    v9 = *((unsigned int *)a2 + 2);
    v15 = v7;
    v10 = ICM_DupMem(v8, v9);
    v16 = v10;
    v11 = v10;
    if ( v10 == nullptr )
      return 0;
    if ( (unsigned int)ICM_InsertMsgAlloc(a1, (__int64)v10) == 0 )
    {
      PkiFree(v11);
      return 0;
    }
    v5 = &v15;
  }
  *(_WORD *)(a3 + 4) = 16;
  if ( (unsigned int)PkiAsn1ToObjectIdentifier(*(char **)v5) != 0 )
  {
    *(_WORD *)a3 = 128;
    v13 = *((_DWORD *)v5 + 2);
    if ( v13 != 0 )
    {
      *(_DWORD *)(a3 + 72) = v13;
      v14 = *((void **)v5 + 2);
    }
    else
    {
      *(_DWORD *)(a3 + 72) = 2;
      v14 = &unk_18000EEE8;
    }
    *(_QWORD *)(a3 + 80) = v14;
    return 1;
  }
  else
  {
    SetLastError(0x80091003);
  }
  return v3;
}


// ==================== 0x180005f00: ?ICM_OpenToEncodeSignedData@@YAPEAXKKPEBXPEADPEAU_CMSG_STREAM_INFO@@@Z ====================
HLOCAL __fastcall ICM_OpenToEncodeSignedData(
        int a1,
        unsigned int a2,
        _CMSG_SIGNED_ENCODE_INFO *a3,
        char *a4,
        _CMSG_STREAM_INFO *Src)
{
  HLOCAL v5; // rdi
  unsigned int v8; // ebp
  DWORD LastError; // esi
  DWORD cCertEncoded; // eax
  unsigned int v11; // edx
  _DWORD *i; // rcx
  _DWORD *p_cbData; // rcx
  unsigned int v14; // r8d
  DWORD j; // eax
  DWORD cbSize; // r14d
  DWORD v17; // eax
  _DWORD *k; // rcx
  __int64 v19; // r12
  __int64 v20; // r15
  char *v21; // rbx
  char *v22; // r12
  DWORD v23; // ecx
  __int64 v24; // rcx
  unsigned int *v25; // r15
  char *v26; // rdi
  DWORD v27; // ebp
  __int64 v28; // rax
  unsigned int *p_cbSize; // r15
  DWORD m; // ebp
  __int64 v31; // rax
  DWORD v32; // eax
  __int64 v33; // rdi
  __int64 cCrlEncoded; // rdx
  __int64 v35; // r15
  unsigned int *v36; // r12
  char *v37; // r15
  DWORD v38; // ebp
  __int64 v39; // rax
  int v40; // r15d
  int v41; // eax
  __int64 v42; // rax
  HLOCAL v43; // rax
  HLOCAL v44; // rax
  void *v45; // rcx
  HLOCAL *v46; // rbp
  int n; // r14d
  __int64 *v48; // r14
  __int64 v49; // rbp
  HLOCAL *v50; // rbx
  __int64 *v51; // r14
  __int64 v52; // rbp
  HLOCAL **v53; // rbx
  __int64 v55; // [rsp+30h] [rbp-48h]
  int v58; // [rsp+90h] [rbp+18h] BYREF

  v5 = nullptr;
  v58 = 0;
  v8 = a2;
  if ( a3->cbSize < 0x30 )
  {
    SetLastError(0x80070057);
    LastError = GetLastError();
LABEL_79:
    if ( LastError != 0 )
      SetLastError(LastError);
    return v5;
  }
  cCertEncoded = a3->cCertEncoded;
  v11 = 0;
  for ( i = &a3->rgCertEncoded->cbData; cCertEncoded != 0; --cCertEncoded )
  {
    v11 += *i;
    i += 4;
  }
  p_cbData = &a3->rgCrlEncoded->cbData;
  v14 = 0;
  for ( j = a3->cCrlEncoded; j != 0; --j )
  {
    v14 += *p_cbData;
    p_cbData += 4;
  }
  if ( a3->cbSize < 0x40 )
  {
    cbSize = 0;
  }
  else
  {
    cbSize = a3[1].cbSize;
    v17 = cbSize;
    for ( k = &a3[1].rgSigners->cbSize; v17 != 0; --v17 )
    {
      v11 += *k;
      k += 4;
    }
  }
  v19 = v11;
  v20 = cbSize;
  v55 = v11;
  v21 = (char *)ICM_Alloc(v11 + 16 * (a3->cCertEncoded + 10LL + cbSize + (unsigned __int64)a3->cCrlEncoded) + v14);
  if ( v21 == nullptr )
    goto LABEL_55;
  if ( a3->cCertEncoded != 0 || cbSize != 0 )
  {
    v22 = v21 + 160;
    *(_WORD *)v21 |= 0x80u;
    v23 = cbSize + a3->cCertEncoded;
    *((_QWORD *)v21 + 15) = v21 + 160;
    *((_DWORD *)v21 + 28) = v23;
    v24 = a3->cCertEncoded;
    v25 = &a3->rgCertEncoded->cbData;
    v26 = &v21[16 * v24 + 160 + 16 * cbSize + 16 * a3->cCrlEncoded];
    if ( (_DWORD)v24 != 0 )
    {
      v27 = a3->cCertEncoded;
      do
      {
        *(_DWORD *)v22 = *v25;
        memcpy_0(v26, *((const void **)v25 + 1), *v25);
        *((_QWORD *)v22 + 1) = v26;
        v22 += 16;
        v28 = *v25;
        v25 += 4;
        v26 += v28;
        --v27;
      }
      while ( v27 != 0 );
      v8 = a2;
    }
    p_cbSize = &a3[1].rgSigners->cbSize;
    if ( cbSize != 0 )
    {
      for ( m = cbSize; m != 0; --m )
      {
        *(_DWORD *)v22 = *p_cbSize;
        memcpy_0(v26, *((const void **)p_cbSize + 1), *p_cbSize);
        if ( *p_cbSize != 0 )
          *v26 = -95;
        *((_QWORD *)v22 + 1) = v26;
        v22 += 16;
        v31 = *p_cbSize;
        p_cbSize += 4;
        v26 += v31;
      }
      v8 = a2;
    }
    v19 = v55;
    v20 = cbSize;
  }
  if ( a3->cCrlEncoded != 0 )
  {
    *(_WORD *)v21 |= 0x40u;
    *((_DWORD *)v21 + 32) = a3->cCrlEncoded;
    v32 = a3->cCertEncoded;
    if ( v32 != 0 || cbSize != 0 )
      v33 = *((_QWORD *)v21 + 15) + 16LL * (cbSize + v32);
    else
      v33 = (__int64)(v21 + 160);
    *((_QWORD *)v21 + 17) = v33;
    cCrlEncoded = a3->cCrlEncoded;
    v35 = v19 + 16 * (a3->cCertEncoded + 10LL + cCrlEncoded + v20);
    v36 = &a3->rgCrlEncoded->cbData;
    v37 = &v21[v35];
    if ( (_DWORD)cCrlEncoded != 0 )
    {
      v38 = a3->cCrlEncoded;
      do
      {
        *(_DWORD *)v33 = *v36;
        memcpy_0(v37, *((const void **)v36 + 1), *v36);
        *(_QWORD *)(v33 + 8) = v37;
        v33 += 16;
        v39 = *v36;
        v36 += 4;
        v37 += v39;
        --v38;
      }
      while ( v38 != 0 );
      v8 = a2;
    }
  }
  v5 = ICM_Alloc(0x1A8u);
  if ( v5 == nullptr
    || ICM_SetAsnSignerInfos(a3, (struct _CRYPT_MSG_INFO *)v5, v8, a4, (struct SignerInfos *)(v21 + 144), &v58) == 0 )
  {
LABEL_55:
    LastError = GetLastError();
    if ( v21 != nullptr )
    {
      if ( *((_DWORD *)v21 + 2) != 0 )
      {
        v45 = *((void **)v21 + 2);
        if ( v45 != nullptr )
          PkiFree(v45);
      }
      v46 = *((HLOCAL **)v21 + 19);
      if ( v46 != nullptr )
      {
        for ( n = *((_DWORD *)v21 + 36); n != 0; --n )
        {
          ICM_FreeAsnSignerInfo(v46);
          v46 += 34;
        }
        PkiFree(*((HLOCAL *)v21 + 19));
      }
      PkiFree(v21);
    }
    if ( v5 != nullptr )
    {
      v48 = *((__int64 **)v5 + 52);
      if ( v48 != nullptr )
      {
        v49 = *v48;
        while ( v49 != 0 )
        {
          v50 = (HLOCAL *)v49;
          v49 = *(_QWORD *)(v49 + 8);
          PkiFree(v50[3]);
          operator delete(v50);
        }
        operator delete(v48);
      }
      v51 = *((__int64 **)v5 + 15);
      if ( v51 != nullptr )
      {
        v52 = *v51;
        while ( v52 != 0 )
        {
          v53 = (HLOCAL **)v52;
          v52 = *(_QWORD *)(v52 + 8);
          ICM_FreeHash(v53[2]);
          operator delete(v53);
        }
        operator delete(v51);
      }
      PkiFree(*((HLOCAL *)v5 + 17));
      PkiFree(*((HLOCAL *)v5 + 12));
      PkiFree(*((HLOCAL *)v5 + 25));
      PkiFree(v5);
      v5 = nullptr;
    }
    goto LABEL_79;
  }
  v40 = v58;
  if ( cbSize != 0 || v58 != 0 )
  {
    if ( a4 != nullptr && strcmp_0(a4, "1.2.840.113549.1.7.1") != 0 )
    {
      v8 |= 0x40u;
      goto LABEL_43;
    }
  }
  else if ( (v8 & 0x40) == 0 || a4 != nullptr && strcmp_0(a4, "1.2.840.113549.1.7.1") != 0 )
  {
LABEL_43:
    if ( (v8 & 0x40) != 0 || cbSize != 0 || (v41 = 1, v40 != 0) )
      v41 = 3;
    *((_DWORD *)v21 + 1) = v41;
    *((_DWORD *)v5 + 16) = a1;
    *((_DWORD *)v5 + 17) = 2;
    *((_DWORD *)v5 + 18) = v8;
    *((_QWORD *)v5 + 10) = v21;
    *((_DWORD *)v5 + 22) = 1;
    *((_DWORD *)v5 + 23) = 1;
    if ( a4 != nullptr )
    {
      v42 = -1;
      do
        ++v42;
      while ( a4[v42] != 0 );
      v43 = ICM_DupMem(a4, (int)v42 + 1LL);
      *((_QWORD *)v5 + 12) = v43;
      if ( v43 == nullptr )
        goto LABEL_55;
    }
    if ( Src != nullptr )
    {
      v44 = ICM_DupMem(Src, 0x18u);
      *((_QWORD *)v5 + 25) = v44;
      if ( v44 == nullptr )
        goto LABEL_55;
    }
    if ( (unsigned int)ICM_SetAsnSignerDigestInfo(
                         a3,
                         (struct _CRYPT_MSG_INFO *)v5,
                         (struct DigestAlgorithmIdentifiers *)(v21 + 8)) == 0
      || *((_QWORD *)v5 + 25) != 0 )
    {
      goto LABEL_55;
    }
    return v5;
  }
  v8 &= ~0x40u;
  goto LABEL_43;
}


// ==================== 0x1800063f8: ?ICM_SetAsnSignerDigestInfo@@YAHPEAU_CMSG_SIGNED_ENCODE_INFO@@PEAU_CRYPT_MSG_INFO@@PEAUDigestAlgorithmIdentifiers@@@Z ====================
__int64 __fastcall ICM_SetAsnSignerDigestInfo(
        _CMSG_SIGNED_ENCODE_INFO *a1,
        struct _CRYPT_MSG_INFO *a2,
        struct DigestAlgorithmIdentifiers *a3)
{
  __int64 cSigners; // r12
  unsigned int v4; // ebx
  struct DigestAlgorithmIdentifiers *v5; // rax
  HLOCAL v8; // rbp
  unsigned int v9; // r14d
  _QWORD *v10; // rax
  char *v11; // rsi
  _QWORD *v12; // rax
  PCMSG_SIGNER_ENCODE_INFO rgSigners; // rdi
  _QWORD *v14; // r13
  const void **p_pszObjId; // r14
  PCMSG_SIGNER_ENCODE_INFO v16; // rsi
  unsigned int v17; // r12d
  unsigned __int8 *v18; // rax
  int v19; // ecx
  int v20; // edx
  DWORD cbData; // eax
  __int64 v22; // rax
  _QWORD *v23; // rdx
  const _CRYPT_OID_INFO *OIDInfo; // rax
  HLOCAL *Hash; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  DWORD v30; // ecx
  unsigned int v31; // [rsp+20h] [rbp-58h]
  unsigned int v32; // [rsp+24h] [rbp-54h]
  int v33; // [rsp+28h] [rbp-50h]
  _QWORD *v34; // [rsp+30h] [rbp-48h]

  cSigners = a1->cSigners;
  v4 = 0;
  v31 = 0;
  v5 = a3;
  v33 = cSigners;
  v8 = nullptr;
  v9 = 0;
  if ( (_DWORD)cSigners != 0 )
  {
    v8 = ICM_Alloc(88 * cSigners);
    if ( v8 == nullptr )
      goto LABEL_43;
    v10 = ICM_Alloc(24 * cSigners);
    v34 = v10;
    v11 = (char *)v10;
    if ( v10 == nullptr )
      goto LABEL_43;
    *((_DWORD *)a2 + 32) = cSigners;
    *((_QWORD *)a2 + 17) = v10;
    v12 = operator new(0x18u);
    if ( v12 != nullptr )
    {
      v12[1] = 0;
      *v12 = 0;
      *((_DWORD *)v12 + 4) = 0;
    }
    else
    {
      v12 = nullptr;
    }
    *((_QWORD *)a2 + 15) = v12;
    if ( v12 == nullptr )
    {
LABEL_43:
      PkiFree(v8);
      return v4;
    }
    rgSigners = a1->rgSigners;
    v32 = 0;
    v14 = v11 + 16;
    do
    {
      if ( rgSigners->cbSize < 0x60 || (*((_DWORD *)a2 + 18) & 0x80u) == 0 && rgSigners->hCryptProv == 0 )
      {
        v30 = 0x80070057;
        goto LABEL_42;
      }
      p_pszObjId = (const void **)&rgSigners->HashAlgorithm.pszObjId;
      v16 = a1->rgSigners;
      if ( v16 >= rgSigners )
        goto LABEL_25;
      v17 = 0;
      do
      {
        v18 = (unsigned __int8 *)*p_pszObjId;
        do
        {
          v19 = v18[(unsigned __int64)(v16->HashAlgorithm.pszObjId - (LPSTR)*p_pszObjId)];
          v20 = *v18 - v19;
          if ( v20 != 0 )
            break;
          ++v18;
        }
        while ( v19 != 0 );
        if ( v20 == 0 )
        {
          cbData = rgSigners->HashAlgorithm.Parameters.cbData;
          if ( cbData == v16->HashAlgorithm.Parameters.cbData
            && (cbData == 0
             || memcmp_0(rgSigners->HashAlgorithm.Parameters.pbData, v16->HashAlgorithm.Parameters.pbData, cbData) == 0) )
          {
            break;
          }
        }
        ++v17;
        v16 = (PCMSG_SIGNER_ENCODE_INFO)((char *)v16 + v16->cbSize);
      }
      while ( v16 < rgSigners );
      v22 = v17;
      LODWORD(cSigners) = v33;
      if ( v16 >= rgSigners )
      {
LABEL_25:
        if ( (unsigned int)ICM_MsgAsn1ToAlgorithmIdentifier(
                             (__int64)a2,
                             (__int128 *)&rgSigners->HashAlgorithm,
                             (__int64)v8 + 88 * v31) == 0 )
          goto LABEL_43;
        ++v31;
        OIDInfo = iumCryptFindOIDInfo(1u, *p_pszObjId, 0x40000001u);
        if ( OIDInfo == nullptr )
        {
          OIDInfo = iumCryptFindOIDInfo(1u, *p_pszObjId, 0x40000004u);
          if ( OIDInfo == nullptr )
          {
            v30 = 0x80091002;
LABEL_42:
            SetLastError(v30);
            goto LABEL_43;
          }
        }
        Hash = (HLOCAL *)ICM_CreateHash(OIDInfo);
        if ( Hash == nullptr )
          goto LABEL_43;
        v26 = operator new(0x18u);
        v23 = v26;
        if ( v26 == nullptr )
        {
          ICM_FreeHash(Hash);
          goto LABEL_43;
        }
        v26[1] = 0;
        *v26 = 0;
        v26[2] = Hash;
        v27 = *((_QWORD *)a2 + 15);
        *v26 = *(_QWORD *)(v27 + 8);
        v26[1] = 0;
        v28 = *(_QWORD *)(v27 + 8);
        if ( v28 != 0 )
          *(_QWORD *)(v28 + 8) = v23;
        else
          *(_QWORD *)v27 = v23;
        ++*(_DWORD *)(v27 + 16);
        *(_QWORD *)(v27 + 8) = v23;
      }
      else
      {
        v23 = (_QWORD *)v34[3 * v22 + 2];
      }
      *(v14 - 2) = rgSigners->hCryptProv;
      *((_DWORD *)v14 - 2) = rgSigners->dwKeySpec;
      *v14 = v23;
      v14 += 3;
      rgSigners = (PCMSG_SIGNER_ENCODE_INFO)((char *)rgSigners + rgSigners->cbSize);
      ++v32;
    }
    while ( v32 < (unsigned int)cSigners );
    v9 = v31;
    v5 = a3;
  }
  *(_DWORD *)v5 = v9;
  v4 = 1;
  *((_QWORD *)v5 + 1) = v8;
  return v4;
}


// ==================== 0x1800066b4: ?ICM_SetAsnSignerInfos@@YAHPEAU_CMSG_SIGNED_ENCODE_INFO@@PEAU_CRYPT_MSG_INFO@@KPEADPEAUSignerInfos@@PEAH@Z ====================
__int64 __fastcall ICM_SetAsnSignerInfos(
        _CMSG_SIGNED_ENCODE_INFO *a1,
        struct _CRYPT_MSG_INFO *a2,
        unsigned int a3,
        char *a4,
        struct SignerInfos *a5,
        int *a6)
{
  __int64 cSigners; // rsi
  unsigned int v7; // ebx
  _CMSG_SIGNER_ENCODE_INFO *rgSigners; // rbp
  char *v9; // rax
  struct SignerInfos *v10; // r12
  int *v11; // rcx
  int v12; // r13d
  __int64 v13; // r14
  _CMSG_SIGNER_ENCODE_INFO *v14; // rdi
  unsigned int v15; // r15d
  unsigned int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r13
  char *v19; // rax
  int *v20; // rdi
  char v21; // r15
  __int64 v22; // rcx
  char *v23; // r14
  struct _CRYPT_MSG_INFO *v24; // r12
  DWORD LastError; // eax
  struct Attribute *v27; // [rsp+90h] [rbp+8h] BYREF
  struct _CRYPT_MSG_INFO *v28; // [rsp+98h] [rbp+10h]
  unsigned int v29; // [rsp+A0h] [rbp+18h]
  char *v30; // [rsp+A8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  cSigners = a1->cSigners;
  v7 = 0;
  rgSigners = a1->rgSigners;
  v9 = a4;
  v10 = a5;
  v11 = a6;
  *((_QWORD *)a5 + 1) = 0;
  *v11 = 0;
  *(_DWORD *)v10 = 0;
  if ( (_DWORD)cSigners == 0 )
    return 1;
  v12 = cSigners;
  v13 = 0;
  v14 = rgSigners;
  v15 = 0;
  do
  {
    if ( v9 == nullptr )
      goto LABEL_6;
    if ( strcmp_0(v9, "1.2.840.113549.1.7.1") == 0 )
    {
      LOBYTE(a3) = v29;
LABEL_6:
      if ( v14->cAuthAttr == 0 && (a3 & 8) == 0 )
        goto LABEL_11;
    }
    v16 = v13 + v14->cAuthAttr;
    if ( v16 < (unsigned int)v13 || (unsigned int)(v13 = v16 + 2) < v16 )
    {
LABEL_23:
      LastError = 534;
LABEL_24:
      SetLastError(LastError);
      return v7;
    }
    LOBYTE(a3) = v29;
LABEL_11:
    v17 = v15 + v14->cUnauthAttr;
    if ( (unsigned int)v17 < v15 )
      goto LABEL_23;
    v14 = (_CMSG_SIGNER_ENCODE_INFO *)((char *)v14 + v14->cbSize);
    v15 = v17;
    v9 = v30;
    --v12;
  }
  while ( v12 != 0 );
  v18 = 272 * cSigners;
  v19 = (char *)ICM_Alloc(272 * cSigners + 88 * (v13 + v17));
  v20 = (int *)v19;
  if ( v19 != nullptr )
  {
    v21 = v29;
    v22 = 88 * v13;
    v23 = v30;
    *(_DWORD *)v10 = cSigners;
    *((_QWORD *)v10 + 1) = v19;
    v24 = v28;
    a5 = (struct SignerInfos *)&v19[v18 + v22];
    v27 = (struct Attribute *)&v19[v18];
    while ( (unsigned int)ICM_FillAsnSignerInfo(rgSigners, v24, v21, v23, (struct SignerInfo *)v20, &v27, &a5) != 0 )
    {
      if ( v20[1] >= 3 )
        *a6 = 1;
      v20 += 68;
      rgSigners = (_CMSG_SIGNER_ENCODE_INFO *)((char *)rgSigners + rgSigners->cbSize);
      LODWORD(cSigners) = cSigners - 1;
      if ( (_DWORD)cSigners == 0 )
        return 1;
    }
  }
  LastError = GetLastError();
  if ( LastError != 0 )
    goto LABEL_24;
  return v7;
}


// ==================== 0x180006884: ?ICM_SetOssCertIdentifier@@YAHPEAU_CERT_ID@@PEAUCertIdentifier@@@Z ====================
__int64 __fastcall ICM_SetOssCertIdentifier(_CERT_ID *a1, struct CertIdentifier *a2)
{
  unsigned int v3; // edi
  DWORD v5; // ecx
  HLOCAL v6; // rax
  HLOCAL v7; // rax
  void *v8; // rcx
  void *v9; // rcx

  v3 = 0;
  v5 = a1->dwIdChoice - 1;
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
    {
      SetLastError(0x80070057);
      return v3;
    }
    v6 = ICM_DupMem(a1->IssuerSerialNumber.Issuer.pbData, a1->IssuerSerialNumber.Issuer.cbData);
    *((_QWORD *)a2 + 2) = v6;
    if ( v6 == nullptr )
      return v3;
    *((_DWORD *)a2 + 2) = a1->IssuerSerialNumber.Issuer.cbData;
LABEL_8:
    v3 = 1;
    *(_WORD *)a2 = a1->dwIdChoice;
    return v3;
  }
  v7 = ICM_DupMem(a1->IssuerSerialNumber.Issuer.pbData, a1->IssuerSerialNumber.Issuer.cbData);
  *((_QWORD *)a2 + 2) = v7;
  if ( v7 != nullptr )
  {
    *((_DWORD *)a2 + 2) = a1->IssuerSerialNumber.Issuer.cbData;
    if ( (unsigned int)PkiAsn1SetHugeInteger(&a1->HashId + 1, (char *)a2 + 24, (char *)a2 + 32) != 0 )
      goto LABEL_8;
  }
  v8 = *((void **)a2 + 2);
  if ( v8 != nullptr )
  {
    PkiFree(v8);
    *((_QWORD *)a2 + 2) = 0;
  }
  v9 = *((void **)a2 + 4);
  if ( v9 != nullptr )
  {
    PkiFree(v9);
    *((_QWORD *)a2 + 4) = 0;
  }
  return v3;
}


// ==================== 0x180006954: ?ICM_UpdateEncodingSignedData@@YAHPEAU_CRYPT_MSG_INFO@@PEBEKH@Z ====================
__int64 __fastcall ICM_UpdateEncodingSignedData(struct _CRYPT_MSG_INFO *a1, unsigned __int8 *a2, int a3, int a4)
{
  __int64 v4; // rax
  unsigned int v8; // edi
  int v9; // ebp
  unsigned __int8 *v10; // r15
  unsigned int v11; // r12d
  __int64 *v12; // rsi
  __int64 i; // rsi
  struct ContentInfo *v14; // rcx
  int v15; // eax
  unsigned __int8 *v17; // [rsp+30h] [rbp-58h] BYREF
  char *v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+90h] [rbp+8h] BYREF
  int v21; // [rsp+A8h] [rbp+20h]

  v21 = a4;
  v4 = *((_QWORD *)a1 + 10);
  v19 = v4;
  v18 = *((char **)a1 + 12);
  v17 = nullptr;
  v20 = 0;
  if ( *((_QWORD *)a1 + 25) != 0 )
    return 0;
  *(_WORD *)(v4 + 24) = 0;
  v8 = 1;
  if ( *((_QWORD *)a1 + 12) == 0 || (v9 = 0, (*((_BYTE *)a1 + 72) & 0x40) != 0) )
    v9 = 1;
  if ( (*((_DWORD *)a1 + 18) & 4) != 0 || v9 != 0 || a2 == nullptr )
  {
    v11 = a3;
    v10 = a2;
  }
  else
  {
    if ( (int)Asn1UtilExtractContentEx((_DWORD)a2, a3, (unsigned int)&v20, (unsigned int)&v17, 1) < 0 )
    {
      SetLastError(0x80091005);
      return 0;
    }
    v10 = v17;
    v11 = v20;
  }
  v12 = *((__int64 **)a1 + 15);
  if ( v12 != nullptr )
  {
    for ( i = *v12; i != 0; i = *(_QWORD *)(i + 8) )
    {
      if ( (unsigned int)ICM_UpdateHash(*(struct _ICM_HASH_INFO **)(i + 16), v10, v11) == 0 )
        return 0;
    }
  }
  if ( v21 != 0 )
  {
    v14 = (struct ContentInfo *)(v19 + 24);
    v15 = (*((_BYTE *)a1 + 72) & 4) != 0
        ? ICM_FillInnerContentInfo(v14, v18, 0, nullptr, 0)
        : ICM_FillInnerContentInfo(v14, v18, a3, a2, v9);
    if ( v15 == 0
      || *((_QWORD *)a1 + 17) != 0
      && (unsigned int)ICM_FillSignerEncodeEncryptedDigests(a1, (*((_DWORD *)a1 + 18) & 0x20) != 0) == 0 )
    {
      return 0;
    }
  }
  return v8;
}


// ==================== 0x180006ac0: ?ICM_UpdateHash@@YAHPEAU_ICM_HASH_INFO@@PEBEK@Z ====================
__int64 __fastcall ICM_UpdateHash(struct _ICM_HASH_INFO *a1, UCHAR *a2, ULONG a3)
{
  unsigned int v3; // ebx
  DWORD v5; // ecx
  NTSTATUS v6; // eax

  v3 = 0;
  if ( a3 != 0 && a2 != nullptr )
  {
    v5 = *((_DWORD *)a1 + 13);
    if ( v5 == 0 )
    {
      if ( *((_DWORD *)a1 + 12) != 0 )
      {
        v5 = 0x80091001;
      }
      else
      {
        v6 = BCryptHashData(*((BCRYPT_HASH_HANDLE *)a1 + 2), a2, a3, 0);
        *((_DWORD *)a1 + 13) = v6;
        if ( v6 == 0 )
          return 1;
        v5 = v6;
      }
    }
    SetLastError(v5);
    return v3;
  }
  return 1;
}


// ==================== 0x180006b40: ?iumCryptMsgClose@@YAHPEAX@Z ====================
__int64 __fastcall iumCryptMsgClose(char *hMem)
{
  DWORD LastError; // eax
  int v3; // ecx
  DWORD v4; // r15d
  __int64 v5; // rsi
  HLOCAL *v6; // rbx
  HLOCAL *v7; // rbx
  int i; // ebp
  __int64 v9; // rbp
  struct ASN1encoding_s *Encoder; // rax
  void *v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // rsi
  HLOCAL *v14; // rbx
  __int64 *v15; // r14
  __int64 v16; // rsi
  HLOCAL *v17; // rbx
  __int64 *v18; // r14
  __int64 v19; // rsi
  HLOCAL *v20; // rbx
  CSignerNode **v21; // r14
  CSignerNode *v22; // rsi
  CSignerNode *v23; // rbx
  __int64 *v24; // r14
  __int64 v25; // rsi
  HLOCAL **v26; // rbx
  HLOCAL *v27; // rcx
  __int64 v28; // rsi
  void *v29; // rcx
  __int64 *v30; // r14
  __int64 v31; // rsi
  HLOCAL *v32; // rbx
  _QWORD *v33; // rsi
  _QWORD *v34; // rbx
  void *v35; // rcx

  if ( hMem != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)hMem + 11, 0xFFFFFFFF) == 1 )
  {
    LastError = GetLastError();
    v3 = *((_DWORD *)hMem + 17);
    v4 = LastError;
    if ( v3 == 2 )
    {
      v5 = *((_QWORD *)hMem + 10);
      v6 = (HLOCAL *)(hMem + 104);
      if ( v5 != 0 || *v6 != nullptr )
      {
        if ( *((_DWORD *)hMem + 22) != 0 )
        {
          v7 = *(HLOCAL **)(v5 + 152);
          if ( v7 != nullptr )
          {
            for ( i = *(_DWORD *)(v5 + 144); i != 0; --i )
            {
              ICM_FreeAsnSignerInfo(v7);
              v7 += 34;
            }
            PkiFree(*(HLOCAL *)(v5 + 152));
          }
          v6 = (HLOCAL *)(hMem + 96);
          if ( (*((_QWORD *)hMem + 12) == 0 || (hMem[72] & 0x40) != 0) && *(_DWORD *)(v5 + 96) != 0 )
          {
            v9 = *(_QWORD *)(v5 + 104);
            if ( v9 != 0 )
            {
              Encoder = ICM_GetEncoder();
              ASN1_FreeEncoded(Encoder, v9);
            }
          }
          if ( *(_DWORD *)(v5 + 8) != 0 )
          {
            v11 = *(void **)(v5 + 16);
            if ( v11 != nullptr )
              PkiFree(v11);
          }
        }
        else
        {
          v12 = *((__int64 **)*v6 + 1);
          if ( v12 != nullptr )
          {
            v13 = *v12;
            if ( *v12 != 0 )
            {
              do
              {
                v14 = (HLOCAL *)v13;
                v13 = *(_QWORD *)(v13 + 8);
                PkiFree(v14[3]);
                operator delete(v14);
              }
              while ( v13 != 0 );
              v6 = (HLOCAL *)(hMem + 104);
            }
            operator delete(v12);
          }
          v15 = *((__int64 **)*v6 + 3);
          if ( v15 != nullptr )
          {
            v16 = *v15;
            if ( *v15 != 0 )
            {
              do
              {
                v17 = (HLOCAL *)v16;
                v16 = *(_QWORD *)(v16 + 8);
                PkiFree(v17[3]);
                operator delete(v17);
              }
              while ( v16 != 0 );
              v6 = (HLOCAL *)(hMem + 104);
            }
            operator delete(v15);
          }
          v18 = *((__int64 **)*v6 + 4);
          if ( v18 != nullptr )
          {
            v19 = *v18;
            if ( *v18 != 0 )
            {
              do
              {
                v20 = (HLOCAL *)v19;
                v19 = *(_QWORD *)(v19 + 8);
                PkiFree(v20[3]);
                operator delete(v20);
              }
              while ( v19 != 0 );
              v6 = (HLOCAL *)(hMem + 104);
            }
            operator delete(v18);
          }
          v21 = *((CSignerNode ***)*v6 + 5);
          if ( v21 != nullptr )
          {
            v22 = *v21;
            if ( *v21 != nullptr )
            {
              do
              {
                v23 = v22;
                v22 = *((CSignerNode **)v22 + 1);
                CSignerNode::~CSignerNode(v23);
                operator delete(v23);
              }
              while ( v22 != nullptr );
              v6 = (HLOCAL *)(hMem + 104);
            }
            operator delete(v21);
          }
          v5 = *((_QWORD *)*v6 + 2);
        }
        PkiFree((HLOCAL)v5);
        PkiFree(*v6);
        v24 = *((__int64 **)hMem + 15);
        if ( v24 != nullptr )
        {
          v25 = *v24;
          while ( v25 != 0 )
          {
            v26 = (HLOCAL **)v25;
            v25 = *(_QWORD *)(v25 + 8);
            ICM_FreeHash(v26[2]);
            operator delete(v26);
          }
          operator delete(v24);
        }
        if ( *((_QWORD *)hMem + 17) != 0 )
        {
          v27 = (HLOCAL *)(hMem + 136);
          if ( (*((_DWORD *)hMem + 18) & 0x8000) != 0 )
          {
            v28 = 0;
            if ( *((_DWORD *)hMem + 32) != 0 )
            {
              do
              {
                v29 = *(void **)(*((_QWORD *)hMem + 17) + 24 * v28);
                if ( v29 != nullptr )
                  BCryptDestroyKey(v29);
                v28 = (unsigned int)(v28 + 1);
              }
              while ( (unsigned int)v28 < *((_DWORD *)hMem + 32) );
              v27 = (HLOCAL *)(hMem + 136);
            }
          }
          PkiFree(*v27);
        }
      }
    }
    else if ( ((v3 - 4) & 0xFFFFFFFD) == 0 )
    {
      SetLastError(0x80091004);
    }
    v30 = *((__int64 **)hMem + 52);
    if ( v30 != nullptr )
    {
      v31 = *v30;
      while ( v31 != 0 )
      {
        v32 = (HLOCAL *)v31;
        v31 = *(_QWORD *)(v31 + 8);
        PkiFree(v32[3]);
        operator delete(v32);
      }
      operator delete(v30);
    }
    v33 = *((_QWORD **)hMem + 49);
    if ( v33 != nullptr )
    {
      v34 = (_QWORD *)*v33;
      while ( v34 != nullptr )
      {
        v35 = v34;
        v34 = (_QWORD *)v34[1];
        operator delete(v35);
      }
      operator delete(v33);
    }
    PkiFree(*((HLOCAL *)hMem + 25));
    PkiFree(*((HLOCAL *)hMem + 34));
    PkiFree(*((HLOCAL *)hMem + 37));
    PkiFree(*((HLOCAL *)hMem + 40));
    PkiFree(*((HLOCAL *)hMem + 28));
    PkiFree(*((HLOCAL *)hMem + 31));
    if ( *((_DWORD *)hMem + 10) != 0 )
      DeleteCriticalSection((LPCRITICAL_SECTION)hMem);
    PkiFree(hMem);
    SetLastError(v4);
  }
  return 1;
}


// ==================== 0x180006ef0: ?iumCryptMsgDuplicate@@YAPEAXPEAX@Z ====================
volatile signed __int32 *__fastcall iumCryptMsgDuplicate(volatile signed __int32 *a1)
{
  if ( a1 != nullptr )
    _InterlockedIncrement(a1 + 11);
  return a1;
}


// ==================== 0x180006f10: ?iumCryptMsgGetParam@@YAHPEAXKK0PEAK@Z ====================
__int64 __fastcall iumCryptMsgGetParam(
        LPCRITICAL_SECTION lpCriticalSection,
        int a2,
        __int64 a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int *v8; // r15
  DWORD LastError; // esi
  struct ASN1encoding_s *Encoder; // r12
  void *v11; // r14
  DWORD v12; // ecx
  BOOL v13; // eax
  BOOL v14; // ecx
  struct ASN1encoding_s *v15; // rax
  int v16; // eax
  _WORD *v17; // rcx
  __int16 v18; // dx
  char *i; // r8
  int v20; // r15d
  DWORD v21; // ecx
  unsigned int v22; // edi
  struct ASN1encoding_s *v23; // rax
  BOOL v25; // [rsp+30h] [rbp-108h]
  unsigned int Size; // [rsp+34h] [rbp-104h] BYREF
  __int16 Size_4; // [rsp+38h] [rbp-100h]
  DWORD v28; // [rsp+3Ch] [rbp-FCh]
  BOOL v29; // [rsp+40h] [rbp-F8h]
  void *Src; // [rsp+48h] [rbp-F0h] BYREF
  int v31; // [rsp+50h] [rbp-E8h]
  int v32; // [rsp+54h] [rbp-E4h]
  int v33; // [rsp+58h] [rbp-E0h]
  char *v34; // [rsp+60h] [rbp-D8h]
  _WORD *v35; // [rsp+68h] [rbp-D0h]
  unsigned int *v36; // [rsp+70h] [rbp-C8h]
  unsigned int v37; // [rsp+78h] [rbp-C0h]
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // [rsp+80h] [rbp-B8h]
  void *v39; // [rsp+88h] [rbp-B0h]
  LPCRITICAL_SECTION v40; // [rsp+90h] [rbp-A8h]
  unsigned int *v41; // [rsp+98h] [rbp-A0h]
  _WORD v42[4]; // [rsp+A0h] [rbp-98h] BYREF
  char v43; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+E8h] [rbp-50h]
  void *v45; // [rsp+F0h] [rbp-48h]

  v39 = a4;
  v31 = a2;
  v8 = a5;
  v36 = a5;
  v41 = a5;
  LastError = 0;
  v28 = 0;
  v40 = lpCriticalSection;
  DebugInfo = lpCriticalSection[5].DebugInfo;
  v25 = false;
  v29 = false;
  EnterCriticalSection(lpCriticalSection);
  if ( a4 == nullptr )
    *a5 = 0;
  if ( lpCriticalSection[2].LockCount != 0 && (a2 == 2 || a2 == 3) )
  {
    memset_0(v42, 0, 0x58u);
    Encoder = ICM_GetEncoder();
    Src = nullptr;
    Size = 0;
    v11 = nullptr;
    if ( DebugInfo != nullptr )
    {
      v12 = 0x80070057;
LABEL_8:
      SetLastError(v12);
LABEL_9:
      v13 = v25;
      *v8 = 0;
      v22 = 0;
      goto LABEL_44;
    }
    if ( HIDWORD(lpCriticalSection[1].LockSemaphore) == 2 )
    {
      v22 = 1;
      v14 = lpCriticalSection[2].DebugInfo[3].Type == 0u
         && lpCriticalSection[2].DebugInfo[3].CreatorBackTraceIndex == 0u;
      v25 = v14;
      v29 = v14;
      if ( v14 )
      {
        v15 = ICM_GetEncoder();
        PkiAsn1SetEncodingRule(v15, 256);
      }
      v16 = PkiAsn1Encode(
              (_DWORD)Encoder,
              lpCriticalSection[2].DebugInfo,
              aiPduNum[HIDWORD(lpCriticalSection[1].LockSemaphore) - 1],
              (unsigned int)&Src,
              (__int64)&Size);
      v32 = v16;
      if ( v16 != 0 )
      {
        if ( v16 >= 0 )
          v12 = v16 - 2146882024;
        else
          v12 = -2146882280 - v16;
        goto LABEL_8;
      }
      if ( v31 == 2 )
      {
        v17 = (_WORD *)((char *)&aoidMessages + 68 * (unsigned int)(HIDWORD(lpCriticalSection[1].LockSemaphore) - 1));
        Size_4 = 0;
        v34 = nullptr;
        v35 = nullptr;
        v18 = *v17;
        v42[2] = *v17;
        for ( i = &v43; ; i += 4 )
        {
          v17 += 2;
          v35 = v17;
          v34 = i;
          Size_4 = v18;
          if ( v18 == 0 )
            break;
          *(_DWORD *)i = *(_DWORD *)v17;
          --v18;
        }
        v42[0] = 128;
        v44 = Size;
        v11 = Src;
        v45 = Src;
        v20 = PkiAsn1Encode((_DWORD)Encoder, (unsigned int)v42, 18, (unsigned int)&Src, (__int64)&Size);
        v32 = v20;
        if ( v20 != 0 )
        {
          if ( v11 != nullptr )
            ASN1_FreeEncoded(Encoder, v11);
          if ( v20 >= 0 )
            v21 = v20 - 2146882024;
          else
            v21 = -2146882280 - v20;
          SetLastError(v21);
          v8 = v36;
          goto LABEL_9;
        }
        v8 = v36;
      }
      v33 = 1;
      if ( v39 != nullptr )
      {
        if ( *v8 >= Size )
        {
          memcpy_0(v39, Src, Size);
        }
        else
        {
          SetLastError(0xEAu);
          v22 = 0;
          v33 = 0;
        }
      }
      *v8 = Size;
      v37 = v22;
      if ( v22 == 0 )
      {
        LastError = GetLastError();
        v28 = LastError;
      }
      if ( v11 != nullptr )
        ASN1_FreeEncoded(Encoder, v11);
      if ( Src != nullptr )
        ASN1_FreeEncoded(Encoder, Src);
      if ( v22 == 0 )
      {
        SetLastError(LastError);
        LastError = GetLastError();
        v28 = LastError;
      }
      v13 = v25;
LABEL_44:
      if ( v13 )
      {
        v23 = ICM_GetEncoder();
        PkiAsn1SetEncodingRule(v23, 1024);
      }
      LeaveCriticalSection(lpCriticalSection);
      if ( LastError != 0 )
        SetLastError(LastError);
      return v22;
    }
  }
  v12 = 0x80091004;
  goto LABEL_8;
}


// ==================== 0x180007310: ?iumCryptMsgOpenToEncode@@YAPEAXKKKPEBXPEADPEAU_CMSG_STREAM_INFO@@@Z ====================
char *__fastcall iumCryptMsgOpenToEncode(
        int a1,
        unsigned int a2,
        int a3,
        _CMSG_SIGNED_ENCODE_INFO *a4,
        char *a5,
        _CMSG_STREAM_INFO *a6)
{
  DWORD v6; // ecx
  char *v7; // rax
  char *v8; // rbx

  if ( (a1 & 0xFFFF0000) != 0x10000 )
  {
    v6 = 0x80070057;
LABEL_5:
    SetLastError(v6);
    return nullptr;
  }
  if ( a3 != 2 )
  {
    v6 = 0x80091004;
    goto LABEL_5;
  }
  v7 = (char *)ICM_OpenToEncodeSignedData(a1, a2, a4, a5, a6);
  v8 = v7;
  if ( v7 != nullptr )
  {
    *((_DWORD *)v7 + 11) = 1;
    if ( (unsigned int)Pki_InitializeCriticalSection(v7) != 0 )
    {
      *((_DWORD *)v8 + 10) = 1;
      return v8;
    }
    *((_DWORD *)v8 + 10) = 0;
    iumCryptMsgClose(v8);
    return nullptr;
  }
  return v8;
}


// ==================== 0x1800073b0: ?iumCryptMsgUpdate@@YAHPEAXPEBEKH@Z ====================
__int64 __fastcall iumCryptMsgUpdate(struct _RTL_CRITICAL_SECTION *a1, unsigned __int8 *a2, int a3, int a4)
{
  DWORD LastError; // esi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r12
  unsigned __int8 *v8; // r14
  int v9; // r15d
  int v10; // eax
  int v11; // ecx
  DWORD v12; // ecx
  unsigned int updated; // edi
  char v15; // [rsp+68h] [rbp+10h] BYREF

  LastError = 0;
  DebugInfo = a1[5].DebugInfo;
  v15 = 0;
  v8 = (unsigned __int8 *)&v15;
  if ( a2 != nullptr )
    v8 = a2;
  v9 = 0;
  if ( a2 != nullptr )
    v9 = a3;
  EnterCriticalSection(a1);
  if ( a1[2].RecursionCount == 1 )
  {
    v11 = (a4 != 0) + 1;
    goto LABEL_11;
  }
  if ( a1[2].RecursionCount == 2 || a1[2].RecursionCount == 3 )
  {
    v11 = (a4 != 0) + 3;
LABEL_11:
    a1[2].RecursionCount = v11;
    v10 = 1;
    goto LABEL_12;
  }
  SetLastError(0x80091001);
  v10 = 0;
LABEL_12:
  if ( v10 == 0 )
  {
LABEL_25:
    LastError = GetLastError();
    updated = 0;
    goto LABEL_26;
  }
  if ( a1[2].LockCount != 0 )
  {
    if ( ((a1[1].SpinCount & 4) == 0 || a1[2].RecursionCount != 1)
      && (DebugInfo == nullptr || a1[2].RecursionCount >= 3u)
      && a1[2].RecursionCount != 2 )
    {
      v12 = 0x80091001;
LABEL_20:
      SetLastError(v12);
      goto LABEL_25;
    }
    if ( HIDWORD(a1[1].LockSemaphore) == 2 )
    {
      updated = ICM_UpdateEncodingSignedData((struct _CRYPT_MSG_INFO *)a1, v8, v9, a4);
      if ( updated == 0 )
        goto LABEL_25;
LABEL_26:
      LeaveCriticalSection(a1);
      if ( LastError != 0 )
        SetLastError(LastError);
      return updated;
    }
  }
  v12 = 0x80091004;
  goto LABEL_20;
}


// ==================== 0x18000752c: I_CryptGetCNGHashProvider ====================
char *__fastcall I_CryptGetCNGHashProvider(_WORD *Src)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned int v4; // esi
  char *v5; // rax
  char *v6; // rbx
  void **v7; // rsi
  NTSTATUS Property; // eax
  void *v9; // rcx
  void *v10; // rcx
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF
  ULONG v13; // [rsp+58h] [rbp+10h] BYREF

  if ( Src != nullptr )
  {
    v2 = -1;
    do
      ++v2;
    while ( Src[v2] != 0 );
  }
  else
  {
    LODWORD(v2) = 0;
  }
  v3 = (unsigned int)(2 * v2 + 2);
  v4 = v3;
  v5 = (char *)ICM_Alloc(v3 + 48);
  v6 = v5;
  if ( v5 != nullptr )
  {
    *((_DWORD *)v5 + 3) = 2;
    *((_QWORD *)v5 + 2) = v5 + 48;
    *((_DWORD *)v5 + 2) = 1;
    memcpy_0(v5 + 48, Src, v4);
    v7 = (void **)(v6 + 32);
    *((_DWORD *)v6 + 6) = 0;
    Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)v6 + 4, Src, nullptr, 0);
    if ( Property != 0 )
      goto LABEL_12;
    v9 = *v7;
    pcbResult = 0;
    Property = BCryptGetProperty(v9, L"ObjectLength", (PUCHAR)v6 + 40, 4u, &pcbResult, 0);
    if ( Property != 0 )
      goto LABEL_12;
    v10 = *v7;
    v13 = 0;
    Property = BCryptGetProperty(v10, L"HashDigestLength", (PUCHAR)v6 + 44, 4u, &v13, 0);
    if ( Property != 0 )
      goto LABEL_12;
    if ( *((_DWORD *)v6 + 11) == 0 )
    {
      Property = -2147418113;
LABEL_12:
      SetLastError(Property);
      I_CryptReleaseCNGAlgorithmProvider(v6);
      return nullptr;
    }
  }
  return v6;
}


// ==================== 0x18000765c: ?Asn1CNGRSAPublicKeyBlobEncodeEx@@YAHKPEBDPEAU_BCRYPT_RSAKEY_BLOB@@KPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall Asn1CNGRSAPublicKeyBlobEncodeEx(
        __int64 a1,
        const char *a2,
        _BCRYPT_RSAKEY_BLOB *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  __int64 cbPublicExp; // rbp
  unsigned int v8; // ebx
  void *v10; // rdi
  void *v11; // rsi
  ULONG cbModulus; // r14d
  _BCRYPT_RSAKEY_BLOB *v13; // r13
  _BYTE *v14; // rax
  _BYTE *v15; // rax
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+40h] [rbp-38h]

  cbPublicExp = a3->cbPublicExp;
  v8 = 0;
  v17 = 0;
  v10 = nullptr;
  v11 = nullptr;
  v18 = 0;
  if ( (unsigned int)cbPublicExp > 0xFFFF || (cbModulus = a3->cbModulus) > 0xFFFF )
  {
    SetLastError(0x216u);
  }
  else
  {
    v13 = a3 + 1;
    v14 = (_BYTE *)PkiNonzeroAlloc((unsigned int)(cbPublicExp + 1));
    v10 = v14;
    if ( v14 != nullptr )
    {
      *v14 = 0;
      memcpy_0(v14 + 1, v13, (unsigned int)cbPublicExp);
      v15 = (_BYTE *)PkiNonzeroAlloc(cbModulus + 1);
      v11 = v15;
      if ( v15 != nullptr )
      {
        *v15 = 0;
        memcpy_0(v15 + 1, (char *)v13 + cbPublicExp, cbModulus);
        LODWORD(v17) = cbModulus + 1;
        *((_QWORD *)&v17 + 1) = v11;
        LODWORD(v18) = cbPublicExp + 1;
        *((_QWORD *)&v18 + 1) = v10;
        v8 = Asn1InfoEncodeEx(12, (int)&v17, a4, (__int64)a5, (__int64)a6, a7);
        goto LABEL_10;
      }
    }
  }
  if ( (a4 & 0x8000) != 0 )
    *a6 = 0;
  *a7 = 0;
LABEL_10:
  PkiFree(v10);
  PkiFree(v11);
  return v8;
}


// ==================== 0x1800077b0: Asn1InfoEncodeEx ====================
__int64 __fastcall Asn1InfoEncodeEx(int a1, int a2, int a3, __int64 a4, __int64 a5, void *Src)
{
  HCRYPTASN1MODULE X509Asn1Module; // eax
  int Asn1Encoder; // eax

  X509Asn1Module = I_GetX509Asn1Module();
  Asn1Encoder = (unsigned int)I_CryptGetAsn1Encoder(X509Asn1Module);
  return PkiAsn1EncodeInfoEx(Asn1Encoder, a1, a2, a3, a4, a5, Src);
}


// ==================== 0x180007820: ?Asn1X509AllocAndEncodeAnyString@@YAHKPEAU_CRYPTOAPI_BLOB@@PEAPEAEPEAK@Z ====================
__int64 __fastcall Asn1X509AllocAndEncodeAnyString(
        unsigned int a1,
        _CRYPTOAPI_BLOB *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  HCRYPTASN1MODULE X509Asn1Module; // eax
  ASN1encoding_t Asn1Encoder; // rax
  BYTE *pbData; // r10
  ASN1encoding_t v11; // r15
  DWORD cbData; // ecx
  unsigned int v13; // ebx
  __int16 v14; // ax
  DWORD v24; // ecx
  int v25; // eax
  DWORD v26; // ecx
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF
  BYTE *v29; // [rsp+40h] [rbp-10h]

  v28 = 0;
  v29 = nullptr;
  X509Asn1Module = I_GetX509Asn1Module();
  Asn1Encoder = I_CryptGetAsn1Encoder(X509Asn1Module);
  pbData = a2->pbData;
  v11 = Asn1Encoder;
  cbData = a2->cbData;
  v13 = 0;
  v29 = pbData;
  DWORD2(v28) = cbData;
  v14 = 8;
  if ( a1 > 8 )
  {
    v14 = 9;
    if ( a1 != 9 )
    {
      if ( a1 != 10 )
      {
        if ( a1 != 11 )
        {
          if ( a1 != 12 )
          {
            if ( a1 != 13 )
            {
LABEL_20:
              LOWORD(v28) = 0;
              goto LABEL_28;
            }
            v14 = 2;
          }
          else
          {
            v14 = 12;
          }
          v24 = cbData >> 1;
        }
        else
        {
          v14 = 11;
          v24 = cbData >> 2;
        }
        DWORD2(v28) = v24;
      }
      else
      {
        v14 = 10;
      }
    }
  }
  else if ( a1 != 8 )
  {
    switch ( a1 )
    {
      case 2u:
        LOWORD(v28) = 1;
        goto LABEL_28;
      case 3u:
        v14 = 3;
        break;
      case 4u:
        v14 = 4;
        break;
      case 5u:
        v14 = 5;
        break;
      case 6u:
        v14 = 6;
        break;
      case 7u:
        LOWORD(v28) = 7;
        goto LABEL_28;
      default:
        goto LABEL_20;
    }
  }
  LOWORD(v28) = v14;
LABEL_28:
  *a3 = nullptr;
  *a4 = 0;
  PkiAsn1SetEncodingRule(v11, 1024);
  v25 = PkiAsn1Encode((_DWORD)v11, (unsigned int)&v28, 7, (_DWORD)a3, (__int64)a4);
  if ( v25 != 0 )
  {
    v26 = -2146882280 - v25;
    if ( v25 >= 0 )
      v26 = v25 - 2146882024;
    SetLastError(v26);
  }
  else
  {
    return 1;
  }
  return v13;
}


// ==================== 0x180007994: ?Asn1X509CertInfoEncodeEx@@YAHKPEBDPEAU_CERT_INFO@@KPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall Asn1X509CertInfoEncodeEx(
        __int64 a1,
        const char *a2,
        _CERT_INFO *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  DWORD dwVersion; // eax
  BYTE *pbData; // rax
  BYTE *v11; // rax
  DWORD cbData; // ecx
  DWORD v13; // eax
  __int16 v14; // cx
  DWORD v15; // edx
  __int64 cExtension; // rsi
  PCERT_EXTENSION rgExtension; // rdi
  char *v18; // rax
  char *v19; // rbx
  BOOL *p_fCritical; // rdi
  BOOL v21; // eax
  unsigned int v22; // ebx
  int v24[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+70h] [rbp-98h]
  BYTE *v29; // [rsp+80h] [rbp-88h]
  char v30[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v31[14]; // [rsp+8Ah] [rbp-7Eh] BYREF
  char v32[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[14]; // [rsp+9Ah] [rbp-6Eh] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h]
  BYTE *v35; // [rsp+B0h] [rbp-58h]
  char v36[56]; // [rsp+B8h] [rbp-50h] BYREF
  DWORD v37; // [rsp+F0h] [rbp-18h]
  BYTE *v38; // [rsp+F8h] [rbp-10h]
  DWORD v39; // [rsp+100h] [rbp-8h]
  BYTE *v40; // [rsp+108h] [rbp+0h]
  int v41; // [rsp+110h] [rbp+8h]
  HLOCAL v42; // [rsp+118h] [rbp+10h]

  memset_0(v24, 0, 0xE8u);
  dwVersion = a3->dwVersion;
  if ( a3->dwVersion != 0 )
  {
    LOWORD(v24[0]) |= 0x80u;
    v24[1] = dwVersion;
  }
  if ( (unsigned int)PkiAsn1SetHugeInteger(&a3->SerialNumber, &v25, &hMem) != 0
    && (unsigned int)Asn1X509SetAlgorithm(&a3->SignatureAlgorithm, (struct AlgorithmIdentifier *)v27, 4u) != 0 )
  {
    pbData = a3->Issuer.pbData;
    *((_QWORD *)&v28 + 1) = 0;
    v29 = pbData;
    DWORD2(v28) = a3->Issuer.cbData;
    if ( (unsigned int)PkiAsn1ToChoiceOfTime(&a3->NotBefore, v30, v31, v31) != 0
      && (unsigned int)PkiAsn1ToChoiceOfTime(&a3->NotAfter, v32, v33, v33) != 0 )
    {
      v11 = a3->Subject.pbData;
      v34 = 0;
      v35 = v11;
      LODWORD(v34) = a3->Subject.cbData;
      if ( (unsigned int)Asn1X509SetPublicKeyInfo(&a3->SubjectPublicKeyInfo, (struct SubjectPublicKeyInfo *)v36) != 0 )
      {
        cbData = a3->IssuerUniqueId.cbData;
        if ( cbData != 0 )
        {
          v38 = a3->IssuerUniqueId.pbData;
          v13 = 8 * cbData - a3->IssuerUniqueId.cUnusedBits;
          v14 = LOWORD(v24[0]) | 0x40;
          v37 = v13;
          LOWORD(v24[0]) |= 0x40u;
        }
        else
        {
          v14 = v24[0];
        }
        v15 = a3->SubjectUniqueId.cbData;
        if ( v15 != 0 )
        {
          v40 = a3->SubjectUniqueId.pbData;
          v39 = 8 * v15 - a3->SubjectUniqueId.cUnusedBits;
          LOWORD(v24[0]) = v14 | 0x20;
        }
        cExtension = a3->cExtension;
        if ( (_DWORD)cExtension == 0 )
        {
LABEL_21:
          v22 = Asn1InfoEncodeEx(54, (int)v24, a4, (__int64)a5, (__int64)a6, a7);
          goto LABEL_26;
        }
        rgExtension = a3->rgExtension;
        v42 = nullptr;
        v41 = 0;
        v18 = (char *)ICM_Alloc(48 * cExtension);
        if ( v18 != nullptr )
        {
          v42 = v18;
          v19 = v18 + 8;
          v41 = cExtension;
          p_fCritical = &rgExtension->fCritical;
          while ( (unsigned int)I_CryptSetEncodedOID(*((void **)p_fCritical - 1)) != 0 )
          {
            if ( *p_fCritical )
            {
              v19[16] = 1;
              *((_WORD *)v19 - 4) |= 0x80u;
            }
            *((_QWORD *)v19 + 4) = *((_QWORD *)p_fCritical + 2);
            v21 = p_fCritical[2];
            p_fCritical += 8;
            *((_DWORD *)v19 + 6) = v21;
            v19 += 48;
            LODWORD(cExtension) = cExtension - 1;
            if ( (_DWORD)cExtension == 0 )
            {
              LOWORD(v24[0]) |= 0x10u;
              goto LABEL_21;
            }
          }
        }
      }
    }
    else
    {
      SetLastError(0x80092002);
    }
  }
  if ( (a4 & 0x8000) != 0 )
    *a6 = 0;
  *a7 = 0;
  v22 = 0;
LABEL_26:
  PkiFree(hMem);
  hMem = nullptr;
  LODWORD(v25) = 0;
  if ( v42 != nullptr )
    PkiFree(v42);
  return v22;
}


// ==================== 0x180007c48: ?Asn1X509CertRequestInfoEncodeEx@@YAHKPEBDPEAU_CERT_REQUEST_INFO@@KPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall Asn1X509CertRequestInfoEncodeEx(
        __int64 a1,
        const char *a2,
        _CERT_REQUEST_INFO *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  BYTE *pbData; // rax
  unsigned int v10; // esi
  HLOCAL v11; // rcx
  int v12; // ebx
  HLOCAL *v13; // rdi
  int dwVersion; // [rsp+38h] [rbp-21h] BYREF
  __int64 v16; // [rsp+40h] [rbp-19h]
  BYTE *v17; // [rsp+48h] [rbp-11h]
  _BYTE v18[56]; // [rsp+50h] [rbp-9h] BYREF
  int v19; // [rsp+88h] [rbp+2Fh] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+37h]

  memset_0(&dwVersion, 0, 0x60u);
  dwVersion = a3->dwVersion;
  pbData = a3->Subject.pbData;
  v16 = 0;
  v17 = pbData;
  LODWORD(v16) = a3->Subject.cbData;
  if ( (unsigned int)Asn1X509SetPublicKeyInfo(&a3->SubjectPublicKeyInfo, (struct SubjectPublicKeyInfo *)v18) != 0
    && (unsigned int)Asn1X509SetAttributes(a3->cAttribute, a3->rgAttribute, (struct Attributes *)&v19) != 0 )
  {
    v10 = Asn1InfoEncodeEx(22, (int)&dwVersion, a4, (__int64)a5, (__int64)a6, a7);
  }
  else
  {
    if ( (a4 & 0x8000) != 0 )
      *a6 = 0;
    *a7 = 0;
    v10 = 0;
  }
  v11 = hMem;
  if ( hMem != nullptr )
  {
    v12 = v19;
    if ( v19 != 0 )
    {
      v13 = (HLOCAL *)((char *)hMem + 24);
      do
      {
        if ( *v13 != nullptr )
          PkiFree(*v13);
        v13 += 4;
        --v12;
      }
      while ( v12 != 0 );
      v11 = hMem;
    }
    PkiFree(v11);
  }
  return v10;
}


// ==================== 0x180007d50: ?Asn1X509NameInfoEncodeEx@@YAHKPEBDPEAU_CERT_NAME_INFO@@KPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall Asn1X509NameInfoEncodeEx(
        __int64 a1,
        const char *a2,
        _CERT_NAME_INFO *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  DWORD cRDN; // esi
  _CERT_NAME_INFO *v8; // rbx
  PCERT_RDN rgRDN; // r12
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  DWORD cRDNAttr; // r14d
  PCERT_RDN_ATTR rgRDNAttr; // r13
  char *v14; // rax
  _CRYPTOAPI_BLOB *p_Value; // r15
  __int64 v16; // r13
  char *v17; // rbx
  void *v18; // rcx
  unsigned int pbData; // ecx
  int v20; // eax
  DWORD cbData; // eax
  unsigned int v22; // r13d
  HLOCAL v23; // rcx
  int v24; // esi
  HLOCAL *v25; // rdi
  PCERT_RDN_ATTR *p_rgRDNAttr; // r12
  int v27; // r14d
  DWORD *p_dwValueType; // r15
  _QWORD *v29; // rbx
  DWORD LastError; // eax
  HCRYPTASN1MODULE X509Asn1Module; // eax
  ASN1encoding_t Asn1Encoder; // rcx
  int v34[2]; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h]
  unsigned __int8 *v36[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwErrCode; // [rsp+90h] [rbp+40h]
  __int64 v39; // [rsp+A0h] [rbp+50h]

  cRDN = a3->cRDN;
  v8 = a3;
  v34[1] = 0;
  hMem = nullptr;
  rgRDN = a3->rgRDN;
  v34[0] = cRDN;
  if ( cRDN != 0 )
  {
    v10 = ICM_Alloc(16LL * cRDN);
    v11 = v10;
    if ( v10 != nullptr )
    {
      hMem = v10;
      while ( 1 )
      {
        cRDNAttr = rgRDN->cRDNAttr;
        rgRDNAttr = rgRDN->rgRDNAttr;
        *(_DWORD *)v11 = rgRDN->cRDNAttr;
        if ( cRDNAttr != 0 )
          break;
LABEL_19:
        ++rgRDN;
        v11 += 2;
        if ( --cRDN == 0 )
        {
          v8 = a3;
          goto LABEL_21;
        }
      }
      v14 = (char *)ICM_Alloc(32LL * cRDNAttr);
      if ( v14 != nullptr )
      {
        p_Value = &rgRDNAttr->Value;
        v11[1] = v14;
        v16 = (char *)rgRDNAttr - v14;
        v17 = v14 + 16;
        while ( 1 )
        {
          *((_OWORD *)v17 - 1) = 0;
          *(_OWORD *)v17 = 0;
          v18 = *(void **)&v17[v16 - 16];
          if ( v18 != nullptr && (unsigned int)I_CryptSetEncodedOID(v18) == 0 )
            break;
          pbData = (unsigned int)p_Value[-1].pbData;
          *(_OWORD *)v17 = 0;
          if ( pbData != 0 )
          {
            if ( pbData == 1 )
            {
              *((_QWORD *)v17 + 1) = p_Value->pbData;
              cbData = p_Value->cbData;
LABEL_16:
              *(_DWORD *)v17 = cbData;
              v20 = 1;
              goto LABEL_17;
            }
            *(_OWORD *)v36 = 0;
            if ( (unsigned int)Asn1X509AllocAndEncodeAnyString(pbData, p_Value, &v36[1], (unsigned int *)v36) != 0 )
            {
              *((_DWORD *)v17 + 1) = 0;
              *((unsigned __int8 **)v17 + 1) = v36[1];
              cbData = (DWORD)v36[0];
              goto LABEL_16;
            }
          }
          else
          {
            SetLastError(0x80070057);
          }
          v20 = 0;
LABEL_17:
          if ( v20 == 0 )
            break;
          v17 += 32;
          p_Value += 2;
          if ( --cRDNAttr == 0 )
            goto LABEL_19;
        }
      }
      v8 = a3;
    }
    if ( (a4 & 0x8000) != 0 )
      *a6 = 0;
    *a7 = 0;
    v22 = 0;
  }
  else
  {
LABEL_21:
    v22 = Asn1InfoEncodeEx(9, (int)v34, a4, (__int64)a5, (__int64)a6, a7);
  }
  v23 = hMem;
  if ( hMem != nullptr )
  {
    v24 = v34[0];
    if ( v34[0] != 0 )
    {
      v25 = (HLOCAL *)((char *)hMem + 8);
      p_rgRDNAttr = &v8->rgRDN->rgRDNAttr;
      do
      {
        if ( *v25 != nullptr )
        {
          v27 = *((_DWORD *)v25 - 2);
          if ( v27 != 0 )
          {
            p_dwValueType = &(*p_rgRDNAttr)->dwValueType;
            v29 = (char *)*v25 + 24;
            do
            {
              if ( *p_dwValueType != 1 )
              {
                if ( *v29 != 0 )
                {
                  LastError = GetLastError();
                  v39 = *v29;
                  dwErrCode = LastError;
                  X509Asn1Module = I_GetX509Asn1Module();
                  Asn1Encoder = I_CryptGetAsn1Encoder(X509Asn1Module);
                  if ( v39 != 0 )
                    ASN1_FreeEncoded(Asn1Encoder, v39);
                  *v29 = 0;
                  SetLastError(dwErrCode);
                }
                *((_DWORD *)v29 - 2) = 0;
              }
              p_dwValueType += 8;
              v29 += 4;
              --v27;
            }
            while ( v27 != 0 );
          }
          PkiFree(*v25);
        }
        p_rgRDNAttr += 2;
        v25 += 2;
        --v24;
      }
      while ( v24 != 0 );
      v23 = hMem;
    }
    PkiFree(v23);
  }
  return v22;
}


// ==================== 0x180007fe4: ?Asn1X509SetAlgorithm@@YAHPEAU_CRYPT_ALGORITHM_IDENTIFIER@@PEAUAlgorithmIdentifier@@K@Z ====================
__int64 __fastcall Asn1X509SetAlgorithm(_CRYPT_ALGORITHM_IDENTIFIER *a1, struct AlgorithmIdentifier *a2, int a3)
{
  LPSTR pszObjId; // rcx
  __int64 result; // rax
  const _CRYPT_OID_INFO *OIDInfo; // rax
  int v10; // ecx
  const _CRYPT_OID_INFO *v11; // rax

  *(_OWORD *)a2 = 0;
  *((_OWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 4) = 0;
  pszObjId = a1->pszObjId;
  if ( pszObjId == nullptr )
    return 1;
  result = I_CryptSetEncodedOID(pszObjId);
  if ( (_DWORD)result == 0 )
    return result;
  if ( a1->Parameters.cbData != 0 )
  {
    *(_OWORD *)((char *)a2 + 24) = 0;
    *((_QWORD *)a2 + 4) = a1->Parameters.pbData;
    *((_DWORD *)a2 + 6) = a1->Parameters.cbData;
LABEL_15:
    *(_WORD *)a2 |= 0x80u;
    return 1;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 4 )
      goto LABEL_14;
    OIDInfo = iumCryptFindOIDInfo(1u, a1->pszObjId, 0x40000004u);
    if ( OIDInfo == nullptr || (OIDInfo->ExtraInfo.cbData & 0xFFFFFFFC) < 8 )
      goto LABEL_14;
    v10 = *((_DWORD *)OIDInfo->ExtraInfo.pbData + 1);
  }
  else
  {
    v11 = iumCryptFindOIDInfo(1u, a1->pszObjId, 0x40000003u);
    if ( v11 == nullptr || (v11->ExtraInfo.cbData & 0xFFFFFFFC) < 4 )
      goto LABEL_14;
    v10 = *(_DWORD *)v11->ExtraInfo.pbData;
  }
  if ( (v10 & 4) == 0 )
  {
LABEL_14:
    *(_OWORD *)((char *)a2 + 24) = 0;
    *((_QWORD *)a2 + 4) = &unk_18000EF78;
    *((_DWORD *)a2 + 6) = 2;
    goto LABEL_15;
  }
  return 1;
}


// ==================== 0x1800080e4: ?Asn1X509SetAttributes@@YAHKPEAU_CRYPT_ATTRIBUTE@@PEAUAttributes@@@Z ====================
__int64 __fastcall Asn1X509SetAttributes(unsigned int a1, _CRYPT_ATTRIBUTE *a2, struct Attributes *a3)
{
  unsigned int v5; // ebx
  char *v6; // rax
  DWORD *p_cValue; // rsi
  char *i; // rdi
  DWORD v9; // ebp
  __int64 v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r14

  *((_QWORD *)a3 + 1) = 0;
  *(_DWORD *)a3 = 0;
  v5 = a1;
  if ( a1 == 0 )
    return 1;
  v6 = (char *)ICM_Alloc(32LL * a1);
  if ( v6 != nullptr )
  {
    *((_QWORD *)a3 + 1) = v6;
    p_cValue = &a2->cValue;
    *(_DWORD *)a3 = v5;
    for ( i = v6 + 16; ; i += 32 )
    {
      *((_OWORD *)i - 1) = 0;
      *(_OWORD *)i = 0;
      if ( (unsigned int)I_CryptSetEncodedOID(*((void **)p_cValue - 1)) == 0 )
        return 0;
      v9 = *p_cValue;
      v10 = *((_QWORD *)p_cValue + 1);
      *(_DWORD *)i = 0;
      *((_QWORD *)i + 1) = 0;
      if ( v9 == 0 )
        goto LABEL_9;
      v11 = ICM_Alloc(16LL * v9);
      v12 = v11;
      if ( v11 != nullptr )
        break;
LABEL_10:
      if ( (_DWORD)v11 == 0 )
        return 0;
      p_cValue += 6;
      if ( --v5 == 0 )
        return 1;
    }
    *(_DWORD *)i = v9;
    v13 = v10 - (_QWORD)v11;
    *((_QWORD *)i + 1) = v11;
    do
    {
      *(_OWORD *)v12 = 0;
      v12[1] = *(_QWORD *)((char *)v12 + v13 + 8);
      *(_DWORD *)v12 = *(_DWORD *)((char *)v12 + v13);
      v12 += 2;
      --v9;
    }
    while ( v9 != 0 );
LABEL_9:
    LODWORD(v11) = 1;
    goto LABEL_10;
  }
  return 0;
}


// ==================== 0x1800081e8: ?Asn1X509SetPublicKeyInfo@@YAHPEAU_CERT_PUBLIC_KEY_INFO@@PEAUSubjectPublicKeyInfo@@@Z ====================
__int64 __fastcall Asn1X509SetPublicKeyInfo(_CERT_PUBLIC_KEY_INFO *a1, struct SubjectPublicKeyInfo *a2)
{
  __int64 result; // rax
  DWORD v5; // r8d

  result = Asn1X509SetAlgorithm(&a1->Algorithm, a2, 3);
  v5 = 0;
  if ( (_DWORD)result != 0 )
  {
    if ( a1->PublicKey.cbData != 0 )
    {
      *((_QWORD *)a2 + 6) = a1->PublicKey.pbData;
      v5 = 8 * a1->PublicKey.cbData - a1->PublicKey.cUnusedBits;
    }
    else
    {
      *((_QWORD *)a2 + 6) = 0;
    }
    *((_DWORD *)a2 + 10) = v5;
    return 1;
  }
  return result;
}


// ==================== 0x180008248: ?Asn1X509SignedContentEncodeEx@@YAHKPEBDPEAU_CERT_SIGNED_CONTENT_INFO@@KPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall Asn1X509SignedContentEncodeEx(
        __int64 a1,
        const char *a2,
        _CERT_SIGNED_CONTENT_INFO *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  BYTE *v8; // rbx
  BYTE *pbData; // rax
  BYTE *v11; // rax
  DWORD cbData; // ecx
  unsigned int v13; // edi
  int v15[2]; // [rsp+30h] [rbp-58h] BYREF
  BYTE *v16; // [rsp+38h] [rbp-50h]
  _BYTE v17[40]; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+68h] [rbp-20h]
  BYTE *v19; // [rsp+70h] [rbp-18h]

  v8 = nullptr;
  memset_0(v15, 0, 0x48u);
  pbData = a3->ToBeSigned.pbData;
  v15[1] = 0;
  v16 = pbData;
  v15[0] = a3->ToBeSigned.cbData;
  if ( (unsigned int)Asn1X509SetAlgorithm(&a3->SignatureAlgorithm, (struct AlgorithmIdentifier *)v17, 4) != 0 )
  {
    if ( (a4 & 8) != 0 )
    {
      v11 = a3->Signature.pbData;
LABEL_5:
      cbData = a3->Signature.cbData;
      if ( cbData != 0 )
      {
        v18 = 8 * cbData;
        v19 = v11;
      }
      else
      {
        v19 = nullptr;
        v18 = 0;
      }
      v13 = Asn1InfoEncodeEx(21, (int)v15, a4, (__int64)a5, (__int64)a6, a7);
      goto LABEL_12;
    }
    v11 = (BYTE *)PkiAsn1AllocAndReverseBytes(a3->Signature.pbData, a3->Signature.cbData);
    v8 = v11;
    if ( v11 != nullptr )
      goto LABEL_5;
  }
  if ( (a4 & 0x8000) != 0 )
    *a6 = 0;
  *a7 = 0;
  v13 = 0;
LABEL_12:
  if ( v8 != nullptr )
    PkiFree(v8);
  return v13;
}


// ==================== 0x180008360: ?CertASNDllMain@@YAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall CertASNDllMain(HINSTANCE a1, __int64 a2, void *a3)
{
  int v3; // edi
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8

  v3 = a2;
  result = I_CryptOIDConvDllMain(a1, a2, a3);
  v8 = 0;
  if ( (_DWORD)result != 0 )
  {
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
      {
        hX509Asn1Module = I_CryptAllocTls(v6, v5, v7);
        if ( hX509Asn1Module == 0 )
        {
          I_CryptOIDConvDllMain(v9, 0, v10);
          return v8;
        }
      }
    }
    else
    {
      if ( hX509Asn1Module != 0 )
        I_CryptUninstallAsn1Module(hX509Asn1Module);
      ASN1_CloseModule(X509_Module, v5, v7);
      X509_Module = 0;
    }
    return 1;
  }
  return result;
}


// ==================== 0x1800083dc: ?I_GetX509Asn1Module@@YAKXZ ====================
__int64 __fastcall I_GetX509Asn1Module()
{
  __int64 Module; // rax

  if ( dword_1800128D0 == 0 )
  {
    EnterCriticalSection(&g_pkiCriticalSection);
    Module = X509_Module;
    if ( X509_Module != 0
      || (Module = ASN1_CreateModule(
                     0x10000,
                     1024,
                     4096,
                     86,
                     &off_18000D190,
                     &unk_18000E830,
                     &unk_18000EAE0,
                     &unk_18000ED90,
                     959460728),
          X509_Module = Module,
          Module != 0) )
    {
      I_CryptSetAsn1Module(hX509Asn1Module, Module);
      dword_1800128D0 = 1;
    }
    LeaveCriticalSection(&g_pkiCriticalSection);
  }
  return hX509Asn1Module;
}


// ==================== 0x1800084b0: ?iumCryptEncodeObject@@YAHKPEBDPEBXPEAEPEAK@Z ====================
int __fastcall iumCryptEncodeObject(
        unsigned int a1,
        const char *a2,
        const void *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  return iumCryptEncodeObjectEx(a1, a2, a3, 0, nullptr, a4, a5);
}


// ==================== 0x1800084e0: ?iumCryptEncodeObjectEx@@YAHKPEBDPEBXKPEAU_CRYPT_ENCODE_PARA@@PEAXPEAK@Z ====================
__int64 __fastcall iumCryptEncodeObjectEx(
        __int64 a1,
        const char *a2,
        _CERT_SIGNED_CONTENT_INFO *a3,
        int a4,
        _CRYPT_ENCODE_PARA *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  int v12; // edx
  const char *v13; // rdx
  unsigned int v14; // ebx
  void *v15; // rcx
  int *v16; // rdx
  int v17; // ecx
  int v20[4]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v21[6]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v22; // [rsp+80h] [rbp+2Fh]

  v8 = (const char *)(unsigned int)((_DWORD)a2 - 1);
  if ( (_DWORD)v8 == 0 )
    return (unsigned int)Asn1X509SignedContentEncodeEx(a1, v8, a3, a4, a5, a6, a7);
  v9 = (const char *)(unsigned int)((_DWORD)v8 - 1);
  if ( (_DWORD)v9 == 0 )
    return (unsigned int)Asn1X509CertInfoEncodeEx(a1, v9, (_CERT_INFO *)a3, a4, a5, a6, a7);
  v10 = (const char *)(unsigned int)((_DWORD)v9 - 2);
  if ( (_DWORD)v10 == 0 )
    return (unsigned int)Asn1X509CertRequestInfoEncodeEx(2, v10, (_CERT_REQUEST_INFO *)a3, a4, a5, a6, a7);
  v11 = (const char *)(unsigned int)((_DWORD)v10 - 3);
  if ( (_DWORD)v11 == 0 )
    return (unsigned int)Asn1X509NameInfoEncodeEx(2, v11, (_CERT_NAME_INFO *)a3, a4, a5, a6, a7);
  v12 = (_DWORD)v11 - 1;
  if ( v12 == 0 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0;
    v14 = 0;
    if ( (unsigned int)Asn1X509SetPublicKeyInfo((_CERT_PUBLIC_KEY_INFO *)a3, (struct SubjectPublicKeyInfo *)v21) == 0 )
      goto LABEL_10;
    v16 = (int *)v21;
    v17 = 18;
    return (unsigned int)Asn1InfoEncodeEx(v17, (int)v16, a4, (__int64)a5, (__int64)a6, a7);
  }
  v13 = (const char *)(unsigned int)(v12 - 64);
  if ( (_DWORD)v13 == 0 )
    return (unsigned int)Asn1CNGRSAPublicKeyBlobEncodeEx(2, v13, (_BCRYPT_RSAKEY_BLOB *)a3, a4, a5, a6, a7);
  if ( (_DWORD)v13 != 1 )
  {
    v14 = 0;
    *a7 = 0;
    SetLastError(2u);
    return v14;
  }
  v15 = *(void **)&a3->ToBeSigned.cbData;
  *(_OWORD *)v20 = 0;
  v14 = 0;
  if ( (unsigned int)I_CryptSetEncodedOID(v15) != 0 )
  {
    v16 = v20;
    v17 = 0;
    return (unsigned int)Asn1InfoEncodeEx(v17, (int)v16, a4, (__int64)a5, (__int64)a6, a7);
  }
LABEL_10:
  if ( (a4 & 0x8000) != 0 )
    *a6 = 0;
  *a7 = 0;
  return v14;
}


// ==================== 0x1800086a8: AddOIDHashBucketEntry ====================
char *__fastcall AddOIDHashBucketEntry(char *hMem)
{
  char *OIDHashBucketEntryFromEncodedOID; // rbx
  __int64 v3; // rbx
  unsigned int OIDHashBucketIndex; // eax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0;
  EnterCriticalSection(&CriticalSection);
  LOWORD(v10) = *(_WORD *)hMem;
  *((_QWORD *)&v10 + 1) = hMem + 24;
  OIDHashBucketEntryFromEncodedOID = (char *)FindOIDHashBucketEntryFromEncodedOID(&v10);
  if ( OIDHashBucketEntryFromEncodedOID != nullptr )
  {
    PkiFree(hMem);
    hMem = OIDHashBucketEntryFromEncodedOID;
  }
  else
  {
    v3 = *(unsigned int *)hMem;
    OIDHashBucketIndex = GetOIDHashBucketIndex(47, hMem + 24, v3);
    v5 = *((unsigned int *)hMem + 1);
    v6 = OIDHashBucketIndex;
    v7 = qword_180012920[OIDHashBucketIndex];
    qword_180012920[v6] = (__int64)hMem;
    *((_QWORD *)hMem + 1) = v7;
    v8 = GetOIDHashBucketIndex(31, &hMem[v3 + 24], v5);
    *((_QWORD *)hMem + 2) = qword_180012AA0[v8];
    qword_180012AA0[v8] = (__int64)hMem;
  }
  LeaveCriticalSection(&CriticalSection);
  return hMem;
}


// ==================== 0x18000878c: CreateOIDHashBucketEntry ====================
unsigned int *__fastcall CreateOIDHashBucketEntry(void *Src, size_t Size, void *a3, unsigned int a4)
{
  unsigned int v4; // esi
  unsigned int *v8; // rax
  unsigned int *v9; // rbx

  v4 = Size;
  if ( (unsigned int)Size > 0xFFFF || a4 > 0xFFFF )
  {
    SetLastError(0x216u);
  }
  else
  {
    v8 = (unsigned int *)ICM_Alloc((unsigned int)Size + a4 + 25);
    v9 = v8;
    if ( v8 != nullptr )
    {
      *v8 = v4;
      v8[1] = a4;
      memcpy_0(v8 + 6, Src, v4);
      memcpy_0((char *)v9 + *v9 + 24, a3, a4 + 1);
      return v9;
    }
  }
  return nullptr;
}


// ==================== 0x180008834: CreateOIDHashBucketEntryFromDotOID ====================
unsigned int *__fastcall CreateOIDHashBucketEntryFromDotOID(_BYTE *a1)
{
  HCRYPTASN1MODULE X509Asn1Module; // eax
  ASN1encoding_t Asn1Encoder; // rax
  ASN1encoding_t v4; // rdi
  DWORD v5; // ecx
  __int64 v6; // r9
  unsigned int *OIDHashBucketEntry; // rbx
  void *Src[2]; // [rsp+20h] [rbp-18h] BYREF

  X509Asn1Module = I_GetX509Asn1Module();
  Asn1Encoder = I_CryptGetAsn1Encoder(X509Asn1Module);
  v4 = Asn1Encoder;
  *(_OWORD *)Src = 0;
  if ( a1 == nullptr || *a1 == 0 )
  {
    v5 = 0x80070057;
    goto LABEL_9;
  }
  if ( (unsigned int)ASN1BERDotVal2Eoid(Asn1Encoder, a1, Src) == 0 )
  {
    v5 = 0x80093109;
LABEL_9:
    SetLastError(v5);
    OIDHashBucketEntry = nullptr;
    goto LABEL_10;
  }
  v6 = -1;
  do
    ++v6;
  while ( a1[v6] != 0 );
  OIDHashBucketEntry = CreateOIDHashBucketEntry(Src[1], LOWORD(Src[0]), a1, v6);
LABEL_10:
  if ( Src[1] != nullptr )
    ASN1_FreeEncoded(v4, Src[1]);
  return OIDHashBucketEntry;
}


// ==================== 0x1800088ec: FindOIDHashBucketEntryFromEncodedOID ====================
__int64 __fastcall FindOIDHashBucketEntryFromEncodedOID(unsigned __int16 *a1)
{
  const void *v1; // rsi
  size_t v2; // rdi
  __int64 i; // rbx

  v1 = *((const void **)a1 + 1);
  v2 = *a1;
  for ( i = qword_180012920[(unsigned int)GetOIDHashBucketIndex(47, v1, v2)]; ; i = *(_QWORD *)(i + 8) )
  {
    if ( i == 0 )
      return 0;
    if ( (_DWORD)v2 == *(_DWORD *)i && memcmp_0(v1, (const void *)(i + 24), v2) == 0 )
      break;
  }
  return i;
}


// ==================== 0x180008960: GetOIDHashBucketIndex ====================
__int64 __fastcall GetOIDHashBucketIndex(unsigned int a1, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // eax
  int i; // r10d
  int v6; // r8d
  int v7; // r9d
  int v8; // ecx
  int v9; // eax

  v3 = 0;
  for ( i = a3; i != 0; --i )
  {
    v6 = *a2;
    v7 = 2 * v3;
    v8 = v3;
    ++a2;
    v9 = (2 * v3) | 1;
    if ( v8 >= 0 )
      v9 = v7;
    v3 = v6 + v9;
  }
  return v3 % a1;
}


// ==================== 0x1800089a0: I_CryptOIDConvDllMain ====================
__int64 __fastcall I_CryptOIDConvDllMain(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 *v3; // rsi
  __int64 i; // rbp
  _QWORD *v5; // rbx
  void *v6; // rcx

  v2 = 1;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
      return (unsigned int)Pki_InitializeCriticalSection(&CriticalSection);
  }
  else
  {
    v3 = qword_180012AA0;
    for ( i = 31; i != 0; --i )
    {
      v5 = (_QWORD *)*v3;
      while ( v5 != nullptr )
      {
        v6 = v5;
        v5 = (_QWORD *)v5[2];
        PkiFree(v6);
      }
      ++v3;
    }
    DeleteCriticalSection(&CriticalSection);
  }
  return v2;
}


// ==================== 0x180008a30: I_CryptSetEncodedOID ====================
__int64 __fastcall I_CryptSetEncodedOID(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rsi
  char *i; // rdi
  unsigned int *OIDHashBucketEntryFromDotOID; // rax
  char *v8; // rax
  __int16 v9; // cx

  v2 = 0;
  if ( a1 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a1[v5] != 0 );
  }
  else
  {
    LODWORD(v5) = 0;
  }
  for ( i = (char *)qword_180012AA0[(unsigned int)GetOIDHashBucketIndex(0x1Fu, a1, v5)]; i != nullptr; i = *((char **)i + 2) )
  {
    if ( (_DWORD)v5 == *((_DWORD *)i + 1) && memcmp_0(a1, &i[*(unsigned int *)i + 24], (unsigned int)v5) == 0 )
      goto LABEL_16;
  }
  OIDHashBucketEntryFromDotOID = CreateOIDHashBucketEntryFromDotOID(a1);
  if ( OIDHashBucketEntryFromDotOID == nullptr )
  {
    v8 = nullptr;
    v9 = 0;
    goto LABEL_17;
  }
  i = AddOIDHashBucketEntry((char *)OIDHashBucketEntryFromDotOID);
LABEL_16:
  v9 = *(_WORD *)i;
  v8 = i + 24;
  v2 = 1;
LABEL_17:
  *(_WORD *)a2 = v9;
  *(_QWORD *)(a2 + 8) = v8;
  return v2;
}


// ==================== 0x180008b0c: SearchGroup ====================
__int64 __fastcall SearchGroup(int a1, __int64 a2, int a3, int a4, int *a5)
{
  int v9; // ebp
  __int64 v10; // rbx
  int v11; // edi
  int *v12; // rax
  bool v13; // zf
  const wchar_t *v14; // rdx
  int v15; // ecx
  bool v16; // zf

  v9 = *a5;
  v10 = *((_QWORD *)a5 + 1);
  if ( *a5 == 0 )
    return 0;
  while ( 1 )
  {
    v11 = 0;
    if ( a3 != 0 && a3 != *(_DWORD *)(v10 + 24) )
      goto LABEL_42;
    if ( *(_DWORD *)(v10 + 24) == 3 && (a1 & 0xFFFF0000) != 0 && *(_DWORD *)(v10 + 32) >= 4u )
    {
      v12 = *(int **)(v10 + 40);
      if ( a1 < 0 && (*v12 & 0x40000000) != 0 )
        goto LABEL_42;
      if ( (a1 & 0x40000000) != 0 && *v12 < 0 )
        goto LABEL_42;
    }
    if ( (unsigned __int16)a1 == 1 )
      break;
    switch ( (unsigned __int16)a1 )
    {
      case 2u:
        v14 = *(const wchar_t **)(v10 + 16);
LABEL_30:
        v16 = _wcsicmp((const wchar_t *)a2, v14) == 0;
LABEL_31:
        LOBYTE(v11) = v16;
        goto LABEL_32;
      case 3u:
        v16 = *(_DWORD *)a2 == *(_DWORD *)(v10 + 28);
        goto LABEL_31;
      case 4u:
        if ( *(_DWORD *)(v10 + 32) < 4u )
          v15 = 0;
        else
          v15 = **(_DWORD **)(v10 + 40);
        if ( *(_DWORD *)a2 != *(_DWORD *)(v10 + 28) )
          goto LABEL_41;
        v13 = *(_DWORD *)(a2 + 4) == v15;
        break;
      case 5u:
        v14 = *(const wchar_t **)(v10 + 48);
        goto LABEL_30;
      case 6u:
        if ( _wcsicmp(*(const wchar_t **)a2, *(const wchar_t **)(v10 + 48)) != 0 )
          goto LABEL_41;
        v13 = _wcsicmp(*(const wchar_t **)(a2 + 8), *(const wchar_t **)(v10 + 56)) == 0;
        break;
      default:
        SetLastError(0x80070057);
        goto LABEL_41;
    }
    if ( !v13 )
      goto LABEL_41;
    v11 = 1;
LABEL_32:
    if ( v11 != 0 )
      goto LABEL_36;
LABEL_42:
    v10 += 64;
    if ( --v9 == 0 )
      return 0;
  }
  if ( _stricmp((const char *)a2, *(const char **)(v10 + 8)) == 0 )
  {
    v11 = 1;
LABEL_36:
    if ( a4 != 0 && *(_DWORD *)(v10 + 24) == 2 && *(_DWORD *)(v10 + 32) >= 4u && a4 != **(_DWORD **)(v10 + 40) )
      v11 = 0;
  }
LABEL_41:
  if ( v11 == 0 )
    goto LABEL_42;
  return v10;
}


// ==================== 0x180008cd0: ?iumCryptFindOIDInfo@@YAPEBU_CRYPT_OID_INFO@@KPEBXK@Z ====================
const _CRYPT_OID_INFO *__fastcall iumCryptFindOIDInfo(int a1, __int64 a2, unsigned int a3)
{
  int v4; // ebp
  __int64 v5; // r8
  const _CRYPT_OID_INFO *v8; // rbx
  BOOL v9; // esi
  unsigned int v10; // edi
  const _CRYPT_OID_INFO *result; // rax
  _WORD *v12; // rcx
  _WORD *v13; // rcx

  v4 = HIWORD(a3) & 0xFFF;
  v5 = a3 & 0x3000FFFF;
  v8 = nullptr;
  v9 = (a3 & 0x40000000) != 0 && ((unsigned int)(v5 - 1) <= 3 || (_DWORD)v5 == 10);
  if ( (_DWORD)v5 != 0 )
  {
    if ( (unsigned int)v5 >= 5 )
      return v8;
    result = (const _CRYPT_OID_INFO *)SearchGroup(a1, a2, v5, v4, &dword_180012020[6 * v5]);
    if ( result == nullptr )
      return v8;
    v8 = result;
    if ( v9 )
    {
      v13 = *(_WORD **)&result[1].cbSize;
      if ( v13 == nullptr || *v13 == 0 )
        return v8;
    }
  }
  else
  {
    v10 = 1;
    while ( 1 )
    {
      result = (const _CRYPT_OID_INFO *)SearchGroup(a1, a2, 0, v4, &dword_180012020[6 * v10]);
      if ( result != nullptr )
      {
        if ( v8 == nullptr )
          v8 = result;
        if ( !v9 )
          break;
        v12 = *(_WORD **)&result[1].cbSize;
        if ( v12 != nullptr && *v12 != 0 )
          break;
      }
      if ( ++v10 >= 5 )
        return v8;
    }
  }
  return result;
}


// ==================== 0x180008dec: ?I_CryptCNGSignAndEncodeHash@@YAHPEAXKPEAU_CRYPT_ALGORITHM_IDENTIFIER@@0PEBG2PEAEK3PEAK@Z ====================
__int64 __fastcall I_CryptCNGSignAndEncodeHash(
        BCRYPT_KEY_HANDLE hKey,
        __int64 a2,
        _CRYPT_ALGORITHM_IDENTIFIER *a3,
        const unsigned __int16 *a4,
        wchar_t *String1,
        const unsigned __int16 *a6,
        PUCHAR pbInput,
        ULONG cbInput,
        unsigned __int8 *pbOutput,
        unsigned int *pcbResult)
{
  unsigned int v11; // ebx
  ULONG cbOutput; // eax
  NTSTATUS v13; // eax
  DWORD v14; // ecx
  const unsigned __int16 *pPaddingInfo; // [rsp+78h] [rbp+20h] BYREF

  pPaddingInfo = a4;
  v11 = 0;
  if ( _wcsicmp(String1, L"RSA") != 0 )
  {
    v14 = 50;
    goto LABEL_8;
  }
  pPaddingInfo = a6;
  cbOutput = 0;
  if ( pbOutput != nullptr )
    cbOutput = *pcbResult;
  v13 = BCryptSignHash(hKey, &pPaddingInfo, pbInput, cbInput, pbOutput, cbOutput, pcbResult, 2u);
  if ( v13 != 0 )
  {
    v14 = v13;
LABEL_8:
    SetLastError(v14);
    return v11;
  }
  return 1;
}


// ==================== 0x180008ebc: I_CryptReleaseCNGAlgorithmProvider ====================
void __fastcall I_CryptReleaseCNGAlgorithmProvider(HLOCAL hMem)
{
  DWORD LastError; // eax
  void *v3; // rcx
  DWORD v4; // edi

  if ( hMem != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)hMem + 2, 0xFFFFFFFF) == 1 )
  {
    LastError = GetLastError();
    v3 = *((void **)hMem + 4);
    v4 = LastError;
    if ( v3 != nullptr )
      BCryptCloseAlgorithmProvider(v3, 0);
    PkiFree(hMem);
    SetLastError(v4);
  }
}


// ==================== 0x180008f28: EncodeCNGRSAPublicKey ====================
__int64 __fastcall EncodeCNGRSAPublicKey(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  _CERT_SIGNED_CONTENT_INFO *v9; // rdi
  NTSTATUS v10; // eax
  DWORD v11; // ecx
  DWORD LastError; // esi
  UCHAR *v14; // rax
  ULONG pcbResult; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  *a3 = 0;
  pcbResult = 0;
  *a4 = 0;
  v9 = nullptr;
  v10 = BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a1 + 8), nullptr, L"RSAPUBLICBLOB", nullptr, 0, &pcbResult, 0);
  if ( v10 != 0 )
    goto LABEL_4;
  if ( pcbResult < 0x18 )
  {
    v10 = 122;
LABEL_4:
    v11 = v10;
    goto LABEL_5;
  }
  v14 = (UCHAR *)ICM_Alloc(pcbResult);
  v9 = (_CERT_SIGNED_CONTENT_INFO *)v14;
  if ( v14 != nullptr )
  {
    v10 = BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a1 + 8), nullptr, L"RSAPUBLICBLOB", v14, pcbResult, &pcbResult, 0);
    if ( v10 == 0 )
    {
      *a4 = 0;
      v4 = iumCryptEncodeObjectEx(a2, (const char *)0x48, v9, 0x8000, &PkiEncodePara, a3, a4);
      LastError = GetLastError();
      goto LABEL_6;
    }
    goto LABEL_4;
  }
  v11 = 0x8007000E;
LABEL_5:
  SetLastError(v11);
  LastError = GetLastError();
  if ( v9 != nullptr )
LABEL_6:
    PkiFree(v9);
  SetLastError(LastError);
  return v4;
}


// ==================== 0x180009074: I_CertEncodePublicKeyInfo ====================
__int64 __fastcall I_CertEncodePublicKeyInfo(
        _BYTE *Src,
        const void *a2,
        unsigned int a3,
        const void *a4,
        size_t Size,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  char *v8; // r12
  int v9; // ebp
  __int64 v10; // rdx
  DWORD v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // esi
  int v14; // ebp
  char *v15; // rsi

  v7 = 0;
  if ( a6 == 0 )
    *a7 = 0;
  v8 = nullptr;
  v9 = *a7 - 48;
  if ( v9 >= 0 )
    v8 = (char *)(a6 + 48);
  if ( Src != nullptr )
  {
    v10 = -1;
    do
      ++v10;
    while ( Src[v10] != 0 );
    if ( (unsigned int)v10 > 0xFFF )
    {
      v11 = 534;
LABEL_20:
      SetLastError(v11);
      return v7;
    }
  }
  else
  {
    LODWORD(v10) = 0;
  }
  v12 = v10 + 1;
  v13 = v12 + 7;
  v14 = v9 - (a3 + ((Size + 7) & 0xFFFFFFF8) + ((v12 + 7) & 0xFFFFFFF8));
  if ( v14 < 0 )
  {
    *a7 -= v14;
    if ( a6 != 0 )
    {
      v11 = 234;
      goto LABEL_20;
    }
  }
  else
  {
    *(_OWORD *)a6 = 0;
    *(_OWORD *)(a6 + 16) = 0;
    *(_OWORD *)(a6 + 32) = 0;
    *(_QWORD *)a6 = v8;
    memcpy_0(v8, Src, v12);
    v15 = &v8[v13 & 0xFFFFFFF8];
    if ( (_DWORD)Size != 0 && a4 != nullptr )
    {
      *(_DWORD *)(a6 + 8) = Size;
      *(_QWORD *)(a6 + 16) = v15;
      memcpy_0(v15, a4, (unsigned int)Size);
      v15 += ((_DWORD)Size + 7) & 0xFFFFFFF8;
    }
    *(_QWORD *)(a6 + 32) = v15;
    *(_DWORD *)(a6 + 24) = a3;
    memcpy_0(v15, a2, a3);
    *a7 -= v14;
  }
  return 1;
}


// ==================== 0x1800091d0: I_CryptCNGSignCertificate ====================
__int64 __fastcall I_CryptCNGSignCertificate(
        __int64 a1,
        void *a2,
        void *a3,
        const BYTE *a4,
        DWORD cbEncoded,
        __int64 a6,
        __int64 a7,
        unsigned __int8 *a8,
        unsigned int *a9)
{
  const WCHAR *v9; // rbp
  wchar_t *v10; // r13
  BYTE *pbComputedHash; // rbx
  ULONG v14; // esi
  __int64 v15; // rdx
  _CRYPT_ALGORITHM_IDENTIFIER *v16; // r8
  const unsigned __int16 *v17; // r9
  DWORD LastError; // esi
  unsigned int v19; // ebp
  unsigned __int8 *v21; // rdi
  unsigned int *v22; // r15
  unsigned __int8 *v23; // rdx
  unsigned __int8 v24; // cl
  DWORD pcbComputedHash; // [rsp+90h] [rbp+18h] BYREF

  pcbComputedHash = (unsigned int)a3;
  v9 = *(const WCHAR **)(a1 + 48);
  v10 = *(wchar_t **)(a1 + 56);
  pbComputedHash = nullptr;
  pcbComputedHash = 0;
  if ( !CryptHashCertificate2(v9, (DWORD)a2, a3, nullptr, 0, nullptr, &pcbComputedHash) )
    goto LABEL_4;
  v14 = pcbComputedHash;
  pbComputedHash = (BYTE *)ICM_Alloc(pcbComputedHash);
  if ( pbComputedHash == nullptr )
  {
    SetLastError(0x8007000E);
LABEL_4:
    LastError = GetLastError();
    v19 = 0;
    goto LABEL_5;
  }
  v21 = a8;
  if ( a8 != nullptr )
  {
    if ( !CryptHashCertificate2(v9, v15, v16, a4, cbEncoded, pbComputedHash, &pcbComputedHash) )
      goto LABEL_4;
    v14 = pcbComputedHash;
  }
  v22 = a9;
  if ( (unsigned int)I_CryptCNGSignAndEncodeHash(a2, v15, v16, v17, v10, v9, pbComputedHash, v14, v21, a9) == 0 )
    goto LABEL_4;
  LastError = 0;
  v19 = 1;
  if ( v21 != nullptr && *v22 != 0 )
  {
    v23 = &v21[*v22 - 1];
    if ( v21 < v23 )
    {
      do
      {
        v24 = *v23;
        *v23-- = *v21;
        *v21++ = v24;
      }
      while ( v21 < v23 );
LABEL_5:
      if ( pbComputedHash == nullptr )
        goto LABEL_7;
    }
  }
  PkiFree(pbComputedHash);
LABEL_7:
  if ( LastError != 0 )
    SetLastError(LastError);
  return v19;
}


// ==================== 0x180009364: ?I_CryptGetOIDInfoFromCNGKey@@YAPEBU_CRYPT_OID_INFO@@PEAU_CNG_NCRYPT_OR_BCRYPT_KEY@@@Z ====================
const _CRYPT_OID_INFO *__fastcall I_CryptGetOIDInfoFromCNGKey(BCRYPT_HANDLE *a1)
{
  UCHAR *v1; // rbx
  DWORD LastError; // ebp
  UCHAR *v4; // rdi
  NTSTATUS Property; // eax
  DWORD v6; // ecx
  NTSTATUS v7; // esi
  int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  const _CRYPT_OID_INFO *OIDInfo; // rsi
  ULONG cbOutput; // [rsp+60h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp+10h] BYREF

  v1 = nullptr;
  cbOutput = 0;
  pcbResult = 0;
  LastError = 0;
  v4 = nullptr;
  Property = BCryptGetProperty(a1[1], L"AlgorithmName", nullptr, 0, &cbOutput, 0);
  if ( Property != 0 )
  {
    v6 = Property;
    goto LABEL_20;
  }
  v1 = (UCHAR *)ICM_Alloc(cbOutput + 2LL);
  if ( v1 == nullptr )
  {
    v6 = 0x8007000E;
    goto LABEL_20;
  }
  v7 = BCryptGetProperty(a1[1], L"AlgorithmName", v1, cbOutput, &cbOutput, 0);
  if ( v7 != 0
    || (_wcsicmp((const wchar_t *)v1, L"ECDSA") == 0 || _wcsicmp((const wchar_t *)v1, L"ECDH") == 0)
    && ((v7 = BCryptGetProperty(a1[1], L"ECCCurveName", nullptr, 0, &pcbResult, 0)) != 0
     || (v4 = (UCHAR *)ICM_Alloc(pcbResult)) == nullptr
     || (v7 = BCryptGetProperty(a1[1], L"ECCCurveName", v4, pcbResult, &pcbResult, 0)) != 0) )
  {
    v6 = v7;
LABEL_20:
    SetLastError(v6);
    LastError = GetLastError();
    OIDInfo = nullptr;
    if ( v1 == nullptr )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( _wcsicmp((const wchar_t *)v1, L"ECDSA") == 0 )
  {
    v8 = -2147483646;
LABEL_15:
    v9 = (__int64)v4;
    v10 = 1073741827;
    goto LABEL_17;
  }
  if ( _wcsicmp((const wchar_t *)v1, L"ECDH") == 0 )
  {
    v8 = 1073741826;
    goto LABEL_15;
  }
  v8 = 5;
  v9 = (__int64)v1;
  v10 = 3;
LABEL_17:
  OIDInfo = iumCryptFindOIDInfo(v8, v9, v10);
  if ( OIDInfo == nullptr )
  {
    v6 = 0x80091002;
    goto LABEL_20;
  }
LABEL_21:
  PkiFree(v1);
LABEL_22:
  if ( v4 != nullptr )
    PkiFree(v4);
  if ( LastError != 0 )
    SetLastError(LastError);
  return OIDInfo;
}


// ==================== 0x180009588: ?I_EncodeCNGECCParameters@@YAHPEBU_CRYPT_OID_INFO@@PEAU_CNG_NCRYPT_OR_BCRYPT_KEY@@KPEAPEAEPEAK@Z ====================
__int64 __fastcall I_EncodeCNGECCParameters(
        const _CRYPT_OID_INFO *a1,
        BCRYPT_HANDLE *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  const _CRYPT_OID_INFO *v9; // rdi
  const _CRYPT_OID_INFO *OIDInfoFromCNGKey; // rax
  DWORD v11; // ecx
  DWORD LastError; // eax

  v5 = 0;
  v9 = a1;
  if ( a4 == nullptr || a5 == nullptr )
  {
    v11 = 0x80070057;
    goto LABEL_10;
  }
  if ( a1 == nullptr )
  {
LABEL_8:
    v11 = 0x80091002;
LABEL_10:
    SetLastError(v11);
    goto LABEL_11;
  }
  if ( _wcsicmp((const wchar_t *)a1[1].pszOID, L"CryptOIDInfoECCParameters") == 0 )
  {
LABEL_7:
    *a5 = 0;
    return (unsigned int)iumCryptEncodeObjectEx(
                           a3,
                           (const char *)0x49,
                           (_CERT_SIGNED_CONTENT_INFO *)&v9->pszOID,
                           0x8000,
                           &PkiEncodePara,
                           a4,
                           a5);
  }
  OIDInfoFromCNGKey = I_CryptGetOIDInfoFromCNGKey(a2);
  v9 = OIDInfoFromCNGKey;
  if ( OIDInfoFromCNGKey != nullptr )
  {
    if ( _wcsicmp((const wchar_t *)OIDInfoFromCNGKey[1].pszOID, L"CryptOIDInfoECCParameters") == 0 )
      goto LABEL_7;
    goto LABEL_8;
  }
LABEL_11:
  LastError = GetLastError();
  if ( LastError != 0 )
    SetLastError(LastError);
  return v5;
}


// ==================== 0x1800096a0: I_EncodeCNGECCPublicKeyAndParameters ====================
__int64 __fastcall I_EncodeCNGECCPublicKeyAndParameters(
        const _CRYPT_OID_INFO *a1,
        BCRYPT_HANDLE *a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6,
        unsigned __int8 **a7,
        unsigned int *a8)
{
  int v8; // ebx
  UCHAR *v11; // r14
  NTSTATUS v12; // eax
  unsigned int v13; // esi
  DWORD v14; // ecx
  unsigned int *v15; // rdi
  DWORD LastError; // r15d
  int v17; // ebp
  size_t v18; // rbx
  int v19; // r8d
  int v20; // ebp
  _BYTE *v21; // rax
  _BYTE *v22; // r14
  DWORD v23; // ecx
  UCHAR *v24; // rax
  unsigned __int8 **v25; // r9
  DWORD v26; // ebx
  SIZE_T uBytes; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp+18h]

  v30 = a3;
  v8 = 0;
  LODWORD(uBytes) = 0;
  v11 = nullptr;
  v12 = BCryptExportKey(a2[1], nullptr, L"ECCPUBLICBLOB", nullptr, 0, (ULONG *)&uBytes, 0);
  v13 = 1;
  if ( v12 != 0 )
    goto LABEL_4;
  if ( (unsigned int)uBytes < 8 )
  {
    v12 = 122;
LABEL_4:
    v14 = v12;
    goto LABEL_5;
  }
  v24 = (UCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
  v15 = (unsigned int *)v24;
  v11 = v24;
  if ( v24 != nullptr )
  {
    v12 = BCryptExportKey(a2[1], nullptr, L"ECCPUBLICBLOB", v24, uBytes, (ULONG *)&uBytes, 0);
    if ( v12 == 0 )
    {
      v17 = uBytes;
      v8 = 1;
      LastError = GetLastError();
      goto LABEL_7;
    }
    goto LABEL_4;
  }
  SetLastError(0x8007000E);
  v14 = 0x8007000E;
LABEL_5:
  SetLastError(v14);
  v15 = nullptr;
  LastError = GetLastError();
  v17 = 0;
  if ( v11 != nullptr )
    PkiFree(v11);
LABEL_7:
  SetLastError(LastError);
  if ( v8 == 0 )
  {
LABEL_21:
    v13 = 0;
    goto LABEL_22;
  }
  v18 = v15[1];
  if ( (unsigned int)(v18 - 1) > 0xFFFE || (v19 = 2 * v18, v17 != (unsigned int)(2 * v18) + 8LL) )
  {
    v23 = 13;
    goto LABEL_20;
  }
  v20 = v19 + 1;
  v21 = (_BYTE *)PkiNonzeroAlloc((unsigned int)(v19 + 1));
  v22 = v21;
  if ( v21 == nullptr )
  {
    v23 = 0x8007000E;
LABEL_20:
    SetLastError(v23);
    goto LABEL_21;
  }
  *a5 = v21;
  *a6 = v20;
  *v21 = 4;
  memcpy_0(v21 + 1, v15 + 2, v18);
  memcpy_0(&v22[v18 + 1], (char *)v15 + v18 + 8, v18);
  v25 = a7;
  *v30 = "1.2.840.10045.2.1";
  if ( v25 != nullptr && a8 != nullptr )
    v13 = I_EncodeCNGECCParameters(a1, a2, a4, v25, a8);
LABEL_22:
  v26 = GetLastError();
  if ( v15 != nullptr )
    PkiFree(v15);
  SetLastError(v26);
  return v13;
}


// ==================== 0x180009920: ?iumCryptExportPublicKeyInfoFromBCryptKeyHandle@@YAHPEAXKPEADK0PEAU_CERT_PUBLIC_KEY_INFO@@PEAK@Z ====================
__int64 __fastcall iumCryptExportPublicKeyInfoFromBCryptKeyHandle(
        void *a1,
        unsigned int a2,
        char *a3,
        __int64 a4,
        void *a5,
        _CERT_PUBLIC_KEY_INFO *a6,
        unsigned int *a7)
{
  DWORD LastError; // ebx
  unsigned int v8; // esi
  const _CRYPT_OID_INFO *OIDInfoFromCNGKey; // rax
  const _CRYPT_OID_INFO *v11; // rdi
  const wchar_t *v12; // rcx
  char *v13; // rcx
  DWORD v14; // ecx
  unsigned int v15; // edi
  size_t Size; // [rsp+20h] [rbp-50h]
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  HLOCAL v19; // [rsp+48h] [rbp-28h] BYREF
  void *Src; // [rsp+50h] [rbp-20h] BYREF
  BCRYPT_HANDLE v21[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+20h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+30h] BYREF

  LastError = 0;
  hMem = nullptr;
  v8 = 0;
  v22 = 0;
  v19 = nullptr;
  v21[0] = nullptr;
  v21[1] = a1;
  v23 = 0;
  if ( a3 != nullptr
    || (OIDInfoFromCNGKey = I_CryptGetOIDInfoFromCNGKey(v21), v11 = OIDInfoFromCNGKey, OIDInfoFromCNGKey == nullptr) )
  {
    v14 = 0x80070057;
LABEL_12:
    SetLastError(v14);
    goto LABEL_13;
  }
  v12 = *(const wchar_t **)&OIDInfoFromCNGKey[1].cbSize;
  Src = (void *)OIDInfoFromCNGKey->pszOID;
  if ( _wcsicmp(v12, L"RSA") != 0 )
  {
    if ( (unsigned int)I_EncodeCNGECCPublicKeyAndParameters(
                         v11,
                         v21,
                         &Src,
                         a2,
                         &hMem,
                         &v22,
                         (unsigned __int8 **)&v19,
                         &v23) != 0 )
    {
      v13 = (char *)Src;
      v8 = v23;
      goto LABEL_8;
    }
  }
  else if ( (unsigned int)EncodeCNGRSAPublicKey((__int64)v21, a2, &hMem, &v22) != 0 )
  {
    v13 = "1.2.840.113549.1.1.1";
LABEL_8:
    if ( v13 != nullptr )
    {
      LODWORD(Size) = v8;
      v15 = I_CertEncodePublicKeyInfo(v13, hMem, v22, v19, Size, (__int64)a6, a7);
      goto LABEL_14;
    }
    v14 = 50;
    goto LABEL_12;
  }
LABEL_13:
  LastError = GetLastError();
  v15 = 0;
LABEL_14:
  if ( hMem != nullptr )
    PkiFree(hMem);
  if ( v19 != nullptr )
    PkiFree(v19);
  if ( LastError != 0 )
    SetLastError(LastError);
  return v15;
}


// ==================== 0x180009ab0: ?iumCryptSignAndEncodeCertificate@@YAHPEAXKKPEBDPEBXPEAU_CRYPT_ALGORITHM_IDENTIFIER@@2PEAEPEAK@Z ====================
__int64 __fastcall iumCryptSignAndEncodeCertificate(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        _CERT_SIGNED_CONTENT_INFO *a5,
        __int64 pcbSignature,
        const void *a7,
        unsigned __int8 *a8,
        unsigned int *a9)
{
  __int64 v12; // rax
  BYTE *v13; // xmm1_8
  DWORD v14; // edx
  DWORD v15; // r8d
  BYTE *pbSignature; // rax
  DWORD v17; // edx
  DWORD v18; // r8d
  unsigned __int8 *v19; // rbx
  unsigned int *v20; // rdi
  unsigned int v21; // ebx
  void *pvHashAuxInfo; // [rsp+38h] [rbp-31h]
  void *pvHashAuxInfoa; // [rsp+38h] [rbp-31h]
  _CERT_SIGNED_CONTENT_INFO cbEncodedToBeSigned; // [rsp+58h] [rbp-11h] BYREF

  memset_0(&cbEncodedToBeSigned, 0, sizeof(cbEncodedToBeSigned));
  v12 = pcbSignature;
  LODWORD(pcbSignature) = 0;
  cbEncodedToBeSigned.ToBeSigned.cbData = 0;
  v13 = *(BYTE **)(v12 + 16);
  *(_OWORD *)&cbEncodedToBeSigned.SignatureAlgorithm.pszObjId = *(_OWORD *)v12;
  cbEncodedToBeSigned.SignatureAlgorithm.Parameters.pbData = v13;
  if ( (unsigned int)iumCryptEncodeObjectEx(
                       a3,
                       a4,
                       a5,
                       0x8000,
                       &PkiEncodePara,
                       &cbEncodedToBeSigned.ToBeSigned.pbData,
                       &cbEncodedToBeSigned.ToBeSigned.cbData) != 0
    && (CryptSignCertificate(
          hCryptProvOrNCryptKey,
          v14,
          v15,
          cbEncodedToBeSigned.ToBeSigned.pbData,
          cbEncodedToBeSigned.ToBeSigned.cbData,
          &cbEncodedToBeSigned.SignatureAlgorithm,
          pvHashAuxInfo,
          nullptr,
          (DWORD *)&pcbSignature),
        (_DWORD)pcbSignature != 0)
    && (pbSignature = (BYTE *)PkiNonzeroAlloc((unsigned int)pcbSignature),
        cbEncodedToBeSigned.Signature.pbData = pbSignature,
        pbSignature != nullptr)
    && ((v19 = a8, cbEncodedToBeSigned.Signature.cbData = pcbSignature, a8 == nullptr)
     || CryptSignCertificate(
          hCryptProvOrNCryptKey,
          v17,
          v18,
          cbEncodedToBeSigned.ToBeSigned.pbData,
          cbEncodedToBeSigned.ToBeSigned.cbData,
          &cbEncodedToBeSigned.SignatureAlgorithm,
          pvHashAuxInfoa,
          pbSignature,
          &cbEncodedToBeSigned.Signature.cbData)) )
  {
    v20 = a9;
    v21 = iumCryptEncodeObjectEx(a3, (const char *)1, &cbEncodedToBeSigned, 0, nullptr, v19, a9);
    if ( v21 == 0 && *v20 != 0 && (unsigned int)pcbSignature > cbEncodedToBeSigned.Signature.cbData )
      *v20 = *v20 - cbEncodedToBeSigned.Signature.cbData + pcbSignature + 4;
  }
  else
  {
    v21 = 0;
    *a9 = 0;
  }
  PkiFree(cbEncodedToBeSigned.ToBeSigned.pbData);
  PkiFree(cbEncodedToBeSigned.Signature.pbData);
  return v21;
}


// ==================== 0x180009c44: CryptHashCertificate2 ====================
BOOL __stdcall CryptHashCertificate2(
        LPCWSTR pwszCNGHashAlgid,
        DWORD dwFlags,
        void *pvReserved,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        BYTE *pbComputedHash,
        DWORD *pcbComputedHash)
{
  UCHAR *v7; // rsi
  DWORD LastError; // r14d
  ULONG v10; // ebp
  char *CNGHashProvider; // rax
  DWORD *v12; // r15
  char *v13; // rbx
  BYTE *v14; // rdi
  DWORD v15; // ecx
  BOOL v16; // edi
  UCHAR *v18; // rax
  NTSTATUS v19; // eax
  BCRYPT_HASH_HANDLE hHash; // [rsp+80h] [rbp+18h] BYREF

  v7 = nullptr;
  hHash = nullptr;
  LastError = 0;
  v10 = 0;
  CNGHashProvider = I_CryptGetCNGHashProvider(pwszCNGHashAlgid);
  v12 = pcbComputedHash;
  v13 = CNGHashProvider;
  if ( CNGHashProvider == nullptr )
    goto LABEL_6;
  v14 = pbComputedHash;
  v10 = *((_DWORD *)CNGHashProvider + 11);
  if ( pbComputedHash != nullptr )
  {
    if ( *pcbComputedHash < v10 )
    {
      v15 = 234;
LABEL_5:
      SetLastError(v15);
LABEL_6:
      LastError = GetLastError();
      v16 = false;
      goto LABEL_7;
    }
    v18 = (UCHAR *)ICM_Alloc(*((unsigned int *)CNGHashProvider + 10));
    v7 = v18;
    if ( v18 == nullptr )
    {
      v15 = 0x8007000E;
      goto LABEL_5;
    }
    v19 = BCryptCreateHash(*((BCRYPT_ALG_HANDLE *)v13 + 4), &hHash, v18, *((_DWORD *)v13 + 10), nullptr, 0, 0);
    if ( v19 != 0
      || (v19 = BCryptHashData(hHash, (PUCHAR)pbEncoded, cbEncoded, 0)) != 0
      || (v19 = BCryptFinishHash(hHash, v14, v10, 0)) != 0 )
    {
      v15 = v19;
      goto LABEL_5;
    }
  }
  v16 = true;
LABEL_7:
  if ( hHash != nullptr )
    BCryptDestroyHash(hHash);
  if ( v7 != nullptr )
    PkiFree(v7);
  I_CryptReleaseCNGAlgorithmProvider(v13);
  if ( LastError != 0 )
    SetLastError(LastError);
  *v12 = v10;
  return v16;
}


// ==================== 0x180009dcc: CryptSignCertificate ====================
BOOL __stdcall CryptSignCertificate(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        DWORD dwKeySpec,
        DWORD dwCertEncodingType,
        const BYTE *pbEncodedToBeSigned,
        DWORD cbEncodedToBeSigned,
        PCRYPT_ALGORITHM_IDENTIFIER pSignatureAlgorithm,
        const void *pvHashAuxInfo,
        BYTE *pbSignature,
        DWORD *pcbSignature)
{
  const _CRYPT_OID_INFO *OIDInfo; // rcx
  void *v12; // r8
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]

  OIDInfo = iumCryptFindOIDInfo(1, (__int64)pSignatureAlgorithm->pszObjId, 0x40000004u);
  if ( OIDInfo != nullptr )
    return I_CryptCNGSignCertificate(
             (__int64)OIDInfo,
             (void *)hCryptProvOrNCryptKey,
             v12,
             pbEncodedToBeSigned,
             cbEncodedToBeSigned,
             v14,
             v15,
             pbSignature,
             pcbSignature);
  *pcbSignature = 0;
  SetLastError(0x80090008);
  return false;
}


// ==================== 0x180009e5c: FreeCryptTls ====================
__int64 __fastcall FreeCryptTls(_QWORD *hMem)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  void *v4; // rcx

  v1 = hMem[2];
  if ( v1 != 0 )
    *(_QWORD *)(v1 + 24) = hMem[3];
  v3 = hMem[3];
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 16) = hMem[2];
  }
  else if ( hMem == qword_180012918 )
  {
    qword_180012918 = (HLOCAL)hMem[2];
  }
  v4 = (void *)hMem[1];
  if ( v4 != nullptr )
    PkiFree(v4);
  return PkiFree(hMem);
}


// ==================== 0x180009ec0: ?GetCryptTls@@YAPEAPEAXKH@Z ====================
void **__fastcall GetCryptTls(int a1)
{
  unsigned int v1; // edi
  _QWORD *Value; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // ebp
  unsigned int v6; // esi
  DWORD v7; // ecx
  unsigned int v8; // eax
  char *v9; // rdi
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rax

  v1 = a1 - 1;
  if ( a1 == 0 )
  {
    SetLastError(0x80070057);
    return nullptr;
  }
  Value = TlsGetValue(dwTlsIndex);
  v4 = Value;
  if ( Value != nullptr )
    v5 = *(_DWORD *)Value;
  else
    v5 = 0;
  if ( v1 < v5 )
    return (void **)Value[1];
  EnterCriticalSection(&stru_180012BC0);
  v6 = dword_1800128E8;
  if ( v1 < dword_1800128E8 )
  {
    v8 = 16;
    if ( v4 != nullptr )
    {
      v9 = (char *)v4[1];
      if ( (unsigned int)dword_1800128E8 <= 0x10 )
      {
LABEL_29:
        if ( v5 < v6 )
          memset_0(&v9[8 * v5], 0, 8LL * (v6 - v5));
        v4[1] = v9;
        *(_DWORD *)v4 = v6;
        goto LABEL_16;
      }
      v9 = (char *)PkiRealloc(v4[1], 8LL * (unsigned int)dword_1800128E8);
      if ( v9 == nullptr )
      {
LABEL_13:
        v7 = 0x8007000E;
        goto LABEL_14;
      }
    }
    else
    {
      if ( (unsigned int)dword_1800128E8 > 0x10 )
        v8 = dword_1800128E8;
      v10 = 8LL * v8;
      if ( v10 > 0xFFFFFFFF )
        goto LABEL_13;
      v9 = (char *)ICM_Alloc((unsigned int)v10);
      if ( v9 == nullptr )
        goto LABEL_13;
      v11 = ICM_Alloc(0x20u);
      v4 = v11;
      if ( v11 == nullptr )
      {
        PkiFree(v9);
        goto LABEL_13;
      }
      if ( !TlsSetValue(dwTlsIndex, v11) )
      {
        PkiFree(v4);
        PkiFree(v9);
        goto LABEL_15;
      }
      v12 = qword_180012918;
      v4[3] = 0;
      v4[2] = v12;
      if ( v12 != nullptr )
        v12[3] = v4;
      qword_180012918 = v4;
    }
    v6 = dword_1800128E8;
    goto LABEL_29;
  }
  v7 = 0x80070057;
LABEL_14:
  SetLastError(v7);
LABEL_15:
  v9 = nullptr;
LABEL_16:
  LeaveCriticalSection(&stru_180012BC0);
  return (void **)v9;
}


// ==================== 0x18000a080: ?I_CryptGetAsn1Tls@@YAPEAU_ASN1_TLS_ENTRY@@K@Z ====================
void **__fastcall I_CryptGetAsn1Tls(int a1)
{
  void **result; // rax
  void **v3; // rdi
  __int64 v4; // rsi
  HLOCAL v5; // rax
  HLOCAL v6; // rbx

  result = GetCryptTls(a1);
  v3 = result;
  if ( result != nullptr )
  {
    v4 = (unsigned int)(a1 - 1);
    result = (void **)result[v4];
    if ( result == nullptr )
    {
      v5 = ICM_Alloc(0x10u);
      v6 = v5;
      if ( v5 != nullptr )
        v3[v4] = v5;
      else
        SetLastError(0x8007000E);
      return (void **)v6;
    }
  }
  return result;
}


// ==================== 0x18000a0f0: ?I_CryptTlsDllMain@@YAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall I_CryptTlsDllMain(HINSTANCE a1, int a2, void *a3)
{
  unsigned int v3; // ebx
  unsigned int *Value; // rax
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // r12
  _QWORD *v10; // r15

  v3 = 0;
  switch ( a2 )
  {
    case 0:
    case 3:
      Value = (unsigned int *)TlsGetValue(dwTlsIndex);
      v6 = Value;
      if ( Value != nullptr )
      {
        v7 = *Value;
        EnterCriticalSection(&stru_180012BC0);
        if ( (_DWORD)v7 != 0 )
        {
          v8 = 0;
          v9 = 0;
          do
          {
            v10 = *(_QWORD **)(v9 + v6[1]);
            if ( v10 != nullptr )
            {
              if ( *(_DWORD *)((char *)hMem + v8) == 1 )
              {
                if ( *(_QWORD *)((char *)hMem + v8 + 8) != 0 )
                {
                  LeaveCriticalSection(&stru_180012BC0);
                  (*(void (__fastcall **)(_QWORD *))((char *)hMem + v8 + 8))(v10);
                  EnterCriticalSection(&stru_180012BC0);
                }
              }
              else if ( *(_DWORD *)((char *)hMem + v8) == 3 )
              {
                if ( *v10 != 0 )
                  ASN1_CloseEncoder(*v10);
                if ( v10[1] != 0 )
                  ASN1_CloseDecoder();
                PkiFree(v10);
                *(_QWORD *)(v9 + v6[1]) = 0;
              }
            }
            v9 += 8;
            v8 += 16;
            --v7;
          }
          while ( v7 != 0 );
        }
        FreeCryptTls(v6);
        TlsSetValue(dwTlsIndex, nullptr);
        LeaveCriticalSection(&stru_180012BC0);
      }
      if ( a2 == 0 )
      {
        while ( qword_180012918 != nullptr )
          FreeCryptTls(qword_180012918);
        if ( hMem != nullptr )
        {
          PkiFree(hMem);
          hMem = nullptr;
        }
        dword_1800128E8 = 0;
        dword_1800128D8 = 0;
        DeleteCriticalSection(&stru_180012BC0);
        TlsFree(dwTlsIndex);
        dwTlsIndex = 0xFFFFFFFF;
      }
      return 1;
    case 1:
      if ( (unsigned int)Pki_InitializeCriticalSection(&stru_180012BC0) != 0 )
      {
        dwTlsIndex = TlsAlloc();
        if ( dwTlsIndex != -1 )
          return 1;
        DeleteCriticalSection(&stru_180012BC0);
      }
      return v3;
    default:
      return 1;
  }
}


// ==================== 0x18000a324: I_CryptAllocTls ====================
__int64 I_CryptAllocTls()
{
  unsigned int v0; // ebx
  _DWORD *v1; // rcx
  int v2; // eax
  HLOCAL v3; // rcx
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  __int64 v6; // rax

  EnterCriticalSection(&stru_180012BC0);
  v0 = dword_1800128D8;
  if ( dword_1800128D8 != 0 )
  {
    v1 = (char *)hMem + 16 * (unsigned int)(dword_1800128D8 - 1);
    v2 = v1[2];
    *((_QWORD *)v1 + 1) = 0;
    dword_1800128D8 = v2;
    *v1 = 1;
    goto LABEL_11;
  }
  v3 = hMem;
  if ( hMem != nullptr )
  {
    v4 = dword_1800128E8;
    if ( (unsigned int)dword_1800128E8 < 0x10 )
      goto LABEL_8;
    v5 = (HLOCAL)PkiRealloc(hMem, 16LL * (unsigned int)(dword_1800128E8 + 1));
  }
  else
  {
    v5 = ICM_Alloc(0x100u);
  }
  v4 = dword_1800128E8;
  v3 = v5;
LABEL_8:
  if ( v3 != nullptr )
  {
    v6 = 2LL * v4;
    hMem = v3;
    *((_DWORD *)v3 + 2 * v6) = 1;
    *((_QWORD *)v3 + v6 + 1) = 0;
    v0 = v4 + 1;
    dword_1800128E8 = v0;
  }
  else
  {
    SetLastError(0x8007000E);
    v0 = 0;
  }
LABEL_11:
  LeaveCriticalSection(&stru_180012BC0);
  return v0;
}


// ==================== 0x18000a400: I_CryptGetAsn1Encoder ====================
ASN1encoding_t __stdcall I_CryptGetAsn1Encoder(HCRYPTASN1MODULE hAsn1Module)
{
  void *v1; // rdi
  void **Asn1Tls; // rax
  void **v4; // rsi
  ASN1encoding_t result; // rax
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rbp
  int v9; // eax
  DWORD v10; // ecx
  ASN1encoding_t v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = nullptr;
  if ( hAsn1Module != 0 )
  {
    Asn1Tls = I_CryptGetAsn1Tls(hAsn1Module);
    v4 = Asn1Tls;
    if ( Asn1Tls != nullptr )
    {
      result = *Asn1Tls;
      v11 = result;
      if ( result != nullptr )
        return result;
      EnterCriticalSection(&stru_180012BC0);
      v6 = 2LL * (hAsn1Module - 1);
      v7 = *((_DWORD *)hMem + 4 * hAsn1Module - 4);
      v8 = *((_QWORD *)hMem + v6 + 1);
      LeaveCriticalSection(&stru_180012BC0);
      if ( v7 == 3 && v8 != 0 )
      {
        v9 = ASN1_CreateEncoder(v8, &v11, 0, 0, 0);
        if ( v9 == 0 )
        {
          *v4 = v11;
          return v11;
        }
        v10 = -2146882280 - v9;
        if ( v9 >= 0 )
          v10 = v9 - 2146882024;
      }
      else
      {
        v10 = 0x80070057;
      }
      SetLastError(v10);
      return v1;
    }
  }
  return nullptr;
}


// ==================== 0x18000a504: I_CryptSetAsn1Module ====================
void __fastcall I_CryptSetAsn1Module(int a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8

  EnterCriticalSection(&stru_180012BC0);
  v4 = hMem;
  v5 = 2LL * (unsigned int)(a1 - 1);
  *((_DWORD *)hMem + 2 * v5) = 3;
  v4[v5 + 1] = a2;
  LeaveCriticalSection(&stru_180012BC0);
}


// ==================== 0x18000a564: I_CryptUninstallAsn1Module ====================
BOOL __stdcall I_CryptUninstallAsn1Module(HCRYPTASN1MODULE hAsn1Module)
{
  BOOL v1; // ebx
  __int64 v2; // rbp
  _DWORD *v4; // rcx
  int v5; // r13d
  _QWORD *v6; // rax
  _QWORD *v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // r14
  int v10; // eax

  v1 = false;
  v2 = hAsn1Module - 1;
  if ( hAsn1Module != 0 )
  {
    EnterCriticalSection(&stru_180012BC0);
    if ( (unsigned int)v2 >= dword_1800128E8
      || (v4 = hMem, (((v5 = *((_DWORD *)hMem + 4 * (unsigned int)v2)) - 1) & 0xFFFFFFFD) != 0) )
    {
      SetLastError(0x80070057);
    }
    else
    {
      v6 = qword_180012918;
      if ( qword_180012918 != nullptr )
      {
        do
        {
          v7 = (_QWORD *)v6[2];
          if ( *(_DWORD *)v6 > (unsigned int)v2 )
          {
            _mm_lfence();
            v8 = v6[1];
            v9 = *(_QWORD **)(v8 + 8 * v2);
            if ( v9 != nullptr )
            {
              *(_QWORD *)(v8 + 8 * v2) = 0;
              if ( v5 == 3 )
              {
                if ( *v9 != 0 )
                  ASN1_CloseEncoder(*v9);
                if ( v9[1] != 0 )
                  ASN1_CloseDecoder();
                PkiFree(v9);
              }
            }
          }
          v6 = v7;
        }
        while ( v7 != nullptr );
        v4 = hMem;
      }
      v10 = dword_1800128D8;
      v4[4 * (unsigned int)v2] = 0;
      v1 = true;
      v4[4 * (unsigned int)v2 + 2] = v10;
      dword_1800128D8 = hAsn1Module;
    }
    LeaveCriticalSection(&stru_180012BC0);
  }
  else
  {
    SetLastError(0x80070057);
  }
  return v1;
}


// ==================== 0x18000a6b4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v3; // ebx
  int v7; // esi
  __int64 (__fastcall **v8)(HINSTANCE, unsigned int, void *); // rbx
  __int64 (__fastcall **v9)(HINSTANCE, unsigned int, void *); // rdi
  int v10; // ebp
  __int64 (__fastcall **i)(HINSTANCE, unsigned int, void *); // r15
  int v12; // eax
  __int64 v13; // rbp
  __int64 (__fastcall **v14)(HINSTANCE, unsigned int, void *); // rbx

  v3 = 0;
  v7 = 1;
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      if ( InitializeCriticalSectionAndSpinCount(&g_pkiCriticalSection, 0x80000400) )
      {
        v10 = 0;
        for ( i = funcs_18000A7D4; ; ++i )
        {
          v7 = (*i)(hinstDLL, 1u, lpvReserved);
          if ( v7 == 0 )
            break;
          if ( (unsigned int)++v10 >= 3 )
          {
            dword_180012BE8 = 1;
            return v7;
          }
        }
        v12 = v10 - 1;
        v13 = v10 - 1;
        if ( v12 >= 0 )
        {
          do
            funcs_18000A7D4[v13--](hinstDLL, 0, nullptr);
          while ( v13 >= 0 );
        }
        DeleteCriticalSection(&g_pkiCriticalSection);
      }
      else
      {
        return false;
      }
    }
    else if ( fdwReason == 3 )
    {
      if ( dword_180012BE8 != 0 )
      {
        v8 = &off_18000D450;
        do
          v7 &= (*v8--)(hinstDLL, 3u, lpvReserved);
        while ( (__int64)v8 >= (__int64)funcs_18000A7D4 );
      }
    }
    else
    {
      v9 = funcs_18000A7D4;
      do
      {
        v7 &= (*v9++)(hinstDLL, fdwReason, lpvReserved);
        ++v3;
      }
      while ( v3 < 3 );
    }
  }
  else if ( dword_180012BE8 != 0 )
  {
    dword_180012BE8 = 0;
    DeleteCriticalSection(&g_pkiCriticalSection);
    if ( lpvReserved == nullptr )
    {
      v14 = &off_18000D450;
      do
        v7 &= (*v14--)(hinstDLL, 0, nullptr);
      while ( (__int64)v14 >= (__int64)funcs_18000A7D4 );
    }
  }
  return v7;
}


// ==================== 0x18000a86c: PkiAsn1AllocAndReverseBytes ====================
__int64 __fastcall PkiAsn1AllocAndReverseBytes(char *a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rdx
  _BYTE *i; // rcx
  char v7; // al

  v3 = a2;
  result = PkiNonzeroAlloc(a2);
  v5 = result;
  if ( result != 0 )
  {
    for ( i = (_BYTE *)(result + v3 - 1); (_DWORD)v3 != 0; LODWORD(v3) = v3 - 1 )
    {
      v7 = *a1++;
      *i-- = v7;
    }
    return v5;
  }
  return result;
}


// ==================== 0x18000a8c4: PkiAsn1Encode ====================
__int64 __fastcall PkiAsn1Encode(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // ebx
  int v8; // ecx

  v5 = 0;
  v8 = ASN1_Encode(a1, a2, a3, 16, 0, 0);
  if ( v8 >= 0 && (v8 = 0, a1 != 0) )
  {
    *a4 = *(_QWORD *)(a1 + 16);
    v5 = *(_DWORD *)(a1 + 28);
  }
  else
  {
    *a4 = 0;
  }
  *a5 = v5;
  return (unsigned int)v8;
}


// ==================== 0x18000a93c: PkiAsn1Encode2 ====================
__int64 __fastcall PkiAsn1Encode2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v7; // ebp
  int v8; // r15d
  int v10; // eax
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // rdx
  int v14; // ecx

  v5 = a5;
  v7 = a3;
  v8 = a2;
  if ( a4 == 0 )
  {
    LODWORD(a5) = 0;
LABEL_4:
    result = ASN1_Encode(a1, a2, a3, 16, 0, 0);
    if ( (int)result < 0 )
      goto LABEL_14;
    v12 = a4 != 0 ? 0xFFFFFC11 : 0;
    result = v12;
    if ( a1 == 0 )
      goto LABEL_14;
    v13 = *(_QWORD *)(a1 + 16);
    v14 = *(_DWORD *)(a1 + 28);
    LODWORD(a5) = v14;
    if ( v13 != 0 )
    {
      ASN1_FreeEncoded(a1, v13);
      result = v12;
      goto LABEL_14;
    }
    goto LABEL_16;
  }
  v10 = *a5;
  LODWORD(a5) = v10;
  if ( v10 == 0 )
    goto LABEL_4;
  result = ASN1_Encode(a1, a2, a3, 8, a4, v10);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -1007 )
    {
      v14 = 0;
      goto LABEL_16;
    }
    result = PkiAsn1Encode2(a1, v8, v7, 0, (__int64)&a5);
    if ( (_DWORD)result == 0 )
      result = 4294966289LL;
    goto LABEL_14;
  }
  result = 0;
  if ( a1 == 0 )
  {
LABEL_14:
    v14 = (int)a5;
    goto LABEL_16;
  }
  v14 = *(_DWORD *)(a1 + 28);
LABEL_16:
  *v5 = v14;
  return result;
}


// ==================== 0x18000aa5c: PkiAsn1EncodeInfoEx ====================
__int64 __fastcall PkiAsn1EncodeInfoEx(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        _QWORD *a6,
        _DWORD *Src)
{
  _DWORD *v7; // r14
  unsigned int v8; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdx
  DWORD v14; // ecx
  __int64 (__fastcall *v15)(SIZE_T); // rax
  size_t v16; // rsi
  void *v17; // rax
  void *v18; // rbp
  size_t v19; // r8
  _DWORD *v20; // rsi
  int v22; // eax
  size_t Size; // [rsp+68h] [rbp+20h] BYREF

  v7 = Src;
  v8 = 0;
  LODWORD(Size) = 0;
  if ( (a4 & 0x8000) == 0 )
  {
    LODWORD(Size) = *Src;
    PkiAsn1SetEncodingRule(a1, 1024);
    v22 = PkiAsn1Encode2(a1, a3, a2, (__int64)a6, &Size);
    LODWORD(v13) = v22;
    if ( v22 != 0 )
    {
      if ( v22 == -1007 )
      {
        v14 = 234;
LABEL_6:
        SetLastError(v14);
        goto LABEL_18;
      }
LABEL_4:
      v14 = -2146882280 - v13;
      if ( (int)v13 >= 0 )
        v14 = v13 - 2146882024;
      goto LABEL_6;
    }
LABEL_17:
    v8 = 1;
    goto LABEL_18;
  }
  Src = nullptr;
  PkiAsn1SetEncodingRule(a1, 1024);
  v12 = PkiAsn1Encode(a1, a3, a2, &Src, &Size);
  v13 = v12;
  if ( v12 != 0 )
  {
    *a6 = 0;
    goto LABEL_4;
  }
  if ( a5 == 0 || *(_DWORD *)a5 < 0x10u || (v15 = *(__int64 (__fastcall **)(SIZE_T))(a5 + 8)) == nullptr )
    v15 = PkiNonzeroAlloc;
  v16 = (unsigned int)Size;
  v17 = (void *)((__int64 (__fastcall *)(_QWORD, __int64))v15)((unsigned int)Size, v13);
  v18 = v17;
  if ( v17 != nullptr )
  {
    v19 = v16;
    v20 = Src;
    memcpy_0(v17, Src, v19);
    *a6 = v18;
    if ( v20 != nullptr )
      ASN1_FreeEncoded(a1, v20);
    goto LABEL_17;
  }
  if ( Src != nullptr )
    ASN1_FreeEncoded(a1, Src);
  *a6 = 0;
LABEL_18:
  *v7 = Size;
  return v8;
}


// ==================== 0x18000abe8: PkiAsn1FromObjectIdentifier ====================
__int64 __fastcall PkiAsn1FromObjectIdentifier(__int16 a1, int *a2, _BYTE *a3, int *a4)
{
  _BYTE *v5; // rdi
  __int16 v7; // r15
  unsigned int v8; // ebp
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rbx
  char Buffer[40]; // [rsp+20h] [rbp-68h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = 1;
  if ( a3 == nullptr )
    *a4 = 0;
  v9 = *a4;
  if ( a1 != 0 )
  {
    do
    {
      _ltoa(*a2, Buffer, 10);
      v10 = -1;
      do
        ++v10;
      while ( Buffer[v10] != 0 );
      v9 += -1 - v10;
      if ( v9 >= 0 )
      {
        if ( (int)v10 > 0 )
        {
          v11 = (int)v10;
          memcpy_0(v5, Buffer, (int)v10);
          v5 += v11;
        }
        *v5++ = 46;
      }
      ++a2;
      --v7;
    }
    while ( v7 != 0 );
  }
  else
  {
    if ( --v9 < 0 )
      goto LABEL_15;
    v5 = a3 + 1;
  }
  if ( v9 >= 0 )
  {
    *(v5 - 1) = 0;
    *a4 -= v9;
    return v8;
  }
LABEL_15:
  *a4 -= v9;
  if ( v5 != nullptr )
  {
    SetLastError(0xEAu);
    return 0;
  }
  return v8;
}


// ==================== 0x18000acf8: PkiAsn1SetEncodingRule ====================
__int64 __fastcall PkiAsn1SetEncodingRule(__int64 a1, int a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v3 = 0;
  DWORD2(v3) = a2;
  v4 = 0;
  LODWORD(v3) = 257;
  return ASN1_SetEncoderOption(a1, &v3);
}


// ==================== 0x18000ad34: PkiAsn1SetHugeInteger ====================
__int64 __fastcall PkiAsn1SetHugeInteger(__int64 a1, _DWORD *a2, __int64 *a3)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 != 0 )
  {
    result = PkiAsn1AllocAndReverseBytes(*(char **)(a1 + 8), *(_DWORD *)a1);
    *a3 = result;
    if ( result == 0 )
    {
      *a2 = 0;
      return result;
    }
  }
  else
  {
    *a3 = 0;
  }
  *a2 = *(_DWORD *)a1;
  return 1;
}


// ==================== 0x18000ad8c: PkiAsn1ToChoiceOfTime ====================
__int64 __fastcall PkiAsn1ToChoiceOfTime(const FILETIME *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  BOOL v7; // eax
  unsigned int v8; // r8d
  unsigned int wYear; // ecx
  struct _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  SystemTime = 0;
  v7 = FileTimeToSystemTime(a1, &SystemTime);
  v8 = 0;
  if ( v7 )
  {
    wYear = SystemTime.wYear;
    v8 = 1;
    if ( (unsigned __int16)(SystemTime.wYear - 1950) > 0x63u )
    {
      *a2 = 2;
      *(_QWORD *)a3 = 0;
      *(_DWORD *)(a3 + 8) = 0;
      *(_WORD *)(a3 + 12) = 0;
      *(_BYTE *)(a3 + 2) = SystemTime.wMonth;
      *(_BYTE *)(a3 + 3) = SystemTime.wDay;
      *(_BYTE *)(a3 + 4) = SystemTime.wHour;
      *(_BYTE *)(a3 + 5) = SystemTime.wMinute;
      *(_BYTE *)(a3 + 6) = SystemTime.wSecond;
      *(_WORD *)a3 = wYear;
      *(_BYTE *)(a3 + 10) = 1;
    }
    else
    {
      *a2 = 1;
      *(_QWORD *)a4 = 0;
      *(_WORD *)(a4 + 8) = 0;
      *(_BYTE *)(a4 + 6) = 1;
      *(_BYTE *)(a4 + 1) = SystemTime.wMonth;
      *(_BYTE *)(a4 + 2) = SystemTime.wDay;
      *(_BYTE *)(a4 + 3) = SystemTime.wHour;
      *(_BYTE *)(a4 + 4) = SystemTime.wMinute;
      *(_BYTE *)(a4 + 5) = SystemTime.wSecond;
      *(_BYTE *)a4 = wYear % 0x64;
    }
  }
  else
  {
    *a2 = 0;
    *(_QWORD *)a3 = 0;
    *(_DWORD *)(a3 + 8) = 0;
    *(_WORD *)(a3 + 12) = 0;
    *(_QWORD *)a4 = 0;
    *(_WORD *)(a4 + 8) = 0;
  }
  return v8;
}


// ==================== 0x18000ae9c: PkiAsn1ToObjectIdentifier ====================
_BOOL8 __fastcall PkiAsn1ToObjectIdentifier(char *String, unsigned __int16 *a2, int *a3)
{
  const char *v5; // rsi
  BOOL v6; // ebx
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // ax
  unsigned int v10; // edi
  char v11; // cl

  v5 = String;
  v6 = true;
  v7 = 0;
  if ( String != nullptr )
  {
    v8 = *a2;
    if ( *String != 0 )
    {
      while ( 1 )
      {
        v9 = v7++;
        if ( v9 >= v8 )
          break;
        v10 = 0;
        *a3++ = atol(v5);
        while ( 1 )
        {
          v11 = *v5++;
          if ( (unsigned __int8)(v11 - 48) > 9u )
            break;
          if ( v10 != 0 || v11 != 48 )
            ++v10;
        }
        if ( v10 > 0xA || v11 != 46 )
        {
          v6 = v10 <= 0xA;
          if ( v11 == 0 )
            goto LABEL_15;
          break;
        }
        if ( *v5 == 0 )
          goto LABEL_15;
      }
      v6 = false;
    }
  }
LABEL_15:
  *a2 = v7;
  return v6;
}


// ==================== 0x18000af70: PkiNonzeroAlloc ====================
HLOCAL __fastcall PkiNonzeroAlloc(SIZE_T uBytes)
{
  HLOCAL v1; // rbx

  v1 = LocalAlloc(0, uBytes);
  if ( v1 == nullptr )
    SetLastError(0x8007000E);
  return v1;
}


// ==================== 0x18000afb0: PkiFree ====================
void __fastcall PkiFree(HLOCAL hMem)
{
  DWORD LastError; // ebx

  if ( hMem != nullptr )
  {
    LastError = GetLastError();
    LocalFree(hMem);
    SetLastError(LastError);
  }
}


// ==================== 0x18000b000: PkiRealloc ====================
HLOCAL __fastcall PkiRealloc(void *a1, SIZE_T a2)
{
  HLOCAL v2; // rax
  HLOCAL v3; // rbx

  if ( a1 != nullptr )
    v2 = LocalReAlloc(a1, a2, 2u);
  else
    v2 = LocalAlloc(0, a2);
  v3 = v2;
  if ( v2 == nullptr )
    SetLastError(0x8007000E);
  return v3;
}


// ==================== 0x18000b054: CompareEncodedOID ====================
_BOOL8 __fastcall CompareEncodedOID(const void **a1)
{
  return *(_DWORD *)a1 == 10 && memcmp_0(a1[1], &unk_18000F728, *(unsigned int *)a1) == 0;
}


// ==================== 0x18000b08c: Asn1UtilExtractContentEx ====================
__int64 __fastcall Asn1UtilExtractContentEx(_BYTE *a1, int a2, unsigned int *a3, _QWORD *a4, char a5)
{
  unsigned int v6; // edx
  unsigned __int8 *v9; // r9
  int v10; // r10d
  char v11; // al
  unsigned int v13; // ecx
  char v14; // al
  unsigned int v15; // r8d
  unsigned __int8 v16; // al
  int v17; // r8d
  unsigned __int8 *v18; // r11
  int v19; // ebx
  int v20; // eax

  v6 = a2 - 1;
  if ( a2 == 0 )
    return 4294967294LL;
  v9 = a1 + 1;
  if ( (*a1 & 0x1F) == 0x1F )
  {
    v10 = 2;
    while ( v6 != 0 )
    {
      v11 = *v9;
      --v6;
      ++v9;
      if ( v11 >= 0 )
        goto LABEL_9;
      ++v10;
    }
    return 4294967294LL;
  }
  v10 = 1;
LABEL_9:
  v13 = 0;
  if ( v6 == 0 )
    return 4294967294LL;
  v14 = *v9;
  if ( *v9 == 0x80 )
  {
    v13 = 0xFFFFFFFF;
    v15 = 1;
    if ( (a5 & 1) != 0 )
      return 0xFFFFFFFFLL;
LABEL_20:
    *a3 = v13;
    *a4 = &v9[v15];
    return v15 + v10;
  }
  if ( v14 >= 0 )
  {
    v13 = *v9;
    v15 = 1;
    goto LABEL_18;
  }
  v16 = v14 & 0x7F;
  if ( v16 <= 4u )
  {
    v17 = v16;
    if ( v16 >= v6 )
      return 4294967294LL;
    v18 = v9 + 1;
    v19 = v16;
    if ( v16 != 0 )
    {
      do
      {
        v20 = *v18;
        --v19;
        ++v18;
        v13 = v20 + (v13 << 8);
      }
      while ( v19 > 0 );
    }
    v15 = v17 + 1;
    if ( v13 == -1 )
      return 0xFFFFFFFFLL;
LABEL_18:
    if ( (a5 & 2) != 0 || v13 <= v6 - v15 )
      goto LABEL_20;
    return 4294967294LL;
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x18000b18c: Asn1UtilExtractValues ====================
__int64 Asn1UtilExtractValues(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int *a4, ...)
{
  int v5; // edi
  _BYTE *v6; // rbx
  unsigned int v7; // r13d
  __int64 v8; // rdx
  char *v9; // rax
  _QWORD *v10; // rsi
  int v11; // r12d
  _BYTE *v12; // rcx
  int v13; // r15d
  int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // edi
  DWORD v19; // ecx
  char *v20; // [rsp+80h] [rbp+8h]
  unsigned int v21; // [rsp+88h] [rbp+10h]
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF
  unsigned int *v23; // [rsp+98h] [rbp+20h]
  __int64 v24; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v26; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  v23 = a4;
  v22 = a3;
  v21 = *a4;
  v5 = (int)a1;
  v6 = a1;
  v7 = 0;
  if ( *a4 == 0 )
  {
LABEL_33:
    v17 = (_DWORD)v6 - v5;
    goto LABEL_34;
  }
  v8 = v26;
  v9 = (char *)&unk_18000DDF0 - v26;
  v20 = (char *)&unk_18000DDF0 - v26;
  v10 = (_QWORD *)(v26 + 8);
  while ( 1 )
  {
    v11 = *(_DWORD *)((char *)v10 + (_QWORD)v9 - 8);
    v12 = *(_BYTE **)&v9[(_QWORD)v10];
    if ( (v11 & 0xC0000000) == 0 || (v13 = 1, v8 == 0) )
      v13 = 0;
    v22 = 0;
    v24 = 0;
    if ( a2 == 0 )
    {
      if ( (unsigned __int8)v11 != 3 )
        goto LABEL_36;
      goto LABEL_8;
    }
    if ( v12 != nullptr )
      break;
LABEL_11:
    v14 = Asn1UtilExtractContentEx(v6, a2, &v22, (__int64 *)va, 0);
    if ( v14 <= 0 || v14 > a2 )
      goto LABEL_36;
    v15 = v22;
    if ( v22 == -1 )
    {
      if ( (unsigned __int8)v11 != 1 )
        goto LABEL_36;
      v16 = 0xFFFFFFFF;
    }
    else
    {
      v16 = v22 + v14;
      if ( v22 + v14 > a2 )
        goto LABEL_36;
    }
    if ( v13 != 0 )
    {
      if ( (v11 & 0x40000000) != 0 )
      {
        *v10 = v24;
        *((_DWORD *)v10 - 2) = v15;
      }
      else if ( v11 < 0 )
      {
        *v10 = v6;
        *((_DWORD *)v10 - 2) = v16;
      }
    }
    if ( (unsigned __int8)v11 == 1 )
    {
      v6 += v14;
      a2 -= v14;
    }
    else
    {
      if ( (unsigned int)(unsigned __int8)v11 - 2 > 1 )
      {
        v19 = 0x80070057;
        goto LABEL_37;
      }
      v6 += v16;
      a2 -= v16;
    }
    v8 = v26;
    v9 = v20;
LABEL_32:
    ++v7;
    v10 += 2;
    if ( v7 >= v21 )
      goto LABEL_33;
  }
  while ( *v12 != 0 )
  {
    if ( *v12 == *v6 )
      goto LABEL_11;
    ++v12;
  }
  if ( (unsigned __int8)v11 == 3 )
  {
    v9 = v20;
LABEL_8:
    if ( v13 != 0 )
    {
      *v10 = 0;
      *((_DWORD *)v10 - 2) = 0;
    }
    goto LABEL_32;
  }
LABEL_36:
  v19 = 13;
LABEL_37:
  SetLastError(v19);
  v17 = v5 - (_DWORD)v6 - 1;
LABEL_34:
  *v23 = v7;
  return v17;
}


// ==================== 0x18000b378: Pki_InitializeCriticalSection ====================
__int64 __fastcall Pki_InitializeCriticalSection(struct _RTL_CRITICAL_SECTION *a1)
{
  InitializeCriticalSection(a1);
  return 1;
}


// ==================== 0x18000b3c6: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18000b3ea: strcmp_0 ====================
// attributes: thunk
int __cdecl strcmp_0(const char *Str1, const char *Str2)
{
  return strcmp(Str1, Str2);
}

