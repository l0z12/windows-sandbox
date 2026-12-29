// Binary: vmusrv.dll
// Group:  CDirectory.c
// Functions: 2

// ==================== 0x1800323b0: CDirectory::QueryDirectory(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall CDirectory::QueryDirectory(
        CDirectory *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  __int64 v6; // r15
  _DWORD *v7; // r9
  LPVOID v8; // rax
  void *FileInformation; // r13
  signed __int32 v10; // eax
  signed __int32 v11; // edx
  BOOLEAN ReturnSingleEntry; // r12
  FILE_INFORMATION_CLASS FileInformationClass; // r11d
  char v14; // dl
  BOOLEAN RestartScan; // cl
  NTSTATUS DirectoryFile; // eax
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  BOOLEAN v24; // [rsp+60h] [rbp-A0h]
  int v25[3]; // [rsp+64h] [rbp-9Ch] BYREF
  char *v26; // [rsp+70h] [rbp-90h] BYREF
  const char *v27; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[4]; // [rsp+80h] [rbp-80h] BYREF
  FILE_INFORMATION_CLASS v29; // [rsp+84h] [rbp-7Ch]
  char v30[512]; // [rsp+90h] [rbp-70h] BYREF

  v6 = *((_QWORD *)a3 + 3);
  v7 = *((_DWORD **)this + 4);
  if ( (v7[34] & 0x200000) == 0 )
  {
    v8 = HeapAlloc(hHeap, 8u, *((unsigned int *)a2 + 7));
    FileInformation = v8;
    if ( v8 == nullptr )
      return (unsigned int)-1073741670;
    *((_QWORD *)a3 + 12) = v8;
    *((_DWORD *)a3 + 26) = *((_DWORD *)a2 + 7);
    v10 = *((_DWORD *)this + 4);
    do
    {
      if ( (v10 & 1) == 0 )
      {
        v18 = 0xC0000128;
        HeapFree(hHeap, 0, FileInformation);
        *((_QWORD *)a3 + 12) = 0;
        *((_DWORD *)a3 + 26) = 0;
        return v18;
      }
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v10 + 2, v10);
    }
    while ( v10 != v11 );
    ReturnSingleEntry = (*((_BYTE *)a2 + 20) & 2) != 0;
    v24 = *((_BYTE *)a2 + 20) & 1;
    CShare::GetFilterSettings(*((_QWORD *)this + 4), v28, *((unsigned int *)a2 + 6));
    FileInformationClass = *((_DWORD *)a2 + 6);
    v14 = v28[0];
    if ( v28[0] != 0 )
    {
      *((_DWORD *)a3 + 36) = FileInformationClass;
      FileInformationClass = v29;
      *((_DWORD *)a3 + 37) = v29;
    }
    else
    {
      v29 = *((_DWORD *)a2 + 6);
    }
    RestartScan = v24;
    if ( *((_BYTE *)a3 + 152) != 0 )
      RestartScan = 0;
    *(_DWORD *)a3 = 1;
    *((_DWORD *)a3 + 1) = 24;
    *((_DWORD *)a3 + 2) = 220;
    *((_WORD *)a3 + 6) = 160;
    *((_QWORD *)a3 + 2) = CompleteCompletionPortIo;
    *((_QWORD *)a3 + 8) = (char *)this - 16;
    *((_DWORD *)a3 + 30) = 0;
    *((_BYTE *)a3 + 126) = v14;
    DirectoryFile = NtQueryDirectoryFile(
                      *((HANDLE *)this + 1),
                      nullptr,
                      nullptr,
                      a3,
                      (PIO_STATUS_BLOCK)a3 + 5,
                      FileInformation,
                      *((_DWORD *)a2 + 7),
                      FileInformationClass,
                      ReturnSingleEntry,
                      (PUNICODE_STRING)a2,
                      RestartScan);
    v17 = *((_QWORD *)a3 + 8);
    if ( (DirectoryFile & 0xC0000000) != 0xC0000000 )
    {
      v18 = 259;
      if ( (*((_BYTE *)a3 + 124) == 0 || DirectoryFile == 259) && *((_DWORD *)a3 + 30) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
        ++*(_DWORD *)(v6 + 16);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)a3 + 30, 1, 0) == 0 )
          goto LABEL_17;
        (**(void (__fastcall ***)(__int64))(v17 + 16))(v17 + 16);
        ++*(_DWORD *)(v6 + 20);
      }
      DirectoryFile = *((_DWORD *)a3 + 20);
    }
    v18 = IoCompletion(a3, DirectoryFile);
LABEL_17:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 4, 0xFFFFFFFE) == 2 )
      WakeByAddressAll((char *)this + 16);
    return v18;
  }
  StringCchPrintfA(v30, 512, "CShare %p Dir enumeration blocked for this share", v7);
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v20, (__int64)&VSMB_GENERIC_TRACE_INFO, v30);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    v26 = v30;
    v25[0] = 24;
    v27 = "CDirectory::QueryDirectory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v21,
      &unk_18009AD40,
      v22,
      v23,
      (const struct _tlgWrapSz<char> *)&v27,
      (const struct _tlgWrapperByVal<4> *)v25,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  return (unsigned int)-1073741790;
}

// ==================== 0x1800753c8: CDirectory::QueryDirFilteredAsyncCompletion(_SRV_PROVIDER_IO_CONTEXT *) ====================
void __fastcall CDirectory::QueryDirFilteredAsyncCompletion(CDirectory *this, struct _SRV_PROVIDER_IO_CONTEXT *a2)
{
  struct _AUXILIARY_BUFFER *v3; // rdx
  CShare *v4; // rbp
  __int64 v5; // rbx
  char v6; // [rsp+58h] [rbp+10h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF

  v3 = (struct _SRV_PROVIDER_IO_CONTEXT *)((char *)a2 + 80);
  if ( *(int *)v3 >= 0 && *((_QWORD *)a2 + 11) != 0 )
  {
    v4 = *((CShare **)this + 6);
    v5 = *(_QWORD *)gsl::not_null<_AUXILIARY_BUFFER *>::not_null<_AUXILIARY_BUFFER *>(
                      (gsl::not_null<struct _AUXILIARY_BUFFER *> *)&v6,
                      v3);
    gsl::not_null<_AUXILIARY_BUFFER *>::not_null<_AUXILIARY_BUFFER *>(
      (gsl::not_null<struct _AUXILIARY_BUFFER *> *)&v7,
      (struct _SRV_PROVIDER_IO_CONTEXT *)((char *)a2 + 96));
    CShare::FilterDirectoryQuery(v4, v5);
  }
}

