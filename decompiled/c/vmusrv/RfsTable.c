// Binary: vmusrv.dll
// Group:  RfsTable.c
// Functions: 12

// ==================== 0x1800201e0: RfsTable::Lookup(uint,bool) ====================
__int64 __fastcall RfsTable::Lookup(PSRWLOCK SRWLock, unsigned int a2, char a3)
{
  unsigned int v4; // esi
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // r12d
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // cl
  PVOID v13; // rax
  void **v15; // rdx
  _QWORD *v16; // rax
  _QWORD *Ptr; // rcx
  _QWORD *v18; // rdx
  PSRWLOCK v19; // rdi
  void **v20; // rcx
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdi
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  __int64 v28; // rdi
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // r8
  _QWORD *v32; // rax
  unsigned int *v33; // rdx
  unsigned int v34; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v35; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v36; // [rsp+48h] [rbp-B8h] BYREF
  char *v37; // [rsp+50h] [rbp-B0h] BYREF
  char v38[8]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+68h] [rbp-98h] BYREF
  PSRWLOCK SRWLocka[2]; // [rsp+78h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+A0h] [rbp-60h] BYREF
  void *v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  const char *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  unsigned int *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  char *v51; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+E8h] [rbp-18h]
  int v53; // [rsp+ECh] [rbp-14h]
  EVENT_DESCRIPTOR v54; // [rsp+F0h] [rbp-10h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  void *v56; // [rsp+110h] [rbp+10h]
  int v57; // [rsp+118h] [rbp+18h]
  int v58; // [rsp+11Ch] [rbp+1Ch]
  const char *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  char **v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  char *v63; // [rsp+140h] [rbp+40h]
  int v65; // [rsp+14Ch] [rbp+4Ch]
  char v66[512]; // [rsp+150h] [rbp+50h] BYREF
  char v67[512]; // [rsp+350h] [rbp+250h] BYREF
  char v68[512]; // [rsp+550h] [rbp+450h] BYREF
  char v69[512]; // [rsp+750h] [rbp+650h] BYREF

  v4 = a2;
  v39 = a2;
  v6 = HIBYTE(a2);
  v7 = HIWORD(a2);
  v8 = a2 >> 8;
  v9 = 0;
  v40 = (unsigned __int64)SRWLock;
  AcquireSRWLockShared(SRWLock);
  v11 = v4;
  v12 = v8;
  if ( v4 == 0
    || v4 > HIDWORD(SRWLock[15].Ptr)
    || (v9 = *((_QWORD *)SRWLock[1].Ptr + v4 - 1), v11 = v4, v12 = v8, v9 == 0) )
  {
    if ( a3 == 0 )
      goto LABEL_6;
    v15 = (void **)((char *)SRWLock[10].Ptr
                  + 16
                  * ((0x100000001B3LL
                    * ((unsigned __int8)v6
                     ^ (0x100000001B3LL
                      * ((unsigned __int8)v7
                       ^ (0x100000001B3LL * (v12 ^ (0x100000001B3LL * (v11 ^ 0xCBF29CE484222325uLL))))))))
                   & (unsigned __int64)SRWLock[13].Ptr));
    v16 = v15[1];
    Ptr = SRWLock[8].Ptr;
    if ( v16 == Ptr )
    {
LABEL_14:
      v16 = nullptr;
    }
    else
    {
      v18 = *v15;
      while ( v4 != *((_DWORD *)v16 + 4) )
      {
        if ( v16 == v18 )
          goto LABEL_14;
        v16 = (_QWORD *)v16[1];
      }
    }
    if ( v16 == nullptr )
      v16 = SRWLock[8].Ptr;
    if ( v16 == Ptr )
      goto LABEL_6;
    ReleaseSRWLockShared(SRWLock);
    SRWLocka[1] = (PSRWLOCK)1;
    SRWLocka[0] = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2139232568>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2139232568> *)&`wil::Feature<__WilFeatureTraits_Feature_2139232568>::GetImpl'::`2'::impl) )
    {
      v19 = SRWLock + 7;
      v20 = (void **)((char *)SRWLock[10].Ptr
                    + 16
                    * ((0x100000001B3LL
                      * (HIBYTE(v39)
                       ^ (0x100000001B3LL
                        * (BYTE2(v39)
                         ^ (0x100000001B3LL
                          * (BYTE1(v39) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL))))))))
                     & (unsigned __int64)SRWLock[13].Ptr));
      v21 = v20[1];
      v22 = SRWLock[8].Ptr;
      if ( v21 == v22 )
      {
LABEL_24:
        v21 = nullptr;
      }
      else
      {
        v23 = *v20;
        while ( v4 != *((_DWORD *)v21 + 4) )
        {
          if ( v21 == v23 )
            goto LABEL_24;
          v21 = (_QWORD *)v21[1];
        }
      }
      if ( v21 == nullptr )
        v21 = SRWLock[8].Ptr;
      if ( v21 == v22 )
        goto LABEL_75;
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x80u) != 0LL
        && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
      {
        StringCchPrintfA(v66, 512, "Erase Key %d from reserved list", v4);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x80u) != 0LL
          && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
        {
          LODWORD(v37) = 399;
          v24 = -1;
          do
            ++v24;
          while ( v66[v24] != 0 );
          v63 = v66;
          v65 = 0;
          v61 = &v37;
          v62 = 4;
          v59 = "RfsTable::Lookup";
          v60 = 17;
          EventDescriptor.Id = 0u;
          EventDescriptor.Version = 0u;
          EventDescriptor.Channel = 0xBu;
          EventDescriptor.Level = 5u;
          EventDescriptor.Opcode = 0u;
          EventDescriptor.Task = 0u;
          EventDescriptor.Keyword = 128;
          UserData.Ptr = (ULONGLONG)off_1800A7098;
          UserData.Size = *(unsigned __int16 *)off_1800A7098;
          UserData.Reserved = 2;
          v56 = &unk_18009AC6D;
          v57 = 43;
          v58 = 1;
          v34 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
          v4 = v39;
          v19 = SRWLock + 7;
        }
      }
      std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::erase(
        v19,
        &v40,
        v21);
      if ( v4 > HIDWORD(SRWLock[15].Ptr) )
        goto LABEL_75;
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x80u) != 0LL
        && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
      {
        StringCchPrintfA(v69, 512, "Insert Key %d into free list", v4);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x80u) != 0LL
          && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
        {
          v37 = v69;
          v34 = 404;
          *(_QWORD *)&v40 = "RfsTable::Lookup";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v25,
            &unk_18009AC62,
            v26,
            v27,
            (const struct _tlgWrapSz<char> *)&v40,
            (const struct _tlgWrapperByVal<4> *)&v34,
            (const struct _tlgWrapSz<char> *)&v37);
        }
      }
    }
    else
    {
      v28 = -1;
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x80u) != 0LL
        && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
      {
        StringCchPrintfA(v67, 512, "Erase Key %d from reserved list", v4);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x80u) != 0LL
          && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
        {
          v35 = 413;
          v29 = -1;
          do
            ++v29;
          while ( v67[v29] != 0 );
          v51 = v67;
          v52 = v29 + 1;
          v53 = 0;
          v49 = &v35;
          v50 = 4;
          v47 = "RfsTable::Lookup";
          v48 = 17;
          v54.Id = 0u;
          v54.Version = 0u;
          v54.Channel = 0xBu;
          v54.Level = 5u;
          v54.Opcode = 0u;
          v54.Task = 0u;
          v54.Keyword = 128;
          v43.Ptr = (ULONGLONG)off_1800A7098;
          v43.Size = *(unsigned __int16 *)off_1800A7098;
          v43.Reserved = 2;
          v44 = &unk_18009AC6D;
          v45 = 43;
          v46 = 1;
          v36 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &v54, nullptr, nullptr, 5u, &v43);
          v4 = v39;
        }
      }
      v30 = SRWLock[10].Ptr;
      v31 = (_QWORD *)v30[2
                        * ((0x100000001B3LL
                          * (HIBYTE(v39)
                           ^ (0x100000001B3LL
                            * (BYTE2(v39)
                             ^ (0x100000001B3LL
                              * (BYTE1(v39) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL))))))))
                         & (unsigned __int64)SRWLock[13].Ptr)
                        + 1];
      if ( v31 == SRWLock[8].Ptr )
      {
LABEL_59:
        v31 = nullptr;
      }
      else
      {
        v32 = (_QWORD *)v30[2
                          * ((0x100000001B3LL
                            * (HIBYTE(v39)
                             ^ (0x100000001B3LL
                              * (BYTE2(v39)
                               ^ (0x100000001B3LL
                                * (BYTE1(v39) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL))))))))
                           & (unsigned __int64)SRWLock[13].Ptr)];
        while ( v4 != *((_DWORD *)v31 + 4) )
        {
          if ( v31 == v32 )
            goto LABEL_59;
          v31 = (_QWORD *)v31[1];
        }
      }
      if ( v31 == nullptr )
        v31 = SRWLock[8].Ptr;
      std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::erase(
        &SRWLock[7],
        v38,
        v31);
      if ( v4 > HIDWORD(SRWLock[15].Ptr) )
        goto LABEL_75;
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x80u) != 0LL
        && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
      {
        StringCchPrintfA(v68, 512, "Insert Key %d into free list", v4);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x80u) != 0LL
          && (qword_1800A70A8 & 0x80) == qword_1800A70A8 )
        {
          v36 = 418;
          do
            ++v28;
          while ( v68[v28] != 0 );
          v51 = v68;
          v52 = v28 + 1;
          v53 = 0;
          v49 = &v36;
          v50 = 4;
          v47 = "RfsTable::Lookup";
          v48 = 17;
          EventDescriptor.Id = 0u;
          EventDescriptor.Version = 0u;
          EventDescriptor.Channel = 0xBu;
          EventDescriptor.Level = 5u;
          EventDescriptor.Opcode = 0u;
          EventDescriptor.Task = 0u;
          EventDescriptor.Keyword = 128;
          v43.Ptr = (ULONGLONG)off_1800A7098;
          v43.Size = *(unsigned __int16 *)off_1800A7098;
          v43.Reserved = 2;
          v44 = &unk_18009AC6D;
          v45 = 43;
          v46 = 1;
          v35 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &v43);
          v4 = v39;
        }
      }
    }
    v33 = (unsigned int *)SRWLock[5].Ptr;
    if ( v33 != SRWLock[6].Ptr )
    {
      *v33 = v4;
      SRWLock[5].Ptr = (char *)SRWLock[5].Ptr + 4;
      ReleaseSRWLockExclusive(SRWLocka[0]);
      return v9;
    }
    std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(
      (std::vector<unsigned int, class std::allocator<unsigned int>> *)&SRWLock[4],
      v33,
      &v39);
