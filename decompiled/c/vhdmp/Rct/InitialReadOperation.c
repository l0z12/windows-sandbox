// Binary: vhdmp.sys
// Group:  Rct/InitialReadOperation.c
// Functions: 4

// ==================== 0x14005e6f0: Rct::InitialReadOperation::Cleanup(void) ====================
void __fastcall Rct::InitialReadOperation::Cleanup(Rct::InitialReadOperation *this)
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
  operator delete(*((void **)this + 10));
  *((_QWORD *)this + 10) = 0;
}

// ==================== 0x14005e790: Rct::InitialReadOperation::Execute(AE_ENVIRON *,AE_FILE *,Rct::Header *,Rct::SequenceTable *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
void __fastcall Rct::InitialReadOperation::Execute(
        Rct::InitialReadOperation *this,
        struct AE_ENVIRON *a2,
        struct AE_FILE *a3,
        Rct::Header *a4,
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
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 0;
  Pages = AeSupportAllocatePages(10);
  *((_QWORD *)this + 9) = Pages;
  if ( Pages != 0 )
  {
    Io = AeSupportAllocateIo((char *)this + 56, a3, 10);
    if ( Io >= 0 )
    {
      v13 = *v10;
      *(_BYTE *)(v13 + 104) = 3;
      *(_QWORD *)(v13 + 80) = 0;
      *(_DWORD *)(v13 + 92) = 40960;
      v14 = *(_QWORD *)(v13 - 96);
      *(_DWORD *)(v14 + 16) |= 0x100u;
      v15 = *(_QWORD *)(v14 + 184);
      *(_BYTE *)(v15 - 72) = 3;
      *(_QWORD *)(v15 - 48) = 0;
      *(_DWORD *)(v15 - 64) = 40960;
      *(_QWORD *)(v15 - 24) = 1;
      AeSupportSetBufferIo(*v10, *((_QWORD *)this + 9), 40960);
      *((_BYTE *)this + 12) = 1;
      *((_QWORD *)this + 2) = Rct::InitialReadOperation::ReadComplete;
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
  Rct::InitialReadOperation::Cleanup(this);
}

// ==================== 0x14005ed00: Rct::InitialReadOperation::OffsetTableReadComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::InitialReadOperation::OffsetTableReadComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  int v5; // eax
  Rct::Header *v6; // rcx
  unsigned __int64 v7; // rbx
  unsigned int ActiveSequenceNumber; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v5 = *((_DWORD *)a2 + 2);
  if ( v5 >= 0 )
  {
    v6 = *((Rct::Header **)a2 + 4);
    v7 = *(_QWORD *)v6;
    ActiveSequenceNumber = Rct::Header::GetActiveSequenceNumber(v6);
    v9 = ((v7 - 1) * (unsigned __int128)0xC0906C513CEDB3uLL) >> 64;
    v5 = Rct::SequenceTable::ConsumeOffsetTable(
           *((Rct::SequenceTable **)a2 + 5),
           v7,
           *((struct Rct::Format::SequenceOffsetTablePage **)a2 + 10),
           (unsigned int)(((unsigned __int64)((unsigned int)((v9 + ((v7 - 1 - v9) >> 1)) >> 9) + 1) - 1) / 0x3FD) + 1,
           ActiveSequenceNumber);
    if ( v5 >= 0 )
      v5 = 0;
  }
  v10 = *((_QWORD *)a2 + 6);
  *(_DWORD *)(v10 + 8) = v5;
  if ( *(_BYTE *)(v10 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
  {
    **((_QWORD **)a3 + 3) = v10;
    *((_QWORD *)a3 + 3) = v10;
  }
  else
  {
    **((_QWORD **)a3 + 1) = v10;
    *((_QWORD *)a3 + 1) = v10;
  }
  *(_QWORD *)v10 = 0;
  Rct::InitialReadOperation::Cleanup(a2);
}

// ==================== 0x14005edf0: Rct::InitialReadOperation::ReadComplete(AE_ENVIRON *,AE_COMPLETION_CONTEXT *,AE_TODO *) ====================
static void __fastcall Rct::InitialReadOperation::ReadComplete(
        struct AE_ENVIRON *a1,
        struct AE_COMPLETION_CONTEXT *a2,
        struct AE_TODO *a3)
{
  int FileSizeAndVdl; // eax
  Rct::Header *v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned int v10; // ebp
  __int64 Pool2; // rax
  _QWORD *v12; // r14
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF
  __int64 v21; // [rsp+68h] [rbp+20h] BYREF

  FileSizeAndVdl = *((_DWORD *)a2 + 2);
  if ( FileSizeAndVdl < 0 )
  {
    if ( FileSizeAndVdl != -1073741807 )
      goto LABEL_13;
    *((_DWORD *)a2 + 22) = 11;
    goto LABEL_8;
  }
  v7 = *((Rct::Header **)a2 + 4);
  FileSizeAndVdl = Rct::Header::InitializeFromFormattedFullHeader(
                     v7,
                     *((struct Rct::Format::FullHeader **)a2 + 9),
                     (Rct::Format::FailureReason *)a2 + 22);
  if ( FileSizeAndVdl < 0 )
    goto LABEL_13;
  v8 = *((_QWORD *)a2 + 8);
  v21 = 0;
  v20 = 0;
  FileSizeAndVdl = VhdmpiGetFileSizeAndVdl(*(_QWORD *)(v8 + 8), &v20, &v21);
  if ( FileSizeAndVdl < 0 )
    goto LABEL_13;
  v9 = ((unsigned __int64)((unsigned int)((*(_QWORD *)v7 - 1LL) / 0x3FDuLL) + 1) - 1) / 0x3FD;
  if ( v20 < (unsigned int)(((_DWORD)v9 + 10) << 12) )
  {
    *((_DWORD *)a2 + 22) = 11;
LABEL_8:
    FileSizeAndVdl = -1073741566;
    goto LABEL_13;
  }
  v10 = v9 + 1;
  Pool2 = ExAllocatePool2(64, (unsigned __int64)v10 << 12, 1836266070);
  *((_QWORD *)a2 + 10) = Pool2;
  if ( Pool2 != 0 )
  {
    v12 = (_QWORD *)((char *)a2 + 56);
    AeSupportFreeIo(*((_QWORD *)a2 + 7));
    v13 = v10 << 12;
    FileSizeAndVdl = AeSupportAllocateIo((char *)a2 + 56, *((_QWORD *)a2 + 8), (v13 >> 12) + 1);
    if ( FileSizeAndVdl >= 0 )
    {
      v14 = *v12;
      *(_BYTE *)(v14 + 104) = 3;
      *(_QWORD *)(v14 + 80) = 36864;
      *(_DWORD *)(v14 + 92) = v13;
      v15 = *(_QWORD *)(v14 - 96);
      *(_DWORD *)(v15 + 16) |= 0x100u;
      v16 = *(_QWORD *)(v15 + 184);
      *(_BYTE *)(v16 - 72) = 3;
      *(_QWORD *)(v16 - 48) = 36864;
      *(_DWORD *)(v16 - 64) = v13;
      *(_QWORD *)(v16 - 24) = 1;
      AeSupportSetBufferIo(*v12, *((_QWORD *)a2 + 10), v13);
      *((_BYTE *)a2 + 12) = 1;
      *((_QWORD *)a2 + 2) = Rct::InitialReadOperation::OffsetTableReadComplete;
      v17 = *v12;
      AeUseCompletion(a1, a2);
      *(_QWORD *)(v17 + 32) = a1;
      *(_QWORD *)(v17 + 48) = a2;
      AeiIssueIoCompletion(v18, *v12);
      return;
    }
  }
  else
  {
    FileSizeAndVdl = -1073741670;
  }
LABEL_13:
  v19 = *((_QWORD *)a2 + 6);
  *(_DWORD *)(v19 + 8) = FileSizeAndVdl;
  if ( *(_BYTE *)(v19 + 12) != 0 && *((_BYTE *)a3 + 40) != 0 )
  {
    **((_QWORD **)a3 + 3) = v19;
    *((_QWORD *)a3 + 3) = v19;
  }
  else
  {
    **((_QWORD **)a3 + 1) = v19;
    *((_QWORD *)a3 + 1) = v19;
  }
  *(_QWORD *)v19 = 0;
  Rct::InitialReadOperation::Cleanup(a2);
}

