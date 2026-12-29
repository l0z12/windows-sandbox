// Binary: UnionFS.sys
// Group:  UnionFs/UfsEnumContext.c
// Functions: 5

// ==================== 0x140013818: UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(void) ====================
char __fastcall UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(UnionFs::UfsEnumContext *this)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v3 = 0;
  v4 = 0;
  if ( UnionFs::UfsEnumContext::GetCurrentEnumEntry(this, &v3) != 0 )
  {
    if ( v4 != 0 )
      *((_DWORD *)this + 10) += v4;
    else
      *((_DWORD *)this + 10) = *((_DWORD *)this + 8);
    return 1;
  }
  else
  {
    if ( *((_DWORD *)this + 10) != *((_DWORD *)this + 8) )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("No more entries but m_NextEntryOffset != m_BufferUsed");
      *((_DWORD *)this + 10) = *((_DWORD *)this + 8);
    }
    return 0;
  }
}

// ==================== 0x140013fd8: UnionFs::UfsEnumContext::GetCurrentEntryFileName(ushort * *) ====================
__int64 __fastcall UnionFs::UfsEnumContext::GetCurrentEntryFileName(
        UnionFs::UfsEnumContext *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v4 = 0;
  v5 = 0;
  result = UnionFs::UfsEnumContext::GetCurrentEnumEntry(this, &v4);
  if ( result != 0 )
  {
    if ( a2 != nullptr )
      *a2 = (unsigned __int16 *)(result + (unsigned int)v4);
    return HIDWORD(v4);
  }
  return result;
}

// ==================== 0x14001401c: UnionFs::UfsEnumContext::GetCurrentEnumEntry(UnionFs::EnumEntryInfo &) ====================
int *__fastcall UnionFs::UfsEnumContext::GetCurrentEnumEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r11
  unsigned int v4; // r10d
  int *v6; // rbx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // eax

  v2 = *(unsigned int *)(a1 + 40);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 32);
  if ( (unsigned int)v2 < v4 )
  {
    v6 = nullptr;
    v7 = *(_DWORD *)(a1 + 48) - 12;
    if ( v7 != 0 )
    {
      v8 = v7 - 21;
      if ( v8 == 0 )
      {
        if ( (int)v2 + 16 > v4 )
          return v6;
        v15 = 16;
        v6 = (int *)(*(_QWORD *)(a1 + 24) + v2);
        *(_QWORD *)a2 = 16;
LABEL_29:
        *(_DWORD *)(a2 + 8) = v15;
        return v6;
      }
      v9 = v8 - 27;
      if ( v9 != 0 )
      {
        v10 = v9 - 3;
        if ( v10 != 0 )
        {
          v11 = v10 - 15;
          if ( v11 != 0 )
          {
            v12 = v11 - 1;
            if ( v12 != 0 )
            {
              v13 = v12 - 1;
              if ( v13 != 0 )
              {
                if ( v13 != 1 )
                {
                  MicrosoftTelemetryAssertTriggeredMsgKM("Unexpected FILE_INFORMATION_CLASS");
                  return v6;
                }
                if ( (int)v2 + 122 >= v4 )
                  return v6;
                *(_DWORD *)a2 = 122;
              }
              else
              {
                if ( (int)v2 + 96 >= v4 )
                  return v6;
                *(_DWORD *)a2 = 96;
              }
            }
            else
            {
              if ( (int)v2 + 106 >= v4 )
                return v6;
              *(_DWORD *)a2 = 106;
            }
          }
          else
          {
            if ( (int)v2 + 80 >= v4 )
              return v6;
            *(_DWORD *)a2 = 80;
          }
        }
        else
        {
          if ( (int)v2 + 114 >= v4 )
            return v6;
          *(_DWORD *)a2 = 114;
        }
      }
      else
      {
        if ( (int)v2 + 88 >= v4 )
          return v6;
        *(_DWORD *)a2 = 88;
      }
      v6 = (int *)(*(_QWORD *)(a1 + 24) + v2);
      v14 = v6[15];
    }
    else
    {
      if ( (int)v2 + 12 >= v4 )
        return v6;
      *(_DWORD *)a2 = 12;
      v6 = (int *)(*(_QWORD *)(a1 + 24) + v2);
      v14 = v6[2];
    }
    *(_DWORD *)(a2 + 4) = v14;
    v15 = *v6;
    goto LABEL_29;
  }
  return (int *)v3;
}