LABEL_75:
    ReleaseSRWLockExclusive(SRWLock);
    return v9;
  }
  v13 = SRWLock[17].Ptr;
  if ( v13 != nullptr )
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v13)(
      *((_QWORD *)SRWLock[1].Ptr + v4 - 1),
      v10,
      (unsigned __int8)v7,
      (unsigned __int8)v6);
LABEL_6:
  ReleaseSRWLockShared(SRWLock);
  return v9;
}

// ==================== 0x180024074: RfsTable::Remove(uint,bool,bool) ====================
__int64 __fastcall RfsTable::Remove(PSRWLOCK SRWLock, unsigned int a2, char a3, const char *a4)
{
  char v4; // r14
  unsigned int v6; // edi
  __int64 v8; // rsi
  unsigned int *Ptr; // rdx
  int v10; // edx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  char *v16; // [rsp+48h] [rbp-B8h] BYREF
  const char *v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v19[512]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v4 = (char)a4;
  v6 = a2;
  v18[0] = a2;
  if ( a3 == 0 )
    AcquireSRWLockExclusive(SRWLock);
  v8 = 0;
  if ( v6 != 0 && v6 <= HIDWORD(SRWLock[15].Ptr) )
  {
    v8 = *((_QWORD *)SRWLock[1].Ptr + v6 - 1);
    if ( v8 != 0 )
    {
      if ( v4 != 0 )
      {
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
        {
          StringCchPrintfA(v19, 512, "Insert Key %d in reserved list", v6);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
          {
            v16 = v19;
            v15 = 345;
            v17 = "RfsTable::Remove";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v12,
              &unk_18009AC62,
              v13,
              v14,
              (const struct _tlgWrapSz<char> *)&v17,
              (const struct _tlgWrapperByVal<4> *)&v15,
              (const struct _tlgWrapSz<char> *)&v16);
          }
        }
        std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>((std::_Hash<class std::_Uset_traits<unsigned int, class std::_Uhash_compare<unsigned int, struct std::hash<unsigned int>, struct std::equal_to<unsigned int>>, class std::allocator<unsigned int>, 0>> *)&SRWLock[7]);
      }
      else
      {
        Ptr = (unsigned int *)SRWLock[5].Ptr;
        if ( Ptr != SRWLock[6].Ptr )
        {
          *Ptr = v6;
          SRWLock[5].Ptr = (char *)SRWLock[5].Ptr + 4;
LABEL_9:
          *((_QWORD *)SRWLock[1].Ptr + v6 - 1) = 0;
          v10 = (int)SRWLock[15].Ptr;
          if ( v10 == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x165,
              (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\head\\rfslib\\rfstable.cpp",
              a4);
          LODWORD(SRWLock[15].Ptr) = v10 - 1;
          goto LABEL_11;
        }
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(
          (std::vector<unsigned int, class std::allocator<unsigned int>> *)&SRWLock[4],
          Ptr,
          v18);
      }
      v6 = v18[0];
      goto LABEL_9;
    }
  }
LABEL_11:
  if ( a3 == 0 )
    ReleaseSRWLockExclusive(SRWLock);
  return v8;
}

