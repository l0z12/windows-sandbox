// Binary: UnionFS.sys
// Group:  UnionFs/Rtl.c
// Functions: 2

// ==================== 0x140049a60: UnionFs::Rtl::FindUnicodeSubstring(_UNICODE_STRING const *,_UNICODE_STRING const *,uchar) ====================
unsigned __int16 *__fastcall UnionFs::Rtl::FindUnicodeSubstring(
        UnionFs::Rtl *this,
        const _UNICODE_STRING *a2,
        const _UNICODE_STRING *a3)
{
  const WCHAR *v3; // rdi
  USHORT Length; // dx
  __int64 v6; // rbx
  BOOLEAN CaseInSensitive; // r15
  __int64 v9; // rbp

  v3 = *((const WCHAR **)this + 1);
  Length = a2->Length;
  v6 = 0;
  CaseInSensitive = (unsigned __int8)a3;
  if ( *(_WORD *)this >= Length )
  {
    v9 = 0;
    while ( RtlCompareUnicodeStrings(
              v3,
              (unsigned __int64)Length >> 1,
              a2->Buffer,
              (unsigned __int64)Length >> 1,
              CaseInSensitive) != 0 )
    {
      v9 += 2;
      ++v3;
      Length = a2->Length;
      if ( (unsigned __int64)*(unsigned __int16 *)this - v9 < a2->Length )
        return (unsigned __int16 *)v6;
    }
    return (unsigned __int16 *)v3;
  }
  return (unsigned __int16 *)v6;
}

// ==================== 0x14004f008: UnionFs::Rtl::StringFromGUIDEx(_GUID const &,_UNICODE_STRING &) ====================
__int64 __fastcall UnionFs::Rtl::StringFromGUIDEx(UnionFs::Rtl *this, const _GUID *a2, _UNICODE_STRING *a3)
{
  unsigned __int64 Data1_high; // rdx
  int v6; // [rsp+20h] [rbp-68h]
  int v7; // [rsp+28h] [rbp-60h]
  int v8; // [rsp+30h] [rbp-58h]
  int v9; // [rsp+38h] [rbp-50h]
  int v10; // [rsp+40h] [rbp-48h]
  int v11; // [rsp+48h] [rbp-40h]
  int v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]

  Data1_high = HIWORD(a2->Data1);
  if ( (unsigned int)Data1_high < 0x4E )
    return 3221225507LL;
  LOWORD(a2->Data1) = 76;
  v15 = *((unsigned __int8 *)this + 15);
  v14 = *((unsigned __int8 *)this + 14);
  v13 = *((unsigned __int8 *)this + 13);
  v12 = *((unsigned __int8 *)this + 12);
  v11 = *((unsigned __int8 *)this + 11);
  v10 = *((unsigned __int8 *)this + 10);
  v9 = *((unsigned __int8 *)this + 9);
  v8 = *((unsigned __int8 *)this + 8);
  v7 = *((unsigned __int16 *)this + 3);
  v6 = *((unsigned __int16 *)this + 2);
  swprintf_s(
    *(wchar_t **)a2->Data4,
    Data1_high >> 1,
    L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *(unsigned int *)this,
    v6,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
    v15);
  return 0;
}

