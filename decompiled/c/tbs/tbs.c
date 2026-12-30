// Binary: tbs.sys
// Group:  tbs.c
// Functions: 76

// ==================== 0x180001008: ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const unsigned __int16 **a5)
{
  int v5; // eax
  void *v6; // rcx
  _BYTE v8[32]; // [rsp+30h] [rbp-48h] BYREF
  void *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]

  if ( *a5 != nullptr )
  {
    v5 = 2 * _tlgCharTraits<unsigned short>::length(*a5) + 2;
  }
  else
  {
    v6 = &unk_1800065BC;
    v5 = 2;
  }
  v11 = 0;
  v10 = v5;
  v9 = v6;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_180007038, a2, 0, 0, 3, v8);
}


// ==================== 0x180001090: ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const unsigned __int16 **a5,
        const struct _tlgWrapperByVal<4> *a6)
{
  int v6; // r8d
  int v7; // eax
  void *v8; // rcx
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<4> *v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]

  v6 = 4;
  v16 = 0;
  v14 = a6;
  v15 = 4;
  if ( *a5 != nullptr )
  {
    v7 = 2 * _tlgCharTraits<unsigned short>::length(*a5) + 2;
  }
  else
  {
    v8 = &unk_1800065BC;
    v7 = 2;
  }
  v13 = 0;
  v12 = v7;
  v11 = v8;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_180007038, a2, 0, 0, v6, v10);
}


// ==================== 0x180001138: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-39h] BYREF
  const struct _tlgWrapperByVal<8> *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  const struct _tlgWrapperByVal<4> *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  const struct _tlgWrapperByVal<4> *v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  const struct _tlgWrapperByVal<4> *v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]

  v16 = a8;
  v14 = a7;
  v12 = a6;
  v10 = a5;
  v17 = 4;
  v15 = 4;
  v13 = 4;
  v11 = 8;
  return tlgWriteTransfer_EtwWriteTransfer(&dword_180007038, a2, 0, 0, 6, v9);
}


// ==================== 0x1800011d4: ?length@?$_tlgCharTraits@G@@SA_KPEBG@Z ====================
static unsigned __int64 __fastcall _tlgCharTraits<unsigned short>::length(const unsigned __int16 *a1)
{
  unsigned __int64 result; // rax

  result = -1;
  do
    ++result;
  while ( a1[result] != 0 );
  return result;
}


// ==================== 0x180001330: ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z ====================
NTSTATUS __fastcall RtlStringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  NTSTATUS result; // eax

  if ( a1 != nullptr )
  {
    result = RtlStringLengthWorkerW(a1, 0x7FFFFFFFu, a3);
    if ( result >= 0 )
      return result;
  }
  else
  {
    result = -1073741811;
  }
  if ( a3 != nullptr )
    *a3 = 0;
  return result;
}


// ==================== 0x180001364: RtlStringCopyWorkerW ====================
NTSTATUS __stdcall RtlStringCopyWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  NTSTRSAFE_PWSTR v5; // r8
  signed __int64 v7; // r9
  wchar_t v8; // cx
  NTSTRSAFE_PWSTR v9; // rcx
  NTSTATUS result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( cchToCopy == 0 )
        break;
      v8 = *(NTSTRSAFE_PWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --cchToCopy;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x80000005 : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}


// ==================== 0x1800013c0: RtlStringLengthWorkerW ====================
NTSTATUS __stdcall RtlStringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  NTSTATUS result; // eax

  for ( i = cchMax; cchMax != 0; --cchMax )
  {
    if ( *psz == 0 )
      break;
    ++psz;
  }
  result = cchMax == 0 ? 0xC000000D : 0;
  if ( pcchLength != nullptr )
  {
    if ( cchMax != 0 )
      *pcchLength = i - cchMax;
    else
      *pcchLength = 0;
  }
  return result;
}