// ==================== 0x1800339b0: RfsTable::Insert(void *,uint &) ====================
// Hidden C++ exception states: #wind=1
char __fastcall RfsTable::Insert(RTL_SRWLOCK *this, void *a2, unsigned int *a3)
{
  const char *v6; // r9
  unsigned int v7; // edx
  __int64 traits; // rax
  __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int *v11; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13[1] = 1;
  v13[0] = this;
  AcquireSRWLockExclusive(this);
  if ( a2 == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x113,
      (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\head\\rfslib\\rfstable.cpp",
      v6);
  v7 = *a3;
  if ( *a3 == 0 )
  {
    if ( *((_QWORD *)this + 4) == *((_QWORD *)this + 5) )
      RfsTable::AllocateFreeKeys((RfsTable *)this, 0);
    v11 = (unsigned int *)(*((_QWORD *)this + 5) - 4LL);
    v10 = *v11;
    *((_QWORD *)this + 5) = v11;
    goto LABEL_11;
  }
  if ( v7 > *((_DWORD *)this + 32) )
  {
    RfsTable::AutoLock::~AutoLock((RfsTable::AutoLock *)v13);
    return 0;
  }
  else
  {
    if ( v7 > *((_DWORD *)this + 31) )
      RfsTable::AllocateFreeKeys((RfsTable *)this, v7);
    traits = `anonymous namespace'::__std_find_trivial<`anonymous namespace'::_Find_traits_4,unsigned int>(
               *((_QWORD *)this + 4),
               *((_QWORD *)this + 5),
               *a3);
    v9 = *((_QWORD *)this + 5);
    if ( traits != v9 )
    {
      memmove_0((void *)traits, (const void *)(traits + 4), v9 - (traits + 4));
      *((_QWORD *)this + 5) -= 4LL;
      v10 = *a3;
LABEL_11:
      *(_QWORD *)(*((_QWORD *)this + 1) + 8LL * (v10 - 1)) = a2;
      ++*((_DWORD *)this + 30);
      *a3 = v10;
      ReleaseSRWLockExclusive(this);
      return 1;
    }
    ReleaseSRWLockExclusive(this);
    return 0;
  }
}

