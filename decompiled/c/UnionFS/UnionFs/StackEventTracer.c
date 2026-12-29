// Binary: UnionFS.sys
// Group:  UnionFs/StackEventTracer.c
// Functions: 6

// ==================== 0x1400038cc: UnionFs::StackEventTracer::StackEventTracer(unsigned __int64) ====================
struct UnionFs::StackEventTracer *__fastcall UnionFs::StackEventTracer::StackEventTracer(
        UnionFs::StackEventTracer *this,
        __int64 a2)
{
  *((_QWORD *)this + 16) = a2;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 17) = 0;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 144) = 0;
  *(_OWORD *)((char *)this + 148) = 0;
  *(_OWORD *)((char *)this + 164) = 0;
  *((_WORD *)this + 90) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 316) = 0;
  *((_BYTE *)this + 336) = 0;
  return this;
}

// ==================== 0x140003fc8: UnionFs::StackEventTracer::~StackEventTracer(void) ====================
void __fastcall UnionFs::StackEventTracer::~StackEventTracer(_GUID *this)
{
  enum _TAGGED_SOURCE_OPTIONS v2; // r8d
  const _GUID *v3; // r9
  const UnionFs::StackEventTracer *v4; // rdx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx

  UnionFs::StackEventTracer::LogError((UnionFs::StackEventTracer *)this);
  v4 = (const UnionFs::StackEventTracer *)*((unsigned __int16 *)this + 71);
  LOWORD(v4) = *((_WORD *)this + 67) | (unsigned __int16)v4;
  if ( ((unsigned __int8)v4 & 3) != 0 && (((unsigned __int8)v4 & 4) != 0 || (this->Data1 & 0x80000000) != 0) )
  {
    if ( ((unsigned __int8)v4 & 1) != 0 )
      UnionFs::LogStackEventTracerHelper<35184372088832>(this, v4, v2, v3);
    else
      UnionFs::LogStackEventTracerHelper<70368744177664>(this, v4, v2, v3);
  }
  v5 = *((void **)this + 31);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
  v6 = *((void **)this + 28);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  v7 = *((_QWORD *)this + 15);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
}