// ==================== 0x180001408: ?TbsBase64Decode@@YAJPEBGPEAEPEAI@Z ====================
__int64 __fastcall TbsBase64Decode(const unsigned __int16 *a1, unsigned __int8 *a2, unsigned int *a3)
{
  NTSTATUS v6; // r9d
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  unsigned int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  char v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int8 v15; // si
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int8 v18; // bl
  __int64 v19; // r8
  __int64 v20; // rcx
  char v21; // bp
  __int64 v22; // rax
  unsigned __int64 v24; // [rsp+58h] [rbp+20h] BYREF

  v24 = 0;
  v6 = RtlStringCchLengthW(a1, (__int64)a2, &v24);
  if ( v6 < 0 )
    return (unsigned int)-1073741811;
  v8 = v24;
  if ( v24 == 0 || (v24 & 3) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = 3 * ((unsigned int)(v24 + 3) >> 2);
    if ( a1[v24 - 1] == 61 )
    {
      if ( a1[v24 - 2] == 61 )
        v9 -= 2;
      else
        --v9;
    }
    if ( a2 != nullptr && v9 <= *a3 )
    {
      *a3 = v9;
      v10 = v7;
      while ( v10 < v8 )
      {
        v11 = a1[v10];
        if ( (unsigned __int16)v11 >= 0x80u )
          v12 = -1;
        else
          v12 = byte_1800065C0[v11];
        v13 = v10 + 1;
        if ( (unsigned int)v13 >= v8 || (unsigned __int16)(v14 = a1[v13]) >= 0x80u )
          v15 = 0xFFu;
        else
          v15 = byte_1800065C0[v14];
        v16 = (unsigned int)(v13 + 1);
        if ( (unsigned int)v16 >= v8 || (unsigned __int16)(v17 = a1[v16]) >= 0x80u )
          v18 = 0xFFu;
        else
          v18 = byte_1800065C0[v17];
        v19 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v19 >= v8 || (unsigned __int16)(v20 = a1[v19]) >= 0x80u )
          v21 = -1;
        else
          v21 = byte_1800065C0[v20];
        v10 = v19 + 1;
        if ( v12 == -1 || v15 == 0xFF || v18 == 0xFF || v21 == -1 )
          return (unsigned int)-1073741811;
        if ( (unsigned int)v7 < v9 )
        {
          v22 = (unsigned int)v7;
          v7 = (unsigned int)(v7 + 1);
          a2[v22] = (4 * v12) | (v15 >> 4);
          if ( (unsigned int)v7 < v9 )
          {
            a2[v7] = (16 * v15) | (v18 >> 2);
            v7 = (unsigned int)(v7 + 1);
            if ( (unsigned int)v7 < v9 )
            {
              a2[v7] = v21 | (v18 << 6);
              LODWORD(v7) = v7 + 1;
            }
          }
        }
      }
    }
    else
    {
      *a3 = v9;
      if ( a2 != nullptr )
        return (unsigned int)-1073741789;
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x1800015c8: ?TbsGetLogNew@@YAIHHPEAEIPEAI@Z ====================
__int64 __fastcall TbsGetLogNew(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // esi
  size_t v6; // r14
  _DWORD *v8; // rdi
  NTSTATUS v9; // ebx
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  _KEY_VALUE_PARTIAL_INFORMATION *Pool2; // rax
  _DWORD *v13; // rbx
  NTSTATUS v14; // r12d
  unsigned int v16; // r13d
  _KEY_VALUE_PARTIAL_INFORMATION *v17; // rax
  const void *v18; // rdx
  unsigned __int8 *v19; // rcx
  size_t v20; // r8
  __int64 v21; // rcx
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  PVOID v23; // [rsp+40h] [rbp-39h] BYREF
  PVOID KeyValueInformation; // [rsp+48h] [rbp-31h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-29h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+67h] BYREF

  v5 = 0;
  v6 = a4;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *a5 = 0;
  ResultLength = 0;
  DestinationString = 0;
  KeyValueInformation = nullptr;
  v8 = nullptr;
  ValueName = 0;
  v23 = nullptr;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\IntegrityServices");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Handle = nullptr;
  v9 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_2;
  RtlInitUnicodeString(&ValueName, L"WBCL");
  v11 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength);
  v9 = v11;
  if ( v11 == -1073741772 )
    goto LABEL_30;
  if ( v11 == -1073741789 )
  {
    Pool2 = (_KEY_VALUE_PARTIAL_INFORMATION *)ExAllocatePool2(256, ResultLength, 1263747668);
    wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation,
      Pool2);
    v13 = KeyValueInformation;
    if ( KeyValueInformation == nullptr )
    {
LABEL_29:
      v10 = 0x8007000E;
LABEL_31:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long ZwClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v23);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
      return v10;
    }
    v14 = ZwQueryValueKey(
            Handle,
            &ValueName,
            KeyValuePartialInformation,
            KeyValueInformation,
            ResultLength,
            &ResultLength);
    if ( v14 < 0 )
    {
LABEL_7:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long ZwClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v23);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
      return v14 | 0x10000000u;
    }
    if ( v13[1] == 3 )
    {
      v16 = v13[2];
      RtlInitUnicodeString(&ValueName, L"WBCLTrustPoint");
      if ( ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength) != -1073741789 )
        goto LABEL_15;
      v17 = (_KEY_VALUE_PARTIAL_INFORMATION *)ExAllocatePool2(256, ResultLength, 1263747668);
      wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v23,
        v17);
      v8 = v23;
      if ( v23 != nullptr )
      {
        v14 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, v23, ResultLength, &ResultLength);
        if ( v14 < 0 )
          goto LABEL_7;
        if ( v8[1] == 3 )
          v16 += v8[2];
        else
          ResultLength = 0;
LABEL_15:
        if ( a3 != nullptr && (_DWORD)v6 != 0 )
        {
          v18 = v13 + 3;
          v19 = a3;
          if ( (unsigned int)v6 < v16 )
          {
            if ( (unsigned int)v6 >= v13[2] )
            {
              memmove(a3, v18, (unsigned int)v13[2]);
              v21 = (unsigned int)v13[2];
              if ( (unsigned int)v6 <= (unsigned int)v21 || v8 == nullptr )
                goto LABEL_24;
              v18 = v8 + 3;
              v20 = (unsigned int)(v6 - v21);
              v19 = &a3[v21];
            }
            else
            {
              v20 = v6;
            }
            memmove(v19, v18, v20);
LABEL_24:
            v5 = 0x80284005;
            *a5 = v6;
LABEL_28:
            wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long ZwClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
            wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v23);
            wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
            return v5;
          }
          memmove(a3, v18, (unsigned int)v13[2]);
          if ( v8 != nullptr )
            memmove(&a3[v13[2]], v8 + 3, (unsigned int)v8[2]);
        }
        *a5 = v16;
        goto LABEL_28;
      }
      goto LABEL_29;
    }
LABEL_30:
    v10 = 0x80284011;
    goto LABEL_31;
  }
LABEL_2:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void *), &long ZwClose(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>> *)&Handle);
  wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&v23);
  wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *, void (*)(void *), &void TpmFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _KEY_VALUE_PARTIAL_INFORMATION *, _KEY_VALUE_PARTIAL_INFORMATION *, 0, std::nullptr_t>> *)&KeyValueInformation);
  return v9 | 0x10000000u;
}


