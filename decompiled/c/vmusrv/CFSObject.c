// Binary: vmusrv.dll
// Group:  CFSObject.c
// Functions: 24

// ==================== 0x1800022c0: CFSObject::CreateFileW(_SRV_PROVIDER_PARAMETERS *,CShare *) ====================
__int64 __fastcall CFSObject::CreateFileW(__int64 a1, __int16 *a2, __int64 a3)
{
  unsigned int v6; // r10d
  int v7; // eax
  unsigned int v8; // r12d
  char *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // rdx
  int AlternateDataStreams; // edi
  bool v17; // r12
  __int32 v18; // esi
  __int64 v19; // rax
  char *v20; // rax
  HANDLE v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v25; // rcx
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  __int16 v29; // r12
  char *v30; // rax
  HANDLE v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rdi
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  unsigned int v37; // edx
  struct _tlgWrapperByVal<4> *v38; // [rsp+28h] [rbp-E8h]
  int v39; // [rsp+90h] [rbp-80h] BYREF
  char *v40; // [rsp+98h] [rbp-78h] BYREF
  __int64 v41[2]; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v42[2]; // [rsp+B0h] [rbp-60h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-50h]
  HANDLE FileHandle; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-38h]
  __int64 v46; // [rsp+E0h] [rbp-30h] BYREF
  __m128i v47; // [rsp+F0h] [rbp-20h]
  __int64 v48[2]; // [rsp+100h] [rbp-10h] BYREF
  __int128 v49; // [rsp+110h] [rbp+0h]
  __int128 v50; // [rsp+120h] [rbp+10h]
  __int128 v51; // [rsp+130h] [rbp+20h]
  __int64 v52; // [rsp+140h] [rbp+30h]
  char v53[512]; // [rsp+150h] [rbp+40h] BYREF

  v6 = *((_DWORD *)a2 + 15);
  v39 = v6;
  v7 = *(_DWORD *)(a3 + 136);
  if ( (v7 & 2) != 0 )
  {
    v6 |= 1u;
    v39 = v6;
  }
  LODWORD(v40) = *((_DWORD *)a2 + 13);
  v8 = *((_DWORD *)a2 + 17);
  if ( (v7 & 4) != 0 )
  {
    v8 &= ~8u;
  }
  else if ( (v7 & 0x8000) != 0 && (v8 & 9) == 0 )
  {
    v8 |= 8u;
  }
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = *((_QWORD *)a2 + 2);
  if ( v12 != 0 )
  {
    v37 = *((_DWORD *)a2 + 6);
    if ( v37 != 0 )
    {
      v10 = v12;
      v11 = v37;
    }
  }
  v13 = 0;
  v14 = 0;
  if ( *((_QWORD *)a2 + 20) != 0 && *((_DWORD *)a2 + 42) != 0 )
  {
    v13 = *((_QWORD *)a2 + 20);
    v14 = *((_DWORD *)a2 + 42);
  }
  v47 = 0;
  v15 = 0;
  *(_OWORD *)v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v45 = 0;
  v46 = 0;
  FileHandle = nullptr;
  if ( v13 == 0 && v14 != 0 || (v15 = (unsigned int)v11, v10 == 0) && (_DWORD)v11 != 0 )
  {
    _o_terminate(v13, v15, v11);
    __debugbreak();
  }
  v41[0] = v14;
  v41[1] = v13;
  v42[0] = (unsigned int)v11;
  v42[1] = v10;
  CShare::OpenFileRelativeToShareRoot(
    (CShare *)a3,
    (_UNICODE_STRING *)a2,
    (__int64)(a2 + 38),
    (__int64)(a2 + 20),
    *((_DWORD *)a2 + 14),
    v6,
    *((_DWORD *)a2 + 16),
    v8,
    (__int64)v42,
    (__int64)v41,
    (__int64)&FileHandle,
    (__int64)(a2 + 40),
    (__int64)v48,
    (__int64)&v46,
    nullptr);
  AlternateDataStreams = v47.m128i_i32[0];
  if ( v47.m128i_i32[0] >= 0 )
  {
    v17 = (v8 & 8) != 0;
    v18 = v47.m128i_i32[2];
    if ( (*(_DWORD *)(a3 + 136) & 0x40000) != 0 && (a2[38] & 6) != 0 )
    {
      AlternateDataStreams = CShare::CreateAlternateDataStreams((CShare *)a3, FileHandle, (const _UNICODE_STRING *)a2);
      if ( AlternateDataStreams < 0 )
        goto LABEL_22;
    }
    if ( CreateIoCompletionPort(FileHandle, ExistingCompletionPort, 1u, 0) == nullptr )
    {
      AlternateDataStreams = -1073741670;
      goto LABEL_22;
    }
    *((_DWORD *)a2 + 18) = v18;
    if ( *(_BYTE *)(a3 + 140) != 2 )
    {
      *((_QWORD *)a2 + 13) = v48[1];
      *((_OWORD *)a2 + 7) = v49;
      *((_OWORD *)a2 + 8) = v50;
      *((_QWORD *)a2 + 18) = v51;
      *((_DWORD *)a2 + 38) = DWORD2(v51);
      v19 = v48[0];
      *((_QWORD *)a2 + 12) = v48[0];
      v45 = v19;
    }
    v43 = 0;
    v47 = 0;
    if ( *(_BYTE *)(a3 + 140) != 2 && (*(_DWORD *)(a3 + 136) & 0x800) != 0 && *a2 != 0 && (a2[76] & 0x10) != 0 )
    {
      StringCchPrintfA(
        v53,
        0x200u,
        "CShare %p opening subdirectory '%wZ' failed because this share is marked RESTRICT_FILE_ACCESS",
        a3,
        a2);
      if ( (byte_1800A9601 & 4) != 0 )
        McTemplateU0s_EventWriteTransfer(v25, &VSMB_GENERIC_TRACE_INFO, v53);
      if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v41[0] = (__int64)v53;
        v39 = 247;
        v40 = "CFSObject::CreateFileW";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v26,
          &unk_18009AD40,
          v27,
          v28,
          (const struct _tlgWrapSz<char> *)&v40,
          (const struct _tlgWrapperByVal<4> *)&v39,
          (const struct _tlgWrapSz<char> *)v41);
      }
      AlternateDataStreams = -1073741772;
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(a3 + 136) & 0x2000000) != 0 )
      *((_DWORD *)a2 + 38) &= ~0x4000u;
    if ( (a2[76] & 0x10) != 0 )
    {
      v29 = *a2;
      v30 = (char *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
      v9 = v30;
      if ( v30 != nullptr )
      {
        v31 = FileHandle;
        FileHandle = nullptr;
        v32 = v45;
        v33 = v46;
        *(_QWORD *)v30 = &RefCountObject::`vftable';
        *((_DWORD *)v30 + 2) = 1;
        *(_QWORD *)v30 = &CFSObject::`vftable'{for `RefCountObject'};
        *((_QWORD *)v30 + 2) = &CFSObject::`vftable'{for `ISmbFile'};
        *(_OWORD *)(v30 + 24) = 0;
        *((_QWORD *)v30 + 7) = 0;
        *((_OWORD *)v30 + 4) = 0;
        *((_OWORD *)v30 + 5) = 0;
        *((_QWORD *)v30 + 12) = 0;
        *((_QWORD *)v30 + 13) = 0;
        *((_QWORD *)v30 + 14) = 0;
        *(_OWORD *)(v30 + 120) = 0;
        *((_QWORD *)v30 + 6) = a3;
        InitializeCriticalSection((LPCRITICAL_SECTION)(v30 + 64));
        *((_QWORD *)v9 + 13) = v32;
        *((_QWORD *)v9 + 14) = v33;
        v9[40] = v29 == 0;
        *((_QWORD *)v9 + 3) = v31;
        *((_DWORD *)v9 + 8) = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a3 + 16) + 8LL))(a3 + 16);
        *(_QWORD *)v9 = &CDirectory::`vftable'{for `RefCountObject'};
        *((_QWORD *)v9 + 2) = &CDirectory::`vftable'{for `ISmbFile'};
        goto LABEL_20;
      }
    }
    else
    {
      v20 = (char *)operator new(0xA8u, (const std::nothrow_t *)&std::nothrow);
      v9 = v20;
      if ( v20 != nullptr )
      {
        v21 = FileHandle;
        FileHandle = nullptr;
        v22 = v45;
        v23 = v46;
        *(_QWORD *)v20 = &RefCountObject::`vftable';
        *((_DWORD *)v20 + 2) = 1;
        *(_QWORD *)v20 = &CFSObject::`vftable'{for `RefCountObject'};
        *((_QWORD *)v20 + 2) = &CFSObject::`vftable'{for `ISmbFile'};
        *(_OWORD *)(v20 + 24) = 0;
        *((_QWORD *)v20 + 7) = 0;
        *((_OWORD *)v20 + 4) = 0;
        *((_OWORD *)v20 + 5) = 0;
        *((_QWORD *)v20 + 12) = 0;
        *((_QWORD *)v20 + 13) = 0;
        *((_QWORD *)v20 + 14) = 0;
        *(_OWORD *)(v20 + 120) = 0;
        *((_QWORD *)v20 + 6) = a3;
        InitializeCriticalSection((LPCRITICAL_SECTION)(v20 + 64));
        *((_QWORD *)v9 + 13) = v22;
        *((_QWORD *)v9 + 14) = v23;
        v9[40] = 0;
        *((_QWORD *)v9 + 3) = v21;
        *((_DWORD *)v9 + 8) = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a3 + 16) + 8LL))(a3 + 16);
        *(_QWORD *)v9 = &CFile::`vftable'{for `RefCountObject'};
        *((_QWORD *)v9 + 2) = &CFile::`vftable'{for `ISmbFile'};
        *((_QWORD *)v9 + 17) = 0;
        *((_QWORD *)v9 + 18) = 0;
        *((_DWORD *)v9 + 38) = 0;
        *((_DWORD *)v9 + 39) = v39;
        *((_DWORD *)v9 + 40) = (_DWORD)v40;
        v9[164] = v17;
        goto LABEL_20;
      }
    }
    v9 = nullptr;