// ==================== 0x180039a9c: RfsTable::Enumerate(long (*)(void *,void *),void *) ====================
__int64 __fastcall RfsTable::Enumerate(
        RfsTable *this,
        __int64 (__fastcall *a2)(__int64, void *, void *, __int64),
        void *a3)
{
  __int64 v6; // r9
  __int64 i; // rbx
  __int64 v8; // rcx
  int v9; // eax

  v6 = 0;
  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 31); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * i);
    if ( v8 != 0 )
    {
      v9 = a2(v8, a3, a3, v6);
      v6 = (unsigned int)v9;
      if ( v9 < 0 )
        break;
    }
  }
  return (unsigned int)v6;
}

// ==================== 0x180039b4c: RfsTable::Lock(bool) ====================
void __fastcall RfsTable::Lock(RTL_SRWLOCK *this, char a2)
{
  if ( a2 != 0 )
    AcquireSRWLockExclusive(this);
  else
    AcquireSRWLockShared(this);
}

// ==================== 0x18003b8c4: RfsTable::Unlock(bool) ====================
void __fastcall RfsTable::Unlock(RTL_SRWLOCK *this, char a2)
{
  if ( a2 != 0 )
    ReleaseSRWLockExclusive(this);
  else
    ReleaseSRWLockShared(this);
}