// ==================== 0x180001958: TbsRemapError ====================
__int64 __fastcall TbsRemapError(int a1, int a2)
{
  unsigned int v5; // ebx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __int64 v9[5]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  if ( a1 >= 0 )
    return 0;
  if ( (a1 & 0x1FFF0000) == 0x280000 && (unsigned int)(unsigned __int16)a1 - 0x4000 <= 0xFFF )
    return (unsigned int)a1;
  if ( (unsigned int)Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    if ( a1 != -2147024809 )
    {
LABEL_17:
      if ( a1 == -2144859895 )
      {
        v5 = 0x8028400D;
      }
      else if ( a1 == -1071050745 )
      {
        v5 = 0x80284017;
      }
      else
      {
        v5 = 0x80284018;
        if ( a1 != -1071050744 )
          v5 = 0x80284001;
      }
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  switch ( a1 )
  {
    case -2147024891:
      v5 = 0x80284012;
      goto LABEL_25;
    case -2147024874:
    case -2147024809:
LABEL_24:
      v5 = 0x80284002;
      goto LABEL_25;
    case -2147024865:
    case -2147024463:
      v5 = 0x8028400F;
      goto LABEL_25;
    case -2147023779:
      v5 = 0x80284006;
LABEL_25:
      if ( (unsigned int)dword_180007038 > 5 && (unsigned __int8)tlgKeywordOn() != 0 )
      {
        v10 = a2;
        v11 = v5;
        v12 = a1;
        v9[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v6,
          &unk_180006782,
          v7,
          v8,
          (const struct _tlgWrapperByVal<8> *)v9,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapperByVal<4> *)&v10);
      }
      return v5;
    default:
      goto LABEL_17;
  }
}


// ==================== 0x180001a9c: ?Tbsi_Context_Create_Ex@@YAIPEBUtdTBS_CONTEXT_PARAMS@@PEAPEAXH@Z ====================
__int64 __fastcall Tbsi_Context_Create_Ex(const tdTBS_CONTEXT_PARAMS *a1, void **a2, int a3)
{
  int DeviceInfo; // ebx
  int v7; // eax
  void *v8; // rax
  void *FileHandle; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF

  FileHandle = (void *)-1LL;
  v11 = 0;
  if ( a1 == nullptr )
    return (unsigned int)-2144845822;
  if ( a2 == nullptr )
    return (unsigned int)-2144845821;
  DeviceInfo = Tbsi_GetDeviceInfo(16, &v11);
  if ( DeviceInfo >= 0 )
  {
    if ( a1->version == 1 )
    {
      if ( DWORD1(v11) == 1 )
        goto LABEL_13;
    }
    else
    {
      if ( a1->version != 2 )
      {
        DeviceInfo = -2144845817;
        goto LABEL_17;
      }
      if ( (DWORD1(v11) != 1 || (a1[1].version & 2) != 0) && (DWORD1(v11) != 2 || (a1[1].version & 4) != 0) )
      {
LABEL_13:
        v7 = TpmOpenEx(&FileHandle, a3);
        if ( v7 == -2147024894 )
          v7 = -2144845809;
        DeviceInfo = TbsRemapError(v7, 958);
        if ( DeviceInfo >= 0 )
        {
          v8 = FileHandle;
          FileHandle = nullptr;
          *a2 = v8;
        }
        goto LABEL_17;
      }
    }
    DeviceInfo = -2144845809;
  }
LABEL_17:
  if ( FileHandle != (void *)-1LL )
    TpmClose(FileHandle);
  return (unsigned int)DeviceInfo;
}


// ==================== 0x180001bb0: ?Tbsip_Submit_Command_Internal@@YAIPEAXIIPEBEIPEAEPEAII@Z ====================
__int64 __fastcall Tbsip_Submit_Command_Internal(
        void *a1,
        int a2,
        unsigned int a3,
        const unsigned __int8 *a4,
        size_t Size,
        unsigned __int8 *a6,
        unsigned int *a7,
        ULONG a8)
{
  unsigned __int8 *v10; // rsi
  unsigned int *v11; // r14
  int v12; // ebx
  size_t v13; // r13
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v15; // rdi
  char v16; // al
  ULONG v17; // r9d
  ULONG v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  const struct _tlgProvider_t *v24; // rcx
  const unsigned __int16 *v25; // rax
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  const unsigned __int16 *v29; // rax
  const unsigned __int16 *v31[2]; // [rsp+30h] [rbp-10h] BYREF
  int v33; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 != 0 || a3 > 0x80000000 )
    return (unsigned int)-2144845822;
  v10 = a6;
  if ( a6 == nullptr )
    return (unsigned int)-2144845821;
  v11 = a7;
  if ( a7 == nullptr )
    return (unsigned int)-2144845821;
  if ( *a7 >= 0xA )
  {
    if ( a4 != nullptr && (_DWORD)Size != 0 )
    {
      v13 = (unsigned int)Size;
      Pool2 = (unsigned __int8 *)ExAllocatePool2(256, (unsigned int)Size, 1263747668);
      v15 = Pool2;
      if ( Pool2 == nullptr )
        return (unsigned int)-2147024888;
      memmove(Pool2, a4, v13);
      if ( a3 >= 0xC8 )
      {
        if ( a3 >= 0x12C )
          v16 = 4 - (a3 < 0x190);
        else
          v16 = 2;
      }
      else
      {
        v16 = 1;
      }
      v17 = Size;
      *v15 = v16;
      v18 = a8;
      if ( a8 == 0 )
        v18 = 2277388;
      v19 = TpmDeviceIoControl(a1, v18, v15, v17, v10, (__int64)v11);
      if ( v19 == -2147024890 )
        v19 = -2144845820;
      v12 = TbsRemapError(v19, 1188);
      if ( v12 < 0 || *v11 < 0xA )
        goto LABEL_45;
      v20 = v10[9];
      v21 = v20 | ((v10[8] | ((v10[7] | (v10[6] << 8)) << 8)) << 8);
      if ( (v20 & 0x80u) != 0 )
      {
        v21 &= 0xFFFFF0BF;
        v10[9] = v21;
        v10[6] = HIBYTE(v21);
        v10[7] = BYTE2(v21);
        v10[8] = BYTE1(v21);
      }
      if ( v21 == 142 || v21 == 1 || v21 == 29 )
      {
        if ( (unsigned int)dword_180007038 <= 5 || (unsigned __int8)tlgKeywordOn() == 0 )
          goto LABEL_45;
        v29 = L"TpmLockoutCountIncreased";
      }
      else
      {
        if ( v21 != 2337 && v21 != 2051 )
        {
          if ( v21 == 257 )
          {
            if ( (unsigned int)dword_180007038 <= 5 || (unsigned __int8)tlgKeywordOn() == 0 )
              goto LABEL_45;
            v24 = (const struct _tlgProvider_t *)(v15[9] | ((v15[8] | ((v15[7] | (v15[6] << 8)) << 8)) << 8));
            v25 = L"TpmInFailureMode";
          }
          else
          {
            if ( v21 != 256 || (unsigned int)dword_180007038 <= 5 || (unsigned __int8)tlgKeywordOn() == 0 )
              goto LABEL_45;
            v24 = (const struct _tlgProvider_t *)(v15[9] | ((v15[8] | ((v15[7] | (v15[6] << 8)) << 8)) << 8));
            v25 = L"TpmFailedToInitialize";
          }
          v31[0] = v25;
          v33 = (int)v24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v24,
            &unk_180006711,
            v22,
            v23,
            v31,
            (const struct _tlgWrapperByVal<4> *)&v33);
LABEL_45:
          TpmSecureFree(v15, Size);
          return (unsigned int)v12;
        }
        if ( (unsigned int)dword_180007038 <= 5 || (unsigned __int8)tlgKeywordOn() == 0 )
          goto LABEL_45;
        v29 = L"TpmLockedOut";
      }
      v31[0] = v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v26,
        &unk_180006750,
        v27,
        v28,
        v31);
      goto LABEL_45;
    }
    return (unsigned int)-2144845822;
  }
  return (unsigned int)-2144845819;
}