LABEL_20:
    AlternateDataStreams = -1073741670;
    if ( v9 != nullptr )
      AlternateDataStreams = 0;
    goto LABEL_22;
  }
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    LODWORD(v38) = v47.m128i_i32[0];
    StringCchPrintfA(
      v53,
      0x200u,
      "CShare %p File '%wZ' failed to create status 0x%08X info %I64d",
      a3,
      a2,
      v38,
      v47.m128i_i64[1]);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v40 = v53;
      v39 = 194;
      v41[0] = (__int64)"CFSObject::CreateFileW";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v34,
        &unk_18009AD7B,
        v35,
        v36,
        (const struct _tlgWrapSz<char> *)v41,
        (const struct _tlgWrapperByVal<4> *)&v39,
        (const struct _tlgWrapSz<char> *)&v40);
    }
  }
LABEL_22:
  *(_DWORD *)a1 = AlternateDataStreams;
  *(_QWORD *)(a1 + 8) = v9;
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(FileHandle);
  return a1;
}

// ==================== 0x1800135c0: CFSObject::PostCreate(_SRV_ENGINE_FILE_CONTEXT *,long) ====================
__int64 __fastcall CFSObject::PostCreate(CFSObject *this, struct _SRV_ENGINE_FILE_CONTEXT *a2, int a3)
{
  char *v6; // r14
  __int64 v7; // rax
  _DWORD v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  void *v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  const char *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  _DWORD *v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  char *v19; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+9Ch] [rbp-64h]
  char v22[512]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    v6 = (char *)this - 16;
    StringCchPrintfA(v22, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsPostCreateCallback() (obj = %p)", (char *)this - 16);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      v9[0] = 141;
      v7 = -1;
      do
        ++v7;
      while ( v22[v7] != 0 );
      v19 = v22;
      v21 = 0;
      v17 = v9;
      v18 = 4;
      v15 = "CFSObject::PostCreate";
      v16 = 22;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      EventDescriptor.Keyword = 16;
      UserData.Ptr = (ULONGLONG)off_1800A7098;
      UserData.Size = *(unsigned __int16 *)off_1800A7098;
      UserData.Reserved = 2;
      v12 = &unk_18009AD86;
      v13 = 43;
      v14 = 1;
      v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
    }
  }
  else
  {
    v6 = (char *)this - 16;
  }
  if ( a3 < 0 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
  else
    *((_QWORD *)this + 5) = a2;
  return 0;
}

// ==================== 0x18002d730: CFSObject::QueryInformation(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::QueryInformation(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // ecx
  unsigned int Info; // eax
  unsigned int v10; // edi
  int v12; // ecx
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-CCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-C0h] BYREF
  void *v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+5Ch] [rbp-A4h]
  const char *v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  unsigned int *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR v27; // [rsp+A0h] [rbp-60h] BYREF
  char v28[512]; // [rsp+B0h] [rbp-50h] BYREF
  char v29[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v6 = -1;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v28, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsQueryFileInfoCallback()");
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      v13 = 287;
      v7 = -1;
      do
        ++v7;
      while ( v28[v7] != 0 );
      v23 = v28;
      v24 = v7 + 1;
      v25 = 0;
      v21 = &v13;
      v22 = 4;
      v19 = "CFSObject::QueryInformation";
      v20 = 28;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      EventDescriptor.Keyword = 16;
      UserData.Ptr = (ULONGLONG)off_1800A7098;
      UserData.Size = *(unsigned __int16 *)off_1800A7098;
      UserData.Reserved = 2;
      v16 = &unk_18009AD86;
      v17 = 43;
      v18 = 1;
      v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
    }
  }
  v8 = *(unsigned __int8 *)a2;
  if ( v8 == 1 )
  {
    Info = CFSObject::QueryInfo((CFSObject *)((char *)this - 16), a2, a3);
  }
  else
  {
    v12 = v8 - 2;
    if ( v12 != 0 )
    {
      if ( v12 != 1 )
      {
        v10 = 0xC000000D;
        goto LABEL_13;
      }
      Info = CFSObject::QueryInfoSecurity((CFSObject *)((char *)this - 16), a2, a3);
    }
    else
    {
      Info = CFSObject::QueryVolumeInfo((CFSObject *)((char *)this - 16), a2, a3);
    }
  }
  v10 = Info;
LABEL_13:
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v29, 512, "<<< NTFS PROVIDER CALLBACK:  NtfsQueryFileInfoCallback() returns status %x", v10);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      v14 = 309;
      do
        ++v6;
      while ( v29[v6] != 0 );
      v23 = v29;
      v24 = v6 + 1;
      v25 = 0;
      v21 = &v14;
      v22 = 4;
      v19 = "CFSObject::QueryInformation";
      v20 = 28;
      v27.Id = 0u;
      v27.Version = 0u;
      v27.Channel = 0xBu;
      v27.Level = 5u;
      v27.Opcode = 0u;
      v27.Task = 0u;
      v27.Keyword = 16;
      UserData.Ptr = (ULONGLONG)off_1800A7098;
      UserData.Size = *(unsigned __int16 *)off_1800A7098;
      UserData.Reserved = 2;
      v16 = &unk_18009AD86;
      v17 = 43;
      v18 = 1;
      v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v27, nullptr, nullptr, 5u, &UserData);
    }
  }
  return v10;
}