// ==================== 0x140008140: UnionFs::StackEventTracer::LogError(void) ====================
void __fastcall UnionFs::StackEventTracer::LogError(UnionFs::StackEventTracer *this)
{
  int v2; // ecx
  struct _FLT_CALLBACK_DATA *v3; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v4; // r8
  const _GUID *v5; // r9
  NTSTATUS FileNameInformationUnsafe; // r15d
  struct _FLT_FILE_NAME_INFORMATION *v7; // rcx
  __int64 *v8; // rsi
  const struct _tlgProvider_t *v9; // rcx
  struct _FLT_INSTANCE *v10; // rdx
  struct _FILE_OBJECT *v11; // rcx
  __int64 v12; // rsi
  USHORT Length; // di
  __int64 v14; // rax
  PWSTR Buffer; // rsi
  void *v16; // rdx
  __int64 v17; // r10
  int v18; // r8d
  void *v19; // rdx
  struct _FLT_FILE_NAME_INFORMATION *v20; // rcx
  int v21; // [rsp+58h] [rbp-61h]
  __int64 v22; // [rsp+90h] [rbp-29h] BYREF
  __int64 v23; // [rsp+98h] [rbp-21h] BYREF
  const char *v24; // [rsp+A0h] [rbp-19h] BYREF
  const char *v25; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-9h] BYREF
  PFLT_FILE_NAME_INFORMATION *v27; // [rsp+C0h] [rbp+7h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C8h] [rbp+Fh] BYREF
  char v29; // [rsp+D0h] [rbp+17h]
  NTSTATUS v30; // [rsp+120h] [rbp+67h] BYREF
  int v31; // [rsp+128h] [rbp+6Fh] BYREF
  PFLT_FILE_NAME_INFORMATION v32; // [rsp+130h] [rbp+77h] BYREF
  __int64 v33; // [rsp+138h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 200) != 0 )
  {
    v2 = *((unsigned __int16 *)this + 92) - 3;
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 2) != 0 )
          McTemplateK0dhzr1hzr3dhqdhqhNR11_EtwWriteTransfer(
            *((unsigned __int16 *)this + 66),
            *((unsigned __int16 *)this + 65),
            *((unsigned __int16 *)this + 70),
            *(_DWORD *)this,
            *((_WORD *)this + 104) >> 1,
            *((_QWORD *)this + 28),
            *((_WORD *)this + 116) >> 1,
            *((_QWORD *)this + 31),
            *((_WORD *)this + 69),
            *((_WORD *)this + 68),
            *((_WORD *)this + 70),
            *((_WORD *)this + 65),
            *((_WORD *)this + 64),
            *((_WORD *)this + 66),
            *((_WORD *)this + 90));
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("Unrecognized event value");
      }
    }
    else if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 2) != 0 )
    {
      McTemplateK0dhzr1dhqdhqhNR9_EtwWriteTransfer(
        *((unsigned __int16 *)this + 66),
        (unsigned int)&SUCCESS_NO_STREAM_CONTEXT,
        *((unsigned __int16 *)this + 70),
        *(_DWORD *)this,
        *((_WORD *)this + 104) >> 1,
        *((_QWORD *)this + 28),
        *((_WORD *)this + 69),
        *((_WORD *)this + 68),
        *((_WORD *)this + 70),
        *((_WORD *)this + 65),
        *((_WORD *)this + 64),
        *((_WORD *)this + 66),
        *((_WORD *)this + 90));
    }
    return;
  }
  if ( *(int *)this >= 0 )
    return;
  v3 = *((struct _FLT_CALLBACK_DATA **)this + 32);
  v32 = nullptr;
  v26 = 0;
  if ( v3 != nullptr )
  {
    FileNameInformation = nullptr;
    v27 = &v32;
    v29 = 1;
    FileNameInformationUnsafe = FltGetFileNameInformation(v3, 0x1000401u, &FileNameInformation);
    if ( v29 != 0 )
    {
      v4 = (struct _FLT_FILE_NAME_INFORMATION *)v27;
      v7 = *v27;
      *v27 = FileNameInformation;
      if ( v7 != nullptr )
        FltReleaseFileNameInformation(v7);
    }
    v8 = (__int64 *)((char *)this + 272);
    v9 = (UnionFs::StackEventTracer *)((char *)this + 264);
  }
  else
  {
    v10 = *((struct _FLT_INSTANCE **)this + 33);
    if ( v10 == nullptr || (v11 = *((struct _FILE_OBJECT **)this + 34)) == nullptr )
    {
LABEL_32:
      Buffer = *((PWSTR *)&v26 + 1);
      Length = v26;
      goto LABEL_33;
    }
    FileNameInformation = nullptr;
    v27 = &v32;
    v29 = 1;
    v8 = (__int64 *)((char *)this + 272);
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v11, v10, 0x1000401u, &FileNameInformation);
    v9 = (UnionFs::StackEventTracer *)((char *)this + 264);
    if ( v29 != 0 )
    {
      v4 = *v27;
      *v27 = FileNameInformation;
      if ( v4 != nullptr )
      {
        FltReleaseFileNameInformation(v4);
        v9 = (UnionFs::StackEventTracer *)((char *)this + 264);
      }
    }
  }
  if ( FileNameInformationUnsafe >= 0 )
  {
    if ( v32 != nullptr )
    {
      Length = v32->Name.Length;
      Buffer = v32->Name.Buffer;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( (unsigned int)dword_140066168 > 3 )
  {
    v33 = *v8;
    v22 = *(_QWORD *)v9;
    v23 = *((_QWORD *)this + 32);
    v24 = "onecore\\base\\fs\\unionfs\\sys\\StackEventTracer.h";
    v25 = "UnionFs::StackEventTracer::LogError";
    *(_QWORD *)&v26 = "Querying file name";
    v30 = FileNameInformationUnsafe;
    v31 = 370;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v9,
      &unk_1400615A3,
      (const _GUID *)v4,
      v5,
      (const struct _tlgWrapSz<char> *)&v26,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapperByVal<4> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v30,
      (const struct _tlgWrapperByVal<8> *)&v23,
      (const struct _tlgWrapperByVal<8> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v33);
  }
  v12 = *v8;
  if ( v12 != 0 && (Length = *(_WORD *)(v12 + 88)) != 0
    || (v14 = *((_QWORD *)this + 32)) != 0
    && (v12 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 8LL)) != 0
    && (Length = *(_WORD *)(v12 + 88)) != 0 )
  {
    Buffer = *(PWSTR *)(v12 + 96);
  }
  else
  {
    Length = 42;
    Buffer = L"File Name Unavailable";
  }
LABEL_33:
  if ( *((_BYTE *)this + 144) != 0 )
  {
    if ( Length != 0 )
    {
      if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 1) == 0 )
        goto LABEL_46;
      v16 = &PASSTHRU_ERROR_WITH_STRING_AND_STACK;
LABEL_42:
      McTemplateK0dhzr1dhqdhqhNR9_EtwWriteTransfer(
        *((_QWORD *)this + 17) >> 16,
        (_DWORD)v16,
        WORD1(*((_QWORD *)this + 17)),
        *(_DWORD *)this,
        Length >> 1,
        (__int64)Buffer,
        BYTE2(*((_QWORD *)this + 17)),
        *((_QWORD *)this + 17),
        BYTE4(*((_QWORD *)this + 17)),
        BYTE2(*((_QWORD *)this + 16)),
        *((_WORD *)this + 64),
        BYTE4(*((_QWORD *)this + 16)),
        *((_WORD *)this + 90));
      goto LABEL_46;
    }
    if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 1) == 0 )
      goto LABEL_46;
    v17 = *((_QWORD *)this + 17);
    v18 = WORD1(v17);
    v19 = &PASSTHRU_ERROR_WITH_STACK;
    goto LABEL_45;
  }
  if ( Length != 0 )
  {
    if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 1) == 0 )
      goto LABEL_46;
    v16 = &ORIGINATE_ERROR_WITH_STRING_AND_STACK;
    goto LABEL_42;
  }
  if ( (Microsoft_Windows_UnionFs_DriverEnableBits & 1) != 0 )
  {
    v17 = *((_QWORD *)this + 17);
    v18 = WORD1(v17);
    v19 = &ORIGINATE_ERROR_WITH_STACK;
LABEL_45:
    McTemplateK0ddhqdhqhNR7_EtwWriteTransfer(
      (_DWORD)this + 148,
      (_DWORD)v19,
      v18,
      *(_DWORD *)this,
      v18,
      *((_WORD *)this + 68),
      SBYTE4(v17),
      BYTE2(*((_QWORD *)this + 16)),
      *((_WORD *)this + 64),
      BYTE4(*((_QWORD *)this + 16)),
      *((_WORD *)this + 90),
      v21,
      (__int64)this + 148);
  }