// ==================== 0x1400147a8: UnionFs::UfsEnumContext::ResetBuffer(ulong,_FILE_INFORMATION_CLASS,uchar,ulong,UnionFs::StackEventTracer &,bool) ====================
__int64 __fastcall UnionFs::UfsEnumContext::ResetBuffer(
        UnionFs::UfsEnumContext *this,
        unsigned int a2,
        _FILE_INFORMATION_CLASS a3,
        char a4,
        unsigned int a5,
        UnionFs::StackEventTracer *a6,
        bool a7)
{
  bool v7; // zf
  bool v9; // bp
  void *v10; // rcx
  __int64 v11; // rsi
  __int64 *v14; // rax
  __int64 v15; // rdx
  void *v16; // rcx
  char *v18; // [rsp+28h] [rbp-20h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v7 = *((_BYTE *)this + 53) == 0;
  v9 = true;
  v10 = *((void **)this + 3);
  if ( v7 )
    v9 = a7;
  v11 = a2;
  if ( v10 != nullptr && *((_DWORD *)this + 9) != a2 )
  {
    *((_QWORD *)this + 3) = 0;
    ExFreePoolWithTag(v10, 0);
  }
  if ( *((_QWORD *)this + 3) == 0 )
  {
    v14 = (__int64 *)utl::make_unique_pool<enum gsl::byte [0],256,1852130901,0>(&P, v11);
    v15 = *v14;
    *v14 = 0;
    v16 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v15;
    if ( v16 != nullptr )
      ExFreePoolWithTag(v16, 0);
    if ( P != nullptr )
      ExFreePoolWithTag(P, 0);
    if ( *((_QWORD *)this + 3) == 0 )
    {
      UnionFs::ProcessReturnIfFailedOrigin(
        (UnionFs *)0xC000009ALL,
        a6,
        (UnionFs::StackEventTracer *)0x1CF0003020FLL,
        (unsigned __int64)"UnionFs::UfsEnumContext::ResetBuffer",
        "ORIGIN: Allocating m_Buffer",
        v18);
      return 3221225626LL;
    }
    *((_DWORD *)this + 9) = v11;
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = a3;
  *((_BYTE *)this + 52) = a4;
  if ( v9 && (a4 & 1) == 0 && a5 != 0 )
    *((_BYTE *)this + 52) = a4 | 4;
  return 0;
}

// ==================== 0x1400148d4: UnionFs::UfsEnumContext::SkipTombstoneInEnumeration(_UNICODE_STRING const &,_UNICODE_STRING const &,bool,bool *,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsEnumContext::SkipTombstoneInEnumeration(
        UnionFs::UfsEnumContext *this,
        PCUNICODE_STRING SourceString,
        PCUNICODE_STRING Source,
        unsigned __int8 a4,
        bool *a5,
        _UNICODE_STRING *a6)
{
  bool *v6; // r12
  int v7; // r13d
  UnionFs::StackEventTracer *v11; // rdi
  USHORT Length; // dx
  UnionFs::Utils *v13; // rcx
  int appended; // ebx
  __int64 v15; // r8
  _UNICODE_STRING *v17; // rdx
  UnionFs::StackEventTracer *v18; // r9
  char *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  UnionFs::UfsPathCache *v22; // r10
  _UNICODE_STRING *v23; // rdx
  __int64 v24; // rcx
  _UNICODE_STRING *v25; // rdx
  _UNICODE_STRING *v26; // rdx
  struct _ERESOURCE *v27; // rcx
  __int64 v28; // rcx
  _UNICODE_STRING *v29; // rdx
  struct _ERESOURCE *v30; // rcx
  UnionFs::StackEventTracer *v31; // [rsp+28h] [rbp-69h]
  UnionFs::StackEventTracer *v32; // [rsp+28h] [rbp-69h]
  char *v33; // [rsp+30h] [rbp-61h]
  char *v34; // [rsp+30h] [rbp-61h]
  char *v35; // [rsp+30h] [rbp-61h]
  UNICODE_STRING Sourcea; // [rsp+48h] [rbp-49h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+58h] [rbp-39h] BYREF
  char v38[16]; // [rsp+68h] [rbp-29h] BYREF
  utl::_RefCountBase *v39[2]; // [rsp+78h] [rbp-19h]
  PERESOURCE Resource; // [rsp+88h] [rbp-9h]
  __int64 v41; // [rsp+90h] [rbp-1h]
  __int128 v42; // [rsp+98h] [rbp+7h] BYREF
  __int128 v43; // [rsp+A8h] [rbp+17h] BYREF

  v6 = a5;
  v7 = a4;
  *a5 = false;
  if ( *((_BYTE *)this + 53) == 0 )
  {
    Sourcea = 0;
    Sourcea.Length = UnionFs::UfsEnumContext::GetCurrentEntryFileName(this, &Sourcea.Buffer);
    Sourcea.MaximumLength = Sourcea.Length;
    if ( Sourcea.Buffer != nullptr )
    {
      v11 = (UnionFs::StackEventTracer *)a6;
      Length = Source->Length;
      v13 = (UnionFs::Utils *)SourceString->Length;
      LOWORD(a5) = 0;
      appended = UnionFs::Utils::ComputeCombinedPathLength(v13, Length, (unsigned __int16)&a5, &a6->Length, v31);
      if ( appended < 0 )
      {
        v15 = 0x26F0003018BLL;
LABEL_5:
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)appended,
          v11,
          (UnionFs::StackEventTracer *)v15,
          (unsigned __int64)"UnionFs::UfsEnumContext::SkipTombstoneInEnumeration",
          "PUSH: ComputeCombinedPathLength",
          v33);
        return (unsigned int)appended;
      }
      appended = UnionFs::Utils::ComputeCombinedPathLength(
                   (UnionFs::Utils *)(unsigned __int16)a5,
                   Sourcea.Length,
                   (unsigned __int16)&a5,
                   (unsigned __int16 *)v11,
                   v32);
      if ( appended < 0 )
      {
        v15 = 0x27000030193LL;
        goto LABEL_5;
      }
      FsFltWil::MakeUniqueUnicodeString(&Destination, (unsigned __int16)a5, 1852130901);
      if ( Destination.Buffer != nullptr )
      {
        appended = UnionFs::Utils::CombinePath(
                     SourceString,
                     Source,
                     &Destination,
                     v11,
                     nullptr,
                     (const unsigned __int16 *)v33);
        if ( appended >= 0 )
        {
          appended = UnionFs::Utils::AppendPath(&Destination, &Sourcea, (const _UNICODE_STRING *)v11, v18);
          if ( appended >= 0 )
          {
            v21 = *((_QWORD *)this + 2);
            *(__m128i *)v38 = 0;
            *(__m128i *)v39 = 0;
            Resource = nullptr;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            if ( *(_DWORD *)(v21 + 28) == 2 )
              v22 = *(UnionFs::UfsPathCache **)(*(_QWORD *)(v21 + 32) + 16LL);
            else
              v22 = *((UnionFs::UfsPathCache **)UnionFs::g_FilterState + 10);
            appended = UnionFs::UfsPathCache::LookupEntryPriv(
                         v22,
                         **(const struct _FLT_INSTANCE ***)(**(_QWORD **)(v21 + 48) + 8LL),
                         &Destination,
                         (enum UnionFs::LookupEntryFlags)((v7 ^ 1) + 2),
                         (enum UnionFs::PrivateLookupEntryFlags)0,
                         (UnionFs::LookupEntryResults *)v38,
                         v11);
            if ( appended >= 0 )
            {
              if ( v39[0] != nullptr )
              {
                if ( *((_WORD *)v39[0] + 80) == 3 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM(v24, v23);
                if ( *((_BYTE *)v39[0] + 8) != 0 && *((_WORD *)v39[0] + 80) == 2 )
                {
                  if ( UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(this) == 0
                    && UnionFs::UfsEnumContext::AdvanceToNextEnumEntry(this) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredNoArgsKM(v28, v23);
                  }
                  *v6 = true;
                }
              }
              FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v43, v23);
              FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v42, v29);
              v30 = Resource;
              Resource = nullptr;
              if ( v30 != nullptr )
              {
                ExReleaseResourceLite(v30);
                KeLeaveCriticalRegion();
              }
              if ( v39[1] != nullptr )
                utl::_RefCountBase::_DecStrong(v39[1]);
              appended = 0;
            }
            else
            {
              UnionFs::ProcessReturnIfFailedPush(
                (UnionFs *)(unsigned int)appended,
                v11,
                (UnionFs::StackEventTracer *)0x2ED000301B8LL,
                (unsigned __int64)"UnionFs::UfsEnumContext::SkipTombstoneInEnumeration",
                "PUSH: Cache lookup",
                v35);
              FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v43, v25);
              FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&v42, v26);
              v27 = Resource;
              Resource = nullptr;
              if ( v27 != nullptr )
              {
                ExReleaseResourceLite(v27);
                KeLeaveCriticalRegion();
              }
              if ( v39[1] != nullptr )
                utl::_RefCountBase::_DecStrong(v39[1]);
            }
            goto LABEL_38;
          }
          v19 = "PUSH: Adding fileNameComponent";
          v20 = 0x273000301A6LL;
        }
        else
        {
          v19 = "PUSH: Combining OpenedScratchRoot, OpenedRelativePath";
          v20 = 0x272000301A1LL;
        }
        UnionFs::ProcessReturnIfFailedPush(
          (UnionFs *)(unsigned int)appended,
          v11,
          (UnionFs::StackEventTracer *)v20,
          (unsigned __int64)"UnionFs::UfsEnumContext::SkipTombstoneInEnumeration",
          v19,
          v34);
      }
      else
      {
        appended = -1073741670;
        UnionFs::ProcessReturnIfFailedOrigin(
          (UnionFs *)0xC000009ALL,
          v11,
          (UnionFs::StackEventTracer *)0x2710003019BLL,
          (unsigned __int64)"UnionFs::UfsEnumContext::SkipTombstoneInEnumeration",
          "ORIGIN: Allocating fullPath",
          v33);
      }
LABEL_38:
      FsFltWil::Details::FreeUnicodeString((FsFltWil::Details *)&Destination, v17);
      return (unsigned int)appended;
    }
  }
  return 0;
}