// ==================== 0x18002dac0: CFSObject::QueryInfo(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSObject::QueryInfo(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  char *v6; // rbx
  _FILE_NAME_INFORMATION *v7; // r12
  signed __int32 v8; // eax
  signed __int32 v9; // edx
  char v10; // si
  FILE_INFORMATION_CLASS FileInformationClass; // edi
  HANDLE *v12; // r15
  HANDLE v13; // rcx
  NTSTATUS v14; // ebx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  ULONG_PTR Information; // rcx
  int v19; // ecx
  ULONG *EaIndex; // r9
  ULONG EaListLength; // eax
  void *EaList; // rdx
  NTSTATUS v23; // eax
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  ULONG Length; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  HANDLE *v32; // [rsp+60h] [rbp-A0h]
  char v33; // [rsp+68h] [rbp-98h]
  char *v34; // [rsp+70h] [rbp-90h] BYREF
  const char *v35; // [rsp+78h] [rbp-88h] BYREF
  char *v36; // [rsp+80h] [rbp-80h] BYREF
  const char *v37; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  char v40[512]; // [rsp+B0h] [rbp-50h] BYREF
  char v41[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  IoStatusBlock = 0;
  v6 = (char *)this + 24;
  v32 = (HANDLE *)((char *)this + 24);
  v33 = 0;
  Length = *((_DWORD *)a2 + 1);
  v7 = (_FILE_NAME_INFORMATION *)HeapAlloc(hHeap, 8u, Length);
  if ( v7 == nullptr )
    return 3221225626LL;
  v8 = *((_DWORD *)v6 + 2);
  do
  {
    if ( (v8 & 1) == 0 )
    {
      v10 = 0;
      v33 = 0;
      v14 = -1073741528;
      v12 = v32;
      goto LABEL_17;
    }
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)v6 + 2, v8 + 2, v8);
  }
  while ( v8 != v9 );
  v10 = 1;
  v33 = 1;
  FileInformationClass = *((_DWORD *)a2 + 2);
  if ( FileInformationClass == FileFullEaInformation )
  {
    v19 = *((_DWORD *)a2 + 3);
    if ( (v19 & 4) != 0 )
      EaIndex = (ULONG *)((char *)a2 + 16);
    else
      EaIndex = nullptr;
    EaListLength = *((_DWORD *)a2 + 5);
    EaList = *((void **)a2 + 3);
    v12 = v32;
    v23 = NtQueryEaFile(*v32, &IoStatusBlock, v7, Length, (v19 & 2) != 0, EaList, EaListLength, EaIndex, v19 & 1);
    v14 = v23;
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      StringCchPrintfA(v40, 512, "CFSObject %p NtQueryEaFile() returned status %lx", this, v23);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        v34 = v40;
        v30 = 699;
        v35 = "CFSObject::QueryInfo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v24,
          &unk_18009AD7B,
          v25,
          v26,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&v30,
          (const struct _tlgWrapSz<char> *)&v34);
      }
    }
    Information = IoStatusBlock.Information;
  }
  else
  {
    v12 = v32;
    v13 = *v32;
    if ( FileInformationClass != FileNormalizedNameInformation )
    {
      v14 = NtQueryInformationFile(v13, &IoStatusBlock, v7, Length, FileInformationClass);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        StringCchPrintfA(
          v41,
          512,
          "CFSObject %p NtQueryInformationFile() returned status %lx (fileInfoClass %d)",
          this,
          v14,
          FileInformationClass);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x10) != 0
          && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
        {
          v36 = v41;
          v31 = 725;
          v37 = "CFSObject::QueryInfo";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v15,
            &unk_18009AD7B,
            v16,
            v17,
            (const struct _tlgWrapSz<char> *)&v37,
            (const struct _tlgWrapperByVal<4> *)&v31,
            (const struct _tlgWrapSz<char> *)&v36);
        }
      }
      if ( v14 < 0 )
      {
LABEL_15:
        Information = IoStatusBlock.Information;
        goto LABEL_16;
      }
      Information = IoStatusBlock.Information;
      if ( IoStatusBlock.Information != 0 )
      {
        if ( FileInformationClass == FileStreamInformation
          && (*(_DWORD *)(*((_QWORD *)this + 6) + 136LL) & 0x40000) != 0 )
        {
          v29 = 0;
          CShare::FilterAlternateDataStreams((CShare *)IoStatusBlock.Information, v7, IoStatusBlock.Information, &v29);
          Information = v29;
          IoStatusBlock.Information = v29;
        }
        else
        {
          v38[0] = LODWORD(IoStatusBlock.Information);
          v38[1] = v7;
          CShare::FilterBasicFileAttributes(*((_QWORD *)this + 6), (unsigned int)FileInformationClass, v38);
          Information = IoStatusBlock.Information;
        }
      }
      goto LABEL_29;
    }
    v14 = BuildNormalizedName(v13, *((CShare **)this + 6), v7, &Length);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147483643 )
      goto LABEL_15;
    Information = Length;
    IoStatusBlock.Information = Length;
  }
  if ( v14 < 0 )
  {
LABEL_16:
    if ( v14 != -2147483643 )
    {
LABEL_17:
      HeapFree(hHeap, 0, v7);
      goto LABEL_30;
    }
  }
LABEL_29:
  *((_QWORD *)a3 + 12) = v7;
  *((_DWORD *)a3 + 26) = Information;
  *((_QWORD *)a3 + 11) = Information;
LABEL_30:
  if ( v10 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFE) == 2 )
    WakeByAddressAll(v12 + 1);
  return (unsigned int)v14;
}

// ==================== 0x18002ded8: CFSObject::QueryInfoSecurity(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::QueryInfoSecurity(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  unsigned int v3; // r15d
  void *v7; // r14
  volatile signed __int32 *v8; // rdi
  char v9; // r12
  signed __int32 v10; // eax
  signed __int32 v11; // edx
  unsigned int v12; // esi
  NTSTATUS SecurityInfo; // ebx
  ULONG v14; // eax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  HANDLE v22; // rcx
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  const void *v25; // [rsp+48h] [rbp-B8h]
  char *v26; // [rsp+50h] [rbp-B0h] BYREF
  const char *v27; // [rsp+58h] [rbp-A8h] BYREF
  char *v28; // [rsp+60h] [rbp-A0h] BYREF
  const char *v29; // [rsp+68h] [rbp-98h] BYREF
  ULONG LengthNeeded[4]; // [rsp+70h] [rbp-90h] BYREF
  char v31[512]; // [rsp+80h] [rbp-80h] BYREF
  char v32[512]; // [rsp+280h] [rbp+180h] BYREF

  v3 = *((_DWORD *)a2 + 1);
  LengthNeeded[0] = 0;
  v25 = this;
  v7 = HeapAlloc(hHeap, 8u, v3);
  if ( v7 == nullptr )
    return 3221225626LL;
  v8 = (volatile signed __int32 *)((char *)this + 32);
  v9 = 1;
  v10 = *((_DWORD *)this + 8);
  do
  {
    if ( (v10 & 1) == 0 )
    {
      v9 = 0;
      SecurityInfo = -1073741528;
      goto LABEL_24;
    }
    v11 = v10;
    v10 = _InterlockedCompareExchange(v8, v10 + 2, v10);
  }
  while ( v10 != v11 );
  v12 = *((_DWORD *)a2 + 2);
  if ( (v12 & 8) != 0 || (v12 & 0x80u) != 0 )
  {
    SecurityInfo = CShare::QuerySecurityInfo(*((CShare **)this + 6), *((void **)this + 3), v12, v7, v3, LengthNeeded);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      StringCchPrintfA(
        v32,
        512,
        "CFSObject %p m_Share->QuerySecurityInfo(%x) returned status %lx infoLen %d lengthNeeded = %d",
        v25,
        v12,
        SecurityInfo,
        v3,
        LengthNeeded[0]);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v24 = 599;
        v28 = v32;
        v29 = "CFSObject::QueryInfoSecurity";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v19,
          &unk_18009AD7B,
          v20,
          v21,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v28);
      }
    }
  }
  else
  {
    SecurityInfo = NtQuerySecurityObject(*((HANDLE *)this + 3), v12, v7, v3, LengthNeeded);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      StringCchPrintfA(
        v31,
        512,
        "CFSObject %p NtQuerySecurityObject(%x) returned status %lx infoLen %d lengthNeeded = %d",
        v25,
        v12,
        SecurityInfo,
        v3,
        LengthNeeded[0]);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        v23 = 613;
        v26 = v31;
        v27 = "CFSObject::QueryInfoSecurity";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v15,
          &unk_18009AD7B,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v26);
      }
    }
  }
  if ( SecurityInfo >= 0 )
  {
    v14 = RtlLengthSecurityDescriptor(v7);
    LengthNeeded[0] = v14;
LABEL_12:
    *((_QWORD *)a3 + 12) = v7;
    if ( SecurityInfo >= 0 )
      v3 = v14;
    *((_DWORD *)a3 + 26) = v3;
    *((_QWORD *)a3 + 11) = v3;
    goto LABEL_25;
  }
  if ( SecurityInfo == -2147483643 )
  {
    v14 = LengthNeeded[0];
    goto LABEL_12;
  }
  if ( SecurityInfo == -1073741789 )
  {
    v22 = hHeap;
    *((_QWORD *)a3 + 11) = LengthNeeded[0];
    *((_DWORD *)a3 + 29) = 1;
    HeapFree(v22, 0, v7);
    goto LABEL_25;
  }