// ==================== 0x180001ec4: ?reset@?$unique_storage@U?$resource_policy@PEAU_KEY_VALUE_PARTIAL_INFORMATION@@P6AXPEAX@Z$1?TpmFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_KEY_VALUE_PARTIAL_INFORMATION *,void (*)(void *),&void TpmFree(void *),wistd::integral_constant<unsigned __int64,0>,_KEY_VALUE_PARTIAL_INFORMATION *,_KEY_VALUE_PARTIAL_INFORMATION *,0,std::nullptr_t>>::reset(
        void **this,
        _KEY_VALUE_PARTIAL_INFORMATION *a2)
{
  void *v4; // rcx

  v4 = *this;
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x4B534254u);
  *this = a2;
}


// ==================== 0x180001f04: Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_TbsWin32ErrorRemapping__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TbsWin32ErrorRemapping__private_featureState & 0x10) != 0 )
    return Feature_TbsWin32ErrorRemapping__private_featureState & 1;
  else
    return Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback(
             (unsigned int)Feature_TbsWin32ErrorRemapping__private_featureState,
             3);
}


// ==================== 0x180001f3c: Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback ====================
__int64 Feature_TbsWin32ErrorRemapping__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}


// ==================== 0x180001f60: Tbsi_Context_Create ====================
TBS_RESULT __stdcall Tbsi_Context_Create(PCTBS_CONTEXT_PARAMS pContextParams, PTBS_HCONTEXT phContext)
{
  return Tbsi_Context_Create_Ex(pContextParams, phContext, 0);
}


// ==================== 0x180001f80: Tbsi_Create_Windows_Key ====================
__int64 __fastcall Tbsi_Create_Windows_Key(int a1)
{
  int v1; // ebx
  int v3; // edi
  int InputBuffer; // [rsp+50h] [rbp+8h] BYREF
  TBS_HCONTEXT hContext; // [rsp+58h] [rbp+10h] BYREF
  tdTBS_CONTEXT_PARAMS v7; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+64h] [rbp+1Ch]

  v1 = 0;
  hContext = nullptr;
  if ( ((a1 + 2130706431) & 0xFFFEFFFF) != 0 )
  {
    v1 = -2147024809;
    return (unsigned int)TbsRemapError(v1, 2467);
  }
  v7.version = 2;
  v8 = 4;
  v3 = Tbsi_Context_Create_Ex(&v7, &hContext, 0);
  if ( v3 >= 0 )
  {
    InputBuffer = a1;
    v1 = TpmDeviceIoControl(hContext, 0x22C19Cu, &InputBuffer, 4u, nullptr, 0);
  }
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v1 < 0 )
    return (unsigned int)TbsRemapError(v1, 2467);
  return (unsigned int)v3;
}


// ==================== 0x180002030: Tbsi_GetDeviceInfo ====================
__int64 __fastcall Tbsi_GetDeviceInfo(int a1, void *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp+20h] BYREF

  FileHandle = nullptr;
  v4 = TpmOpen(&FileHandle);
  if ( v4 == -2147024894 )
    v4 = -2144845809;
  v5 = TbsRemapError(v4, 869);
  if ( v5 >= 0 )
  {
    LODWORD(v8) = a1;
    v6 = TpmDeviceIoControl(FileHandle, 0x22C01Cu, nullptr, 0, a2, (__int64)&v8);
    v5 = TbsRemapError(v6, 872);
  }
  if ( FileHandle != nullptr )
    TpmClose(FileHandle);
  return (unsigned int)v5;
}


