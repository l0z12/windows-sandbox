// Binary: UnionFS.sys
// Group:  UnionFs/CONTAINER_ROOT_ID.c
// Functions: 2

// ==================== 0x140005620: UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(bool) ====================
_UNICODE_STRING *__fastcall UnionFs::CONTAINER_ROOT_ID::AsUnicodeString(
        UnionFs::CONTAINER_ROOT_ID *this,
        _UNICODE_STRING *__return_ptr retstr,
        char a3)
{
  USHORT v3; // r9
  UnionFs::CONTAINER_ROOT_ID *v4; // r10
  __int64 v5; // rcx

  v3 = *((_WORD *)this + 2);
  v4 = this;
  *retstr = 0;
  if ( a3 == 0 )
  {
    v5 = *((unsigned __int16 *)this + 1);
    v4 = (UnionFs::CONTAINER_ROOT_ID *)((char *)v4 + v5);
    v3 -= v5;
  }
  retstr->MaximumLength = v3;
  retstr->Length = v3;
  retstr->Buffer = (PWSTR)((char *)v4 + 6);
  return retstr;
}

// ==================== 0x14000a184: UnionFs::CONTAINER_ROOT_ID::Validate(ulong,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::CONTAINER_ROOT_ID::Validate(
        UnionFs::CONTAINER_ROOT_ID *this,
        int a2,
        UnionFs::StackEventTracer *a3)
{
  int v3; // r9d
  char *v5; // rax
  __int64 v6; // r8
  int v8; // edx
  char *v9; // [rsp+28h] [rbp-10h]

  v3 = *(unsigned __int16 *)this;
  if ( v3 != a2 )
  {
    v5 = "ORIGIN: Internal vs. external size mismatch";
    v6 = 0x2E00010D55LL;
LABEL_3:
    UnionFs::ProcessReturnIfFailedOrigin(
      (UnionFs *)0xC000000DLL,
      a3,
      (UnionFs::StackEventTracer *)v6,
      (unsigned __int64)"UnionFs::CONTAINER_ROOT_ID::Validate",
      v5,
      v9);
    return 3221225485LL;
  }
  v8 = *((unsigned __int16 *)this + 2);
  if ( v3 != v8 + 6 )
  {
    v5 = "ORIGIN: Internal size does not match the header size + FullPathSize";
    v6 = 0x2F00010D5DLL;
    goto LABEL_3;
  }
  if ( *((_WORD *)this + 1) > (unsigned __int16)v8 )
  {
    v5 = "ORIGIN: VolumeNameSize is greater than FullPathSize";
    v6 = 0x3000010D65LL;
    goto LABEL_3;
  }
  return 0;
}

