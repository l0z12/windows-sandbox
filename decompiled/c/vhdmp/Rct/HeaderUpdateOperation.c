// Binary: vhdmp.sys
// Group:  Rct/HeaderUpdateOperation.c
// Functions: 2

// ==================== 0x14005a090: Rct::HeaderUpdateOperation::WriteComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::HeaderUpdateOperation::WriteComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  int v3; // eax
  __int64 v4; // rcx

  v3 = *((_DWORD *)a2 + 2);
  if ( v3 < 0 )
  {
    v4 = *((_QWORD *)a2 + 8);
    *(_DWORD *)(v4 + 8) = v3;
    if ( *(_BYTE *)(v4 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
    {
      **((_QWORD **)a3 + 3) = v4;
      *((_QWORD *)a3 + 3) = v4;
    }
    else
    {
      **((_QWORD **)a3 + 1) = v4;
      *((_QWORD *)a3 + 1) = v4;
    }
    *(_QWORD *)v4 = 0;
    Rct::HeaderMrtUpdateOperation::Cleanup(a2);
  }
  else
  {
    *((_BYTE *)a2 + 12) = 1;
    *((_QWORD *)a2 + 2) = Rct::HeaderUpdateOperation::FlushComplete;
    AeIssueFileFlush(*((_QWORD *)a2 + 7), (char *)a2 + 96, a2, a3);
  }
}

// ==================== 0x14005a108: Rct::HeaderUpdateOperation::WriteHeader(ulong) ====================
void __fastcall Rct::HeaderUpdateOperation::WriteHeader(Rct::HeaderUpdateOperation *this, int a2)
{
  struct Rct::Format::Header *v3; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx

  v3 = *((struct Rct::Format::Header **)this + 10);
  ++*(_QWORD *)(*((_QWORD *)this + 4) + 8LL);
  Rct::Header::GenerateFormattedHeader(*((Rct::Header **)this + 4), v3);
  v5 = *((_QWORD *)this + 9);
  v6 = (a2 << 14) + 4096;
  *(_QWORD *)(v5 + 80) = v6;
  *(_BYTE *)(v5 + 104) = 4;
  *(_DWORD *)(v5 + 92) = 0x4000;
  v7 = *(_QWORD *)(v5 - 96);
  *(_DWORD *)(v7 + 16) |= 0x200u;
  v8 = *(_QWORD *)(v7 + 184);
  *(_QWORD *)(v8 - 48) = v6;
  *(_BYTE *)(v8 - 72) = 4;
  *(_DWORD *)(v8 - 64) = 0x4000;
  *(_QWORD *)(v8 - 24) = 3;
  *((_BYTE *)this + 12) = 1;
  *((_QWORD *)this + 2) = Rct::HeaderUpdateOperation::WriteComplete;
  v9 = *((_QWORD *)this + 5);
  v10 = *((_QWORD *)this + 9);
  AeUseCompletion(v9, this);
  *(_QWORD *)(v10 + 32) = v9;
  *(_QWORD *)(v10 + 48) = this;
  AeiIssueIoCompletion(v11, *((_QWORD *)this + 9));
}

