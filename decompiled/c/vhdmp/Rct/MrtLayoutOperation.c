// Binary: vhdmp.sys
// Group:  Rct/MrtLayoutOperation.c
// Functions: 1

// ==================== 0x14005ec30: Rct::MrtLayoutOperation::HeaderWriteComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::MrtLayoutOperation::HeaderWriteComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  struct AE_COMPLETION_CONTEXT *v3; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v3 = a2;
  v5 = *((_DWORD *)a2 + 2);
  if ( v5 < 0 )
  {
    v11 = *((_QWORD *)a2 + 4);
    *(_DWORD *)(v11 + 8) = v5;
    if ( *(_BYTE *)(v11 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
    {
      **((_QWORD **)a3 + 3) = v11;
      *((_QWORD *)a3 + 3) = v11;
    }
    else
    {
      **((_QWORD **)a3 + 1) = v11;
      *((_QWORD *)a3 + 1) = v11;
    }
    *(_QWORD *)v11 = 0;
    Rct::MrtLayoutOperation::Cleanup(a2);
  }
  else
  {
    LOBYTE(a2) = 1;
    AeSupportResetIo(*((_QWORD *)v3 + 7), a2);
    v6 = *((_QWORD *)v3 + 7);
    v7 = *(_QWORD *)(v6 - 96);
    *(_BYTE *)(v6 + 104) = 9;
    v8 = *(_QWORD *)(v7 + 184);
    *(_DWORD *)(v7 + 16) |= 0x200u;
    *(_BYTE *)(v8 - 72) = 9;
    *(_QWORD *)(v8 - 24) = 7;
    *((_QWORD *)v3 + 2) = Rct::LayoutOperation::FlushComplete;
    *((_BYTE *)v3 + 12) = 1;
    v9 = *((_QWORD *)v3 + 7);
    AeUseCompletion(a1, v3);
    *(_QWORD *)(v9 + 32) = a1;
    *(_QWORD *)(v9 + 48) = v3;
    AeiIssueIoCompletion(v10, *((_QWORD *)v3 + 7));
  }
}

