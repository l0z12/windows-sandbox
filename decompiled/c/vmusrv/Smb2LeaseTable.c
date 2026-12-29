// Binary: vmusrv.dll
// Group:  Smb2LeaseTable.c
// Functions: 2

// ==================== 0x18001893c: Smb2LeaseTable::FindOrCreateLease(_UNICODE_STRING const *,_GUID,ulong) ====================
// Hidden C++ exception states: #wind=4
_BYTE *__fastcall Smb2LeaseTable::FindOrCreateLease(
        PSRWLOCK SRWLock,
        __int64 a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        char a5)
{
  char *Ptr; // r13
  char *v9; // rdi
  char *v10; // rbx
  PCUNICODE_STRING v11; // rbx
  unsigned __int64 v12; // r8
  struct std::allocator<unsigned short> *v13; // rcx
  int v14; // edx
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // r15
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  _BYTE *result; // rax
  unsigned int *v22; // rbx
  char *v23; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, struct Smb2Lease>, void *>> *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  const struct _tlgProvider_t *v30; // rcx
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  _BYTE *v33; // rax
  PCUNICODE_STRING String2; // [rsp+80h] [rbp-308h] BYREF
  const char *v35; // [rsp+88h] [rbp-300h] BYREF
  unsigned __int16 *v36[2]; // [rsp+90h] [rbp-2F8h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-2E8h]
  _BYTE *v38; // [rsp+B0h] [rbp-2D8h]
  char *v39; // [rsp+B8h] [rbp-2D0h] BYREF
  __m128i Buf2; // [rsp+C0h] [rbp-2C8h] BYREF
  _BYTE v41[32]; // [rsp+D0h] [rbp-2B8h] BYREF
  int v42; // [rsp+F0h] [rbp-298h]
  UNICODE_STRING String1; // [rsp+100h] [rbp-288h] BYREF
  char *v44; // [rsp+110h] [rbp-278h] BYREF
  __int128 v45; // [rsp+118h] [rbp-270h] BYREF
  __m128i v46; // [rsp+128h] [rbp-260h]
  __int64 v47; // [rsp+138h] [rbp-250h]
  char v48[512]; // [rsp+140h] [rbp-248h] BYREF

  String2 = a3;
  v38 = (_BYTE *)a2;
  AcquireSRWLockExclusive(SRWLock);
  try
  {
    v44 = (char *)SRWLock;
    Ptr = (char *)SRWLock[1].Ptr;
    v9 = *((char **)Ptr + 1);
    HIDWORD(v36[1]) = 0;
    v10 = Ptr;
    while ( v9[25] == 0 )
    {
      if ( memcmp_0(v9 + 32, a4, 0x10u) >= 0 )
      {
        v10 = v9;
        v9 = *(char **)v9;
      }
      else
      {
        v9 = *((char **)v9 + 2);
      }
    }
    if ( v10[25] != 0 || memcmp_0(a4, v10 + 32, 0x10u) < 0 || v10 == Ptr )
    {
      v45 = 0;
      v46 = (__m128i)_xmm;
      LOWORD(v45) = 0;
      v47 = 0;
      v11 = String2;
      v12 = (unsigned __int64)String2->Length >> 1;
      *(_OWORD *)v36 = 0;
      v37 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
        String2->Buffer,
        v12);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
      v45 = *(_OWORD *)v36;
      v46 = v37;
      v37 = (__m128i)_xmm;
      LOWORD(v36[0]) = 0;
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<unsigned short>> *)v36) )
        std::wstring::_Deallocate_for_capacity(v13, v36[0], 7u);
      v14 = a5 & 3;
      LODWORD(v47) = v14;
      if ( (a5 & 3) != 0 )
      {
        Buf2 = *(__m128i *)a4;
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
        v42 = v47;
        v15 = (unsigned __int16 *)SRWLock[1].Ptr;
        v16 = *((unsigned __int16 **)v15 + 1);
        v36[0] = v16;
        v36[1] = nullptr;
        v17 = v15;
        while ( *((_BYTE *)v16 + 25) == 0 )
        {
          v36[0] = v16;
          if ( memcmp_0(v16 + 16, &Buf2, 0x10u) < 0 )
          {
            LODWORD(v36[1]) = 0;
            v16 = *((unsigned __int16 **)v16 + 2);
          }
          else
          {
            LODWORD(v36[1]) = 1;
            v17 = v16;
            v16 = *(unsigned __int16 **)v16;
          }
        }
        if ( *((_BYTE *)v17 + 25) != 0 || memcmp_0(&Buf2, v17 + 16, 0x10u) < 0 )
        {
          if ( SRWLock[2].Ptr == (PVOID)0x2E8BA2E8BA2E8BALL )
            std::_Xlength_error("map/set too long");
          *(_QWORD *)&String1.Length = SRWLock + 1;
          String1.Buffer = nullptr;
          v23 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x58u);
          std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,Smb2Lease>,void *>>>::construct<std::pair<_GUID const,Smb2Lease>,std::pair<_GUID const,Smb2Lease>>(
            v24,
            (struct std::pair<_GUID const, struct Smb2Lease> *const)(v23 + 32),
            (struct std::pair<_GUID const, struct Smb2Lease> *)&Buf2);
          *(_QWORD *)v25 = v15;
          *(_QWORD *)(v25 + 8) = v15;
          *(_QWORD *)(v25 + 16) = v15;
          *(_WORD *)(v25 + 24) = 0;
          String1 = *(UNICODE_STRING *)v36;
          std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Smb2Lease>>>::_Insert_node((std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, struct Smb2Lease>>> *)&SRWLock[1]);
        }
        std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v41);
        v14 = v47;
        v11 = String2;
      }
      if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 8) != 0 && (qword_1800A70A8 & 8) == qword_1800A70A8 )
      {
        StringCchPrintfA(v48, 512, "Granting pseudo-lease for file %wZ (LeaseState %x)", v11, v14);
        if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 8) != 0 && (qword_1800A70A8 & 8) == qword_1800A70A8 )
        {
          v44 = v48;
          LODWORD(String2) = 58;
          v35 = "Smb2LeaseTable::FindOrCreateLease";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v18,
            &unk_180099FF3,
            v19,
            v20,
            (const struct _tlgWrapSz<char> *)&v35,
            (const struct _tlgWrapperByVal<4> *)&String2,
            (const struct _tlgWrapSz<char> *)&v44);
        }
        v14 = v47;
      }
      *(_BYTE *)a2 = v14 != 0;
      *(_DWORD *)(a2 + 4) = v14;
      *(_DWORD *)(a2 + 8) = 0;
      std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v45);
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      result = (_BYTE *)a2;
    }
    else
    {
      String1 = 0;
      String1.MaximumLength = 2 * *((_QWORD *)v10 + 8);
      String1.Length = String1.MaximumLength;
      String1.Buffer = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(v10 + 48));
      if ( RtlCompareUnicodeString(&String1, String2, 1u) != 0 )
      {
        StringCchPrintfA(
          v48,
          512,
          "Mismatched filename on create lease request: Lease file name %wZ, Request name %wZ, lease key {%08x-%04x-%04x-"
          "%02x%02x-%02x%02x%02x%02x%02x%02x}",
          &String1,
          String2,
          *a4,
          *((unsigned __int16 *)a4 + 2),
          *((unsigned __int16 *)a4 + 3),
          *((unsigned __int8 *)a4 + 8),
          *((unsigned __int8 *)a4 + 9),
          *((unsigned __int8 *)a4 + 10),
          *((unsigned __int8 *)a4 + 11),
          *((unsigned __int8 *)a4 + 12),
          *((unsigned __int8 *)a4 + 13),
          *((unsigned __int8 *)a4 + 14),
          *((unsigned __int8 *)a4 + 15));
        if ( (byte_1800A9601 & 0x10) != 0 )
          McTemplateU0s_EventWriteTransfer(v26, (__int64)&VSMB_GENERIC_TRACE_ERROR, v48);
        if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 8) != 0 )
        {
          v39 = v48;
          LODWORD(String2) = 73;
          v35 = "Smb2LeaseTable::FindOrCreateLease";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v27,
            &unk_18009A02A,
            v28,
            v29,
            (const struct _tlgWrapSz<char> *)&v35,
            (const struct _tlgWrapperByVal<4> *)&String2,
            (const struct _tlgWrapSz<char> *)&v39);
        }
        *(_BYTE *)a2 = 0;
        *(_DWORD *)(a2 + 4) = 0;
        *(_DWORD *)(a2 + 8) = -1073741811;
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v44);
        result = (_BYTE *)a2;
      }
      else
      {
        if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 8) != 0 && (qword_1800A70A8 & 8) == qword_1800A70A8 )
        {
          v22 = (unsigned int *)(v10 + 80);
          StringCchPrintfA(v48, 512, "Using existing pseudo-lease for file %wZ (LeaseState %x)", String2, *v22);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 8) != 0 )
          {
            v44 = v48;
            LODWORD(String2) = 79;
            v35 = "Smb2LeaseTable::FindOrCreateLease";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v30,
              &unk_180099FF3,
              v31,
              v32,
              (const struct _tlgWrapSz<char> *)&v35,
              (const struct _tlgWrapperByVal<4> *)&String2,
              (const struct _tlgWrapSz<char> *)&v44);
          }
        }
        else
        {
          v22 = (unsigned int *)(v10 + 80);
        }
        *(_BYTE *)a2 = 0;
        *(_QWORD *)(a2 + 4) = *v22;
        if ( SRWLock != nullptr )
          ReleaseSRWLockExclusive(SRWLock);
        result = (_BYTE *)a2;
      }
    }
  }
  catch ( ... )
  {
    v33 = v38;
    *v38 = 0;
    *((_DWORD *)v33 + 1) = 0;
    *((_DWORD *)v33 + 2) = -1073741670;
    return v38;
  }
  return result;
}

// ==================== 0x180062e24: Smb2LeaseTable::RemoveLease(_GUID) ====================
void __fastcall Smb2LeaseTable::RemoveLease(Smb2LeaseTable *this, _GUID *a2)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  wil::AcquireSRWLockExclusive(&v5, this);
  std::_Tree<std::_Tmap_traits<_GUID,Smb2Lease,GuidLessThan,std::allocator<std::pair<_GUID const,Smb2Lease>>,0>>::_Eqrange<_GUID>(
    (char *)this + 8,
    v4,
    a2);
  std::_Tree<std::_Tmap_traits<_GUID,Smb2Lease,GuidLessThan,std::allocator<std::pair<_GUID const,Smb2Lease>>,0>>::_Erase((Smb2LeaseTable *)((char *)this + 8));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
}