// ==================== 0x18003c8a0: RfsTable::AllocateFreeKeys(uint) ====================
void __fastcall RfsTable::AllocateFreeKeys(RfsTable *this, unsigned int a2, const struct std::_Value_init_tag *a3)
{
  unsigned int *v4; // rax
  unsigned int v6; // edx
  unsigned int v7; // r15d
  unsigned int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  size_t v14; // rbx
  unsigned int v15; // ebx
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r9
  unsigned int *v18; // rdx
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r9
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r9
  __int64 v23; // r14
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  __int64 v27; // rax
  _DWORD *v28; // rax
  int v29; // r8d
  _DWORD *v30; // rcx
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh]
  char *v33; // [rsp+48h] [rbp-B8h] BYREF
  char *v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v35; // [rsp+58h] [rbp-A8h]
  _QWORD pExceptionObject[3]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v37[8]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v38[4]; // [rsp+80h] [rbp-80h] BYREF
  char v39[512]; // [rsp+90h] [rbp-70h] BYREF
  char v40[512]; // [rsp+290h] [rbp+190h] BYREF
  char v41[512]; // [rsp+490h] [rbp+390h] BYREF

  v4 = (unsigned int *)((char *)this + 124);
  while ( 1 )
  {
    v32 = a2;
    v35 = v4;
    if ( a2 != 0 && a2 <= *v4 )
      break;
    v6 = *v4;
    v7 = *((_DWORD *)this + 32);
    v8 = *v4 + 16;
    if ( v6 + 16 < a2 )
      v8 = a2;
    if ( v7 >= v8 )
    {
      v7 = a2;
      if ( v6 + 16 >= a2 )
        v7 = v6 + 16;
    }
    if ( v7 <= v6 )
    {
      pExceptionObject[2] = 0;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    v9 = *((_QWORD *)this + 2);
    v10 = v7 - v6;
    v11 = *((_QWORD *)this + 1);
    v12 = (v9 - v11) >> 3;
    if ( v7 >= v12 )
    {
      if ( v7 <= v12 )
        goto LABEL_17;
      if ( v7 > (unsigned __int64)((*((_QWORD *)this + 3) - v11) >> 3) )
      {
        std::vector<void *>::_Resize_reallocate<std::_Value_init_tag>((RfsTable *)((char *)this + 8), v7, a3);
        goto LABEL_17;
      }
      v14 = 8 * (v7 - v12);
      memset_0(*((void **)this + 2), 0, v14);
      v13 = v14 + v9;
    }
    else
    {
      v13 = v11 + 8LL * v7;
    }
    *((_QWORD *)this + 2) = v13;
LABEL_17:
    std::vector<unsigned int>::reserve(
      (RfsTable *)((char *)this + 32),
      (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3);
    if ( *((_BYTE *)this + 144) != 0 )
      std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::reserve(
        (RfsTable *)((char *)this + 56),
        *((_QWORD *)this + 9) + ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3));
    if ( *((_QWORD *)this + 9) == 0 )
    {
      v23 = *((_QWORD *)this + 5);
      v24 = *((_QWORD *)this + 4);
      v25 = (v23 - v24) >> 2;
      v26 = v25 + v10;
      if ( v25 + v10 < v25 )
      {
        v27 = v24 + 4 * v26;
        goto LABEL_51;
      }
      if ( v25 + v10 > v25 )
      {
        if ( v26 <= (*((_QWORD *)this + 6) - v24) >> 2 )
        {
          memset_0(*((void **)this + 5), 0, 4 * v10);
          v27 = v23 + 4 * v10;
LABEL_51:
          *((_QWORD *)this + 5) = v27;
        }
        else
        {
          std::vector<unsigned int>::_Resize_reallocate<std::_Value_init_tag>(
            (RfsTable *)((char *)this + 32),
            v25 + v10,
            a3);
        }
      }
      v28 = *((_DWORD **)this + 5);
      v29 = *((_DWORD *)this + 31) + 1;
      v30 = &v28[-v10];
      while ( v28 != v30 )
        *--v28 = v29++;
LABEL_55:
      *((_DWORD *)this + 31) = v7;
      return;
    }
    v15 = v7;
    v38[0] = v7;
    if ( v7 > *((_DWORD *)this + 31) )
    {
      do
      {
        if ( *(_QWORD *)std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::find<void>(
                          (char *)this + 56,
                          v37,
                          v38) == *((_QWORD *)this + 8) )
        {
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
          {
            StringCchPrintfA(v39, 512, "Add Key %d in free list", v15);
            if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
            {
              v31 = 479;
              v33 = v39;
              v34 = "RfsTable::AllocateFreeKeys";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v16,
                &unk_18009AC62,
                (const _GUID *)a3,
                v17,
                (const struct _tlgWrapSz<char> *)&v34,
                (const struct _tlgWrapperByVal<4> *)&v31,
                (const struct _tlgWrapSz<char> *)&v33);
            }
          }
          v18 = *((unsigned int **)this + 5);
          if ( v18 == *((unsigned int **)this + 6) )
          {
            std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(
              (RfsTable *)((char *)this + 32),
              v18,
              v38);
            v15 = v38[0];
          }
          else
          {
            *v18 = v15;
            *((_QWORD *)this + 5) += 4LL;
          }
        }
        else if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
        {
          StringCchPrintfA(v40, 512, "Skip Key %d as it's already in reserved list", v15);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
          {
            v31 = 484;
            v34 = v40;
            v33 = "RfsTable::AllocateFreeKeys";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v19,
              &unk_18009AC62,
              (const _GUID *)a3,
              v20,
              (const struct _tlgWrapSz<char> *)&v33,
              (const struct _tlgWrapperByVal<4> *)&v31,
              (const struct _tlgWrapSz<char> *)&v34);
          }
        }
        v38[0] = --v15;
      }
      while ( v15 > *((_DWORD *)this + 31) );
      a2 = v32;
    }
    if ( *((_QWORD *)this + 4) != *((_QWORD *)this + 5) || a2 != 0 )
      goto LABEL_55;
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
    {
      StringCchPrintfA(v41, 512, "All new keys are in reserved list, allocating more ...");
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
      {
        v31 = 492;
        v34 = v41;
        v33 = "RfsTable::AllocateFreeKeys";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v21,
          &unk_18009AC62,
          (const _GUID *)a3,
          v22,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v31,
          (const struct _tlgWrapSz<char> *)&v34);
      }
    }
    v4 = v35;
    a2 = 0;
    *((_DWORD *)this + 31) = v7;
  }
}