// ==================== 0x1800020d0: Tbsi_Get_OwnerAuth ====================
__int64 __fastcall Tbsi_Get_OwnerAuth(HANDLE FileHandle, int a2, unsigned __int8 *a3, _DWORD *a4)
{
  __int64 v8; // r14
  wchar_t *v9; // r15
  int DeviceInfo; // ebx
  WCHAR *v11; // r12
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  int v14; // edi
  size_t v15; // rsi
  wchar_t *Pool2; // rax
  size_t *v17; // r8
  size_t v18; // rsi
  size_t *v19; // r8
  size_t v20; // r11
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  size_t v23; // rax
  unsigned __int8 *v24; // r9
  bool v25; // cf
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h]
  void *KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  int FileInformation; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h]
  size_t pcchLength; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v34; // [rsp+68h] [rbp-98h]
  struct _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v39; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v40[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v41[8]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v42[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v43[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t pszSrc[20]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR SourceString[24]; // [rsp+1A8h] [rbp+A8h] BYREF
  wchar_t v46[17]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v47[10]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v48[8]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v49[12]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v50[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v51[12]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v52[14]; // [rsp+370h] [rbp+270h] BYREF
  wchar_t v53[264]; // [rsp+3E0h] [rbp+2E0h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v34 = a3;
  wcscpy((wchar_t *)v41, L"TpmRegDriverPersistedDataAdmin");
  v32 = a2;
  wcscpy((wchar_t *)v51, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\Admin");
  wcscpy((wchar_t *)v47, L"TpmRegDriverPersistedDataEndorsement");
  wcscpy((wchar_t *)v52, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\Endorsement");
  wcscpy((wchar_t *)v48, L"TpmRegDriverPersistedDataUser");
  wcscpy((wchar_t *)v49, L"System\\CurrentControlSet\\Services\\TPM\\WMI\\User");
  v8 = 0;
  wcscpy(pszSrc, L"\\Registry\\Machine\\");
  DestinationString = 0;
  wcscpy((wchar_t *)v40, L"OwnerAuthAdmin");
  wcscpy(SourceString, L"OwnerAuthEndorsement");
  wcscpy((wchar_t *)v43, L"OwnerAuthFull");
  v29 = 0;
  KeyHandle = nullptr;
  wcscpy((wchar_t *)v42, L"OwnerAuthUser");
  Length = 0;
  FileInformation = 0;
  wcscpy((wchar_t *)v50, L"EndorsementAuth");
  wcscpy(v46, L"StorageOwnerAuth");
  ValueName = 0;
  v39 = 0;
  IoStatusBlock = 0;
  memset(v53, 0, 0x208u);
  v28 = 520;
  v9 = nullptr;
  if ( a4 == nullptr || *a4 != 0 && a3 == nullptr )
  {
    DeviceInfo = -2144845821;
    goto LABEL_62;
  }
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 4u, FileModeInformation) < 0 )
  {
    DeviceInfo = -2144845817;
    goto LABEL_62;
  }
  DeviceInfo = Tbsi_GetDeviceInfo(16, &v39);
  if ( DeviceInfo >= 0 )
  {
    if ( a2 == 1 )
    {
      v11 = (WCHAR *)v43;
      goto LABEL_26;
    }
    if ( a2 == 2 )
    {
      if ( DWORD1(v39) == 2 )
        goto LABEL_22;
      v12 = v41;
      v13 = v51;
      v11 = (WCHAR *)v40;
    }
    else if ( a2 == 3 )
    {
      if ( DWORD1(v39) == 2 )
        goto LABEL_22;
      v12 = v48;
      v13 = v49;
      v11 = (WCHAR *)v42;
    }
    else
    {
      if ( a2 != 4 )
      {
        if ( a2 == 12 )
        {
          if ( DWORD1(v39) != 1 )
          {
            v12 = v47;
            v13 = v52;
            v11 = (WCHAR *)v50;
LABEL_27:
            v14 = 1;
LABEL_28:
            if ( (int)RtlGetPersistedStateLocation(v12, 0, v13, 0, v53, v28, &v28) < 0 )
            {
LABEL_29:
              DeviceInfo = -2144845823;
              goto LABEL_62;
            }
            v15 = (unsigned int)(v28 + 40);
            Pool2 = (wchar_t *)ExAllocatePool2(256, v15, 1263747668);
            v9 = Pool2;
            if ( Pool2 == nullptr )
              goto LABEL_31;
            memset(Pool2, 0, v15);
            v18 = v15 >> 1;
            if ( v18 != 0 )
            {
              RtlStringCopyWorkerW(v9, v18, v17, pszSrc, 0x7FFFFFFEu);
              pcchLength = 0;
              if ( RtlStringLengthWorkerW(v9, v18, &pcchLength) >= 0 )
                RtlStringCopyWorkerW(&v9[pcchLength], v18 - pcchLength, v19, v53, v20);
            }
            RtlInitUnicodeString(&DestinationString, v9);
            ObjectAttributes.RootDirectory = nullptr;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = 576;
            *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
            v21 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
            if ( v21 == -1073741772 )
              goto LABEL_36;
            if ( v21 < 0 )
              goto LABEL_29;
            RtlInitUnicodeString(&ValueName, v11);
            v22 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, nullptr, 0, &Length);
            if ( v22 == -1073741772 )
            {
LABEL_36:
              DeviceInfo = -2144845803;
            }
            else
            {
              if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741789 )
                goto LABEL_29;
              v8 = ExAllocatePool2(256, Length, 1263747668);
              if ( v8 == 0 )
              {
LABEL_31:
                DeviceInfo = -2147024888;
                goto LABEL_62;
              }
              if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, (PVOID)v8, Length, &Length) < 0
                || *(_DWORD *)(v8 + 4) != v14 )
              {
                goto LABEL_29;
              }
              v23 = *(unsigned int *)(v8 + 8);
              if ( v14 == 1 )
              {
                if ( v23 != 58 )
                {
                  if ( (v23 & 0xFFFFFFFFFFFFFFFDuLL) != 0 || (unsigned int)(v32 - 12) > 1 )
                    goto LABEL_29;
                  v29 = 1;
                }
                v23 = 20;
              }
              v24 = v34;
              if ( v34 != nullptr )
              {
                v25 = *a4 < (unsigned int)v23;
                *a4 = v23;
                if ( v25 )
                {
                  DeviceInfo = -2144845819;
                }
                else if ( v14 == 1 )
                {
                  if ( v29 != 0 )
                  {
                    memset(v24, 0, v23);
                  }
                  else
                  {
                    Length = v23;
                    if ( (int)TbsBase64Decode((const unsigned __int16 *)(v8 + 12), v24, &Length) < 0 || Length != 20 )
                      goto LABEL_29;
                  }
                }
                else
                {
                  memmove(v24, (const void *)(v8 + 12), (unsigned int)v23);
                }
              }
              else
              {
                *a4 = v23;
                DeviceInfo = 0;
              }
            }
            goto LABEL_62;
          }
        }
        else if ( a2 == 13 && DWORD1(v39) != 1 )
        {
          v11 = v46;
LABEL_26:
          v13 = v51;
          v12 = v41;
          goto LABEL_27;
        }
LABEL_22:
        DeviceInfo = -2144845822;
        goto LABEL_62;
      }
      if ( DWORD1(v39) == 2 )
        goto LABEL_22;
      v12 = v47;
      v13 = v52;
      v11 = SourceString;
    }
    v14 = 3;
    goto LABEL_28;
  }