LABEL_46:
  v20 = v32;
  v32 = nullptr;
  if ( v20 != nullptr )
    FltReleaseFileNameInformation(v20);
}

// ==================== 0x140039b14: UnionFs::StackEventTracer::OriginateError(long,unsigned __int64) ====================
__int64 __fastcall UnionFs::StackEventTracer::OriginateError(UnionFs::StackEventTracer *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( (int)a2 < 0 )
  {
    v6 = *((_QWORD *)this + 15);
    if ( v6 == 0 || (v8 = a2, (*(unsigned __int8 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v8) == 0) )
    {
      if ( *((_WORD *)this + 90) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, a2);
      *((_WORD *)this + 90) = 0;
      *(_DWORD *)this = v4;
      *((_QWORD *)this + 17) = a3;
      *((_BYTE *)this + 144) = 0;
    }
  }
  return v4;
}

// ==================== 0x140039b9c: UnionFs::StackEventTracer::PassErrorFromAPI(long,unsigned __int64) ====================
__int64 __fastcall UnionFs::StackEventTracer::PassErrorFromAPI(UnionFs::StackEventTracer *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( (int)a2 < 0 )
  {
    v6 = *((_QWORD *)this + 15);
    if ( v6 == 0 || (v8 = a2, (*(unsigned __int8 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v8) == 0) )
    {
      if ( *((_WORD *)this + 90) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, a2);
      *((_WORD *)this + 90) = 0;
      *(_DWORD *)this = v4;
      *((_QWORD *)this + 17) = a3;
      *((_BYTE *)this + 144) = 1;
    }
  }
  return v4;
}

// ==================== 0x140039ec4: UnionFs::StackEventTracer::PushLocation(long,unsigned __int64) ====================
__int64 __fastcall UnionFs::StackEventTracer::PushLocation(UnionFs::StackEventTracer *this, int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v8; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 < 0 )
  {
    v6 = *((_QWORD *)this + 15);
    if ( v6 == 0 || (v9 = a2, (*(unsigned __int8 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v9) == 0) )
    {
      if ( *((_QWORD *)this + 17) == 0 )
        return UnionFs::StackEventTracer::OriginateError(this, (unsigned int)a2, a3);
      v8 = *((unsigned __int16 *)this + 90);
      if ( (unsigned int)v8 < 8 && *(int *)this < 0 )
      {
        *((_DWORD *)this + v8 + 37) = HIDWORD(a3);
        ++*((_WORD *)this + 90);
      }
    }
  }
  return (unsigned int)a2;
}

