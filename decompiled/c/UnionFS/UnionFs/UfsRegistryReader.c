// Binary: UnionFS.sys
// Group:  UnionFs/UfsRegistryReader.c
// Functions: 2

// ==================== 0x140038d80: UnionFs::UfsRegistryReader::ReadValue(_UNICODE_STRING const &,void *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsRegistryReader::ReadValue(
        UnionFs::UfsRegistryReader *this,
        _UNICODE_STRING *a2,
        void *a3,
        UnionFs::StackEventTracer *a4)
{
  ULONG Length; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  char *v11; // rax
  __int64 v12; // r8
  void *v14; // rcx
  void *v15; // rax
  char *ResultLength; // [rsp+28h] [rbp-30h]
  PVOID P[5]; // [rsp+30h] [rbp-28h] BYREF
  ULONG v18; // [rsp+60h] [rbp+8h] BYREF

  Length = *((_DWORD *)this + 4);
  v18 = 0;
  v9 = ZwQueryValueKey(a3, a2, KeyValuePartialInformation, *((PVOID *)this + 3), Length, &v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      v11 = "API: ZwQueryValueKey";
      v12 = 0xAF00110111LL;
LABEL_13:
      UnionFs::ProcessReturnIfFailedApi(
        (UnionFs *)(unsigned int)v10,
        a4,
        (UnionFs::StackEventTracer *)v12,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValue",
        v11,
        ResultLength);
      return (unsigned int)v10;
    }
    utl::make_unique_pool<enum gsl::byte [0],256,1735542357,0>(P, v18);
    if ( P[0] == nullptr )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a4,
        (UnionFs::StackEventTracer *)0xAD001100FDLL,
        (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValue",
        "ORIGIN: Reallocating ValueInfo buffer",
        ResultLength);
      return 3221225626LL;
    }
    v14 = *((void **)this + 1);
    *((PVOID *)this + 1) = P[0];
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0);
    v15 = *((void **)this + 1);
    P[0] = (PVOID)v18;
    P[1] = v15;
    if ( v15 == nullptr && v18 != 0 )
    {
      gsl::details::terminate((gsl::details *)v18);
      JUMPOUT(0x140038F21LL);
    }
    *((_OWORD *)this + 1) = *(_OWORD *)P;
    v10 = ZwQueryValueKey(a3, a2, KeyValuePartialInformation, *((PVOID *)this + 3), *((_DWORD *)this + 4), &v18);
    if ( v10 < 0 )
    {
      v11 = "API: ZwQueryValueKey retry";
      v12 = 0xAE0011010CLL;
      goto LABEL_13;
    }
  }
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  return 0;
}

// ==================== 0x140038f28: UnionFs::UfsRegistryReader::ReadValue(_UNICODE_STRING const &,ulong *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsRegistryReader::ReadValue(
        UnionFs::UfsRegistryReader *this,
        _UNICODE_STRING *a2,
        unsigned int *a3,
        UnionFs::StackEventTracer *a4)
{
  unsigned int Value; // ebx
  __int64 v8; // rax
  char *v10; // [rsp+28h] [rbp-10h]
  char *v11; // [rsp+28h] [rbp-10h]

  Value = UnionFs::UfsRegistryReader::ReadValue(this, a2, *(void **)this, a4);
  if ( (Value & 0x80000000) != 0 )
  {
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)Value,
      a4,
      (UnionFs::StackEventTracer *)0xB00011008ELL,
      (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValueFromSubkey",
      "PUSH: ReadValue",
      v10);
LABEL_5:
    UnionFs::ProcessReturnIfFailedPush(
      (UnionFs *)Value,
      a4,
      (UnionFs::StackEventTracer *)0x7000110050LL,
      (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValue",
      "PUSH: ReadValueFromSubkey",
      v11);
    return Value;
  }
  v8 = *((_QWORD *)this + 4);
  if ( *(_DWORD *)(v8 + 4) != 4 )
  {
    Value = 0xC0000024;
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC0000024LL,
      a4,
      (UnionFs::StackEventTracer *)0xB100110095LL,
      (unsigned __int64)"UnionFs::UfsRegistryReader::ReadValueFromSubkey",
      "ORIGIN: Expected REG_DWORD",
      v10);
    goto LABEL_5;
  }
  *a3 = *(_DWORD *)(v8 + 12);
  return 0;
}