LABEL_62:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  if ( v8 != 0 )
    ExFreePoolWithTag((PVOID)v8, 0x4B534254u);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x4B534254u);
  return (unsigned int)DeviceInfo;
}


// ==================== 0x180002910: Tbsi_Get_TCG_Log ====================
TBS_RESULT __stdcall Tbsi_Get_TCG_Log(TBS_HCONTEXT hContext, PBYTE pOutputBuf, PUINT32 pOutputBufLen)
{
  if ( pOutputBufLen != nullptr )
    return TbsGetLogNew((__int64)hContext, (__int64)pOutputBuf, pOutputBuf, *pOutputBufLen, pOutputBufLen);
  else
    return -2144845821;
}


// ==================== 0x180002940: Tbsi_Is_Tpm_Present ====================
_BOOL8 Tbsi_Is_Tpm_Present()
{
  int v0; // ebx
  void *FileHandle; // [rsp+30h] [rbp+8h] BYREF

  FileHandle = nullptr;
  v0 = TpmOpen(&FileHandle);
  if ( FileHandle != nullptr )
    TpmClose(FileHandle);
  return v0 >= 0;
}


// ==================== 0x180002980: Tbsi_Physical_Presence_Command ====================
TBS_RESULT __stdcall Tbsi_Physical_Presence_Command(
        TBS_HCONTEXT hContext,
        PCBYTE pabInput,
        UINT32 cbInput,
        PBYTE pabOutput,
        PUINT32 pcbOutput)
{
  int v6; // eax

  if ( pabInput == nullptr )
    return -2144845822;
  if ( pabOutput == nullptr || pcbOutput == nullptr )
    return -2144845821;
  if ( cbInput > 0x40000 || *pcbOutput > 0x40000 )
    return -2144845810;
  v6 = TpmSubmitPhysicalPresenceCommand(hContext, pabInput, cbInput, pabOutput, pcbOutput);
  if ( v6 == -2147024890 )
    v6 = -2144845820;
  return TbsRemapError(v6, 1490);
}


// ==================== 0x1800029f0: Tbsi_Revoke_Attestation ====================
__int64 Tbsi_Revoke_Attestation()
{
  int v0; // edi
  signed int v1; // esi
  TBS_HCONTEXT hContext; // [rsp+30h] [rbp+8h] BYREF
  TBS_CONTEXT_PARAMS v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+3Ch] [rbp+14h]

  v0 = 0;
  v4.version = 2;
  hContext = nullptr;
  v5 = 6;
  v1 = Tbsi_Context_Create(&v4, &hContext);
  if ( v1 >= 0 )
    v0 = TpmRevokeAttestation(hContext);
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v0 < 0 )
    return (unsigned int)TbsRemapError(v0, 2429);
  return (unsigned int)v1;
}


// ==================== 0x180002a70: Tbsi_Tpm_Vendor_Maintenance_Mode ====================
__int64 __fastcall Tbsi_Tpm_Vendor_Maintenance_Mode(const tdTBS_CONTEXT_PARAMS *a1, void **a2)
{
  return Tbsi_Context_Create_Ex(a1, a2, 1);
}


// ==================== 0x180002a90: Tbsip_Cancel_Commands ====================
TBS_RESULT __stdcall Tbsip_Cancel_Commands(TBS_HCONTEXT hContext)
{
  int v1; // eax

  v1 = TpmCancelTpmCommand(hContext);
  if ( v1 == -2147024890 )
    v1 = -2144845820;
  return TbsRemapError(v1, 1423);
}


// ==================== 0x180002ac0: Tbsip_Context_Close ====================
TBS_RESULT __stdcall Tbsip_Context_Close(TBS_HCONTEXT hContext)
{
  return ((int)TpmClose(hContext) >> 31) & 0x80284004;
}


// ==================== 0x180002ae0: Tbsip_Submit_Command ====================
TBS_RESULT __stdcall Tbsip_Submit_Command(
        TBS_HCONTEXT hContext,
        TBS_COMMAND_LOCALITY Locality,
        TBS_COMMAND_PRIORITY Priority,
        PCBYTE pabCommand,
        UINT32 cbCommand,
        PBYTE pabResult,
        PUINT32 pcbResult)
{
  size_t v8; // [rsp+20h] [rbp-28h]

  LODWORD(v8) = cbCommand;
  return Tbsip_Submit_Command_Internal(hContext, Locality, Priority, pabCommand, v8, pabResult, pcbResult, 0);
}


// ==================== 0x180002b20: Tbsip_Submit_Command_NonBlocking ====================
__int64 __fastcall Tbsip_Submit_Command_NonBlocking(
        void *a1,
        int a2,
        unsigned int a3,
        const unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  size_t v8; // [rsp+20h] [rbp-28h]

  LODWORD(v8) = a5;
  return Tbsip_Submit_Command_Internal(a1, a2, a3, a4, v8, a6, a7, 0x22C194u);
}