LABEL_24:
  HeapFree(hHeap, 0, v7);
  if ( v9 == 0 )
    return (unsigned int)SecurityInfo;
LABEL_25:
  if ( _InterlockedExchangeAdd(v8, 0xFFFFFFFE) == 2 )
    WakeByAddressAll((PVOID)v8);
  return (unsigned int)SecurityInfo;
}

// ==================== 0x18002e4d0: CFSObject::Close(_SRV_PROVIDER_PARAMETERS *) ====================
__int64 __fastcall CFSObject::Close(CFSObject *this, struct _SRV_PROVIDER_PARAMETERS *a2, unsigned int a3)
{
  unsigned int v4; // edi
  CFSObject *v5; // rbx
  __int64 v6; // rax
  int Info; // eax
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  char *v14; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  void *v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h]
  const char *v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+8Ch] [rbp-74h]
  char **v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+9Ch] [rbp-64h]
  char *v26; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+ACh] [rbp-54h]
  char v29[512]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = 0;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    v5 = (CFSObject *)((char *)this - 16);
    StringCchPrintfA(v29, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsCloseCallback() (obj = %p)", (char *)this - 16);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      LODWORD(v14) = 168;
      v6 = -1;
      do
        ++v6;
      while ( v29[v6] != 0 );
      v26 = v29;
      v28 = 0;
      v23 = &v14;
      v24 = 4;
      v25 = 0;
      v20 = "CFSObject::Close";
      v21 = 17;
      v22 = 0;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      EventDescriptor.Keyword = 16;
      UserData.Ptr = (ULONGLONG)off_1800A7098;
      UserData.Size = *(unsigned __int16 *)off_1800A7098;
      UserData.Reserved = 2;
      v17 = &unk_18009AD86;
      v18 = 43;
      v19 = 1;
      v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
    }
  }
  else
  {
    v5 = (CFSObject *)((char *)this - 16);
  }
  if ( a2 != nullptr && *(_BYTE *)a2 != 0 )
  {
    Info = CFSObject::QueryInfo(v5, (_FILE_INFORMATION_CLASS)a2, a3, (char *)a2 + 8);
    v4 = Info;
    if ( Info < 0 )
    {
      StringCchPrintfA(v29, 512, "Unable to query BasicInformation on CLOSE on cfsObject %p  status %x", v5, Info);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v9, (__int64)&VSMB_GENERIC_TRACE_ERROR, v29);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v14 = v29;
        v13 = 182;
        *(_QWORD *)&EventDescriptor.Id = "CFSObject::Close";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v10,
          &unk_18009ADB2,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&EventDescriptor,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v14);
      }
    }
  }
  (*(void (__fastcall **)(CFSObject *))(*(_QWORD *)v5 + 8LL))(v5);
  return v4;
}

// ==================== 0x18002e770: CFSObject::QueryInfo(_FILE_INFORMATION_CLASS,ulong,void *) ====================
__int64 __fastcall CFSObject::QueryInfo(CFSObject *this, _FILE_INFORMATION_CLASS a2, __int64 a3, void *a4)
{
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v8; // edx
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  int v13; // edi
  const _GUID *v14; // r9
  __int64 v15; // rcx
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  char *v18; // [rsp+48h] [rbp-B8h] BYREF
  const char *v19; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  char v22[512]; // [rsp+80h] [rbp-80h] BYREF

  v4 = (volatile signed __int32 *)((char *)this + 32);
  v5 = *((_DWORD *)this + 8);
  IoStatusBlock = 0;
  do
  {
    if ( (v5 & 1) == 0 )
      return 3221225768LL;
    v8 = v5;
    v5 = _InterlockedCompareExchange(v4, v5 + 2, v5);
  }
  while ( v5 != v8 );
  v9 = NtQueryInformationFile(*((HANDLE *)this + 3), &IoStatusBlock, a4, 0x38u, FileNetworkOpenInformation);
  v13 = v9;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 )
  {
    v11 = (const struct _tlgProvider_t *)(qword_1800A70A8 & 0x10);
    if ( v11 == (const struct _tlgProvider_t *)qword_1800A70A8 )
    {
      StringCchPrintfA(
        v22,
        512,
        "CFSObject %p NtQueryInformationFile() returned status %lx (fileInfoClass %d)",
        this,
        v9,
        34);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        v17 = 541;
        v18 = v22;
        v19 = "CFSObject::QueryInfo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v11,
          &unk_18009AD7B,
          v12,
          v14,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v18);
      }
    }
  }
  if ( v13 >= 0 )
  {
    if ( a4 == nullptr )
    {
      _o_terminate(v11, v10, v12);
      __debugbreak();
    }
    v15 = *((_QWORD *)this + 6);
    v20[0] = 56;
    v20[1] = a4;
    CShare::FilterBasicFileAttributes(v15, 34, v20);
  }
  if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFE) == 2 )
    WakeByAddressAll((PVOID)v4);
  return (unsigned int)v13;
}

