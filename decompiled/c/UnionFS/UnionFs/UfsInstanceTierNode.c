// Binary: UnionFS.sys
// Group:  UnionFs/UfsInstanceTierNode.c
// Functions: 2

// ==================== 0x140022f24: UnionFs::UfsInstanceTierNode::UpdateMaxStoredPathLengthDiff(ushort,UnionFs::StackEventTracer &) ====================
__int64 __fastcall UnionFs::UfsInstanceTierNode::UpdateMaxStoredPathLengthDiff(
        UnionFs::UfsInstanceTierNode *this,
        __int16 a2,
        UnionFs::StackEventTracer *a3)
{
  unsigned __int16 v3; // r9
  char *v5; // [rsp+28h] [rbp-10h]

  v3 = *((_WORD *)this + 16);
  if ( (unsigned __int16)(a2 + v3) < v3 )
  {
    UnionFs::ProcessReturnIfFailedApi(
      (UnionFs *)0xC0000095LL,
      a3,
      (UnionFs::StackEventTracer *)0x23D00060076LL,
      (unsigned __int64)"UnionFs::UfsInstanceTierNode::UpdateMaxStoredPathLengthDiff",
      "API: Adding PathLengthDiff",
      v5);
    return 3221225621LL;
  }
  else
  {
    if ( (unsigned __int16)(a2 + v3) > v3 )
      *((_WORD *)this + 16) = a2 + v3;
    return 0;
  }
}

// ==================== 0x140030c78: UnionFs::UfsInstanceTierNode::HasVolumeRootMapping(void) ====================
char __fastcall UnionFs::UfsInstanceTierNode::HasVolumeRootMapping(UnionFs::UfsInstanceTierNode *this)
{
  __int64 v1; // rbx
  char v2; // di
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  char v5; // si
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  v2 = 0;
  LODWORD(v7) = 0;
  if ( v1 == 0 || (v3 = *(_QWORD *)(v1 + 64)) == 0 )
  {
    v4 = v7;
LABEL_8:
    v5 = 0;
    goto LABEL_9;
  }
  v4 = *(volatile signed __int32 **)(v1 + 72);
  if ( v4 != nullptr )
    _InterlockedIncrement(v4 + 2);
  v2 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3) == 0 )
    goto LABEL_8;
  v5 = 1;
LABEL_9:
  if ( (v2 & 1) != 0 && v4 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
  return v5;
}

