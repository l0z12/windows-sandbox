// Binary: vhdmp.sys
// Group:  Rct/MrtInitialReadOperation.c
// Functions: 4

// ==================== 0x14005f010: Rct::MrtInitialReadOperation::Cleanup(void) ====================
void __fastcall Rct::MrtInitialReadOperation::Cleanup(Rct::MrtInitialReadOperation *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 != 0 )
  {
    AeSupportFreeIo(v2);
    *((_QWORD *)this + 7) = 0;
  }
  v3 = *((void **)this + 9);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x676C3256u);
    *((_QWORD *)this + 9) = 0;
  }
}

// ==================== 0x14005f060: Rct::MrtInitialReadOperation::ConsumeMrtTablesComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::MrtInitialReadOperation::ConsumeMrtTablesComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)a2 + 6);
  *(_DWORD *)(v3 + 8) = *((_DWORD *)a2 + 2);
  if ( *(_BYTE *)(v3 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
  {
    **((_QWORD **)a3 + 3) = v3;
    *((_QWORD *)a3 + 3) = v3;
  }
  else
  {
    **((_QWORD **)a3 + 1) = v3;
    *((_QWORD *)a3 + 1) = v3;
  }
  *(_QWORD *)v3 = 0;
  Rct::MrtInitialReadOperation::Cleanup(a2);
}

// ==================== 0x14005f0ac: Rct::MrtInitialReadOperation::Execute(AE_ENVIRON *,AE_FILE *,Rct::HeaderMrt *,Rct::SequenceTable *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
void __fastcall Rct::MrtInitialReadOperation::Execute(
        Rct::MrtInitialReadOperation *this,
        struct AE_ENVIRON *a2,
        struct AE_FILE *a3,
        Rct::HeaderMrt *a4,
        Rct::SequenceTable *a5,
        struct AE_COMPLETION_CONTEXT *a6,
        struct AE_TODO *a7)
{
  _QWORD *v10; // r14
  __int64 Pages; // rax
  int Io; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx

  *((_QWORD *)this + 5) = a5;
  *((_QWORD *)this + 4) = a4;
  AeUseCompletion(a2, a6);
  *((_QWORD *)this + 6) = a6;
  v10 = (_QWORD *)((char *)this + 56);
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = a3;
  *((_DWORD *)this + 20) = 0;
  Pages = AeSupportAllocatePages(19);
  *((_QWORD *)this + 9) = Pages;
  if ( Pages != 0 )
  {
    Io = AeSupportAllocateIo((char *)this + 56, a3, 19);
    if ( Io >= 0 )
    {
      v13 = *v10;
      *(_BYTE *)(v13 + 104) = 3;
      *(_QWORD *)(v13 + 80) = 0;
      *(_DWORD *)(v13 + 92) = 77824;
      v14 = *(_QWORD *)(v13 - 96);
      *(_DWORD *)(v14 + 16) |= 0x100u;
      v15 = *(_QWORD *)(v14 + 184);
      *(_BYTE *)(v15 - 72) = 3;
      *(_QWORD *)(v15 - 48) = 0;
      *(_DWORD *)(v15 - 64) = 77824;
      *(_QWORD *)(v15 - 24) = 1;
      AeSupportSetBufferIo(*v10, *((_QWORD *)this + 9), 77824);
      *((_BYTE *)this + 12) = 1;
      *((_QWORD *)this + 2) = Rct::MrtInitialReadOperation::ReadComplete;
      v16 = *v10;
      AeUseCompletion(a2, this);
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 48) = this;
      AeiIssueIoCompletion(v17, *v10);
      return;
    }
  }
  else
  {
    Io = -1073741670;
  }
  *((_DWORD *)a6 + 2) = Io;
  if ( *((_BYTE *)a6 + 12) != 0 && *((_BYTE *)a7 + 40) != 0 )
  {
    **((_QWORD **)a7 + 3) = a6;
    *((_QWORD *)a7 + 3) = a6;
  }
  else
  {
    **((_QWORD **)a7 + 1) = a6;
    *((_QWORD *)a7 + 1) = a6;
  }
  *(_QWORD *)a6 = 0;
  Rct::MrtInitialReadOperation::Cleanup(this);
}

// ==================== 0x14005f450: Rct::MrtInitialReadOperation::ReadComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::MrtInitialReadOperation::ReadComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  int FileSizeAndVdl; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  FileSizeAndVdl = *((_DWORD *)a2 + 2);
  if ( FileSizeAndVdl < 0 )
  {
    if ( FileSizeAndVdl != -1073741807 )
      goto LABEL_12;
    *((_DWORD *)a2 + 20) = 11;
    goto LABEL_4;
  }
  v6 = *((_QWORD *)a2 + 8);
  v9 = 0;
  v8 = 0;
  FileSizeAndVdl = VhdmpiGetFileSizeAndVdl(*(_QWORD *)(v6 + 8), &v8, &v9);
  if ( FileSizeAndVdl >= 0 )
  {
    if ( v8 != 77824 )
    {
      *((_DWORD *)a2 + 20) = 11;
LABEL_4:
      FileSizeAndVdl = -1073741566;
      goto LABEL_12;
    }
    FileSizeAndVdl = Rct::HeaderMrt::InitializeFromFormattedFullHeader(
                       *((Rct::HeaderMrt **)a2 + 4),
                       *((struct Rct::Format::MrtFullHeader **)a2 + 9),
                       (Rct::Format::FailureReason *)a2 + 20);
    if ( FileSizeAndVdl >= 0 )
    {
      *((_BYTE *)a2 + 12) = 0;
      *((_QWORD *)a2 + 2) = Rct::MrtInitialReadOperation::ConsumeMrtTablesComplete;
      FileSizeAndVdl = Rct::SequenceTable::ConsumeModifiedRegionTables(
                         *((Rct::SequenceTable **)a2 + 5),
                         (struct Rct::Format::ModifiedRegionTable *)(*((_QWORD *)a2 + 9) + 12288LL),
                         (Rct::Format::FailureReason *)a2 + 20,
                         a2,
                         a3);
      if ( FileSizeAndVdl == 259 )
        return;
      if ( FileSizeAndVdl >= 0 )
        FileSizeAndVdl = 0;
    }
  }
LABEL_12:
  v7 = *((_QWORD *)a2 + 6);
  *(_DWORD *)(v7 + 8) = FileSizeAndVdl;
  if ( *(_BYTE *)(v7 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
  {
    **((_QWORD **)a3 + 3) = v7;
    *((_QWORD *)a3 + 3) = v7;
  }
  else
  {
    **((_QWORD **)a3 + 1) = v7;
    *((_QWORD *)a3 + 1) = v7;
  }
  *(_QWORD *)v7 = 0;
  Rct::MrtInitialReadOperation::Cleanup(a2);
}