// ==================== 0x180034920: CFSObject::CloseHandle(void) ====================
void __fastcall CFSObject::CloseHandle(CFSObject *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v3; // rax
  _DWORD v4[2]; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  void *v7; // [rsp+60h] [rbp-A0h]
  int v8; // [rsp+68h] [rbp-98h]
  int v9; // [rsp+6Ch] [rbp-94h]
  const char *v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+78h] [rbp-88h]
  int v12; // [rsp+7Ch] [rbp-84h]
  _DWORD *v13; // [rsp+80h] [rbp-80h]
  int v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+8Ch] [rbp-74h]
  char *v16; // [rsp+90h] [rbp-70h]
  int v18; // [rsp+9Ch] [rbp-64h]
  char v19[512]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( *((_QWORD *)this + 3) != 0 )
  {
    USmbCloseSharedHandle((CFSObject *)((char *)this + 24));
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      StringCchPrintfA(v19, 512, "CFSObject %p NtClose() completed", this);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        v4[0] = 445;
        v3 = -1;
        do
          ++v3;
        while ( v19[v3] != 0 );
        v18 = 0;
        v15 = 0;
        v12 = 0;
        v16 = v19;
        v13 = v4;
        v14 = 4;
        v10 = "CFSObject::CloseHandle";
        EventDescriptor.Level = 5u;
        EventDescriptor.Opcode = 0u;
        EventDescriptor.Task = 0u;
        UserData.Ptr = (ULONGLONG)off_1800A7098;
        v11 = 23;
        EventDescriptor.Id = 0u;
        EventDescriptor.Version = 0u;
        EventDescriptor.Channel = 0xBu;
        EventDescriptor.Keyword = 16;
        UserData.Size = *(unsigned __int16 *)off_1800A7098;
        v7 = &unk_18009AD86;
        UserData.Reserved = 2;
        v8 = 43;
        v9 = 1;
        v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
      }
    }
  }
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x180036000: CFSObject::Ioctl(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::Ioctl(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  char v6; // r12
  _GUID *v7; // rax
  _GUID *v8; // r15
  unsigned __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rcx
  void (__fastcall **v13)(__int64); // rax
  volatile signed __int32 *v14; // r15
  signed __int32 v15; // eax
  signed __int32 v16; // edx
  void *v17; // rcx
  void *v18; // rdx
  NTSTATUS v19; // ebx
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  const struct _tlgProvider_t *v32; // rcx
  const _GUID *v33; // r8
  const _GUID *v34; // r9
  struct _IO_STATUS_BLOCK *IoStatusBlock; // [rsp+20h] [rbp-E0h]
  ULONG FsControlCode; // [rsp+28h] [rbp-D8h]
  PVOID InputBuffer; // [rsp+30h] [rbp-D0h]
  ULONG InputBufferLength; // [rsp+38h] [rbp-C8h]
  PVOID OutputBuffer; // [rsp+40h] [rbp-C0h]
  ULONG OutputBufferLength; // [rsp+48h] [rbp-B8h]
  _GUID *v41; // [rsp+58h] [rbp-A8h]
  _GUID *v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch] BYREF
  char *v45; // [rsp+68h] [rbp-98h] BYREF
  const char *v46; // [rsp+70h] [rbp-90h] BYREF
  char *v47; // [rsp+78h] [rbp-88h] BYREF
  const char *v48; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v49[3]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v50; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v51[16]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v52[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v53[512]; // [rsp+D0h] [rbp-30h] BYREF
  char v54[512]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v6 = 0;
  v7 = (_GUID *)HeapAlloc(hHeap, 8u, *((unsigned int *)a2 + 2));
  v8 = v7;
  v41 = v7;
  if ( v7 == nullptr )
    return (unsigned int)-1073741670;
  *((_QWORD *)a3 + 12) = v7;
  v9 = *((unsigned int *)a2 + 2);
  *((_DWORD *)a3 + 26) = v9;
  if ( *(_DWORD *)a2 == 1311696 )
  {
    v52[0] = 0;
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)v52, v9);
    v52[1] = v8;
    if ( v52[0] == -1 )
    {
      _o_terminate(v25, v24, v26);
      __debugbreak();
    }
    v27 = *((_QWORD *)this + 4);
    v42 = *((_GUID **)a2 + 22);
    v28 = *((_QWORD *)a2 + 2);
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)v49, *((unsigned int *)a2 + 3));
    v49[1] = v28;
    if ( v49[0] == -1 || v28 == 0 && v49[0] != 0 )
    {
      _o_terminate(v30, v29, v31);
      __debugbreak();
    }
    v50 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                        (gsl::span<enum gsl::byte const, -1> *)v51,
                        (const gsl::span<enum gsl::byte, -1> *)v49);
    v19 = VSmbCimfsContext::DirectmapCimFsFileByFsctl(
            (VSmbCimfsContext *)(v27 + 288),
            *((CShare **)this + 4),
            (gsl::span<enum gsl::byte const, -1> *)&v50,
            (gsl::span<enum gsl::byte, -1> *)v52,
            v42);
    *((_DWORD *)a3 + 20) = v19;
    if ( v19 < 0 )
      goto LABEL_44;
    *((_QWORD *)a3 + 11) = gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)v52);
    *((_DWORD *)a3 + 26) = gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)v52);
    return (unsigned int)v19;
  }
  v10 = operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 == nullptr )
  {
    v19 = -1073741670;
LABEL_27:
    HeapFree(hHeap, 0, v8);
    *((_QWORD *)a3 + 12) = 0;
    *((_DWORD *)a3 + 26) = 0;
LABEL_22:
    if ( v6 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)this + 4, 0xFFFFFFFE) == 2 )
      WakeByAddressAll((char *)this + 16);
    return (unsigned int)v19;
  }
  *(_QWORD *)v10 = &RefCountObject::`vftable';
  v10[2] = 1;
  *(_QWORD *)v10 = &CWaitObject::`vftable';
  *((_QWORD *)v10 + 2) = -1;
  *((_QWORD *)v10 + 3) = 0;
  *((_QWORD *)v10 + 9) = (char *)this - 16;
  v10[20] = 0;
  *((_QWORD *)v10 + 11) = a3;
  *((_QWORD *)v10 + 12) = *((_QWORD *)a3 + 7);
  _InterlockedIncrement(&g_NumWaitObj);
  v12 = *(_QWORD *)(*((_QWORD *)v10 + 9) + 48LL);
  v13 = *(void (__fastcall ***)(__int64))(*(_QWORD *)(v12 + 328) + 24LL);
  LOBYTE(v12) = v11[20] == 2;
  (*v13)(v12);
  InitializeCriticalSection((LPCRITICAL_SECTION)(v11 + 8));
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v11 + 9) + 8LL));
  if ( (unsigned int)CWaitObject::Initialize(v11) != 0 )
  {
    v19 = -1073741670;
LABEL_21:
    CWaitObject::Destroy((CWaitObject *)v11);
    if ( v19 >= 0 )
      goto LABEL_22;
LABEL_44:
    if ( v19 == -2147483643 )
      goto LABEL_22;
    goto LABEL_27;
  }
  v14 = (volatile signed __int32 *)((char *)this + 16);
  v15 = *((_DWORD *)this + 4);
  do
  {
    if ( (v15 & 1) == 0 )
    {
      v19 = -1073741528;
LABEL_20:
      v8 = v41;
      goto LABEL_21;
    }
    v16 = v15;
    v15 = _InterlockedCompareExchange(v14, v15 + 2, v15);
  }
  while ( v15 != v16 );
  v6 = 1;
  OutputBufferLength = *((_DWORD *)a3 + 26);
  OutputBuffer = *((PVOID *)a3 + 12);
  InputBufferLength = *((_DWORD *)a2 + 3);
  InputBuffer = *((PVOID *)a2 + 2);
  FsControlCode = *(_DWORD *)a2;
  IoStatusBlock = (struct _IO_STATUS_BLOCK *)((char *)a3 + 80);
  v17 = *((void **)this + 1);
  v18 = *((void **)v11 + 2);
  if ( (*(_DWORD *)a2 & 0xFFFF0000) == 0x90000 )
  {
    v19 = NtFsControlFile(
            v17,
            v18,
            nullptr,
            nullptr,
            IoStatusBlock,
            FsControlCode,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      StringCchPrintfA(
        v53,
        512,
        "CFSObject %p NtFsControlFile() returns status %lx (ioctl %lx)",
        (char *)this - 16,
        v19,
        *(_DWORD *)a2);
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        v45 = v53;
        v43 = 1023;
        v46 = "CFSObject::Ioctl";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v20,
          &unk_18009AD7B,
          v21,
          v22,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapperByVal<4> *)&v43,
          (const struct _tlgWrapSz<char> *)&v45);
      }
    }
  }
  else
  {
    v19 = NtDeviceIoControlFile(
            v17,
            v18,
            nullptr,
            nullptr,
            IoStatusBlock,
            FsControlCode,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      StringCchPrintfA(
        v54,
        512,
        "CFSObject %p NtDeviceIoControlFile() returns status %lx (ioctl %lx)",
        (char *)this - 16,
        v19,
        *(_DWORD *)a2);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v47 = v54;
        v44 = 1040;
        v48 = "CFSObject::Ioctl";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v32,
          &unk_18009AD7B,
          v33,
          v34,
          (const struct _tlgWrapSz<char> *)&v48,
          (const struct _tlgWrapperByVal<4> *)&v44,
          (const struct _tlgWrapSz<char> *)&v47);
      }
    }
  }
  if ( v19 != 259 )
    goto LABEL_20;
  CWaitObject::StartWait((CWaitObject *)v11);
  if ( _InterlockedExchangeAdd(v14, 0xFFFFFFFE) == 2 )
    WakeByAddressAll((char *)this + 16);
  return 259;
}