// ==================== 0x1800410cc: RfsTable::RfsTable(uint,void (*)(void *),bool) ====================
// Hidden C++ exception states: #wind=2
RfsTable *__fastcall RfsTable::RfsTable(RfsTable *this, int a2, void (*a3)(void *), char a4)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  std::unordered_set<unsigned int>::unordered_set<unsigned int>((RfsTable *)((char *)this + 56));
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = a2;
  *((_QWORD *)this + 17) = a3;
  *((_BYTE *)this + 144) = a4;
  return this;
}

// ==================== 0x180045890: RfsTable::GetReservedKeys(void) ====================
// Hidden C++ exception states: #wind=2
std::_Hash<class std::_Uset_traits<unsigned int, class std::_Uhash_compare<unsigned int, struct std::hash<unsigned int>, struct std::equal_to<unsigned int>>, class std::allocator<unsigned int>, 0>> *__fastcall RfsTable::GetReservedKeys(
        __int64 a1,
        std::_Hash<class std::_Uset_traits<unsigned int, class std::_Uhash_compare<unsigned int, struct std::hash<unsigned int>, struct std::equal_to<unsigned int>>, class std::allocator<unsigned int>, 0>> *a2)
{
  _QWORD *v4; // rax

  *(_DWORD *)a2 = *(_DWORD *)(a1 + 56);
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18u);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)a2 + 1) = v4;
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 6) = *(_QWORD *)(a1 + 104);
  *((_QWORD *)a2 + 7) = *(_QWORD *)(a1 + 112);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned int>>,std::_Iterator_base0>>>::_Assign_grow(
    (char *)a2 + 24,
    (__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(a1 + 80)) >> 3,
    *((_QWORD *)a2 + 1));
  std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::_Insert_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned int>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned int>>,std::_Iterator_base0>>(a2);
  return a2;
}