// ==================== 0x180002b60: Tbsip_TestInterruptInformation ====================
__int64 __fastcall Tbsip_TestInterruptInformation(int *a1)
{
  int v2; // ebx
  int v3; // esi
  signed int v4; // edi
  int v5; // eax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  TBS_HCONTEXT hContext; // [rsp+50h] [rbp+18h] BYREF
  TBS_CONTEXT_PARAMS v9; // [rsp+58h] [rbp+20h] BYREF
  int v10; // [rsp+5Ch] [rbp+24h]

  hContext = nullptr;
  v9.version = 2;
  v2 = -1;
  v10 = 6;
  v7 = -1;
  v3 = 0;
  v4 = Tbsi_Context_Create(&v9, &hContext);
  if ( v4 >= 0 )
  {
    v5 = TpmTestInterruptSupport(hContext, (union _TBS_TEST_INTERRUPT_INFORMATION *)&v7);
    v2 = v7;
    v3 = v5;
  }
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v3 >= 0 )
    *a1 = v2;
  else
    return (unsigned int)TbsRemapError(v3, 3020);
  return (unsigned int)v4;
}


// ==================== 0x180002c00: Tbsip_TestMorBit ====================
__int64 __fastcall Tbsip_TestMorBit(int *a1)
{
  int v2; // ebx
  int v3; // esi
  signed int v4; // edi
  int v5; // eax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  TBS_HCONTEXT hContext; // [rsp+50h] [rbp+18h] BYREF
  TBS_CONTEXT_PARAMS v9; // [rsp+58h] [rbp+20h] BYREF
  int v10; // [rsp+5Ch] [rbp+24h]

  hContext = nullptr;
  v9.version = 2;
  v2 = -1;
  v10 = 6;
  v7 = -1;
  v3 = 0;
  v4 = Tbsi_Context_Create(&v9, &hContext);
  if ( v4 >= 0 )
  {
    v5 = TpmTestMorBit(hContext, (union _TBS_TEST_MOR_BIT_FUNCTIONS *)&v7);
    v2 = v7;
    v3 = v5;
  }
  if ( hContext != nullptr )
    Tbsip_Context_Close(hContext);
  if ( v3 >= 0 )
  {
    if ( a1 != nullptr )
      *a1 = v2;
  }
  else
  {
    return (unsigned int)TbsRemapError(v3, 2960);
  }
  return (unsigned int)v4;
}


// ==================== 0x180002ca8: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}


// ==================== 0x180002d48: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // ebx
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = result & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + 1;
    if ( v13 + 1 > 0x7F || v14 < v13 )
    {
      v14 = 1;
      a4[2] = a2;
      a4[1] = v13;
    }
    v15 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ (v14 << 15)) & 0x3F8000 ^ v9, result);
  }
  while ( v15 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x180002e2c: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = result & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v9,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x180002f1c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v6; // r10d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  signed __int32 v14; // eax
  int v15; // r9d
  char v16; // r10
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      v10 = 0;
      v11 = a3 - 2;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v13 = v12 - 3;
          if ( v13 != 0 )
          {
            if ( v13 == 1 )
              v10 = 16;
          }
          else
          {
            v10 = 4;
          }
        }
        else
        {
          v10 = 8;
        }
      }
      else
      {
        v10 = 2;
      }
      v14 = *a2;
      v15 = 1;
      do
      {
        v16 = v14;
        *(_DWORD *)(a1 + 16) = (v14 | v10) == v14;
        v17 = v14 | v10 | 1;
        if ( (v14 | v10) == v14 )
          v17 = v14 | v10;
        v18 = v14;
        v14 = _InterlockedCompareExchange(a2, v17, v14);
      }
      while ( v18 != v14 );
      if ( (v17 & 1) == 0 || (v16 & 1) != 0 )
        v15 = 0;
      *(_DWORD *)a1 = v15;
      return a1;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return a1;
}


// ==================== 0x1800030a0: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v3 = a2 & 1;
  v4 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v5,
                                                                                                     v6,
                                                                                                     v4);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(63090433, &Feature_TbsWin32ErrorRemapping_logged_traits, 0, v3, &v9, 0, v8, 1);
    }
  }
  return result;
}


// ==================== 0x18000311c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v4; // esi
  __int64 v5; // rax
  unsigned int v6; // edi
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v4 = a3;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         (volatile signed __int32 *)&Feature_TbsWin32ErrorRemapping__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v11 = *(_OWORD *)v5;
  v12 = *(_QWORD *)(v5 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(63090433, v4, 1, &Feature_TbsWin32ErrorRemapping__private_reporting, &v11);
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    v8 = 63090433;
    v9 = (unsigned __int16)v4;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v9) |= 1u;
    RtlNotifyFeatureUsage(&v8);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}


// ==================== 0x180003208: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}


// ==================== 0x18000331c: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2)
{
  int v3; // r8d
  signed __int32 v4; // eax
  signed __int32 v5; // r9d
  char v6; // dl
  int v7; // ecx

  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  v4 = Feature_TbsWin32ErrorRemapping__private_featureState;
  v5 = Feature_TbsWin32ErrorRemapping__private_featureState;
  v6 = Feature_TbsWin32ErrorRemapping__private_featureState;
  if ( (Feature_TbsWin32ErrorRemapping__private_featureState & 2) != 0 )
  {
    v7 = a1 & 1;
    do
    {
      if ( (v6 & 1) != v7 )
        break;
      v4 = _InterlockedCompareExchange(&Feature_TbsWin32ErrorRemapping__private_featureState, v4 | v3, v5);
      if ( v5 == v4 )
        break;
      v5 = v4;
      v6 = v4;
    }
    while ( (v4 & 2) != 0 );
  }
}


// ==================== 0x180003370: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}


// ==================== 0x180003488: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  char v3; // bl
  __int64 v4; // rdi

  v3 = a1;
  if ( (a1 & 2) != 0 )
  {
    v4 = (unsigned int)a1;
  }
  else
  {
    v4 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           &Feature_TbsWin32ErrorRemapping__private_featureState,
           a1,
           (__int64)&wil_details_featureDescriptors_a);
    v3 = v4;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a1, v4, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v4, a2);
  }
  return v3 & 1;
}


// ==================== 0x180003518: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}