// ==================== 0x180037cdc: CFSObject::~CFSObject(void) ====================
void __fastcall CFSObject::~CFSObject(CFSObject *this)
{
  __int64 v2; // rcx
  void *v3; // r8

  *(_QWORD *)this = &CFSObject::`vftable'{for `RefCountObject'};
  *((_QWORD *)this + 2) = &CFSObject::`vftable'{for `ISmbFile'};
  v2 = *((_QWORD *)this + 6);
  if ( v2 != 0 )
    (**(void (__fastcall ***)(__int64))(v2 + 16))(v2 + 16);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v3 = *((void **)this + 16);
  if ( v3 != nullptr )
    HeapFree(hHeap, 0, v3);
  *(_QWORD *)this = &RefCountObject::`vftable';
  *((_DWORD *)this + 2) = 0;
}

// ==================== 0x180038ab0: CFSObject::Read(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::Read(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  char *v5; // rbx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // eax
  int v11; // [rsp+40h] [rbp-248h] BYREF
  char *v12; // [rsp+48h] [rbp-240h] BYREF
  const char *v13; // [rsp+50h] [rbp-238h] BYREF
  char v14[512]; // [rsp+60h] [rbp-228h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    v5 = (char *)this - 16;
    StringCchPrintfA(
      v14,
      512,
      ">>> NTFS PROVIDER CALLBACK:  NtfsReadCallback() File %p Off %I64x Len %x",
      (char *)this - 16,
      *((_QWORD *)a2 + 2),
      *(_DWORD *)a2);
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      v12 = v14;
      v11 = 221;
      v13 = "CFSObject::Read";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18009AD7B,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v12);
    }
  }
  else
  {
    v5 = (char *)this - 16;
  }
  v9 = *((_DWORD *)a2 + 11);
  if ( v9 == 0 )
    return (*(__int64 (__fastcall **)(char *, struct _SRV_PROVIDER_PARAMETERS *, struct _SRV_PROVIDER_IO_CONTEXT *))(*(_QWORD *)v5 + 24LL))(
             v5,
             a2,
             a3);
  if ( (unsigned int)(v9 - 1) > 1 )
    return 3221225485LL;
  *((_WORD *)a3 + 62) = 257;
  return (*(__int64 (__fastcall **)(char *, struct _SRV_PROVIDER_PARAMETERS *, struct _SRV_PROVIDER_IO_CONTEXT *))(*(_QWORD *)v5 + 32LL))(
           v5,
           a2,
           a3);
}

// ==================== 0x180039cf0: CFSObject::SetInformation(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::SetInformation(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  unsigned int v16; // ebx
  int v17; // eax
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  char *v22; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24[512]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = *((_QWORD *)this + 4);
  v7 = qword_1800A70A8;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v24, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsSetInfoCallback()");
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v22 = v24;
      v21 = 324;
      v23[0] = "CFSObject::SetInformation";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_18009AD7B,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)v23,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v22);
    }
    v7 = qword_1800A70A8;
  }
  if ( *(_BYTE *)a2 == 1
    && (unsigned int)(*((_DWORD *)a2 + 5) - 10) <= 1
    && *(_WORD *)(*((_QWORD *)a2 + 1) + 20LL) == 58
    && (*(_DWORD *)(v6 + 136) & 0x40000) != 0 )
  {
    StringCchPrintfA(
      v24,
      512,
      "Rename and link operation on alternate data streams are not allowed by share configuration");
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v11, (__int64)&VSMB_GENERIC_TRACE_ERROR, v24);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v23[0] = v24;
      v21 = 349;
      v22 = "CFSObject::SetInformation";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18009ADB2,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)v23);
    }
    return 3221225523LL;
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v17 = CFSObject::SetInfo(
            (CFSObject *)((char *)this - 16),
            *((_FILE_INFORMATION_CLASS *)a2 + 5),
            *((void **)a2 + 1),
            *((_DWORD *)a2 + 4));
  }
  else
  {
    if ( *(_BYTE *)a2 != 2 )
    {
      v16 = 0xC000000D;
      goto LABEL_24;
    }
    v17 = CFSObject::SetVolumeInfo(
            (CFSObject *)((char *)this - 16),
            *((_FSINFOCLASS *)a2 + 5),
            *((void **)a2 + 1),
            *((_DWORD *)a2 + 4));
  }
  v7 = qword_1800A70A8;
  v16 = v17;
LABEL_24:
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (v7 & 0x10) == v7 )
  {
    StringCchPrintfA(v24, 512, "<<< NTFS PROVIDER CALLBACK:  NtfsSetInfoCallback() returns status %lx", v16);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v23[0] = v24;
      v21 = 376;
      v22 = "CFSObject::SetInformation";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v18,
        &unk_18009AD7B,
        v19,
        v20,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)v23);
    }
  }
  *((_DWORD *)a3 + 20) = v16;
  *((_QWORD *)a3 + 11) = 0;
  return v16;
}

// ==================== 0x180039fcc: CFSObject::SetInfo(_FILE_INFORMATION_CLASS,void *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSObject::SetInfo(CFSObject *this, _FILE_INFORMATION_CLASS a2, void *a3, size_t a4)
{
  signed __int32 v6; // eax
  signed __int32 v7; // edx
  CShare *v8; // r10
  int v9; // ecx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  const void *v13; // r10
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  unsigned int v21; // r14d
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  char *v26; // [rsp+48h] [rbp-B8h] BYREF
  char *v27; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v28; // [rsp+58h] [rbp-A8h] BYREF
  char v29; // [rsp+60h] [rbp-A0h]
  int v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  char *v32; // [rsp+70h] [rbp-90h] BYREF
  const char *v33; // [rsp+78h] [rbp-88h] BYREF
  char *v34; // [rsp+80h] [rbp-80h] BYREF
  const char *v35; // [rsp+88h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  char v37[512]; // [rsp+A0h] [rbp-60h] BYREF
  char v38[512]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v39[512]; // [rsp+4A0h] [rbp+3A0h] BYREF

  IoStatusBlock = 0;
  v28 = (HANDLE *)((char *)this + 24);
  v29 = 0;
  v6 = *((_DWORD *)this + 8);
  while ( (v6 & 1) != 0 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 8, v6 + 2, v6);
    if ( v6 == v7 )
    {
      v29 = 1;
      v8 = *((CShare **)this + 6);
      v9 = *((_DWORD *)v8 + 34);
      if ( (v9 & 1) != 0 )
      {
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x10) != 0
          && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
        {
          StringCchPrintfA(
            v38,
            512,
            "CFSObject %p setinfo blocked on read-only CShare %p (fileInfoClass %d)",
            this,
            v8,
            a2);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
          {
            v32 = v38;
            v30 = 782;
            v33 = "CFSObject::SetInfo";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v10,
              &unk_18009AD7B,
              v11,
              v12,
              (const struct _tlgWrapSz<char> *)&v33,
              (const struct _tlgWrapperByVal<4> *)&v30,
              (const struct _tlgWrapSz<char> *)&v32);
          }
        }
        goto LABEL_29;
      }
      if ( (v9 & 0x400000) != 0 && (a2 == FileRenameInformation || a2 == FileShortNameInformation) )
      {
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          StringCchPrintfA(v37, 512, "CFSObject %p rename blocked on CShare %p (fileInfoClass %d)", this, v13, a2);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
          {
            v26 = v37;
            v25 = 790;
            v27 = "CFSObject::SetInfo";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v14,
              &unk_18009AD7B,
              v15,
              v16,
              (const struct _tlgWrapSz<char> *)&v27,
              (const struct _tlgWrapperByVal<4> *)&v25,
              (const struct _tlgWrapSz<char> *)&v26);
          }
        }
        CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v28);
        return 3221225506LL;
      }
      if ( (v9 & 0x800000) != 0 && a2 == FileDispositionInformation )
      {
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x10) != 0
          && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
        {
          StringCchPrintfA(v39, 512, "CFSObject %p delete blocked on CShare %p (fileInfoClass %d)", this, v8, 13);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
          {
            v34 = v39;
            v31 = 798;
            v35 = "CFSObject::SetInfo";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v18,
              &unk_18009AD7B,
              v19,
              v20,
              (const struct _tlgWrapSz<char> *)&v35,
              (const struct _tlgWrapperByVal<4> *)&v31,
              (const struct _tlgWrapSz<char> *)&v34);
          }
        }
LABEL_29:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 2, 0xFFFFFFFE) == 2 )
          WakeByAddressAll(v28 + 1);
        return 3221225506LL;
      }
      if ( a2 == FileFullEaInformation )
      {
        v21 = NtSetEaFile(*v28, &IoStatusBlock, a3, a4);
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          StringCchPrintfA(v37, 512, "CFSObject %p NtSetEaFile() returned 0x%08X", this, v21);
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
          {
            v25 = 812;
            goto LABEL_54;
          }
        }
      }
      else
      {
        if ( (unsigned int)(a2 - 10) <= 1 )
        {
          v21 = CShare::SetInformationFile(v8, *v28, a3, a4, a2);
          if ( (unsigned int)dword_1800A7090 <= 5 )
            goto LABEL_55;
          if ( (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) == 0 )
            goto LABEL_55;
          StringCchPrintfA(
            v37,
            512,
            "CFSObject %p CShare::SetInformationFile() returned 0x%08X (fileInfoClass %d)",
            this,
            v21,
            a2);
          if ( (unsigned int)dword_1800A7090 <= 5 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) == 0 )
            goto LABEL_55;
          v25 = 823;
        }
        else
        {
          if ( a2 == FileBasicInformation && (v9 & 0x20000) != 0 && *((_BYTE *)this + 40) == 0 )
          {
            if ( (unsigned int)a4 < 0x28 )
            {
              CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v28);
              return 3221225485LL;
            }
            *((_DWORD *)a3 + 8) |= 0x2000u;
          }
          v21 = NtSetInformationFile(*v28, &IoStatusBlock, a3, a4, a2);
          if ( (unsigned int)dword_1800A7090 <= 5 )
            goto LABEL_55;
          if ( (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) == 0 )
            goto LABEL_55;
          StringCchPrintfA(
            v37,
            512,
            "CFSObject %p NtSetInformationFile() returned 0x%08X (fileInfoClass %d)",
            this,
            v21,
            a2);
          if ( (unsigned int)dword_1800A7090 <= 5 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) == 0 )
            goto LABEL_55;
          v25 = 852;
        }
LABEL_54:
        v27 = v37;
        v26 = "CFSObject::SetInfo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v22,
          &unk_18009AD7B,
          v23,
          v24,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v27);
      }
LABEL_55:
      CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v28);
      return v21;
    }
  }
  return 3221225768LL;
}

// ==================== 0x18003f340: CFSObject::Write(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::Write(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  char *v5; // rbx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // eax
  int v11; // [rsp+40h] [rbp-248h] BYREF
  char *v12; // [rsp+48h] [rbp-240h] BYREF
  const char *v13; // [rsp+50h] [rbp-238h] BYREF
  char v14[512]; // [rsp+60h] [rbp-228h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    v5 = (char *)this - 16;
    StringCchPrintfA(
      v14,
      512,
      ">>> NTFS PROVIDER CALLBACK:  NtfsWriteCallback() File %p Off %I64x Len %x",
      (char *)this - 16,
      *((_QWORD *)a2 + 2),
      *(_DWORD *)a2);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v12 = v14;
      v11 = 255;
      v13 = "CFSObject::Write";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18009AD7B,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v12);
    }
  }
  else
  {
    v5 = (char *)this - 16;
  }
  v9 = *((_DWORD *)a2 + 10);
  if ( v9 == 0 )
    return (*(__int64 (__fastcall **)(char *, struct _SRV_PROVIDER_PARAMETERS *, struct _SRV_PROVIDER_IO_CONTEXT *))(*(_QWORD *)v5 + 40LL))(
             v5,
             a2,
             a3);
  if ( (unsigned int)(v9 - 1) > 1 )
    return 3221225485LL;
  *((_BYTE *)a3 + 124) = 1;
  return (*(__int64 (__fastcall **)(char *, struct _SRV_PROVIDER_PARAMETERS *, struct _SRV_PROVIDER_IO_CONTEXT *))(*(_QWORD *)v5 + 48LL))(
           v5,
           a2,
           a3);
}

// ==================== 0x180070620: CFSObject::Cancel(_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::Cancel(CFSObject *this, struct _SRV_PROVIDER_IO_CONTEXT *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  CFSObject *v7; // rcx
  int v9; // [rsp+40h] [rbp-238h] BYREF
  char *v10; // [rsp+48h] [rbp-230h] BYREF
  const char *v11; // [rsp+50h] [rbp-228h] BYREF
  char v12[512]; // [rsp+60h] [rbp-218h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    StringCchPrintfA(v12, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsCancelCallback()");
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v10 = v12;
      v9 = 198;
      v11 = "CFSObject::Cancel";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18009AD7B,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v10);
    }
  }
  v7 = (CFSObject *)((char *)this - 16);
  if ( *((_BYTE *)a2 + 124) != 0 )
    return CFSObject::CancelIoRdma(v7, a2);
  else
    return CFSObject::CancelIo(v7, (_IO_STATUS_BLOCK *)a2 + 5);
}

// ==================== 0x180070d50: CFSObject::QueryDirectory(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::QueryDirectory(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  return 3221225474LL;
}

// ==================== 0x180070d60: CFSObject::CancelIo(_IO_STATUS_BLOCK *) ====================
__int64 __fastcall CFSObject::CancelIo(CFSObject *this, _IO_STATUS_BLOCK *a2)
{
  int v3; // ebx
  __int64 v4; // r11
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-B8h] BYREF
  char v11; // [rsp+50h] [rbp-B0h]
  char *v12; // [rsp+58h] [rbp-A8h] BYREF
  const char *v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+68h] [rbp-98h] BYREF
  char v15[512]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v10 = (_QWORD *)((char *)this + 24);
  v14 = 0;
  v3 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v10);
  if ( v3 >= 0 )
  {
    v3 = NtCancelIoFileEx(*v10, v4, &v14);
    if ( v3 == 0 )
      v3 = v14;
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      StringCchPrintfA(v15, 512, "CFSObject %p CancelIo() completed, status %lx", this, v3);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v9 = 475;
        v12 = v15;
        v13 = "CFSObject::CancelIo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v5,
          &unk_18009AD7B,
          v6,
          v7,
          (const struct _tlgWrapSz<char> *)&v13,
          (const struct _tlgWrapperByVal<4> *)&v9,
          (const struct _tlgWrapSz<char> *)&v12);
      }
    }
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v10);
  return (unsigned int)v3;
}

// ==================== 0x180070ec0: CFSObject::CancelIoRdma(_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::CancelIoRdma(CFSObject *this, struct _SRV_PROVIDER_IO_CONTEXT *a2)
{
  unsigned int Status; // ebx
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v8; // [rsp+40h] [rbp-248h] BYREF
  char *v9; // [rsp+48h] [rbp-240h] BYREF
  const char *v10; // [rsp+50h] [rbp-238h] BYREF
  _IO_STATUS_BLOCK v11; // [rsp+58h] [rbp-230h] BYREF
  char v12[512]; // [rsp+70h] [rbp-218h] BYREF

  v11 = 0;
  Status = SrvConnectionCancelRdmaTransfer(*((struct _SRV_CONNECTION **)a2 + 9), (_IO_STATUS_BLOCK *)a2 + 5, &v11);
  if ( Status == 0 )
    Status = v11.Status;
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    StringCchPrintfA(v12, 512, "CFSObject %p CancelIoRdma() completed, status %lx", this, Status);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v8 = 508;
      v9 = v12;
      v10 = "CFSObject::CancelIoRdma";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18009AD7B,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapSz<char> *)&v9);
    }
  }
  return Status;
}

// ==================== 0x180070fe0: CFSObject::ChangeNotify(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::ChangeNotify(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _IO_STATUS_BLOCK *a3)
{
  LPVOID v6; // rax
  void *Buffer; // r15
  NTSTATUS v8; // ebx
  CWaitObject *v9; // rax
  void **v10; // rax
  HANDLE *v11; // rdi
  CWaitObject *v12; // rcx
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  unsigned int v16; // esi
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  char *v19; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE *v20; // [rsp+60h] [rbp-A0h] BYREF
  char v21; // [rsp+68h] [rbp-98h]
  const char *v22; // [rsp+70h] [rbp-90h] BYREF
  char v23[512]; // [rsp+80h] [rbp-80h] BYREF

  v20 = (HANDLE *)((char *)this + 8);
  v21 = 0;
  v6 = HeapAlloc(hHeap, 8u, *((unsigned int *)a2 + 1));
  Buffer = v6;
  if ( v6 == nullptr )
  {
    v8 = -1073741670;
LABEL_20:
    v16 = v8;
    goto LABEL_21;
  }
  a3[6].Pointer = v6;
  LODWORD(a3[6].Information) = *((_DWORD *)a2 + 1);
  v9 = (CWaitObject *)operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  if ( v9 == nullptr
    || (v10 = (void **)CWaitObject::CWaitObject(
                         v9,
                         (CFSObject *)((char *)this - 16),
                         (struct _SRV_PROVIDER_IO_CONTEXT *)a3,
                         (enum _WAIT_OBJECT_TYPE)0),
        v11 = v10,
        v10 == nullptr) )
  {
    v8 = -1073741670;
LABEL_19:
    HeapFree(hHeap, 0, Buffer);
    a3[6].Pointer = nullptr;
    LODWORD(a3[6].Information) = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)CWaitObject::Initialize(v10) != 0 )
  {
    v8 = -1073741670;
    v12 = (CWaitObject *)v11;
    goto LABEL_7;
  }
  v8 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v20);
  v12 = (CWaitObject *)v11;
  if ( v8 < 0 )
    goto LABEL_7;
  v8 = NtNotifyChangeDirectoryFile(
         *v20,
         v11[2],
         nullptr,
         nullptr,
         a3 + 5,
         Buffer,
         *((_DWORD *)a2 + 1),
         *(_DWORD *)a2,
         *((_WORD *)a2 + 4) != 0);
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    StringCchPrintfA(v23, 512, "CFSObject %p NtNotifyChangeDirectoryFile() returns status %lx", (char *)this - 16, v8);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v19 = v23;
      v18 = 1204;
      v22 = "CFSObject::ChangeNotify";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        &unk_18009AD7B,
        v14,
        v15,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  v12 = (CWaitObject *)v11;
  v16 = 259;
  if ( v8 != 259 )
  {
LABEL_7:
    CWaitObject::Destroy(v12);
    if ( v8 >= 0 || v8 == -2147483643 )
      goto LABEL_20;
    goto LABEL_19;
  }
  CWaitObject::StartWait((CWaitObject *)v11);
LABEL_21:
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v20);
  return v16;
}

// ==================== 0x18007133c: CFSObject::QueryVolumeInfo(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::QueryVolumeInfo(
        CFSObject *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  ULONG v3; // r15d
  FS_INFORMATION_CLASS FsInformationClass; // r14d
  void *v7; // rsi
  NTSTATUS v8; // ebx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  ULONG_PTR Information; // rax
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v15; // [rsp+48h] [rbp-B8h] BYREF
  char v16; // [rsp+50h] [rbp-B0h]
  char *v17; // [rsp+58h] [rbp-A8h] BYREF
  const char *v18; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  char v20[512]; // [rsp+80h] [rbp-80h] BYREF

  v3 = *((_DWORD *)a2 + 1);
  FsInformationClass = *((_DWORD *)a2 + 2);
  v15 = (HANDLE *)((char *)this + 24);
  v16 = 0;
  IoStatusBlock = 0;
  v7 = HeapAlloc(hHeap, 8u, v3);
  if ( v7 != nullptr )
  {
    v8 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v15);
    if ( v8 >= 0 )
    {
      v8 = NtQueryVolumeInformationFile(*v15, &IoStatusBlock, v7, v3, FsInformationClass);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        StringCchPrintfA(
          v20,
          512,
          "CFSObject %p NtQueryVolumeInformationFile() returns status %lx (fsInfoClass %d)",
          this,
          v8,
          FsInformationClass);
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          v14 = 385;
          v17 = v20;
          v18 = "CFSObject::QueryVolumeInfo";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v9,
            &unk_18009AD7B,
            v10,
            v11,
            (const struct _tlgWrapSz<char> *)&v18,
            (const struct _tlgWrapperByVal<4> *)&v14,
            (const struct _tlgWrapSz<char> *)&v17);
        }
      }
      if ( v8 >= 0 )
        goto LABEL_12;
    }
    if ( v8 == -2147483643 )
    {
LABEL_12:
      Information = IoStatusBlock.Information;
      *((_DWORD *)a3 + 26) = IoStatusBlock.Information;
      *((_QWORD *)a3 + 11) = Information;
      *((_QWORD *)a3 + 12) = v7;
    }
    else
    {
      HeapFree(hHeap, 0, v7);
    }
  }
  else
  {
    v8 = -1073741670;
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v15);
  return (unsigned int)v8;
}

// ==================== 0x18007150c: CFSObject::QueryVolumeInfo(_FSINFOCLASS,ulong,void *) ====================
__int64 __fastcall CFSObject::QueryVolumeInfo(CFSObject *this, _FSINFOCLASS a2, __int64 a3, void *a4)
{
  NTSTATUS v5; // ebx
  void *v6; // r11
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v12; // [rsp+48h] [rbp-B8h] BYREF
  char v13; // [rsp+50h] [rbp-B0h]
  char *v14; // [rsp+58h] [rbp-A8h] BYREF
  const char *v15; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  char v17[512]; // [rsp+80h] [rbp-80h] BYREF

  v13 = 0;
  v12 = (HANDLE *)((char *)this + 24);
  IoStatusBlock = 0;
  v5 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v12);
  if ( v5 >= 0 )
  {
    v5 = NtQueryVolumeInformationFile(*v12, &IoStatusBlock, v6, 0x18u, FileFsSizeInformation);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      StringCchPrintfA(
        v17,
        512,
        "CFSObject %p NtQueryVolumeInformationFile() returns status %lx (fsInfoClass %d)",
        this,
        v5,
        3);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v11 = 431;
        v14 = v17;
        v15 = "CFSObject::QueryVolumeInfo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_18009AD7B,
          v8,
          v9,
          (const struct _tlgWrapSz<char> *)&v15,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v14);
      }
    }
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v12);
  return (unsigned int)v5;
}

// ==================== 0x180071680: CFSObject::RequestOplock(uchar,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::RequestOplock(CFSObject *this, __int64 a2, struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  return 3221225557LL;
}

// ==================== 0x180071690: CFSObject::SetVolumeInfo(_FSINFOCLASS,void *,ulong) ====================
__int64 __fastcall CFSObject::SetVolumeInfo(CFSObject *this, _FSINFOCLASS a2, void *a3, ULONG a4)
{
  NTSTATUS v7; // ebx
  void *v8; // r11
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v14; // [rsp+48h] [rbp-B8h] BYREF
  char v15; // [rsp+50h] [rbp-B0h]
  char *v16; // [rsp+58h] [rbp-A8h] BYREF
  const char *v17; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  char v19[512]; // [rsp+80h] [rbp-80h] BYREF

  v15 = 0;
  v14 = (HANDLE *)((char *)this + 24);
  IoStatusBlock = 0;
  v7 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v14);
  if ( v7 >= 0 )
  {
    v7 = NtSetVolumeInformationFile(*v14, &IoStatusBlock, v8, a4, a2);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      StringCchPrintfA(
        v19,
        512,
        "CFSObject %p NtSetVolumeInformationFile() returns status %lx (fsInfoClass %d)",
        this,
        v7,
        a2);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v13 = 341;
        v16 = v19;
        v17 = "CFSObject::SetVolumeInfo";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18009AD7B,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v16);
      }
    }
  }
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v14);
  return (unsigned int)v7;
}

// ==================== 0x1800717f0: CFSObject::WaitForOplockBreak(_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CFSObject::WaitForOplockBreak(CFSObject *this, struct _SRV_PROVIDER_IO_CONTEXT *a2)
{
  CWaitObject *v4; // rax
  void **v5; // rax
  HANDLE *v6; // rsi
  NTSTATUS v7; // ebx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  unsigned int v11; // edi
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v14; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+60h] [rbp-A0h]
  char *v16; // [rsp+68h] [rbp-98h] BYREF
  const char *v17; // [rsp+70h] [rbp-90h] BYREF
  char v18[512]; // [rsp+80h] [rbp-80h] BYREF

  v14 = (HANDLE *)((char *)this + 8);
  v15 = 0;
  v4 = (CWaitObject *)operator new(0x68u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr
    || (v5 = (void **)CWaitObject::CWaitObject(v4, (CFSObject *)((char *)this - 16), a2, (enum _WAIT_OBJECT_TYPE)0),
        v6 = v5,
        v5 == nullptr) )
  {
    v7 = -1073741670;
    goto LABEL_15;
  }
  if ( (unsigned int)CWaitObject::Initialize(v5) != 0 )
  {
    v7 = -1073741670;
LABEL_5:
    CWaitObject::Destroy((CWaitObject *)v6);
LABEL_15:
    v11 = v7;
    goto LABEL_16;
  }
  v7 = CFSObjectHandle::Acquire((CFSObjectHandle *)&v14);
  if ( v7 < 0 )
    goto LABEL_5;
  v7 = NtFsControlFile(*v14, v6[2], nullptr, nullptr, (PIO_STATUS_BLOCK)a2 + 5, 0x90014u, nullptr, 0, nullptr, 0);
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    StringCchPrintfA(v18, 512, "CFSObject %p FSCTL_OPLOCK_BREAK_NOTIFY returns status %lx", (char *)this - 16, v7);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v16 = v18;
      v13 = 1274;
      v17 = "CFSObject::WaitForOplockBreak";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_18009AD7B,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v16);
    }
  }
  v11 = 259;
  if ( v7 != 259 )
    goto LABEL_5;
  CWaitObject::StartWait((CWaitObject *)v6);
LABEL_16:
  CFSObjectHandle::~CFSObjectHandle((CFSObjectHandle *)&v14);
  return v11;
}