// ==================== 0x1800491b8: RfsTable::~RfsTable(void) ====================
void __fastcall RfsTable::~RfsTable(RfsTable *this)
{
  void *v2; // rcx

  std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::~_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>((RfsTable *)((char *)this + 56));
  std::vector<unsigned int>::_Tidy((RfsTable *)((char *)this + 32));
  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 3) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 3) = 0;
  }
}

// ==================== 0x18004aaf8: RfsTable::Clear(void (*)(void *,void *),void *) ====================
void __fastcall RfsTable::Clear(RfsTable *this, void (*a2)(void *, void *), void *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *((_QWORD *)this + 1);
  if ( v3 != *((_QWORD *)this + 2) )
    *((_QWORD *)this + 2) = v3;
  v4 = *((_QWORD *)this + 4);
  if ( v4 != *((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = v4;
  std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::clear((RfsTable *)((char *)this + 56));
}

// ==================== 0x1800693b4: RfsTable::IsExist(uchar (*)(void *,void *),void *) ====================
char __fastcall RfsTable::IsExist(RTL_SRWLOCK *this, unsigned __int8 (__fastcall *a2)(__int64, void *), void *a3)
{
  __int64 v6; // rbx
  char v7; // di
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  char *v14; // [rsp+48h] [rbp-B8h] BYREF
  const char *v15; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-A8h] BYREF
  char v17[512]; // [rsp+70h] [rbp-90h] BYREF

  v16 = (unsigned __int64)this;
  RfsTable::Lock(this, 0);
  v6 = 0;
  v7 = 1;
  while ( 1 )
  {
    if ( (unsigned int)v6 >= *((_DWORD *)this + 31) )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v8 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v6);
    if ( v8 != 0 && a2(v8, a3) != 0 )
      break;
    v6 = (unsigned int)(v6 + 1);
  }
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
  {
    StringCchPrintfA(v17, 512, "Find the item index %d", v6);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 128) != 0 )
    {
      v14 = v17;
      v13 = 226;
      v15 = "RfsTable::IsExist";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18009AC62,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v14);
    }
  }
LABEL_12:
  RfsTable::AutoLock::~AutoLock((RfsTable::AutoLock *)&v16);
  return v7;
}