// ==================== 0x1800035b8: ?TpmCancelTpmCommand@@YAJPEAX@Z ====================
__int64 __fastcall TpmCancelTpmCommand(void *a1)
{
  return TpmDeviceIoControl(a1, 0x22C004u, nullptr, 0, nullptr, 0);
}


// ==================== 0x1800035e4: ?TpmClose@@YAJPEAX@Z ====================
signed int __fastcall TpmClose(void *a1)
{
  NTSTATUS v1; // eax
  signed int result; // eax

  v1 = ZwClose(a1);
  result = RtlNtStatusToDosError(v1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000361c: TpmDeviceIoControl ====================
signed int __fastcall TpmDeviceIoControl(
        HANDLE FileHandle,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG *a6)
{
  ULONG OutputBufferLength; // esi
  int Status; // ebx
  signed int result; // eax
  void *EventHandle; // [rsp+58h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-21h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-11h] BYREF

  EventHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  OutputBufferLength = 0;
  IoStatusBlock = 0;
  if ( a6 != nullptr )
    OutputBufferLength = *a6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = ZwCreateEvent(&EventHandle, 0x10000000u, &ObjectAttributes, NotificationEvent, 0);
  if ( Status >= 0 )
  {
    Status = ZwDeviceIoControlFile(
               FileHandle,
               EventHandle,
               nullptr,
               nullptr,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    if ( Status == 259 )
      Status = ZwWaitForSingleObject(EventHandle, 0, nullptr);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 && a6 != nullptr )
        *a6 = IoStatusBlock.Information;
    }
  }
  if ( EventHandle != nullptr )
    ZwClose(EventHandle);
  result = RtlNtStatusToDosError(Status);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180003778: ?TpmOpen@@YAJPEAPEAX@Z ====================
signed int __fastcall TpmOpen(PHANDLE FileHandle)
{
  signed int result; // eax
  NTSTATUS v3; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  if ( FileHandle == nullptr )
    return -2147024890;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\??\\TPM");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v3 = ZwCreateFile(FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, nullptr, 0, 1u, 1u, 0, nullptr, 0);
  result = RtlNtStatusToDosError(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180003860: ?TpmOpenEx@@YAJPEAPEAXH@Z ====================
signed int __fastcall TpmOpenEx(PHANDLE FileHandle, int a2)
{
  NTSTATUS v4; // eax
  signed int result; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\??\\TPM");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v4 = ZwCreateFile(FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, nullptr, 0, a2 == 0, 1u, 0, nullptr, 0);
  result = RtlNtStatusToDosError(v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000394c: ?TpmRevokeAttestation@@YAJPEAX@Z ====================
signed int __fastcall TpmRevokeAttestation(void *a1)
{
  return TpmDeviceIoControl(a1, 0x22C018u, nullptr, 0, nullptr, nullptr);
}


// ==================== 0x180003978: ?TpmSubmitPhysicalPresenceCommand@@YAJPEAXPEBEIPEAEPEAI@Z ====================
int __fastcall TpmSubmitPhysicalPresenceCommand(
        void *a1,
        unsigned __int8 *a2,
        ULONG a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  return TpmDeviceIoControl(a1, 0x22C014u, a2, a3, a4, a5);
}


// ==================== 0x1800039a8: ?TpmTestInterruptSupport@@YAJPEAXPEAT_TBS_TEST_INTERRUPT_INFORMATION@@@Z ====================
signed int __fastcall TpmTestInterruptSupport(void *a1, union _TBS_TEST_INTERRUPT_INFORMATION *a2)
{
  signed int result; // eax
  int v4; // [rsp+50h] [rbp+18h] BYREF
  ULONG v5; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 4;
  result = TpmDeviceIoControl(a1, 0x22C1A0u, nullptr, 0, &v4, &v5);
  if ( result >= 0 && a2 != nullptr )
    *(_DWORD *)a2 = v4;
  return result;
}


// ==================== 0x1800039fc: ?TpmTestMorBit@@YAJPEAXPEAT_TBS_TEST_MOR_BIT_FUNCTIONS@@@Z ====================
signed int __fastcall TpmTestMorBit(void *a1, union _TBS_TEST_MOR_BIT_FUNCTIONS *a2)
{
  signed int result; // eax
  int v4; // [rsp+50h] [rbp+18h] BYREF
  ULONG v5; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 4;
  result = TpmDeviceIoControl(a1, 0x22C198u, nullptr, 0, &v4, &v5);
  if ( result >= 0 && a2 != nullptr )
    *(_DWORD *)a2 = v4;
  return result;
}


// ==================== 0x180003a50: ?TpmSecureFree@@YAXPEAXK@Z ====================
void __fastcall TpmSecureFree(PVOID P, unsigned int a2)
{
  memset(P, 0, a2);
  ExFreePoolWithTag(P, 0x4B534254u);
}


// ==================== 0x180003a90: DllInitialize ====================
__int64 DllInitialize()
{
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_180007038);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_180007000);
  return 0;
}


// ==================== 0x180003ac0: DllUnload ====================
__int64 DllUnload()
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx

  v0 = RegHandle;
  RegHandle = 0;
  dword_180007038 = 0;
  EtwUnregister(v0);
  v1 = qword_180007020;
  qword_180007020 = 0;
  dword_180007000 = 0;
  EtwUnregister(v1);
  return 0;
}


// ==================== 0x180003b18: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}


// ==================== 0x180003b44: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x180003c90: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x180003dd0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x180004400: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x180004480: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x180004500: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x180004640: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x1800046c0: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x18000a008: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}


// ==================== 0x18000a218: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x18000a280: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x18000a338: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x18000a370: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x18000a480: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x18000a4d4: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x18000a4f0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x18000a50c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x18000a5c0: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x18000c010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x18000c078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return wil_InitializeFeatureStaging(DriverObject, RegistryPath);
}


// ==================== 0x18000c090: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x18000c154: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = (int **)(v4 + 7);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

