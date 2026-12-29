// Binary: vhdmp.sys
// Group:  Rct/HeaderMrtUpdateOperation.c
// Functions: 2

// ==================== 0x14005fca0: Rct::HeaderMrtUpdateOperation::WriteComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::HeaderMrtUpdateOperation::WriteComplete(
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
    *((_QWORD *)a2 + 2) = Rct::HeaderMrtUpdateOperation::FlushComplete;
    AeIssueFileFlush(*((_QWORD *)a2 + 7), (char *)a2 + 96, a2, a3);
  }
}

// ==================== 0x14005fd18: Rct::HeaderMrtUpdateOperation::WriteHeader(ulong) ====================
void __fastcall Rct::HeaderMrtUpdateOperation::WriteHeader(Rct::HeaderMrt **this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx

  Rct::HeaderMrt::GenerateFormattedHeader(*(this + 4), *(this + 10));
  v4 = (a2 + 1) << 12;
  v5 = (__int64)*(this + 9);
  *(_QWORD *)(v5 + 80) = v4;
  *(_BYTE *)(v5 + 104) = 4;
  *(_DWORD *)(v5 + 92) = 4096;
  v6 = *(_QWORD *)(v5 - 96);
  *(_DWORD *)(v6 + 16) |= 0x200u;
  v7 = *(_QWORD *)(v6 + 184);
  *(_QWORD *)(v7 - 48) = v4;
  *(_BYTE *)(v7 - 72) = 4;
  *(_DWORD *)(v7 - 64) = 4096;
  *(_QWORD *)(v7 - 24) = 3;
  *((_BYTE *)this + 12) = 1;
  *(this + 2) = (Rct::HeaderMrt *)Rct::HeaderMrtUpdateOperation::WriteComplete;
  v8 = (__int64)*(this + 5);
  v9 = (__int64)*(this + 9);
  AeUseCompletion(v8, this);
  *(_QWORD *)(v9 + 32) = v8;
  *(_QWORD *)(v9 + 48) = this;
  AeiIssueIoCompletion(v10, *(this + 9));
}

