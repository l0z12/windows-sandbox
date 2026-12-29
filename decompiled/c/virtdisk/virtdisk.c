// Binary: virtdisk.dll
// Group:  virtdisk.c
// Functions: 125

// ==================== 0x180001010: GetStorageDependencyInformation ====================
DWORD __stdcall GetStorageDependencyInformation(
        HANDLE ObjectHandle,
        GET_STORAGE_DEPENDENCY_FLAG Flags,
        ULONG StorageDependencyInfoSize,
        PSTORAGE_DEPENDENCY_INFO StorageDependencyInfo,
        PULONG SizeUsed)
{
  __int32 v6; // ebx
  size_t v9; // rbp
  _QWORD *v10; // rcx
  STORAGE_DEPENDENCY_INFO_VERSION Version; // r15d
  ULONG *lpOutBuffer; // r13
  DWORD StorageDependencyForDiskLevel1; // esi
  ULONG v14; // eax
  __int64 nOutBufferSize; // r15
  unsigned __int64 v17; // r12
  ULONG *Heap; // rbx
  DWORD LastError; // eax
  int v20; // ecx
  ULONG v21; // ecx
  ULONG j; // r8d
  __int64 v23; // rcx
  ULONG *v24; // rdx
  char *v25; // rcx
  ULONG v26; // esi
  int v27; // r9d
  int v28; // ecx
  ULONG *v29; // r8
  ULONG v30; // esi
  unsigned int v31; // eax
  ULONG v32; // esi
  ULONG v33; // eax
  unsigned int v34; // ecx
  char *v35; // r12
  DWORD i; // eax
  ULONG *v37; // r9
  char *v38; // rcx
  ULONG *v39; // rdx
  char *v40; // r8
  unsigned int v41; // eax
  char *v42; // rbx
  unsigned int v43; // ebp
  _WORD *v44; // r14
  unsigned int v45; // eax
  const void *v46; // rdx
  unsigned __int64 v47; // rbx
  char *v48; // rcx
  __int64 v49; // rax
  ULONG *v50; // rdx
  char *v51; // rbx
  __int64 v52; // rax
  char *v53; // r12
  char *v54; // rax
  char *v55; // r14
  __int64 v56; // rax
  char *v57; // rbx
  ULONG *v58; // r12
  unsigned int v59; // eax
  int v60; // ebp
  const WCHAR *v61; // rcx
  unsigned int v62; // ecx
  HRESULT v63; // eax
  __int64 v64; // rax
  int v66; // [rsp+40h] [rbp-68h] BYREF
  char *v67; // [rsp+48h] [rbp-60h]
  __int64 InBuffer; // [rsp+50h] [rbp-58h] BYREF
  ULONG *v69; // [rsp+58h] [rbp-50h]
  __int64 v70; // [rsp+60h] [rbp-48h]
  int v71; // [rsp+68h] [rbp-40h]
  DWORD lpBytesReturned; // [rsp+B8h] [rbp+10h] BYREF
  DWORD BytesReturned; // [rsp+C8h] [rbp+20h] BYREF

  v6 = Flags & 1;
  InBuffer = 0;
  BytesReturned = 0;
  v9 = StorageDependencyInfoSize;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_9229377d603935d2be71936b1a3734cd_Traceguids);
    v10 = WPP_GLOBAL_Control;
  }
  if ( StorageDependencyInfo == nullptr || (unsigned int)v9 < 0x48 )
    goto LABEL_20;
  Version = StorageDependencyInfo->Version;
  if ( (unsigned int)(StorageDependencyInfo->Version - 1) > 1 )
  {
    StorageDependencyForDiskLevel1 = 124;
    goto LABEL_26;
  }
  if ( (Flags & 0xFFFFFFFC) != 0 )
    goto LABEL_20;
  if ( (Flags & 2) != 0 )
  {
    if ( v6 != 0 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_(v10[2], 12, &WPP_9229377d603935d2be71936b1a3734cd_Traceguids);
      memset_0(StorageDependencyInfo, 0, v9);
      if ( Version == STORAGE_DEPENDENCY_INFO_VERSION_1 )
        StorageDependencyForDiskLevel1 = QueryStorageDependencyForDiskLevel1(ObjectHandle);
      else
        StorageDependencyForDiskLevel1 = QueryStorageDependencyForDiskLevel2(ObjectHandle);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          &WPP_9229377d603935d2be71936b1a3734cd_Traceguids,
          StorageDependencyForDiskLevel1);
        v10 = WPP_GLOBAL_Control;
      }
      goto LABEL_26;
    }
LABEL_20:
    StorageDependencyForDiskLevel1 = 87;
    goto LABEL_26;
  }
  lpOutBuffer = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v9 + 4172));
  if ( lpOutBuffer == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    StorageDependencyForDiskLevel1 = 14;
    goto LABEL_26;
  }
  LODWORD(InBuffer) = Version;
  HIDWORD(InBuffer) = 2 - (v6 != 0);
  if ( DeviceIoControl(ObjectHandle, 0x901F0u, &InBuffer, 8u, lpOutBuffer, v9 + 4172, &BytesReturned, nullptr) )
    goto LABEL_22;
  StorageDependencyForDiskLevel1 = GetLastError();
  if ( v6 == 0 || GetFileTime(ObjectHandle, nullptr, nullptr, nullptr) )
  {
    if ( StorageDependencyForDiskLevel1 != 1
      && StorageDependencyForDiskLevel1 != 87
      && StorageDependencyForDiskLevel1 != 120
      && StorageDependencyForDiskLevel1 != -2147467263 )
    {
      goto LABEL_25;
    }
    lpOutBuffer[1] = 0;
LABEL_22:
    v14 = lpOutBuffer[1];
    if ( v14 == 0 && v6 != 0 )
    {
      StorageDependencyForDiskLevel1 = 0xC03A0015;
      goto LABEL_25;
    }
    if ( Version == STORAGE_DEPENDENCY_INFO_VERSION_1 )
    {
      v26 = 28 * v14 + 72;
LABEL_100:
      if ( (unsigned int)v9 < v26 )
      {
        if ( SizeUsed != nullptr )
          *SizeUsed = v26;
        StorageDependencyForDiskLevel1 = 122;
        StorageDependencyInfo->NumberEntries = lpOutBuffer[1];
        goto LABEL_25;
      }
      memset_0(StorageDependencyInfo, 0, v9);
      StorageDependencyInfo->Version = Version;
      StorageDependencyInfo->NumberEntries = lpOutBuffer[1];
      v35 = (char *)StorageDependencyInfo->Version1Entries + 64 * (unsigned __int64)lpOutBuffer[1];
      for ( i = 0; ; i = lpBytesReturned + 1 )
      {
        lpBytesReturned = i;
        if ( i >= StorageDependencyInfo->NumberEntries )
        {
          if ( SizeUsed != nullptr )
            *SizeUsed = v26;
          StorageDependencyForDiskLevel1 = 0;
          goto LABEL_25;
        }
        v37 = &lpOutBuffer[17 * i];
        v38 = (char *)StorageDependencyInfo->Version1Entries + 64 * (unsigned __int64)i;
        v39 = &lpOutBuffer[8 * i];
        v69 = v37;
        v67 = v38;
        v40 = (char *)StorageDependencyInfo + 28 * i;
        if ( Version == STORAGE_DEPENDENCY_INFO_VERSION_1 )
        {
          *((_DWORD *)v40 + 2) = v39[3];
          *((_DWORD *)v40 + 3) = v39[4];
          *((_OWORD *)v40 + 1) = *(_OWORD *)(v39 + 5);
          *((_DWORD *)v40 + 8) = v39[9];
          continue;
        }
        *(_DWORD *)v38 = v37[3];
        *((_DWORD *)v38 + 1) = v37[4];
        *((_DWORD *)v38 + 7) = v37[10];
        *(_OWORD *)(v38 + 8) = *(_OWORD *)(v37 + 5);
        *((_DWORD *)v38 + 6) = v37[9];
        *((_QWORD *)v38 + 5) = v35;
        v41 = v37[12];
        v42 = (char *)lpOutBuffer + v37[11];
        v43 = v37[16];
        v44 = (_WORD *)((char *)lpOutBuffer + v37[15]);
        v66 = v41;
        if ( v41 == 22 && v43 > 8 )
        {
          if ( RtlCompareMemory(v42, L"\\Device\\Mup", 0x16u) == 22 )
          {
            v45 = 4;
            v46 = v44;
            v44 += 2;
            v43 -= 4;
            if ( v43 > 2 )
            {
              while ( 1 )
              {
                v45 += 2;
                v43 -= 2;
                if ( *v44 == 92 )
                  break;
                ++v44;
                if ( v43 <= 2 )
                  goto LABEL_118;
              }
              for ( ++v44; v43 > 2; v43 -= 2 )
              {
                if ( *v44 == 92 )
                  break;
                v45 += 2;
                ++v44;
              }
            }
LABEL_118:
            *(_WORD *)v35 = 92;
            v35 += 2;
            v47 = v45;
            memcpy_0(v35, v46, v45);
            v48 = v67;
            *(_WORD *)(*((_QWORD *)v67 + 5) + 2 * (v47 >> 1) + 2) = 0;
            goto LABEL_121;
          }
          v41 = v66;
        }
        GetVolumeNameFromNtVolumeName(v42, v41, v35);
        v48 = v67;
LABEL_121:
        v49 = -1;
        do
          ++v49;
        while ( *(_WORD *)&v35[2 * v49] != 0 );
        v50 = v69;
        v51 = &v35[2 * v49 + 2];
        *((_QWORD *)v48 + 6) = v51;
        GetVolumeNameFromNtVolumeName((char *)lpOutBuffer + v50[13], v50[14], v51);
        v52 = -1;
        do
          ++v52;
        while ( *(_WORD *)&v51[2 * v52] != 0 );
        v53 = &v51[2 * v52 + 2];
        v54 = v67;
        *((_QWORD *)v67 + 7) = v53;
        if ( v43 != 0 )
        {
          memcpy_0(v53, v44, v43);
          v55 = v67;
          *(_WORD *)(*((_QWORD *)v67 + 7) + 2 * ((unsigned __int64)v43 >> 1)) = 0;
        }
        else
        {
          v55 = v54;
          *(_WORD *)v53 = 0;
        }
        v56 = -1;
        do
          ++v56;
        while ( *(_WORD *)&v53[2 * v56] != 0 );
        v57 = &v53[2 * v56 + 2];
        v58 = v69;
        *((_QWORD *)v55 + 4) = v57;
        v59 = v58[18];
        if ( v59 != 0 )
        {
          v60 = 0;
          memcpy_0(v57, (char *)lpOutBuffer + v58[17], v59);
          *(_WORD *)(*((_QWORD *)v55 + 4) + 2 * ((unsigned __int64)v58[18] >> 1)) = 0;
          v61 = *((const WCHAR **)v55 + 4);
          v70 = 0;
          v71 = 0;
          if ( (unsigned int)GetNtDiskNumber(v61) == 0 )
          {
            v62 = 1;
            do
            {
              v62 *= 10;
              v60 += 2;
            }
            while ( HIDWORD(v70) / v62 != 0 );
            v63 = (_DWORD)v70 == 7 || (_DWORD)v70 == 36
                ? StringCbPrintfW((STRSAFE_LPWSTR)v57, (unsigned int)(v60 + 38), L"\\\\.\\PHYSICALDRIVE%d")
                : StringCbPrintfW((STRSAFE_LPWSTR)v57, (unsigned int)(v60 + 22), L"\\\\.\\CDROM%d");
            if ( v63 != 0 )
            {
              StorageDependencyForDiskLevel1 = GetLastError();
              goto LABEL_25;
            }
          }
        }
        else
        {
          *(_WORD *)v57 = 0;
        }
        v64 = -1;
        while ( *(_WORD *)&v57[2 * v64++ + 2] != 0 )
          ;
        v35 = &v57[2 * v64 + 2];
      }
    }
    v27 = 0;
    v26 = (v14 << 6) + 72;
    if ( v14 == 0 )
      goto LABEL_100;
    while ( 1 )
    {
      v28 = 60;
      v29 = &lpOutBuffer[17 * v27];
      v30 = v29[16] + v26;
      v31 = v29[14];
      if ( v29[18] > 0x3C )
        v28 = v29[18];
      v32 = v28 + v30;
      if ( v31 <= 0x206 )
      {
        if ( v31 == 0 )
        {
          v33 = v32 + 8;
          v26 = v32 + 526;
          goto LABEL_93;
        }
      }
      else
      {
        v29[14] = 518;
      }
      v33 = v32 + 526;
      v26 = v32 + 1044;
LABEL_93:
      v34 = v29[12];
      if ( v34 <= 0x206 )
      {
        if ( v34 == 0 )
          v26 = v33;
      }
      else
      {
        v29[12] = 518;
      }
      if ( ++v27 >= lpOutBuffer[1] )
        goto LABEL_100;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_9229377d603935d2be71936b1a3734cd_Traceguids);
  }
  memset_0(StorageDependencyInfo, 0, v9);
  if ( Version == STORAGE_DEPENDENCY_INFO_VERSION_1 )
  {
    StorageDependencyForDiskLevel1 = 0;
    v66 = 1;
    lpBytesReturned = 0;
    LODWORD(nOutBufferSize) = 72;
    while ( 1 )
    {
      v17 = (unsigned int)nOutBufferSize;
      Heap = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)nOutBufferSize);
      if ( Heap == nullptr )
      {
        StorageDependencyForDiskLevel1 = 14;
        goto LABEL_16;
      }
      if ( DeviceIoControl(ObjectHandle, 0x2D118Cu, &v66, 4u, Heap, nOutBufferSize, &lpBytesReturned, nullptr) )
        break;
      LastError = GetLastError();
      StorageDependencyForDiskLevel1 = LastError;
      if ( LastError != 122 && LastError != 234 || (nOutBufferSize = *((_QWORD *)Heap + 1)) <= v17 )
      {
        if ( LastError != 1 && LastError != 87 && LastError != 50 && LastError != 120 && LastError != -2147467263 )
          goto LABEL_40;
        StorageDependencyForDiskLevel1 = 0;
        Heap[1] = 0;
        break;
      }
      if ( nOutBufferSize != (unsigned int)nOutBufferSize )
        goto LABEL_40;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      StorageDependencyForDiskLevel1 = 0;
    }
    if ( Heap[1] == 0 )
    {
      StorageDependencyForDiskLevel1 = 0xC03A0015;
LABEL_40:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = nullptr;
      if ( StorageDependencyForDiskLevel1 != 0 )
        goto LABEL_16;
      StorageDependencyForDiskLevel1 = 0;
    }
    v20 = 28 * Heap[1];
    StorageDependencyInfo->Version = STORAGE_DEPENDENCY_INFO_VERSION_1;
    StorageDependencyInfo->NumberEntries = Heap[1];
    v21 = v20 + 72;
    if ( SizeUsed != nullptr )
      *SizeUsed = v21;
    if ( (unsigned int)v9 >= v21 )
    {
      for ( j = 0; j < StorageDependencyInfo->NumberEntries; *((_DWORD *)v25 + 8) = v24[8] )
      {
        v23 = j++;
        v24 = &Heap[12 * v23];
        v25 = (char *)StorageDependencyInfo + 28 * v23;
        *((_DWORD *)v25 + 2) = v24[2];
        *((_DWORD *)v25 + 3) = v24[3];
        *((_OWORD *)v25 + 1) = *((_OWORD *)v24 + 1);
      }
    }
    else
    {
      StorageDependencyForDiskLevel1 = 122;
    }
    if ( Heap != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    StorageDependencyForDiskLevel1 = QueryStorageDependencyForDiskLevel2(ObjectHandle);
  }
LABEL_16:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_9229377d603935d2be71936b1a3734cd_Traceguids,
      StorageDependencyForDiskLevel1);
  }
LABEL_25:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  v10 = WPP_GLOBAL_Control;
LABEL_26:
  if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    WPP_SF_d(v10[2], 11, &WPP_9229377d603935d2be71936b1a3734cd_Traceguids, StorageDependencyForDiskLevel1);
  return StorageDependencyForDiskLevel1;
}


// ==================== 0x180001a30: QueryStorageDependencyForDiskLevel2 ====================
DWORD __fastcall QueryStorageDependencyForDiskLevel2(HANDLE hDevice, unsigned int a2, char *a3, unsigned int *a4)
{
  int v4; // esi
  char *v5; // r13
  HRESULT v7; // eax
  __int64 v8; // rax
  size_t v10; // r15
  __int64 nOutBufferSize; // rbp
  unsigned __int64 v12; // r14
  unsigned int *lpOutBuffer; // rdi
  DWORD LastError; // eax
  int v15; // ebx
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  unsigned __int64 v20; // rdx
  char *v21; // r14
  unsigned __int64 v22; // rax
  char *v23; // rbx
  char *v24; // r13
  _WORD *v25; // r12
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rbx
  unsigned __int64 i; // rbx
  SIZE_T v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  char *v32; // r13
  char *v33; // rax
  __int64 v34; // r8
  char *v35; // rbp
  unsigned int v36; // r14d
  int v37; // [rsp+40h] [rbp-2E8h]
  unsigned __int64 v38; // [rsp+48h] [rbp-2E0h]
  DWORD BytesReturned; // [rsp+54h] [rbp-2D4h] BYREF
  DWORD lpBytesReturned; // [rsp+58h] [rbp-2D0h] BYREF
  int InBuffer; // [rsp+5Ch] [rbp-2CCh] BYREF
  char *v43; // [rsp+60h] [rbp-2C8h]
  unsigned int *v44; // [rsp+68h] [rbp-2C0h]
  char *v45; // [rsp+78h] [rbp-2B0h]
  __int64 OutBuffer; // [rsp+80h] [rbp-2A8h] BYREF
  int v47; // [rsp+88h] [rbp-2A0h]
  wchar_t pszDest[32]; // [rsp+90h] [rbp-298h] BYREF
  _WORD Src[264]; // [rsp+D0h] [rbp-258h] BYREF

  v44 = a4;
  OutBuffer = 0;
  v4 = 0;
  v47 = 0;
  v5 = a3;
  v45 = a3;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x2D1080u, nullptr, 0, &OutBuffer, 0xCu, &BytesReturned, nullptr) )
    return GetLastError();
  if ( HIDWORD(OutBuffer) <= 0x5F5E0FF )
  {
    if ( (_DWORD)OutBuffer == 7 || (_DWORD)OutBuffer == 36 )
    {
      v7 = StringCchPrintfW(pszDest, 0x1Au, L"\\\\.\\PHYSICALDRIVE%u");
      goto LABEL_5;
    }
    if ( (_DWORD)OutBuffer == 2 )
    {
      v7 = StringCchPrintfW(pszDest, 0x1Au, L"\\\\.\\CDROM%u");
LABEL_5:
      if ( v7 < 0 )
        return GetLastError();
      v8 = -1;
      while ( pszDest[++v8] != 0 )
        ;
      v10 = 2 * v8 + 2;
      lpBytesReturned = 0;
      LODWORD(nOutBufferSize) = 72;
      InBuffer = 2;
      while ( 1 )
      {
        v12 = (unsigned int)nOutBufferSize;
        lpOutBuffer = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)nOutBufferSize);
        if ( lpOutBuffer == nullptr )
          return 14;
        if ( DeviceIoControl(hDevice, 0x2D118Cu, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, &lpBytesReturned, nullptr) )
          break;
        LastError = GetLastError();
        v15 = LastError;
        if ( LastError != 122 && LastError != 234 || (nOutBufferSize = *((_QWORD *)lpOutBuffer + 1)) <= v12 )
        {
          if ( LastError != 1 && LastError != 87 && LastError != 50 && LastError != 120 && LastError != -2147467263 )
            goto LABEL_17;
          lpOutBuffer[1] = 0;
          break;
        }
        if ( nOutBufferSize != (unsigned int)nOutBufferSize )
          goto LABEL_17;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      }
      if ( lpOutBuffer[1] == 0 )
      {
        v15 = -1069940715;
LABEL_17:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
        lpOutBuffer = nullptr;
        if ( v15 != 0 )
          return v15;
      }
      v17 = a2;
      v18 = 0;
      *(_DWORD *)v5 = 2;
      v19 = lpOutBuffer[1];
      *((_DWORD *)v5 + 1) = v19;
      v20 = (unsigned __int64)&v5[a2];
      v38 = v20;
      v21 = &v5[64 * (unsigned __int64)lpOutBuffer[1] + 8];
      v37 = 0;
      if ( v19 == 0 )
        goto LABEL_76;
      do
      {
        v22 = (unsigned __int64)v18 << 6;
        v23 = (char *)lpOutBuffer + v22;
        v24 = &v5[v22 + 8];
        v43 = v24;
        if ( (unsigned __int64)(v24 + 64) <= v20 )
        {
          *(_DWORD *)v24 = *((_DWORD *)v23 + 2);
          *((_DWORD *)v24 + 1) = *((_DWORD *)v23 + 3);
          *((_DWORD *)v24 + 7) = *((_DWORD *)v23 + 14);
          *(_OWORD *)(v24 + 8) = *((_OWORD *)v23 + 1);
          *((_DWORD *)v24 + 6) = *((_DWORD *)v23 + 8);
        }
        if ( (unsigned __int64)&v21[v10] <= v20 )
        {
          memcpy_0(v21, pszDest, v10);
          v20 = v38;
          v18 = v37;
          *((_QWORD *)v24 + 4) = v21;
        }
        v21 += v10;
        v25 = (_WORD *)((char *)lpOutBuffer + *((unsigned int *)v23 + 15));
        v26 = (unsigned __int64)*((unsigned int *)v23 + 16) >> 1;
        if ( v26 >= 2 && *v25 == 92 && v25[1] == 92 )
        {
          v27 = 2;
          if ( v25[2] != 92 )
          {
            do
            {
              if ( v27 >= v26 )
                break;
              ++v27;
            }
            while ( v25[v27] != 92 );
          }
          for ( i = v27 + 1; v25[i] != 92; ++i )
          {
            if ( i >= v26 )
              break;
          }
          goto LABEL_63;
        }
        if ( v26 < 8 )
        {
          if ( v26 < 4 )
            goto LABEL_59;
        }
        else
        {
          v29 = RtlCompareMemory((char *)lpOutBuffer + *((unsigned int *)v23 + 15), L"\\Device\\", 8u);
          v20 = v38;
          v18 = v37;
          if ( v29 == 8 )
          {
            i = 8;
            goto LABEL_60;
          }
        }
        if ( *v25 != 92 || v25[1] != 63 || v25[2] != 63 || (i = 4, v25[3] != 92) )
LABEL_59:
          i = 0;
LABEL_60:
        while ( i < v26 )
        {
          if ( v25[i] == 92 )
            break;
          ++i;
        }
LABEL_63:
        if ( i != 0 && 2 * i <= 0xFFFFFFFF )
        {
          GetVolumeNameFromNtVolumeName(v25, (unsigned int)(2 * i), Src);
          v30 = -1;
          do
            ++v30;
          while ( Src[v30] != 0 );
          v20 = v38;
          v31 = v30 + 1;
          v32 = &v21[2 * v31];
          if ( (unsigned __int64)v32 <= v38 )
          {
            memcpy_0(v21, Src, 2 * v31 - 2);
            v33 = v43;
            v20 = v38;
            *((_WORD *)v32 - 1) = 0;
            *((_QWORD *)v33 + 5) = v21;
          }
          v18 = v37;
          v21 = v32;
          v24 = v43;
        }
        if ( i < v26 )
        {
          v34 = 2 * (v26 - i) + 2;
          v35 = &v21[v34];
          if ( (unsigned __int64)&v21[v34] <= v20 )
          {
            memcpy_0(v21, &v25[i], v34 - 2);
            v20 = v38;
            v18 = v37;
            *((_WORD *)v35 - 1) = 0;
            *((_QWORD *)v24 + 7) = v21;
          }
          v21 = v35;
        }
        v5 = v45;
        v37 = ++v18;
      }
      while ( v18 < *((_DWORD *)v45 + 1) );
      v17 = a2;
LABEL_76:
      if ( (unsigned __int64)(v21 - v5) > 0xFFFFFFFF )
      {
        if ( v44 != nullptr )
          *v44 = 0xFFFFFFFF;
        goto LABEL_83;
      }
      v36 = (_DWORD)v21 - (_DWORD)v5;
      if ( v44 != nullptr )
        *v44 = v36;
      if ( v17 < v36 || v36 == 0 )
LABEL_83:
        v4 = 122;
      if ( lpOutBuffer != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      return v4;
    }
  }
  return 50;
}


// ==================== 0x180002020: StringCchPrintfW ====================
HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rbx
  HRESULT v5; // edi
  int v6; // eax
  HRESULT result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest != 0 )
      *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      pszDest[v4] = 0;
      return -2147024774;
    }
    else if ( v6 == v4 )
    {
      pszDest[v4] = 0;
    }
    return v5;
  }
  return result;
}


// ==================== 0x1800020a0: QueryStorageDependencyForDiskLevel1 ====================
__int64 __fastcall QueryStorageDependencyForDiskLevel1(HANDLE hDevice, unsigned int a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  __int64 nOutBufferSize; // rbp
  unsigned __int64 v9; // r15
  char *lpOutBuffer; // rdi
  DWORD LastError; // eax
  unsigned int v12; // ebx
  int v14; // ecx
  unsigned int v15; // ecx
  unsigned int i; // r8d
  __int64 v17; // rcx
  char *v18; // rdx
  _DWORD *v19; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  int InBuffer[3]; // [rsp+44h] [rbp-34h] BYREF

  v4 = 0;
  InBuffer[0] = 1;
  BytesReturned = 0;
  LODWORD(nOutBufferSize) = 72;
  while ( 1 )
  {
    v9 = (unsigned int)nOutBufferSize;
    lpOutBuffer = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)nOutBufferSize);
    if ( lpOutBuffer == nullptr )
      return 14;
    if ( DeviceIoControl(hDevice, 0x2D118Cu, InBuffer, 4u, lpOutBuffer, nOutBufferSize, &BytesReturned, nullptr) )
      break;
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError != 122 && LastError != 234 || (nOutBufferSize = *((_QWORD *)lpOutBuffer + 1)) <= v9 )
    {
      if ( LastError != 1 && LastError != 87 && LastError != 50 && LastError != 120 && LastError != -2147467263 )
        goto LABEL_10;
      *((_DWORD *)lpOutBuffer + 1) = 0;
      break;
    }
    if ( nOutBufferSize != (unsigned int)nOutBufferSize )
      goto LABEL_10;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  }
  if ( *((_DWORD *)lpOutBuffer + 1) == 0 )
  {
    v12 = 0xC03A0015;
LABEL_10:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    lpOutBuffer = nullptr;
    if ( v12 != 0 )
      return v12;
  }
  v14 = 28 * *((_DWORD *)lpOutBuffer + 1);
  *a3 = 1;
  a3[1] = *((_DWORD *)lpOutBuffer + 1);
  v15 = v14 + 72;
  if ( a4 != nullptr )
    *a4 = v15;
  if ( a2 >= v15 )
  {
    for ( i = 0; i < a3[1]; v19[8] = *((_DWORD *)v18 + 8) )
    {
      v17 = i++;
      v18 = &lpOutBuffer[48 * v17];
      v19 = &a3[7 * v17];
      v19[2] = *((_DWORD *)v18 + 2);
      v19[3] = *((_DWORD *)v18 + 3);
      *((_OWORD *)v19 + 1) = *((_OWORD *)v18 + 1);
    }
  }
  else
  {
    v4 = 122;
  }
  if ( lpOutBuffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v4;
}


// ==================== 0x1800022e0: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  ULONG64 *v4; // rdi
  const GUID **v5; // rsi
  const GUID *v6; // r8
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  if ( fdwReason == 1 )
  {
    qword_180011738 = 1;
    qword_180011730 = 0;
    v4 = (ULONG64 *)&WPP_MAIN_CB;
    WPP_MAIN_CB = 0;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_VirtDiskTraceGuid;
    v5 = (const GUID **)&WPP_REGISTRATION_GUIDS;
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    do
    {
      v6 = *v5;
      TraceGuidReg.Guid = v6;
      ++v5;
      TraceGuidReg.RegHandle = nullptr;
      v4[4] = (ULONG64)v6;
      RegisterTraceGuidsW(WppControlCallback, v4, v6, 1u, &TraceGuidReg, nullptr, nullptr, v4 + 1);
      v4 = (ULONG64 *)*v4;
    }
    while ( v4 != nullptr );
    McGenEventRegister_EventRegister();
    DisableThreadLibraryCalls(hinstDLL);
    return true;
  }
  else
  {
    if ( fdwReason == 0 )
    {
      WppCleanupUm(hinstDLL, fdwReason, lpvReserved);
      McGenEventUnregister_EventUnregister();
    }
    return true;
  }
}


// ==================== 0x180002470: WppCleanupUm ====================
ULONG WppCleanupUm()
{
  _QWORD *v0; // rbx
  TRACEHANDLE v1; // rcx
  ULONG result; // eax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( WPP_GLOBAL_Control != nullptr )
    {
      do
      {
        v1 = v0[1];
        if ( v1 != 0 )
        {
          result = UnregisterTraceGuids(v1);
          v0[1] = 0;
        }
        v0 = (_QWORD *)*v0;
      }
      while ( v0 != nullptr );
    }
    WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
  }
  return result;
}


// ==================== 0x1800025f0: DetachVirtualDisk ====================
DWORD __stdcall DetachVirtualDisk(
        HANDLE VirtualDiskHandle,
        DETACH_VIRTUAL_DISK_FLAG Flags,
        ULONG ProviderSpecificFlags)
{
  DWORD LastError; // ebx
  __int64 v7; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  HANDLE TokenHandle[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 InBuffer; // [rsp+58h] [rbp-40h] BYREF
  ULONG v12; // [rsp+60h] [rbp-38h]

  LastError = 0;
  InBuffer = 0;
  v12 = 0;
  BytesReturned = 0;
  *(_OWORD *)TokenHandle = 0;
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
    McTemplateU0p_EventWriteTransfer(VirtualDiskHandle, &VirtdiskDetachStart, VirtualDiskHandle);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_1ea7e73471d83c272d67ddaccec018cc_Traceguids);
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = 6;
  }
  else if ( Flags != DETACH_VIRTUAL_DISK_FLAG_NONE )
  {
    LastError = 87;
  }
  else
  {
    InBuffer = 1;
    v12 = ProviderSpecificFlags;
    TryEnableManageVolumePrivilege(TokenHandle);
    if ( !DeviceIoControl(VirtualDiskHandle, 0x2D1920u, &InBuffer, 0xCu, nullptr, 0, &BytesReturned, nullptr) )
      LastError = GetLastError();
  }
  RevertManageVolumePrivilege(TokenHandle);
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
    McTemplateU0q_EventWriteTransfer(v7, &VirtdiskDetachStop, LastError);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_1ea7e73471d83c272d67ddaccec018cc_Traceguids, LastError);
  }
  return LastError;
}


// ==================== 0x180002770: CreateVirtualDisk ====================
DWORD __stdcall CreateVirtualDisk(
        PVIRTUAL_STORAGE_TYPE VirtualStorageType,
        PCWSTR Path,
        VIRTUAL_DISK_ACCESS_MASK VirtualDiskAccessMask,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        CREATE_VIRTUAL_DISK_FLAG Flags,
        ULONG ProviderSpecificFlags,
        PCREATE_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped,
        PHANDLE Handle)
{
  PCREATE_VIRTUAL_DISK_PARAMETERS v10; // rsi
  char v11; // r11
  PVIRTUAL_STORAGE_TYPE v12; // r15
  unsigned int v13; // r8d
  const WCHAR *v14; // r12
  char *v15; // r13
  WCHAR *SourceLimitPath; // r10
  _QWORD *v17; // rcx
  CREATE_VIRTUAL_DISK_FLAG v18; // r14d
  PHANDLE v19; // rbx
  ULONG FinalFilePath; // edi
  int Version; // eax
  PCWSTR ParentPath; // rcx
  WCHAR *SourcePath; // r15
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  HRESULT v26; // eax
  DWORD v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v32; // r8d
  NTSTATUS v33; // eax
  int v34; // eax
  GUID ResiliencyGuid; // xmm0
  _DWORD *v36; // rdx
  int v37; // eax
  int v38; // ecx
  int v39; // r9d
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  int v43; // edx
  int v44; // edi
  PVOID ProcessHeap; // rcx
  char *Heap; // rax
  char v47; // r14
  int v48; // eax
  union _CREATE_VIRTUAL_DISK_PARAMETERS::$36BD41A8B5A8A941772F82DC3D44FA16 *p_Version1; // r12
  __int64 v50; // rax
  struct _VIRTUAL_STORAGE_TYPE *v51; // r9
  void *v52; // rdx
  unsigned int v53; // eax
  size_t v54; // r8
  unsigned __int64 v55; // rdi
  PVOID v56; // rdx
  unsigned int v57; // eax
  size_t v58; // r8
  unsigned __int64 v59; // rdi
  PVOID v60; // rdx
  unsigned int v61; // eax
  size_t v62; // r8
  unsigned __int64 v63; // rdi
  PVOID v64; // rdx
  size_t v65; // r8
  int v66; // r8d
  int v67; // esi
  char LastError; // al
  int v69; // r8d
  LPCWSTR v70; // rsi
  DWORD v71; // eax
  int v72; // r8d
  int v73; // esi
  int v74; // edx
  int v75; // r8d
  __int16 Size; // [rsp+58h] [rbp-B0h]
  char Size_2; // [rsp+5Ah] [rbp-AEh]
  DWORD Size_4; // [rsp+5Ch] [rbp-ACh]
  WCHAR *v80; // [rsp+60h] [rbp-A8h]
  size_t v81; // [rsp+68h] [rbp-A0h] BYREF
  size_t v82; // [rsp+70h] [rbp-98h] BYREF
  void *Src; // [rsp+78h] [rbp-90h] BYREF
  __int64 v84; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR lpFileName; // [rsp+88h] [rbp-80h] BYREF
  size_t v86; // [rsp+90h] [rbp-78h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp-70h] BYREF
  DWORD BytesReturned; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h]
  PVOID v90; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v91; // [rsp+B8h] [rbp-50h] BYREF
  PVOID v92; // [rsp+C0h] [rbp-48h]
  int v93; // [rsp+C8h] [rbp-40h]
  int v94[3]; // [rsp+CCh] [rbp-3Ch] BYREF
  __int64 v95[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-20h]
  int v97; // [rsp+F0h] [rbp-18h]
  union _CREATE_VIRTUAL_DISK_PARAMETERS::$36BD41A8B5A8A941772F82DC3D44FA16 *v98; // [rsp+100h] [rbp-8h]
  PCNZWCH lpString1[2]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v100[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v101; // [rsp+138h] [rbp+30h]
  int v102; // [rsp+140h] [rbp+38h]
  struct _UNICODE_STRING DestinationString; // [rsp+148h] [rbp+40h] BYREF
  __int128 v104; // [rsp+158h] [rbp+50h] BYREF
  PVIRTUAL_STORAGE_TYPE v105; // [rsp+1B8h] [rbp+B0h] BYREF
  PCWSTR SourceString; // [rsp+1C0h] [rbp+B8h]
  VIRTUAL_DISK_ACCESS_MASK v107; // [rsp+1C8h] [rbp+C0h]
  PSECURITY_DESCRIPTOR v108; // [rsp+1D0h] [rbp+C8h]

  v108 = SecurityDescriptor;
  v107 = VirtualDiskAccessMask;
  SourceString = Path;
  v105 = VirtualStorageType;
  v10 = Parameters;
  v11 = 0;
  v12 = VirtualStorageType;
  v84 = -1;
  P = nullptr;
  v13 = 192;
  v93 = 0;
  Size_4 = 192;
  v14 = nullptr;
  v90 = nullptr;
  v15 = nullptr;
  v86 = 0;
  SourceLimitPath = nullptr;
  Src = nullptr;
  v81 = 0;
  v91 = nullptr;
  Size_2 = 0;
  Size = 0;
  v82 = 0;
  BytesReturned = 0;
  v80 = nullptr;
  v98 = nullptr;
  memset(v100, 0, sizeof(v100));
  v101 = 0;
  v102 = 0;
  hObject = (HANDLE)-1LL;
  v92 = nullptr;
  lpFileName = nullptr;
  memset(v94, 0, sizeof(v94));
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_0a153a6dcad731a9943f71b10be1e25e_Traceguids);
    v17 = WPP_GLOBAL_Control;
    SourceLimitPath = nullptr;
    SecurityDescriptor = v108;
    v13 = 192;
    Path = SourceString;
    v11 = 0;
  }
  if ( v12 == nullptr
    || Path == nullptr
    || (v18 = Flags, (Flags & 0xFFFFF800) != 0)
    || (Flags & 0x48) == 0x48
    || (Flags & 0x400) != 0 && (Flags & 0x80u) == 0
    || v10 == nullptr )
  {
    v19 = Handle;
    FinalFilePath = 87;
    if ( Handle == nullptr )
      goto LABEL_194;
    goto LABEL_193;
  }
  v19 = Handle;
  if ( Handle != nullptr )
  {
    if ( (unsigned int)(v10->Version - 1) > 3 )
    {
      FinalFilePath = 87;
LABEL_193:
      *v19 = (HANDLE)v84;
      v17 = WPP_GLOBAL_Control;
      goto LABEL_194;
    }
    if ( SecurityDescriptor != nullptr )
    {
      if ( !IsValidSecurityDescriptor(SecurityDescriptor) )
      {
        FinalFilePath = 87;
        goto LABEL_193;
      }
      Path = SourceString;
      SourceLimitPath = nullptr;
      v13 = 192;
      v11 = 0;
    }
    if ( (VirtualDiskAccessMask & 0xFFC0FFFF) != 0 )
    {
      FinalFilePath = 87;
      goto LABEL_193;
    }
    Version = v10->Version;
    if ( v10->Version == CREATE_VIRTUAL_DISK_VERSION_1 )
    {
      ParentPath = v10->Version1.ParentPath;
      SourcePath = (WCHAR *)v10->Version1.SourcePath;
    }
    else
    {
      if ( Version != 2 )
      {
        if ( Version < 3 )
          goto LABEL_76;
        SourceLimitPath = (WCHAR *)v10->Version3.SourceLimitPath;
        v80 = SourceLimitPath;
      }
      SourcePath = (WCHAR *)v10->Version2.SourcePath;
      ParentPath = v10->Version1.SourcePath;
      HIDWORD(v81) = v10->Version2.OpenFlags;
      if ( (v81 & 0xFFFFFFB400000000uLL) != 0 )
      {
        FinalFilePath = 87;
        goto LABEL_193;
      }
      Path = SourceString;
      v13 = 192;
    }
    if ( ParentPath != nullptr )
    {
      v24 = -1;
      do
        ++v24;
      while ( ParentPath[v24] != 0 );
      if ( (_DWORD)v24 != 0 )
      {
        FinalFilePath = GetFinalFilePath(ParentPath, &v90, &v86);
        if ( FinalFilePath != 0 )
          goto LABEL_143;
        SourceLimitPath = v80;
        if ( (unsigned int)(v86 + 192) < 0xC0 )
        {
          FinalFilePath = 534;
LABEL_184:
          if ( v90 != nullptr )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v90);
            SourceLimitPath = v80;
          }
          if ( v91 != nullptr && v91 != SourceLimitPath )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v91);
          if ( v92 != nullptr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v92);
          if ( lpFileName != nullptr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpFileName);
          goto LABEL_193;
        }
        Path = SourceString;
        v13 = v86 + 192;
        Size_4 = v86 + 192;
        v11 = 0;
      }
    }
    if ( SourcePath == nullptr )
    {
LABEL_53:
      if ( SourceLimitPath != nullptr )
      {
        v28 = -1;
        do
          ++v28;
        while ( SourceLimitPath[v28] != 0 );
        if ( (_DWORD)v28 != 0 )
        {
          if ( (v18 & 0x10) != 0 )
          {
            v91 = SourceLimitPath;
            v30 = -1;
            while ( SourceLimitPath[++v30] != 0 )
              ;
            v29 = 2 * v30 + 2;
            LODWORD(v82) = 16;
            HIDWORD(v82) = v29;
          }
          else
          {
            FinalFilePath = GetFinalFilePath(SourceLimitPath, &v91, (char *)&v82 + 4);
            if ( FinalFilePath != 0 )
              goto LABEL_143;
            v29 = HIDWORD(v82);
            Path = SourceString;
            SourceLimitPath = v80;
            v13 = Size_4;
            v11 = Size;
          }
          if ( v13 + v29 >= v13 )
          {
            v12 = v105;
            Size_4 = v13 + v29;
            goto LABEL_66;
          }
          goto LABEL_60;
        }
      }
      v12 = v105;
LABEL_76:
      if ( (v18 & 0x10) == 0 )
      {
LABEL_66:
        if ( (v12->DeviceId & 0xFFFFFFFB) == 0 )
        {
          LOBYTE(v105) = 0;
          LOBYTE(Handle) = 0;
          DestinationString = 0;
          *(_OWORD *)lpString1 = 0;
          *(_OWORD *)v95 = 0;
          v104 = 0;
          RtlInitUnicodeString(&DestinationString, Path);
          v33 = ClusKRTLParseFileName(
                  (unsigned int)&DestinationString,
                  (unsigned int)lpString1,
                  v32,
                  (unsigned int)v95,
                  (__int64)&v104);
          if ( v33 < 0 )
          {
            FinalFilePath = RtlNtStatusToDosError(v33);
            if ( FinalFilePath != 0 )
              goto LABEL_143;
          }
          v34 = CompareStringW(0x7Fu, 1u, lpString1[1], LOWORD(lpString1[0]) >> 1, L"vhds", 4);
          if ( v34 == 0 )
            goto LABEL_141;
          if ( v34 == 2 )
          {
            FinalFilePath = CheckRsvdSupport(&v104, &v105, &Handle);
            if ( FinalFilePath != 0 )
              goto LABEL_143;
            if ( (_BYTE)v105 != 0 && (_BYTE)Handle != 0 )
            {
              FinalFilePath = CreateVhdSetRsvd(
                                (wchar_t *)SourceString,
                                (__int64)v95,
                                v18,
                                ProviderSpecificFlags,
                                (__int64)v10,
                                v14,
                                v94[1],
                                (__int64)v19);
              v84 = (__int64)*v19;
              goto LABEL_142;
            }
          }
        }
        LODWORD(Handle) = v18 & 0x200;
        LOBYTE(v105) = (_DWORD)Handle != 0;
        FinalFilePath = CreateTargetFile(SourceString, v108, (_DWORD)Handle != 0, &hObject);
        if ( FinalFilePath == 0 )
        {
          HIBYTE(Size) = 1;
          FinalFilePath = GetFinalFilePathWithHandle(hObject);
          if ( (v18 & 0x80u) != 0 && (unsigned int)SetSparseAttribute(hObject) == 0 )
            goto LABEL_141;
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
          if ( FinalFilePath == 0 )
          {
            if ( v10->Version < CREATE_VIRTUAL_DISK_VERSION_2 )
            {
              v36 = nullptr;
            }
            else
            {
              ResiliencyGuid = v10->Version4.ResiliencyGuid;
              *(_QWORD *)v100 = 2;
              v36 = v100;
              v100[2] = 0;
              *(GUID *)&v100[3] = ResiliencyGuid;
            }
            v37 = HIDWORD(v81);
            if ( v12->DeviceId == 4 && (v18 & 8) == 0 )
              v37 = HIDWORD(v81) | 0x40;
            v38 = v37 | 0x200;
            if ( (_DWORD)Handle == 0 )
              v38 = v37;
            v39 = v38 | 0x400;
            if ( (v18 & 0x400) == 0 )
              v39 = v38;
            FinalFilePath = OpenVirtualDiskInternal(v12, P, (unsigned int)v107, v39 | 2u, 1, v36, &v84, 1);
            if ( v84 == -1 )
            {
LABEL_142:
              if ( FinalFilePath == 0 )
                goto LABEL_175;
              goto LABEL_143;
            }
            if ( v12->DeviceId != 4 )
            {
LABEL_100:
              v40 = v82 | 1;
              if ( (v18 & 1) == 0 )
                v40 = v82;
              v41 = v40 | 2;
              if ( (v18 & 2) == 0 )
                v41 = v40;
              v42 = v41 | 4;
              if ( (v18 & 4) == 0 )
                v42 = v41;
              v43 = v42 | 0x20;
              if ( (v18 & 0x20) == 0 )
                v43 = v42;
              v44 = v43 | 0x80;
              ProcessHeap = NtCurrentPeb()->ProcessHeap;
              if ( (v18 & 0x100) == 0 )
                v44 = v43;
              Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, Size_4);
              v15 = Heap;
              if ( Heap == nullptr )
              {
                v14 = (const WCHAR *)Src;
                FinalFilePath = 14;
                v47 = 0;
LABEL_145:
                if ( v84 != -1 )
                {
                  CloseHandle((HANDLE)v84);
                  v84 = -1;
                }
                if ( HIBYTE(Size) != 0 )
                  DeleteFileW(SourceString);
                if ( Size_2 != 0 )
                  DeleteFileW(lpFileName);
                if ( v47 != 0 )
                {
                  v67 = (int)lpFileName;
                  if ( !MoveFileW(lpFileName, v14) )
                  {
                    LastError = GetLastError();
                    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, v69, v67, (__int64)v14, LastError);
                    }
                  }
                }
                goto LABEL_175;
              }
              *(_DWORD *)Heap = 1;
              *((_DWORD *)Heap + 20) = v44;
              *((_DWORD *)Heap + 21) = ProviderSpecificFlags;
              *(_OWORD *)(Heap + 4) = *(_OWORD *)&v12->DeviceId;
              *((_DWORD *)Heap + 5) = *(_DWORD *)&v12->VendorId.Data4[4];
              v48 = v10->Version;
              if ( v10->Version == CREATE_VIRTUAL_DISK_VERSION_1 )
              {
                p_Version1 = (union _CREATE_VIRTUAL_DISK_PARAMETERS::$36BD41A8B5A8A941772F82DC3D44FA16 *)&v10->Version1;
                *((_DWORD *)v15 + 22) = v10->Version1.BlockSizeInBytes;
                *((_DWORD *)v15 + 23) = v10->Version1.SectorSizeInBytes;
                *((_DWORD *)v15 + 24) = 0;
                *((_QWORD *)v15 + 13) = v10->Version1.MaximumSize;
              }
              else if ( v48 == 2 )
              {
                p_Version1 = (union _CREATE_VIRTUAL_DISK_PARAMETERS::$36BD41A8B5A8A941772F82DC3D44FA16 *)&v10->Version1;
                *((_DWORD *)v15 + 22) = v10->Version1.BlockSizeInBytes;
                *((_DWORD *)v15 + 23) = v10->Version1.SectorSizeInBytes;
                *((_DWORD *)v15 + 24) = v10->Version2.PhysicalSectorSizeInBytes;
                *((_QWORD *)v15 + 13) = v10->Version1.MaximumSize;
                *(_OWORD *)(v15 + 24) = *(_OWORD *)&v10->Version4.ParentVirtualStorageType.DeviceId;
                *((_DWORD *)v15 + 10) = *(_DWORD *)&v10->Version4.ParentVirtualStorageType.VendorId.Data4[4];
                *(_OWORD *)(v15 + 44) = *(_OWORD *)&v10->Version4.SourceVirtualStorageType.DeviceId;
                *((_DWORD *)v15 + 15) = *(_DWORD *)&v10->Version4.SourceVirtualStorageType.VendorId.Data4[4];
              }
              else if ( v48 < 3 )
              {
                p_Version1 = v98;
              }
              else
              {
                p_Version1 = (union _CREATE_VIRTUAL_DISK_PARAMETERS::$36BD41A8B5A8A941772F82DC3D44FA16 *)&v10->Version1;
                *((_DWORD *)v15 + 22) = v10->Version1.BlockSizeInBytes;
                *((_DWORD *)v15 + 23) = v10->Version1.SectorSizeInBytes;
                *((_DWORD *)v15 + 24) = v10->Version2.PhysicalSectorSizeInBytes;
                *((_QWORD *)v15 + 13) = v10->Version1.MaximumSize;
                *(_OWORD *)(v15 + 24) = *(_OWORD *)&v10->Version4.ParentVirtualStorageType.DeviceId;
                *((_DWORD *)v15 + 10) = *(_DWORD *)&v10->Version4.ParentVirtualStorageType.VendorId.Data4[4];
                *(_OWORD *)(v15 + 44) = *(_OWORD *)&v10->Version4.SourceVirtualStorageType.DeviceId;
                *((_DWORD *)v15 + 15) = *(_DWORD *)&v10->Version4.SourceVirtualStorageType.VendorId.Data4[4];
                *((_DWORD *)v15 + 20) = v44 | 8;
                *((_OWORD *)v15 + 9) = *(_OWORD *)&v10->Version4.BackingStorageType.DeviceId;
                *((_DWORD *)v15 + 40) = *(_DWORD *)&v10->Version4.BackingStorageType.VendorId.Data4[4];
              }
              if ( v90 != nullptr )
              {
                FinalFilePath = ValidateDifferencingCreateParameters(v12, *((_QWORD *)v15 + 13), v90);
                if ( FinalFilePath != 0 )
                {
                  v14 = (const WCHAR *)Src;
                  goto LABEL_143;
                }
              }
              v50 = *(_QWORD *)&p_Version1->Version1.UniqueId.Data1 - *((_QWORD *)v15 + 8);
              if ( *(_QWORD *)&p_Version1->Version1.UniqueId.Data1 == *((_QWORD *)v15 + 8) )
                v50 = *(_QWORD *)p_Version1->Version4.UniqueId.Data4 - *((_QWORD *)v15 + 9);
              if ( v50 != 0 )
                *((_OWORD *)v15 + 4) = p_Version1->Version1.UniqueId;
              else
                GenerateUniqueID();
              v14 = (const WCHAR *)Src;
              v51 = (struct _VIRTUAL_STORAGE_TYPE *)(v15 + 192);
              v105 = (PVIRTUAL_STORAGE_TYPE)(v15 + 192);
              if ( Src != nullptr )
              {
                v52 = Src;
                *((_DWORD *)v15 + 30) = 192;
                v53 = v81;
                v54 = (unsigned int)v81;
                *((_DWORD *)v15 + 31) = v81;
                v55 = v53;
                memcpy_0(v15 + 192, v52, v54);
                v51 = (struct _VIRTUAL_STORAGE_TYPE *)&v15[2 * (v55 >> 1) + 192];
                v105 = v51;
              }
              v56 = v90;
              if ( v90 != nullptr )
              {
                *((_DWORD *)v15 + 28) = (_DWORD)v51 - (_DWORD)v15;
                v57 = v86;
                v58 = (unsigned int)v86;
                *((_DWORD *)v15 + 29) = v86;
                v59 = v57;
                memcpy_0(v51, v56, v58);
                v51 = (PVIRTUAL_STORAGE_TYPE)((char *)v105 + 2 * (v59 >> 1));
                v105 = v51;
              }
              if ( v91 != nullptr )
              {
                v60 = v91;
                *((_DWORD *)v15 + 32) = (_DWORD)v51 - (_DWORD)v15;
                v61 = HIDWORD(v82);
                v62 = HIDWORD(v82);
                *((_DWORD *)v15 + 33) = HIDWORD(v82);
                v63 = v61;
                memcpy_0(v51, v60, v62);
                v51 = (PVIRTUAL_STORAGE_TYPE)((char *)v105 + 2 * (v63 >> 1));
              }
              if ( v92 != nullptr && (v18 & 0x40) == 0 )
              {
                v64 = v92;
                *((_DWORD *)v15 + 34) = (_DWORD)v51 - (_DWORD)v15;
                v65 = HIDWORD(v86);
                *((_DWORD *)v15 + 35) = HIDWORD(v86);
                memcpy_0(v51, v64, v65);
              }
              if ( v10->Version == CREATE_VIRTUAL_DISK_VERSION_4 )
              {
                *(GUID *)(v15 + 164) = v10->Version4.PmemAddressAbstractionType;
                *((_QWORD *)v15 + 23) = v10->Version4.DataAlignment;
              }
              if ( v12->DeviceId == 4 )
              {
                if ( !DeviceIoControl((HANDLE)v84, 0x2D1A54u, v15, Size_4, nullptr, 0, &BytesReturned, Overlapped) )
                {
LABEL_141:
                  FinalFilePath = GetLastError();
                  goto LABEL_142;
                }
              }
              else if ( !DeviceIoControl((HANDLE)v84, 0x2D1924u, v15, Size_4, nullptr, 0, &BytesReturned, Overlapped) )
              {
                goto LABEL_141;
              }
              if ( v12->DeviceId == 4 && (v18 & 0x40) != 0 )
              {
                HIDWORD(v95[0]) = 0;
                v96 = 0;
                v97 = 0;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, v66, (_DWORD)v14, (__int64)lpFileName);
                }
                v70 = lpFileName;
                if ( !MoveFileW(v14, lpFileName) )
                {
                  v71 = GetLastError();
                  FinalFilePath = v71;
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 20, v72, (_DWORD)v14, (__int64)v70, v71);
                  }
                  goto LABEL_142;
                }
                v73 = (int)v92;
                v95[1] = (__int64)v92;
                v47 = 1;
                LODWORD(v95[0]) = 3;
                FinalFilePath = ModifyVhdSet((HANDLE)v84);
                if ( FinalFilePath != 0 )
                {
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v74, v75, v73, FinalFilePath);
                  }
LABEL_144:
                  if ( FinalFilePath != 997 )
                    goto LABEL_145;
LABEL_175:
                  if ( v15 != nullptr )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
                    v14 = (const WCHAR *)Src;
                  }
                  if ( P != nullptr )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                    v14 = (const WCHAR *)Src;
                  }
                  v11 = Size;
                  goto LABEL_180;
                }
              }
              FinalFilePath = 0;
              goto LABEL_175;
            }
            FinalFilePath = GetBackingFilePath((wchar_t *)P, (__int64)&lpFileName, (__int64)v94);
            if ( FinalFilePath == 0 )
            {
              if ( v12->DeviceId != 4 || (v18 & 8) == 0 )
                goto LABEL_100;
              FinalFilePath = CreateTargetFile(lpFileName, v108, (unsigned __int8)v105, &hObject);
              if ( FinalFilePath == 0 )
              {
                Size_2 = 1;
                CloseHandle(hObject);
                if ( Size_4 + HIDWORD(v86) < Size_4 )
                {
                  FinalFilePath = 534;
                  v47 = 0;
                  goto LABEL_145;
                }
                LODWORD(v82) = v82 | 0x40;
                Size_4 += HIDWORD(v86);
                goto LABEL_100;
              }
            }
          }
        }
LABEL_143:
        v47 = 0;
        goto LABEL_144;
      }
      FinalFilePath = 87;
LABEL_181:
      if ( v14 != nullptr && v11 != 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        SourceLimitPath = v80;
      }
      goto LABEL_184;
    }
    if ( (unsigned int)GetFinalFilePath(SourcePath, &Src, &v81) == 0 )
    {
      LODWORD(v25) = v81;
      v11 = 1;
      v14 = (const WCHAR *)Src;
      LOBYTE(Size) = 1;
      *(_QWORD *)&v94[1] = (unsigned int)v81;
LABEL_51:
      SourceLimitPath = v80;
      v27 = Size_4 + v25;
      if ( Size_4 + (unsigned int)v25 < Size_4 )
      {
LABEL_60:
        FinalFilePath = 534;
        goto LABEL_181;
      }
      Path = SourceString;
      v13 = Size_4 + v25;
      Size_4 = v27;
      goto LABEL_53;
    }
    Handle = (PHANDLE)(unsigned int)v81;
    Src = SourcePath;
    v14 = SourcePath;
    v26 = StringCchLengthW(SourcePath, 0x7FFFu, (size_t *)&Handle);
    v11 = 0;
    if ( v26 != 0 )
    {
      FinalFilePath = 87;
    }
    else if ( (unsigned __int64)Handle <= 0xFFFFFFFF )
    {
      if ( (int)Handle + 1 >= (unsigned int)Handle )
      {
        v25 = 2LL * (unsigned int)((_DWORD)Handle + 1);
        *(_QWORD *)&v94[1] = v25;
        if ( v25 <= 0xFFFFFFFF )
        {
          LODWORD(v81) = 2 * ((_DWORD)Handle + 1);
          goto LABEL_51;
        }
      }
      FinalFilePath = 534;
    }
    else
    {
      FinalFilePath = 534;
    }
LABEL_180:
    SourceLimitPath = v80;
    goto LABEL_181;
  }
  FinalFilePath = 87;
LABEL_194:
  if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 4u )
    WPP_SF_d(v17[2], 23, &WPP_0a153a6dcad731a9943f71b10be1e25e_Traceguids, FinalFilePath);
  return FinalFilePath;
}


// ==================== 0x180003670: CreateTargetFile ====================
DWORD __fastcall CreateTargetFile(const WCHAR *a1, void *a2, char a3, _QWORD *a4)
{
  struct _SECURITY_ATTRIBUTES *p_SecurityAttributes; // r9
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-20h] BYREF
  __int16 InBuffer; // [rsp+78h] [rbp+10h] BYREF

  BytesReturned = 0;
  p_SecurityAttributes = nullptr;
  memset(&SecurityAttributes, 0, 20);
  if ( a2 != nullptr )
  {
    p_SecurityAttributes = &SecurityAttributes;
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = a2;
    SecurityAttributes.bInheritHandle = false;
  }
  FileW = CreateFileW(a1, 0xC0000000, 7u, p_SecurityAttributes, 1u, 0x100080u, nullptr);
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  if ( a3 == 0 )
  {
    InBuffer = 0;
    DeviceIoControl(FileW, 0x9C040u, &InBuffer, 2u, nullptr, 0, &BytesReturned, nullptr);
  }
  *a4 = FileW;
  return 0;
}


// ==================== 0x180003770: GetFinalFilePathWithHandle ====================
__int64 __fastcall GetFinalFilePathWithHandle(HANDLE hFile, PVOID *a2, _DWORD *a3)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax
  unsigned int v8; // ebx
  DWORD *v9; // rbx
  unsigned int i; // edi
  DWORD FinalPathNameByHandleW; // eax
  DWORD LastError; // eax
  int v14; // r8d
  unsigned int v15; // edx
  _DWORD v16[6]; // [rsp+20h] [rbp-48h] BYREF

  v16[0] = 0;
  v16[1] = 1;
  v16[2] = 8;
  v16[3] = 9;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v16[4] = 10;
  Heap = RtlAllocateHeap(ProcessHeap, 8u, 0xFFFEu);
  *a2 = Heap;
  if ( Heap == nullptr )
  {
    v8 = 14;
LABEL_12:
    if ( *a2 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
      *a2 = nullptr;
      *a3 = 0;
    }
    return v8;
  }
  v9 = v16;
  for ( i = 0; i < 5; ++i )
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, (LPWSTR)*a2, 0x7FFFu, *v9);
    *a3 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW != 0 )
      break;
    ++v9;
  }
  if ( FinalPathNameByHandleW > 0x7FFF )
  {
    v8 = 2;
    goto LABEL_12;
  }
  if ( FinalPathNameByHandleW == 0 )
  {
    LastError = GetLastError();
    if ( LastError == 0 )
      LastError = 2;
    v8 = LastError;
    goto LABEL_12;
  }
  v14 = -1;
  v15 = 0xFFFFFFFF;
  if ( FinalPathNameByHandleW + 1 >= FinalPathNameByHandleW )
    v15 = FinalPathNameByHandleW + 1;
  if ( 2 * (unsigned __int64)v15 <= 0xFFFFFFFF )
    v14 = 2 * v15;
  *a3 = v14;
  return 0;
}


// ==================== 0x1800038d0: OpenVirtualDiskInternal ====================
__int64 __fastcall OpenVirtualDiskInternal(
        unsigned int *a1,
        void *a2,
        int a3,
        int a4,
        __int64 a5,
        int *a6,
        HANDLE *a7,
        char a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int128 v15; // xmm0
  ULONG VirtualDiskShimForFile; // ebx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v20; // xmm0
  int v21; // ecx
  __int128 v22; // xmm0
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // rax
  __int128 v26; // xmm0
  int v27; // eax
  int Status; // eax
  __int64 v29; // rdx
  HANDLE v30; // rcx
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+78h] [rbp-88h]
  unsigned int v35; // [rsp+88h] [rbp-78h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE TokenHandle[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD EaBuffer[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-8h]
  GUID v42; // [rsp+100h] [rbp+0h]
  __int128 v43; // [rsp+110h] [rbp+10h]
  unsigned int v44; // [rsp+120h] [rbp+20h]
  int v45; // [rsp+124h] [rbp+24h]
  int v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+12Ch] [rbp+2Ch]
  int v48; // [rsp+130h] [rbp+30h]
  int v49; // [rsp+134h] [rbp+34h]
  int v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+13Ch] [rbp+3Ch]
  __int128 v52; // [rsp+140h] [rbp+40h]
  char v53; // [rsp+150h] [rbp+50h]
  int v54; // [rsp+154h] [rbp+54h]
  int v55; // [rsp+158h] [rbp+58h]
  char v56[29]; // [rsp+15Ch] [rbp+5Ch] BYREF
  __int128 v57; // [rsp+179h] [rbp+79h]

  FileHandle = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  DestinationString = 0;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, 44);
  memset_0(EaBuffer, 0, 0x9Cu);
  *(_OWORD *)TokenHandle = 0;
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
  {
    if ( a1 != nullptr )
      v14 = *a1;
    else
      v14 = 0;
    McTemplateU0zq_EventWriteTransfer(v13, v12, a2, v14);
  }
  v15 = *(_OWORD *)a1;
  v35 = a1[4];
  v34 = v15;
  VirtualDiskShimForFile = FindVirtualDiskShimForFile(a2, (__int64)&hObject);
  if ( VirtualDiskShimForFile == 0 )
  {
    if ( a8 != 0 )
      *a1 = v34;
    v41 = 0x4B534454524956LL;
    v42 = GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE;
    EaBuffer[1] = 5506944;
    v44 = v35;
    v45 = 84;
    v46 = a4;
    v47 = a3;
    v43 = v34;
    if ( a6 == nullptr || (v17 = *a6, *a6 == 1) )
    {
      v49 = 1;
      if ( (a3 & 0x320000) != 0 )
      {
        if ( a6 != nullptr )
          v27 = a6[1];
        else
          v27 = 1;
      }
      else if ( a6 != nullptr )
      {
        v27 = a6[1];
      }
      else
      {
        v27 = 0;
      }
      v48 = v27;
    }
    else if ( v17 == 2 )
    {
      v49 = 2;
      v50 = a6[1];
      v51 = a6[2];
      v18 = *(_QWORD *)(a6 + 3);
      v48 = 0;
      v19 = v18 - v57;
      if ( v19 == 0 )
        v19 = *(_QWORD *)(a6 + 5) - *((_QWORD *)&v57 + 1);
      if ( v19 != 0 )
      {
        strcpy(v56, "ClusteredApplicationInstance");
        v54 = 0;
        v20 = *(_OWORD *)(a6 + 3);
        v55 = 1055744;
        v57 = v20;
        EaBuffer[0] = 100;
      }
    }
    else if ( v17 == 3 )
    {
      v21 = a6[2];
      v22 = *(_OWORD *)(a6 + 7);
      v50 = a6[1];
      v23 = 1;
      if ( v21 == 0 )
        v23 = 4;
      v49 = 2;
      v53 = v23;
      v24 = *(_QWORD *)(a6 + 3);
      v48 = 0;
      v51 = v21;
      v52 = v22;
      v25 = v24 - v57;
      if ( v25 == 0 )
        v25 = *(_QWORD *)(a6 + 5) - *((_QWORD *)&v57 + 1);
      if ( v25 != 0 )
      {
        strcpy(v56, "ClusteredApplicationInstance");
        v54 = 0;
        v26 = *(_OWORD *)(a6 + 3);
        v55 = 1055744;
        EaBuffer[0] = 100;
        v57 = v26;
      }
    }
    RtlInitUnicodeString(&DestinationString, nullptr);
    ObjectAttributes.ObjectName = &DestinationString;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 64;
    if ( v49 == 1 )
      TryEnableManageVolumePrivilege(TokenHandle);
    Status = NtCreateFile(
               &FileHandle,
               0xC0100000,
               &ObjectAttributes,
               &IoStatusBlock,
               nullptr,
               0x80u,
               1u,
               1u,
               0x48u,
               EaBuffer,
               0x9Cu);
    if ( Status < 0 || (Status = IoStatusBlock.Status, IoStatusBlock.Status < 0) )
      VirtualDiskShimForFile = RtlNtStatusToDosError(Status);
    else
      VirtualDiskShimForFile = 0;
  }
  RevertManageVolumePrivilege(TokenHandle);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v30 = FileHandle;
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    *a7 = FileHandle;
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
    McTemplateU0pq_EventWriteTransfer(v30, v29, *a7, VirtualDiskShimForFile);
  return VirtualDiskShimForFile;
}


// ==================== 0x180003d00: FindVirtualDiskShimForFile ====================
__int64 __fastcall FindVirtualDiskShimForFile(_WORD *Src, int a2, void **a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // rbx
  _DWORD *Heap; // r14
  unsigned int v11; // ebp
  __int64 FileW; // r13
  int v13; // eax
  size_t v14; // r8
  void *v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  _WORD *v18; // r15
  unsigned int v19; // ecx
  __int64 v20; // rdi
  char *v21; // r12
  size_t v22; // rdi
  _WORD *v23; // rax
  int v25; // [rsp+40h] [rbp-48h]
  SIZE_T v26; // [rsp+48h] [rbp-40h]
  DWORD NumberOfBytesTransferred; // [rsp+90h] [rbp+8h] BYREF
  void **v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  if ( Src != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( Src[v9] != 0 );
  }
  else
  {
    v9 = 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9 + 558);
  if ( Heap != nullptr )
  {
    NumberOfBytesTransferred = 0;
    FileW = (__int64)CreateFileW(L"\\\\.\\VDRVROOT", 0x80000000, 3u, nullptr, 3u, 0x40000000u, nullptr);
    if ( FileW != -1 )
    {
      v13 = *(_DWORD *)(a4 + 16);
      *Heap = 2;
      Heap[8] = a2;
      *(_OWORD *)(Heap + 1) = *(_OWORD *)a4;
      Heap[5] = v13;
      if ( v9 != 0 )
      {
        v14 = (unsigned int)(2 * v9 + 2);
        Heap[6] = 36;
        Heap[7] = v14;
        memcpy_0(Heap + 9, Src, v14);
      }
      else
      {
        *((_QWORD *)Heap + 3) = 0;
      }
      v11 = IssueSynchronousDeviceIoControl(
              (HANDLE)FileW,
              0x2D592Cu,
              Heap,
              2 * (int)v9 + 558,
              Heap,
              2 * (int)v9 + 558,
              &NumberOfBytesTransferred);
      if ( v11 == 0 && NumberOfBytesTransferred >= 0x1C )
      {
        v15 = *a3;
        v16 = Heap[4];
        *(_OWORD *)a4 = *(_OWORD *)Heap;
        *(_DWORD *)(a4 + 16) = v16;
        if ( v15 != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          *a3 = nullptr;
        }
        v17 = 0;
        v18 = (_WORD *)((char *)Heap + (unsigned int)Heap[5]);
        v19 = Heap[6] >> 1;
        v25 = 0;
        if ( v19 != 0 )
        {
          do
          {
            if ( v18[v17] == 0 )
              break;
            v17 = (unsigned int)(v17 + 1);
          }
          while ( (unsigned int)v17 < v19 );
          v25 = v17;
        }
        v20 = (unsigned int)v17;
        v26 = 2 * (v17 + v9) + 4;
        v21 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v26);
        *v28 = v21;
        if ( v21 != nullptr )
        {
          v22 = 2 * v20;
          memcpy_0(v21, v18, v22);
          *(_WORD *)&v21[v22] = 92;
          *(_WORD *)&v21[2 * (v25 + 1)] = 0;
          if ( v9 != 0 && StringCchCatW((STRSAFE_LPWSTR)v21, v26 >> 1, Src) != 0 )
          {
            v11 = 0xC03A0014;
            CloseHandle((HANDLE)FileW);
            FileW = -1;
          }
          v23 = *v28;
          if ( *(_WORD *)*v28 == 92 && v23[1] == 92 && v23[2] == 46 && v23[3] == 92 )
            *(_DWORD *)(v23 + 1) = 4128831;
        }
        else
        {
          v11 = 14;
          CloseHandle((HANDLE)FileW);
          FileW = -1;
        }
        goto LABEL_31;
      }
      CloseHandle((HANDLE)FileW);
      FileW = -1;
    }
    v11 = 0xC03A0014;
LABEL_31:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    *a5 = FileW;
    return v11;
  }
  v11 = 14;
  *a5 = -1;
  return v11;
}


// ==================== 0x180004020: RevertManageVolumePrivilege ====================
BOOL __fastcall RevertManageVolumePrivilege(__int64 a1)
{
  HANDLE v2; // rcx
  BOOL result; // eax
  struct _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(HANDLE *)a1;
  NewState = 0;
  if ( v2 != nullptr )
  {
    if ( *(_BYTE *)(a1 + 9) != 0 && *(_BYTE *)(a1 + 8) == 0 )
    {
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 0;
      NewState.Privileges[0].Luid = (LUID)28LL;
      AdjustTokenPrivileges(v2, false, &NewState, 0x10u, nullptr, nullptr);
    }
    result = CloseHandle(*(HANDLE *)a1);
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
    return RevertToSelf();
  return result;
}


// ==================== 0x1800040d0: IssueSynchronousDeviceIoControl ====================
DWORD __fastcall IssueSynchronousDeviceIoControl(
        HANDLE hFile,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpNumberOfBytesTransferred)
{
  unsigned __int64 EventW; // rbx
  DWORD *lpBytesReturned; // r15
  DWORD LastError; // esi
  int v15; // [rsp+40h] [rbp-48h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-40h] BYREF

  v15 = 0;
  EventW = (unsigned __int64)CreateEventW(nullptr, true, false, nullptr);
  if ( EventW == 0 )
    return GetLastError();
  lpBytesReturned = (DWORD *)&v15;
  Overlapped.Internal = 0;
  if ( lpNumberOfBytesTransferred != nullptr )
    lpBytesReturned = lpNumberOfBytesTransferred;
  Overlapped.hEvent = (HANDLE)(EventW | 1);
  *(__m128i *)&Overlapped.InternalHigh = 0;
  if ( DeviceIoControl(
         hFile,
         dwIoControlCode,
         lpInBuffer,
         nInBufferSize,
         lpOutBuffer,
         nOutBufferSize,
         lpBytesReturned,
         &Overlapped) )
  {
    goto LABEL_9;
  }
  LastError = GetLastError();
  if ( LastError == 997 )
  {
    if ( !GetOverlappedResult(hFile, &Overlapped, lpBytesReturned, true) )
    {
      LastError = GetLastError();
      goto LABEL_10;
    }
LABEL_9:
    LastError = 0;
  }
LABEL_10:
  CloseHandle((HANDLE)EventW);
  return LastError;
}


// ==================== 0x180004230: OpenVirtualDisk ====================
DWORD __stdcall OpenVirtualDisk(
        PVIRTUAL_STORAGE_TYPE VirtualStorageType,
        PCWSTR Path,
        VIRTUAL_DISK_ACCESS_MASK VirtualDiskAccessMask,
        OPEN_VIRTUAL_DISK_FLAG Flags,
        POPEN_VIRTUAL_DISK_PARAMETERS Parameters,
        PHANDLE Handle)
{
  PVOID v9; // rdi
  __int64 DeviceId; // r9
  _QWORD *v12; // rcx
  DWORD LastError; // ebx
  int *v14; // r15
  HANDLE FileW; // rax
  void *v16; // r12
  HANDLE *v17; // r12
  __int64 dwCreationDisposition; // [rsp+20h] [rbp-58h]
  __int64 dwCreationDispositiona; // [rsp+20h] [rbp-58h]
  PVOID P; // [rsp+40h] [rbp-38h] BYREF
  int v22; // [rsp+80h] [rbp+8h] BYREF

  v9 = nullptr;
  P = nullptr;
  v22 = 0;
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
  {
    DeviceId = 0;
    if ( VirtualStorageType != nullptr )
      DeviceId = VirtualStorageType->DeviceId;
    McTemplateU0zq_EventWriteTransfer(VirtualStorageType, 0, Path, DeviceId);
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_eaf52240757f3c3c113de4e9e63e77d2_Traceguids);
    v12 = WPP_GLOBAL_Control;
  }
  if ( VirtualStorageType != nullptr )
  {
    if ( Path != nullptr )
    {
      if ( (Flags & 0xFFFFF104) != 0 )
      {
        LastError = 87;
      }
      else
      {
        v14 = (int *)Parameters;
        if ( Parameters == nullptr || Parameters->Version == OPEN_VIRTUAL_DISK_VERSION_1 )
        {
          if ( (VirtualDiskAccessMask & 0xFFC0FFFF) != 0 )
          {
            LastError = 87;
            goto LABEL_32;
          }
        }
        else
        {
          if ( (unsigned int)(Parameters->Version - 2) > 1 )
          {
            LastError = 87;
            goto LABEL_32;
          }
          if ( VirtualDiskAccessMask != VIRTUAL_DISK_ACCESS_NONE )
          {
            LastError = 87;
            goto LABEL_32;
          }
        }
        FileW = CreateFileW(Path, 0x80u, 7u, nullptr, 3u, 0x100080u, nullptr);
        v16 = FileW;
        if ( FileW == (HANDLE)-1LL )
        {
          LastError = GetLastError();
        }
        else
        {
          LastError = GetFinalFilePathWithHandle(FileW, &P, &v22);
          CloseHandle(v16);
          v9 = P;
        }
        if ( LastError == 0 )
        {
          v17 = Handle;
          LODWORD(dwCreationDisposition) = 1;
          LastError = OpenVirtualDiskInternal(
                        &VirtualStorageType->DeviceId,
                        v9,
                        VirtualDiskAccessMask,
                        Flags,
                        dwCreationDisposition,
                        v14,
                        Handle,
                        0);
          if ( LastError == 32 )
          {
            LODWORD(dwCreationDispositiona) = 0;
            LastError = OpenVirtualDiskInternal(
                          &VirtualStorageType->DeviceId,
                          v9,
                          VirtualDiskAccessMask,
                          Flags,
                          dwCreationDispositiona,
                          v14,
                          v17,
                          0);
          }
        }
        if ( v9 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v12 = WPP_GLOBAL_Control;
      }
    }
    else
    {
      LastError = 87;
    }
  }
  else
  {
    LastError = 87;
  }
LABEL_32:
  if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_d(v12[2], 11, &WPP_eaf52240757f3c3c113de4e9e63e77d2_Traceguids, LastError);
  return LastError;
}


// ==================== 0x1800044b0: GetVirtualDiskOperationProgress ====================
DWORD __stdcall GetVirtualDiskOperationProgress(
        HANDLE VirtualDiskHandle,
        LPOVERLAPPED Overlapped,
        PVIRTUAL_DISK_PROGRESS Progress)
{
  DWORD v3; // ebx
  _QWORD *v7; // rcx
  DWORD LastError; // eax
  unsigned __int64 EventW; // rax
  void *v10; // r14
  DWORD v11; // ebp
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-78h] BYREF
  LPOVERLAPPED InBuffer; // [rsp+48h] [rbp-70h] BYREF
  struct _OVERLAPPED Overlappeda; // [rsp+50h] [rbp-68h] BYREF
  __int128 OutBuffer; // [rsp+70h] [rbp-48h] BYREF

  v3 = 0;
  InBuffer = nullptr;
  OutBuffer = 0;
  NumberOfBytesTransferred = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_fd0a3c00299b3fdb8e4ab3ba33ee6bc8_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v3 = 6;
    goto LABEL_27;
  }
  if ( Overlapped == nullptr || Progress == nullptr )
  {
    v3 = 87;
    goto LABEL_27;
  }
  Progress->OperationStatus = 997;
  Progress->CurrentValue = 0;
  Progress->CompletionValue = 0;
  if ( GetOverlappedResult(VirtualDiskHandle, Overlapped, &NumberOfBytesTransferred, false) )
  {
    Progress->OperationStatus = 0;
    v7 = WPP_GLOBAL_Control;
    goto LABEL_27;
  }
  LastError = GetLastError();
  if ( LastError != 996 )
  {
    Progress->OperationStatus = LastError;
    v7 = WPP_GLOBAL_Control;
    goto LABEL_27;
  }
  InBuffer = Overlapped;
  EventW = (unsigned __int64)CreateEventW(nullptr, true, false, nullptr);
  v10 = (void *)EventW;
  if ( EventW == 0 )
  {
    v11 = GetLastError();
    goto LABEL_20;
  }
  memset(&Overlappeda, 0, 24);
  Overlappeda.hEvent = (HANDLE)(EventW | 1);
  if ( DeviceIoControl(
         VirtualDiskHandle,
         0x2D1930u,
         &InBuffer,
         8u,
         &OutBuffer,
         0x10u,
         &NumberOfBytesTransferred,
         &Overlappeda) )
  {
    goto LABEL_18;
  }
  v11 = GetLastError();
  if ( v11 == 997 )
  {
    if ( !GetOverlappedResult(VirtualDiskHandle, &Overlappeda, &NumberOfBytesTransferred, true) )
    {
      v11 = GetLastError();
      goto LABEL_19;
    }
LABEL_18:
    v11 = 0;
  }
LABEL_19:
  CloseHandle(v10);
LABEL_20:
  if ( v11 != 0 )
  {
    Progress->CurrentValue = 0x68DB8BAC710CBLL;
    Progress->CompletionValue = 0x68DB8BAC710CBLL;
    v7 = WPP_GLOBAL_Control;
  }
  else if ( NumberOfBytesTransferred == 16 )
  {
    *(_OWORD *)&Progress->CurrentValue = OutBuffer;
    v7 = WPP_GLOBAL_Control;
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    v3 = 13;
  }
LABEL_27:
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_d(v7[2], 11, &WPP_fd0a3c00299b3fdb8e4ab3ba33ee6bc8_Traceguids, v3);
  return v3;
}


// ==================== 0x180004780: GetFinalFilePath ====================
DWORD __fastcall GetFinalFilePath(const WCHAR *a1, PVOID *a2, _DWORD *a3)
{
  HANDLE FileW; // rax
  void *v6; // rbx
  int FinalFilePathWithHandle; // edi

  FileW = CreateFileW(a1, 0x80u, 7u, nullptr, 3u, 0x100080u, nullptr);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  FinalFilePathWithHandle = GetFinalFilePathWithHandle(FileW, a2, a3);
  CloseHandle(v6);
  return FinalFilePathWithHandle;
}


// ==================== 0x180004830: SetVirtualDiskInformation ====================
DWORD __stdcall SetVirtualDiskInformation(HANDLE VirtualDiskHandle, PSET_VIRTUAL_DISK_INFO VirtualDiskInfo)
{
  __m128i v2; // xmm0
  DWORD v3; // ebp
  _QWORD *v6; // rcx
  DWORD v7; // ebx
  __int64 v8; // rax
  _DWORD *Heap; // r14
  const WCHAR *ParentFilePath; // rcx
  char *v12; // rdx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  void *v15; // rdx
  size_t v16; // r8
  size_t Size; // [rsp+40h] [rbp-58h] BYREF
  void *Src; // [rsp+48h] [rbp-50h] BYREF
  DWORD NumberOfBytesTransferred[4]; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  v3 = 28;
  NumberOfBytesTransferred[0] = 0;
  Src = nullptr;
  LODWORD(Size) = 0;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids);
    v6 = WPP_GLOBAL_Control;
    v2 = 0;
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v7 = 6;
  }
  else if ( VirtualDiskInfo != nullptr )
  {
    switch ( VirtualDiskInfo->Version )
    {
      case SET_VIRTUAL_DISK_INFO_PARENT_PATH:
        ParentFilePath = VirtualDiskInfo->ParentFilePath;
        goto LABEL_15;
      case SET_VIRTUAL_DISK_INFO_IDENTIFIER:
      case SET_VIRTUAL_DISK_INFO_PHYSICAL_SECTOR_SIZE:
      case SET_VIRTUAL_DISK_INFO_CHANGE_TRACKING_STATE:
        goto LABEL_12;
      case SET_VIRTUAL_DISK_INFO_PARENT_PATH_WITH_DEPTH:
        ParentFilePath = VirtualDiskInfo->ParentPathWithDepthInfo.ParentFilePath;
LABEL_15:
        v7 = ValidateFile(ParentFilePath, (__int64)&Src, (__int64)&Size);
        if ( v7 != 0 )
        {
          DbgPrint("failed to validate parent\n");
        }
        else
        {
          v3 = Size + 28;
LABEL_12:
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v3);
          if ( Heap != nullptr )
          {
            switch ( VirtualDiskInfo->Version )
            {
              case SET_VIRTUAL_DISK_INFO_PARENT_PATH:
                *Heap = 2;
                Heap[1] = 1;
                goto LABEL_27;
              case SET_VIRTUAL_DISK_INFO_IDENTIFIER:
                *Heap = 1;
                *(_OWORD *)(Heap + 1) = *(_OWORD *)&VirtualDiskInfo->ParentFilePath;
                goto LABEL_32;
              case SET_VIRTUAL_DISK_INFO_PARENT_PATH_WITH_DEPTH:
                *Heap = 2;
                Heap[1] = VirtualDiskInfo->UniqueIdentifier.Data1;
LABEL_27:
                v15 = Src;
                v16 = (unsigned int)Size;
                Heap[3] = Size;
                Heap[2] = 28;
                memcpy_0(Heap + 7, v15, v16);
                goto LABEL_32;
              case SET_VIRTUAL_DISK_INFO_PHYSICAL_SECTOR_SIZE:
                *Heap = 10;
                Heap[1] = VirtualDiskInfo->UniqueIdentifier.Data1;
                goto LABEL_32;
              case SET_VIRTUAL_DISK_INFO_VIRTUAL_DISK_ID:
                *Heap = 14;
                *(_OWORD *)(Heap + 1) = *(_OWORD *)&VirtualDiskInfo->ParentFilePath;
                goto LABEL_32;
              case SET_VIRTUAL_DISK_INFO_CHANGE_TRACKING_STATE:
                *Heap = 15;
                *((_BYTE *)Heap + 4) = VirtualDiskInfo->UniqueIdentifier.Data1 != 0;
                goto LABEL_32;
              case SET_VIRTUAL_DISK_INFO_PARENT_LOCATOR:
                v13 = Size;
                *Heap = 16;
                v14 = *(_OWORD *)&VirtualDiskInfo->ParentFilePath;
                Heap[5] = 28;
                Heap[6] = v13;
                *(_OWORD *)(Heap + 1) = v14;
                memcpy_0(Heap + 7, VirtualDiskInfo->ParentLocator.ParentFilePath, v13);
LABEL_32:
                v7 = IssueSynchronousDeviceIoControl(
                       VirtualDiskHandle,
                       0x2D1944u,
                       Heap,
                       v3,
                       nullptr,
                       0,
                       NumberOfBytesTransferred);
                break;
              default:
                v7 = 87;
                break;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          else
          {
            v7 = 14;
          }
        }
        if ( Src != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v6 = WPP_GLOBAL_Control;
        break;
      case SET_VIRTUAL_DISK_INFO_VIRTUAL_DISK_ID:
        v12 = (char *)VirtualDiskInfo->ParentFilePath - v2.m128i_i64[0];
        if ( v12 == nullptr )
          v12 = (char *)VirtualDiskInfo->ParentPathWithDepthInfo.ParentFilePath - _mm_srli_si128(v2, 8).m128i_u64[0];
        if ( v12 != nullptr )
          goto LABEL_12;
        v7 = 87;
        break;
      case SET_VIRTUAL_DISK_INFO_PARENT_LOCATOR:
        v8 = -1;
        while ( VirtualDiskInfo->ParentLocator.ParentFilePath[++v8] != 0 )
          ;
        LODWORD(Size) = 2 * v8 + 2;
        v3 = 2 * v8 + 30;
        goto LABEL_12;
      default:
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v7 = 87;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_d(v6[2], 13, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids, v7);
  return v7;
}


// ==================== 0x180004bf0: ClusKRTLParseFileName ====================
__int64 __fastcall ClusKRTLParseFileName(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int16 v7; // cx
  unsigned __int16 v9; // dx
  int v10; // r8d
  __int64 v11; // r10
  __int16 v12; // r9
  _WORD *v13; // r15
  __int16 v14; // di
  __int16 v15; // r8
  _WORD *v16; // r9
  unsigned __int16 v17; // di
  __int16 v18; // ax
  _WORD *v19; // rcx
  __int64 v20; // rcx
  __int16 v21; // ax
  _WORD *v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  v24 = a3;
  v23 = nullptr;
  v7 = 0;
  LOWORD(v24) = 0;
  v9 = *a1;
  v10 = (*a1 >> 1) - 1;
  if ( v10 >= 0 )
  {
    v11 = *((_QWORD *)a1 + 1);
    do
    {
      v12 = *(_WORD *)(v11 + 2LL * v10);
      if ( v12 == 92 )
        break;
      if ( v12 == 58 )
      {
        v7 = v9 - 2 * v10;
        LOWORD(v24) = v7;
      }
      --v10;
    }
    while ( v10 >= 0 );
  }
  v13 = *((_WORD **)a1 + 1);
  v14 = v9 >> 1;
  if ( v9 >> 1 == 0 )
    goto LABEL_12;
  if ( v13 == nullptr )
    goto LABEL_12;
  v15 = v14 - 1;
  if ( (__int16)(v14 - 1) < 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v16 = &v13[v15];
    if ( *v16 == 92 )
      break;
    if ( --v15 < 0 )
      goto LABEL_12;
  }
  if ( v15 >= 0 )
  {
    v13 = v16 + 1;
    v23 = v16 + 1;
    v17 = 2 * (v14 - v15) - 2;
    LOWORD(v24) = v17;
    if ( v17 == 0 )
      v13 = nullptr;
  }
  else
  {
LABEL_12:
    v17 = v9;
  }
  if ( v17 != 0 )
  {
    if ( (unsigned int)ClusKRTLFindCharReverse(
                         (_DWORD)v13,
                         (unsigned __int16)(v17 - v7),
                         46,
                         (unsigned int)&v23,
                         (__int64)&v24) == 0 )
    {
      v19 = v23 + 1;
      v18 = v24 - 2;
      goto LABEL_23;
    }
    v18 = 0;
  }
  else
  {
    v18 = 0;
  }
  v19 = nullptr;
LABEL_23:
  if ( a2 != 0 )
  {
    *(_QWORD *)(a2 + 8) = v19;
    *(_WORD *)(a2 + 2) = v18;
    *(_WORD *)a2 = v18;
  }
  if ( a4 != 0 )
  {
    *(_QWORD *)(a4 + 8) = v13;
    *(_WORD *)(a4 + 2) = v17;
    *(_WORD *)a4 = v17;
  }
  v20 = a5;
  if ( a5 != 0 )
  {
    v21 = *a1 - v17;
    *(_WORD *)(a5 + 2) = v21;
    *(_WORD *)v20 = v21;
    if ( v21 != 0 )
      *(_QWORD *)(v20 + 8) = *((_QWORD *)a1 + 1);
    else
      *(_QWORD *)(v20 + 8) = 0;
  }
  return 0;
}


// ==================== 0x180004d70: GetVirtualDiskPhysicalPath ====================
DWORD __stdcall GetVirtualDiskPhysicalPath(HANDLE VirtualDiskHandle, PULONG DiskPathSizeInBytes, PWSTR DiskPath)
{
  _QWORD *v6; // rcx
  unsigned int NtDiskNumber; // ebx
  _DWORD *Heap; // r14
  unsigned int v9; // r15d
  DWORD v10; // eax
  DWORD v11; // ebx
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  ULONG v15; // ebp
  ULONG v16; // ebx
  HRESULT v17; // eax
  DWORD NumberOfBytesTransferred; // [rsp+90h] [rbp+8h] BYREF
  int InBuffer; // [rsp+A8h] [rbp+20h] BYREF

  InBuffer = 0;
  NumberOfBytesTransferred = 0;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    NtDiskNumber = 6;
    goto LABEL_38;
  }
  if ( DiskPathSizeInBytes != nullptr )
  {
    if ( DiskPath != nullptr || *DiskPathSizeInBytes == 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8u);
      if ( Heap != nullptr )
      {
        v9 = 1;
        InBuffer = 1;
        v10 = IssueSynchronousDeviceIoControl(
                VirtualDiskHandle,
                0x2D1934u,
                &InBuffer,
                4u,
                Heap,
                8u,
                &NumberOfBytesTransferred);
        NtDiskNumber = v10;
        if ( v10 != 0 )
        {
          if ( v10 == 234 && NumberOfBytesTransferred >= 8 )
          {
            v11 = Heap[1] + 8 + *Heap;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v11);
            if ( Heap == nullptr )
            {
              v6 = WPP_GLOBAL_Control;
              NtDiskNumber = 14;
              goto LABEL_38;
            }
            NtDiskNumber = IssueSynchronousDeviceIoControl(
                             VirtualDiskHandle,
                             0x2D1934u,
                             &InBuffer,
                             4u,
                             Heap,
                             v11,
                             &NumberOfBytesTransferred);
            if ( NtDiskNumber == 0 )
            {
              v12 = (const WCHAR *)((char *)Heap + (unsigned int)*Heap);
              if ( *v12 == 92 && v12[1] == 63 && v12[2] == 63 && v12[3] == 92 )
              {
                v13 = -1;
                while ( v12[++v13] != 0 )
                  ;
                v15 = 2 * v13 + 2;
                if ( *DiskPathSizeInBytes >= v15 )
                {
                  memcpy_0(DiskPath, (char *)Heap + (unsigned int)*Heap, v15);
                  *(_DWORD *)(DiskPath + 1) = 3014748;
                  NtDiskNumber = 0;
                }
                else
                {
                  NtDiskNumber = 122;
                }
                *DiskPathSizeInBytes = v15;
              }
              else
              {
                NtDiskNumber = GetNtDiskNumber(v12);
                if ( NtDiskNumber == 0 )
                {
                  v16 = 20;
                  do
                  {
                    v9 *= 10;
                    v16 += 2;
                  }
                  while ( 0 / v9 != 0 );
                  if ( *DiskPathSizeInBytes >= v16 )
                  {
                    v17 = StringCbPrintfW(DiskPath, *DiskPathSizeInBytes, L"\\\\.\\CDROM%d");
                    *DiskPathSizeInBytes = v16;
                    NtDiskNumber = v17 != 0 ? 0x7A : 0;
                  }
                  else
                  {
                    *DiskPathSizeInBytes = v16;
                    NtDiskNumber = 122;
                  }
                }
              }
            }
          }
        }
        else
        {
          NtDiskNumber = 87;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v6 = WPP_GLOBAL_Control;
        goto LABEL_38;
      }
      v6 = WPP_GLOBAL_Control;
      NtDiskNumber = 14;
    }
    else
    {
      NtDiskNumber = 87;
    }
  }
  else
  {
    NtDiskNumber = 87;
  }
LABEL_38:
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_d(v6[2], 15, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids, NtDiskNumber);
  return NtDiskNumber;
}


// ==================== 0x1800050e0: GenerateUniqueID ====================
__int64 __fastcall GenerateUniqueID(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  struct _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  SystemTime = 0;
  result = ProcessPrngGuid(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    *(_DWORD *)a1 = GetTickCount();
    GetSystemTime(&SystemTime);
    *(_WORD *)(a1 + 4) = SystemTime.wMilliseconds;
    *(_WORD *)(a1 + 6) = SystemTime.wSecond;
    result = SystemTime.wMinute;
    *(_WORD *)(a1 + 12) = SystemTime.wMinute;
    *(_DWORD *)(a1 + 8) = a1;
  }
  return result;
}


// ==================== 0x180005170: ValidateDifferencingCreateParameters ====================
__int64 __fastcall ValidateDifferencingCreateParameters(unsigned int *a1, __int64 a2, void *a3)
{
  unsigned int v5; // edi
  __int64 v6; // [rsp+20h] [rbp-58h]
  int v7[2]; // [rsp+40h] [rbp-38h] BYREF
  __m128i v8; // [rsp+48h] [rbp-30h]
  __m128i v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+68h] [rbp-10h]
  HANDLE hObject; // [rsp+88h] [rbp+10h] BYREF

  hObject = (HANDLE)-1LL;
  if ( a2 == 0 )
    return 0;
  v10 = 0;
  v7[0] = 2;
  v7[1] = 1;
  v8 = 0;
  LODWORD(v6) = 1;
  v9 = 0;
  v5 = OpenVirtualDiskInternal(a1, a3, 0, 0, v6, v7, &hObject, 0);
  if ( v5 == 0 )
    v5 = ValidateDifferencingRequestedSize(hObject, a2);
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return v5;
}


// ==================== 0x180005250: ClusKRTLFindCharReverse ====================
__int64 __fastcall ClusKRTLFindCharReverse(__int64 a1, unsigned __int16 a2, __int16 a3, _QWORD *a4, _WORD *a5)
{
  __int16 v5; // dx
  __int16 v6; // r11

  v5 = a2 >> 1;
  if ( v5 == 0 )
    return 3221225524LL;
  if ( a1 == 0 )
    return 3221225524LL;
  v6 = v5 - 1;
  if ( (__int16)(v5 - 1) < 0 )
    return 3221225524LL;
  while ( *(_WORD *)(a1 + 2LL * v6) != a3 )
  {
    if ( --v6 < 0 )
      return 3221225524LL;
  }
  if ( v6 < 0 )
    return 3221225524LL;
  *a4 = a1 + 2LL * v6;
  *a5 = 2 * (v5 - v6);
  return 0;
}


// ==================== 0x1800052b0: initialize_legacy_wide_specifiers ====================
__int64 initialize_legacy_wide_specifiers()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 4u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 2u;
  return 0;
}


// ==================== 0x1800052d4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800052e4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180005300: initialize_msvcrt_compatibility ====================
__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4u;
  return 0;
}


// ==================== 0x180005330: dllmain_crt_dispatch ====================
__int64 __fastcall dllmain_crt_dispatch(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
          return 1;
        LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
      }
      else
      {
        LOBYTE(result) = _scrt_dllmain_crt_thread_attach();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return dllmain_crt_process_attach(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return dllmain_crt_process_detach(a1);
  }
}


// ==================== 0x180005388: dllmain_crt_process_attach ====================
__int64 __fastcall dllmain_crt_process_attach(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rcx
  void (__fastcall **dyn_tls_init_callback)(__int64, __int64, __int64); // rax
  void (__fastcall **v8)(__int64, __int64, __int64); // rbx

  if ( (unsigned __int8)_scrt_initialize_crt(0) == 0 )
    return 0;
  v4 = _scrt_acquire_startup_lock();
  v5 = 1;
  if ( _scrt_current_native_startup_state != 0 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
    RTC_Initialize();
    __scrt_initialize_type_info();
    _scrt_initialize_default_local_stdio_options();
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) == 0 && (unsigned __int8)_scrt_dllmain_after_initialize_c() != 0 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _scrt_current_native_startup_state = 2;
      v5 = 0;
    }
  }
  LOBYTE(v6) = v4;
  _scrt_release_startup_lock(v6);
  if ( v5 != 0 )
    return 0;
  dyn_tls_init_callback = (void (__fastcall **)(__int64, __int64, __int64))_scrt_get_dyn_tls_init_callback();
  v8 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
  {
    (*v8)(a1, 2, a2);
  }
  ++__proc_attached;
  return 1;
}


// ==================== 0x1800054a0: dllmain_crt_process_detach ====================
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( __proc_attached <= 0 )
    return 0;
  --__proc_attached;
  v4 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}


// ==================== 0x180005528: dllmain_dispatch ====================
__int64 __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( fdwReason == 0 && __proc_attached <= 0 )
    return 0;
  if ( fdwReason - 1 > 1 || (v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved)) != 0 )
  {
    v8 = DllMain(hinstDLL, fdwReason, lpvReserved);
    v7 = v8;
    if ( fdwReason == 1 && !v8 )
    {
      DllMain(hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
    }
    if ( fdwReason == 0 || fdwReason == 3 )
      JUMPOUT(0x180005606LL);
  }
  return v7;
}


// ==================== 0x180005660: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800056d4: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800057e8: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}


// ==================== 0x180005804: __report_securityfailure ====================
void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&GS_ContextRecord);
  GS_ContextRecord.Rip = retaddr;
  GS_ContextRecord.Rsp = (DWORD64)&v2;
  qword_180011130 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_180011124 = 1;
  dword_180011138 = 1;
  unk_180011140 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}


// ==================== 0x1800058a8: capture_current_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  DWORD64 Rip; // rdi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
  if ( result != nullptr )
    return (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                         0,
                                         ImageBase,
                                         Rip,
                                         result,
                                         ContextRecord,
                                         &HandlerData,
                                         &EstablisherFrame,
                                         nullptr);
  return result;
}


// ==================== 0x18000592c: capture_previous_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  DWORD64 Rip; // rsi
  int i; // edi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
    if ( result == nullptr )
      break;
    result = (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                           0,
                                           ImageBase,
                                           Rip,
                                           result,
                                           ContextRecord,
                                           &HandlerData,
                                           &EstablisherFrame,
                                           nullptr);
  }
  return result;
}


// ==================== 0x180005a70: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180005a84: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180005a98: __scrt_initialize_default_local_stdio_options ====================
unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24u;
  result = _local_stdio_scanf_options();
  *result |= 2u;
  return result;
}


// ==================== 0x180005abc: __scrt_acquire_startup_lock ====================
char _scrt_acquire_startup_lock()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&_scrt_native_startup_lock, (signed __int64)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x180005afc: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( o__configure_narrow_argv_0(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


// ==================== 0x180005b38: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180005b54: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical();
    return 0;
  }
  return 1;
}


// ==================== 0x180005b84: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180005ba0: __scrt_dllmain_exception_filter ====================
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 && a2 == 1 )
    a4(a1, 0, a3);
  return o__seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180005c08: __scrt_dllmain_uninitialize_c ====================
int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
    return execute_onexit_table(&module_local_atexit_table);
  result = _scrt_stub_for_is_c_termination_complete();
  if ( result == 0 )
    return o__cexit_0();
  return result;
}


// ==================== 0x180005c40: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180005c5c: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v2) == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0);
    return 0;
  }
  return 1;
}


// ==================== 0x180005c9c: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180005D26LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&module_local_atexit_table) != 0
           || initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x180005d30: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( _ImageBase != 23117 )
    return false;
  v2 = (_DWORD *)((char *)&_ImageBase + (int)off_18000003C);
  if ( *v2 != 17744 || *(__int16 *)((char *)&word_180000018 + (int)off_18000003C) != 523 )
    return false;
  v3 = a1 - (_QWORD)&_ImageBase;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)((char *)&word_180000014 + (int)off_18000003C) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)((char *)&word_180000006 + (int)off_18000003C)];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 != nullptr && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 != nullptr && v4[9] >= 0;
}


// ==================== 0x180005dd0: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180005dfc: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize_critical(v3);
  }
  return 1;
}


// ==================== 0x180005e2c: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180005e3c: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180005e4c: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  DWORD64 Rip; // rbx
  struct _RUNTIME_FUNCTION *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v10; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  _crt_debugger_hook();
  memset_0(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  ImageBase = 0;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v3 != nullptr )
  {
    EstablisherFrame = 0;
    HandlerData = nullptr;
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v10;
  memset_0(v6, 0, 0x98u);
  v7 = retaddr;
  v6[0] = 1073741845;
  v6[1] = 1;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v6;
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(nullptr);
  if ( UnhandledExceptionFilter(&ExceptionInfo) == 0 && !v4 )
    _crt_debugger_hook();
}


// ==================== 0x180006048: __isa_available_init ====================
int __cdecl _isa_available_init()
{
  int v5; // r11d
  int v6; // r9d
  int v7; // esi
  int v9; // r10d
  int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v23; // eax
  char v25; // [rsp+20h] [rbp+8h]

  _RAX = 0;
  __asm { cpuid }
  v5 = 0;
  v6 = _RBX;
  v7 = _RAX;
  _RAX = 1;
  v9 = _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  __asm { cpuid }
  v14 = _RCX;
  if ( (v6 ^ 0x756E6547 | v9) == 0
    && ((_memset_nt_threshold = -1, v15 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000, v15 == 67264)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v18 = _favor;
  }
  _RAX = 7;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v5 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v18 | 2;
  }
  _isa_available = 1;
  _isa_enabled = 2;
  if ( (v14 & 0x100000) != 0 )
  {
    _isa_available = 2;
    _isa_enabled = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v25 = _RAX;
      if ( (_RAX & 6) == 6 )
      {
        v23 = _isa_enabled | 8;
        _isa_available = 3;
        _isa_enabled |= 8u;
        if ( (v5 & 0x20) != 0 )
        {
          _isa_available = 5;
          _isa_enabled = v23 | 0x20;
          if ( (v5 & 0xD0030000) == 0xD0030000 && (v25 & 0xE0) == 0xE0 )
          {
            _isa_enabled |= 0x40u;
            _isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1800061fc: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180006208: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180006236: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180006242: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000624e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000625a: _o___stdio_common_vswprintf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x180006266: __stdio_common_vswprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vswprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vswprintf_s(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x180006272: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000627e: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000628a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180006296: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800062a2: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800062ae: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800062d4: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, nullptr, Args);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x18000633c: swprintf_s ====================
int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x18000638e: __tailMerge_fltlib_dll ====================
__int64 __fastcall _tailMerge_fltlib_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_fltlib_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x18000640d: __imp_load_FilterGetDosName ====================
__int64 __fastcall load_FilterGetDosName(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_fltlib_dll(a1, a2, a3, a4);
}


// ==================== 0x180006419: __tailMerge_ext_ms_win_cng_rng_l1_1_1_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_cng_rng_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_cng_rng_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180006498: __imp_load_ProcessPrngGuid ====================
__int64 __fastcall load_ProcessPrngGuid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_cng_rng_l1_1_1_dll(a1, a2, a3, a4);
}


// ==================== 0x1800064ac: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800064b8: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800064d0: AddVirtualDiskParent ====================
__int64 __fastcall AddVirtualDiskParent(HANDLE hFile, LPCWSTR lpFileName)
{
  DWORD v3; // ebx
  DWORD v4; // esi
  _DWORD *Heap; // rax
  void *v6; // rdi
  _WORD *v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  char *v11; // r9
  __int16 v12; // ax
  _WORD *v13; // rax
  PVOID P[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+18h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+20h] BYREF

  NumberOfBytesTransferred = 0;
  P[0] = nullptr;
  v16 = 0;
  v3 = ValidateFile(lpFileName, (__int64)P, (__int64)&v16);
  if ( v3 == 0 )
  {
    if ( v16 >= 0xFFFFFFF4 )
    {
      v3 = 0x80070216;
    }
    else
    {
      v4 = v16 + 12;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v16 + 12);
      v6 = Heap;
      if ( Heap != nullptr )
      {
        *Heap = 1;
        v7 = Heap + 3;
        Heap[1] = 12;
        v8 = v16;
        Heap[2] = v16;
        v9 = v8 >> 1;
        if ( v9 != 0 )
        {
          v10 = 2147483646 - v9;
          v11 = (char *)((char *)P[0] - (char *)v7);
          do
          {
            if ( v10 + v9 == 0 )
              break;
            v12 = *(_WORD *)((char *)v7 + (_QWORD)v11);
            if ( v12 == 0 )
              break;
            *v7++ = v12;
            --v9;
          }
          while ( v9 != 0 );
          v13 = v7 - 1;
          if ( v9 != 0 )
            v13 = v7;
          *v13 = 0;
          v3 = v9 == 0 ? 0x8007007A : 0;
          if ( v3 == 0 )
            v3 = IssueSynchronousDeviceIoControl(hFile, 0x2D19D4u, v6, v4, nullptr, 0, &NumberOfBytesTransferred);
        }
        else
        {
          v3 = 0x80070057;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      }
      else
      {
        v3 = 14;
      }
    }
  }
  if ( P[0] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_85e0a3304b5a3234497f7b31e72d2481_Traceguids, v3);
  }
  return v3;
}


// ==================== 0x1800066f0: WppControlCallback ====================
__int64 __fastcall WppControlCallback(
        WMIDPREQUESTCODE RequestCode,
        _QWORD *RequestContext,
        ULONG *BufferSize,
        PVOID Buffer)
{
  TRACEHANDLE TraceLoggerHandle; // rdi
  ULONG TraceEnableFlags; // eax
  UCHAR TraceEnableLevel; // si

  *BufferSize = 0;
  if ( RequestCode != WMI_ENABLE_EVENTS )
  {
    if ( RequestCode != WMI_DISABLE_EVENTS )
      return 87;
    TraceLoggerHandle = 0;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(Buffer);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*((_BYTE *)RequestContext + 26) & 2) != 0 && RequestContext[2] != 0 )
    RequestContext = (_QWORD *)RequestContext[2];
  *((_DWORD *)RequestContext + 7) = TraceEnableFlags;
  RequestContext[2] = TraceLoggerHandle;
  *((_BYTE *)RequestContext + 25) = TraceEnableLevel;
  return 0;
}


// ==================== 0x180006788: CreateVhdSetRsvd ====================
__int64 __fastcall CreateVhdSetRsvd(
        wchar_t *Str,
        __int64 a2,
        VIRTUAL_DISK_ACCESS_MASK a3,
        void *a4,
        int a5,
        ULONG ProviderSpecificFlags,
        __int64 a7,
        LPCWSTR lpExistingFileName,
        int a9,
        __int64 *a10)
{
  __int64 v10; // rsi
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  ULONGLONG v20; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  DWORD BackingFilePath; // eax
  __int64 v24; // rdx
  int v25; // r8d
  const WCHAR *v26; // rdi
  DWORD v27; // ebx
  DWORD LastError; // eax
  _QWORD *v29; // rcx
  int v30; // edx
  char v31; // r12
  __int64 *v32; // r15
  DWORD v33; // eax
  DWORD v34; // eax
  char v35; // al
  int v36; // esi
  char v38; // [rsp+51h] [rbp-AFh]
  HANDLE hFile; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  VIRTUAL_DISK_ACCESS_MASK VirtualDiskAccessMask; // [rsp+80h] [rbp-80h]
  PCWSTR Path; // [rsp+88h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A8h] [rbp-58h]
  struct _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  struct _CREATE_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+C0h] [rbp-40h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+180h] [rbp+80h] BYREF
  __int64 v52[2]; // [rsp+198h] [rbp+98h]

  hObject = (HANDLE)-1LL;
  v10 = -1;
  hFile = (HANDLE)-1LL;
  VirtualDiskAccessMask = a3;
  v52[0] = a2;
  *((_DWORD *)&Parameters.Version + 1) = 0;
  SecurityDescriptor = a4;
  v42 = a10;
  v38 = 0;
  DestinationString = 0;
  *(_OWORD *)P = 0;
  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  memset_0(&Parameters, 0, 0xB4u);
  v47 = 0;
  Path = nullptr;
  v43 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SZdd(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (a5 & 8) != 0, (a5 & 0x40) != 0);
  }
  *a10 = -1;
  RtlInitUnicodeString(&DestinationString, Str);
  if ( *(int *)a7 < 3 )
  {
    VirtualStorageType.DeviceId = 3;
    VirtualStorageType.VendorId = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  }
  else
  {
    v13 = *(_OWORD *)(a7 + 136);
    *(_DWORD *)&VirtualStorageType.VendorId.Data4[4] = *(_DWORD *)(a7 + 152);
    *(_OWORD *)&VirtualStorageType.DeviceId = v13;
  }
  v14 = *(_OWORD *)(a7 + 16);
  *(_OWORD *)&Parameters.Version = *(_OWORD *)a7;
  v15 = *(_OWORD *)(a7 + 32);
  *(_OWORD *)Parameters.Version4.UniqueId.Data4 = v14;
  v16 = *(_OWORD *)(a7 + 48);
  *(_OWORD *)&Parameters.Version4.BlockSizeInBytes = v15;
  v17 = *(_OWORD *)(a7 + 64);
  *(_OWORD *)&Parameters.Version4.ParentPath = v16;
  v18 = *(_OWORD *)(a7 + 80);
  *(_OWORD *)&Parameters.Version4.OpenFlags = v17;
  v19 = *(_OWORD *)(a7 + 96);
  *(_OWORD *)Parameters.Version4.ParentVirtualStorageType.VendorId.Data4 = v18;
  *(_OWORD *)&Parameters.Version4.SourceVirtualStorageType.VendorId.Data2 = v19;
  *(_OWORD *)&Parameters.Version4.ResiliencyGuid.Data2 = *(_OWORD *)(a7 + 112);
  v20 = *(_QWORD *)(a7 + 176);
  v21 = *(_OWORD *)(a7 + 144);
  *(_OWORD *)&Parameters.Version4.SourceLimitPath = *(_OWORD *)(a7 + 128);
  v22 = *(_OWORD *)(a7 + 160);
  *(_OWORD *)&Parameters.Version4.BackingStorageType.VendorId.Data2 = v21;
  *(_OWORD *)&Parameters.Version4.PmemAddressAbstractionType.Data2 = v22;
  Parameters.Version4.DataAlignment = v20;
  if ( Parameters.Version >= CREATE_VIRTUAL_DISK_VERSION_2 )
    Parameters.Version2.OpenFlags &= ~0x40u;
  BackingFilePath = GetBackingFilePath(Str, (__int64)&Path, (__int64)&v43);
  v26 = Path;
  v27 = BackingFilePath;
  if ( BackingFilePath != 0 )
    goto LABEL_43;
  if ( lpExistingFileName != nullptr )
  {
    if ( (a5 & 0x40) != 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, v25, (_DWORD)lpExistingFileName, (__int64)Path);
      }
      if ( !MoveFileW(lpExistingFileName, v26) )
      {
        LastError = GetLastError();
        v27 = LastError;
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v30 = 12;
LABEL_24:
          WPP_SF_SSd(v29[2], v30, v25, (_DWORD)lpExistingFileName, (__int64)v26, LastError);
          v29 = WPP_GLOBAL_Control;
        }
LABEL_25:
        v31 = 0;
        goto LABEL_26;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, v25, (_DWORD)lpExistingFileName, (__int64)Path);
      }
      if ( !CopyFileExW(lpExistingFileName, v26, nullptr, nullptr, nullptr, 0x8000u) )
      {
        LastError = GetLastError();
        v27 = LastError;
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_25;
        }
        v30 = 14;
        goto LABEL_24;
      }
    }
    v38 = 1;
    goto LABEL_38;
  }
  v27 = CreateVirtualDisk(
          &VirtualStorageType,
          Path,
          VirtualDiskAccessMask,
          SecurityDescriptor,
          (CREATE_VIRTUAL_DISK_FLAG)(a5 & 0xFFFFFFBD),
          ProviderSpecificFlags,
          &Parameters,
          nullptr,
          &hObject);
  if ( v27 != 0 )
  {
LABEL_43:
    v31 = 0;
LABEL_44:
    v29 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v38 = 1;
  CloseHandle(hObject);
LABEL_38:
  v27 = ConvertVhdxToVhdSetRsvd((__int64)v26, v52[0]);
  if ( v27 != 0 )
    goto LABEL_43;
  v31 = 1;
  v27 = ConstructRsvdPathToFile((__int64)&DestinationString, (__int64)P);
  if ( v27 != 0 )
    goto LABEL_44;
  v33 = OpenPathForRsvd(P, v24, &hFile);
  v10 = (__int64)hFile;
  v27 = v33;
  if ( v33 != 0 )
    goto LABEL_44;
  if ( (a5 & 8) != 0 )
    goto LABEL_27;
  *(_OWORD *)v52 = 0;
  v34 = DeleteVhdSetSnapshotRsvd(hFile);
  v29 = WPP_GLOBAL_Control;
  v27 = v34;
LABEL_26:
  if ( v27 == 0 )
  {
LABEL_27:
    v32 = v42;
    *v42 = v10;
    v10 = -1;
    v29 = WPP_GLOBAL_Control;
    hFile = (HANDLE)-1LL;
    goto LABEL_46;
  }
LABEL_45:
  v32 = v42;
LABEL_46:
  if ( P[1] != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    v29 = WPP_GLOBAL_Control;
    v10 = (__int64)hFile;
    v26 = Path;
  }
  if ( v10 != -1 )
  {
    CloseHandle((HANDLE)v10);
    v29 = WPP_GLOBAL_Control;
  }
  if ( v27 == 0 )
  {
    v36 = (int)Str;
    goto LABEL_66;
  }
  if ( v31 != 0 )
  {
    if ( (a5 & 0x40) == 0 )
    {
      v36 = (int)Str;
      DeleteFileW(Str);
      v29 = WPP_GLOBAL_Control;
      goto LABEL_60;
    }
    if ( MoveFileW(v26, lpExistingFileName) )
    {
      v29 = WPP_GLOBAL_Control;
    }
    else
    {
      v35 = GetLastError();
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, v25, (_DWORD)v26, (__int64)lpExistingFileName, v35);
        v29 = WPP_GLOBAL_Control;
      }
    }
  }
  v36 = (int)Str;
LABEL_60:
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
    v29 = WPP_GLOBAL_Control;
  }
  if ( v38 != 0 )
  {
    DeleteFileW(v26);
    v29 = WPP_GLOBAL_Control;
  }
LABEL_66:
  if ( v29 != &WPP_GLOBAL_Control && (*((_BYTE *)v29 + 28) & 0x20) != 0 && *((_BYTE *)v29 + 25) >= 4u )
    WPP_SF_SDq(v29[2], v24, v25, v36, v27, *v32);
  return v27;
}


// ==================== 0x180006da8: GetBackingFilePath ====================
__int64 __fastcall GetBackingFilePath(wchar_t *Str, __int64 a2, PWSTR *a3, _DWORD *a4, PWSTR *a5, _DWORD *a6)
{
  wchar_t *v7; // r13
  const wchar_t *v8; // r12
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned int v11; // ebx
  wchar_t *v12; // rax
  __int64 v13; // rdx
  int v14; // r15d
  __int64 v15; // rdi
  WCHAR *Heap; // rax
  void *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  WCHAR *v20; // rax
  __int64 v21; // rbx
  struct _UNICODE_STRING Destination; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING v24; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+90h] [rbp-70h]
  PWSTR *v26; // [rsp+98h] [rbp-68h]
  _DWORD *v27; // [rsp+A0h] [rbp-60h]
  PWSTR *v28; // [rsp+A8h] [rbp-58h]
  _DWORD *v29; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t Buffer[40]; // [rsp+D0h] [rbp-30h] BYREF

  *a3 = nullptr;
  Src = Str;
  *a4 = 0;
  v28 = a5;
  v29 = a6;
  *a5 = nullptr;
  *a6 = 0;
  v27 = a4;
  v26 = a3;
  Destination = 0;
  v24 = 0;
  v30 = 0;
  v7 = wcsrchr(Str, 0x5Cu);
  v8 = v7 + 1;
  if ( v7 == nullptr )
    v8 = Str;
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( v8[v10] != 0 );
  if ( v10 > 0xFFFF )
    goto LABEL_6;
  v12 = wcsrchr(v8, 0x2Eu);
  if ( v12 != nullptr )
  {
    do
      ++v9;
    while ( v12[v9] != 0 );
    if ( v9 > 0xFFFF )
      goto LABEL_6;
    LOWORD(v10) = v10 - v9;
  }
  if ( (unsigned __int16)(v10 + 6) < (unsigned __int16)v10
    || (unsigned int)(v14 = 2 * (unsigned __int16)(v10 + 6)) > 0xFFFF
    || (GenerateUniqueID((__int64)&v30, v13),
        swprintf_s(
          Buffer,
          0x26u,
          L"_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
          (unsigned int)v30,
          WORD2(v30),
          WORD3(v30),
          BYTE8(v30),
          BYTE9(v30),
          BYTE10(v30),
          BYTE11(v30),
          BYTE12(v30),
          BYTE13(v30),
          BYTE14(v30),
          HIBYTE(v30),
          *(_QWORD *)&Destination.Length),
        LOWORD(v15) = v14 + 76,
        (unsigned __int16)(v14 + 76) < (unsigned __int16)v14) )
  {
    v11 = 534;
    goto LABEL_25;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)(v14 + 76));
  Destination.Buffer = Heap;
  if ( Heap == nullptr )
    goto LABEL_15;
  Destination.MaximumLength = v14 + 76;
  memcpy_0(Heap, v8, 2LL * (unsigned __int16)v10);
  Destination.Length = 2 * v10;
  RtlAppendUnicodeToString(&Destination, Buffer);
  RtlAppendUnicodeToString(&Destination, L".avhdx");
  v17 = Src;
  v18 = ((char *)v7 - (_BYTE *)Src) >> 1;
  if ( v7 == nullptr
    || (unsigned __int64)(v19 = 2 * v18 + 2) <= 0xFFFF
    && (unsigned __int64)(v15 = Destination.MaximumLength + v19) <= 0xFFFF )
  {
    v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)v15);
    v24.Buffer = v20;
    if ( v20 != nullptr )
    {
      v24.Length = 0;
      v24.MaximumLength = v15;
      if ( v7 != nullptr )
      {
        v21 = 2 * v18 + 2;
        memcpy_0(v20, v17, v21);
        v24.Length = v21;
        memcpy_0((char *)v24.Buffer + (unsigned __int16)v21, Destination.Buffer, Destination.Length);
      }
      else
      {
        RtlAppendUnicodeStringToString(&v24, &Destination);
      }
      v11 = 0;
      *v26 = Destination.Buffer;
      *v27 = Destination.MaximumLength;
      *v28 = v24.Buffer;
      *v29 = v24.MaximumLength;
      return v11;
    }
LABEL_15:
    v11 = 14;
    goto LABEL_25;
  }
LABEL_6:
  v11 = 87;
LABEL_25:
  if ( Destination.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( v24.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24.Buffer);
  return v11;
}


// ==================== 0x180007134: SetSparseAttribute ====================
__int64 __fastcall SetSparseAttribute(void *a1)
{
  unsigned int v1; // ebx
  DWORD LastError; // eax
  char v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v4 = 1;
  v1 = DeviceIoControl(a1, 0x900C4u, &v4, 1u, nullptr, 0, &v5, nullptr);
  if ( v1 == 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LastError = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_0a153a6dcad731a9943f71b10be1e25e_Traceguids, LastError);
  }
  return v1;
}


// ==================== 0x1800071d8: StringCchLengthW ====================
HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( psz == nullptr || cchMax > 0x7FFFFFFF )
  {
    result = -2147024809;
LABEL_13:
    if ( pcchLength != nullptr )
      *pcchLength = 0;
    return result;
  }
  for ( i = cchMax; i != 0; --i )
  {
    if ( *psz == 0 )
      break;
    ++psz;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( pcchLength != nullptr )
  {
    if ( i != 0 )
      *pcchLength = cchMax - i;
    else
      *pcchLength = 0;
  }
  if ( i == 0 )
    goto LABEL_13;
  return result;
}


// ==================== 0x180007244: ValidateDifferencingRequestedSize ====================
__int64 __fastcall ValidateDifferencingRequestedSize(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 0;
  if ( a2 == 0 )
    return 0;
  result = ComputeSmallestSafeVirtualSize(a1, &v5, &v6);
  if ( (_DWORD)result == -1069940698 )
  {
    v4 = v5;
  }
  else
  {
    if ( (_DWORD)result != 0 )
      return result;
    v4 = v6;
  }
  return a2 < v4 ? 0xC03A0017 : 0;
}


// ==================== 0x180007668: ComputeSmallestSafeVirtualSize ====================
__int64 __fastcall ComputeSmallestSafeVirtualSize(void *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp-18h] BYREF
  __int64 v3; // [rsp+38h] [rbp-10h] BYREF

  v2 = 0;
  result = ParseVirtualDiskPartitionTable(a1, (__int64)&v2, (__int64)&v3);
  if ( (_DWORD)result == 0 )
    return 3225026598LL;
  return result;
}


// ==================== 0x1800076c0: GetAllAttachedVirtualDiskPhysicalPaths ====================
DWORD __stdcall GetAllAttachedVirtualDiskPhysicalPaths(PULONG PathsBufferSizeInBytes, PWSTR PathsBuffer)
{
  unsigned int *Heap; // r14
  __int64 v5; // rdi
  DWORD VirtualDiskShimForFile; // ebx
  DWORD v7; // eax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  __m128i v11; // [rsp+4Ch] [rbp-14h]
  int InBuffer; // [rsp+90h] [rbp+30h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+A0h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+A8h] [rbp+48h] BYREF

  InBuffer = 0;
  NumberOfBytesTransferred = 0;
  lpFileName = nullptr;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids);
  }
  hObject = (HANDLE)-1LL;
  Heap = nullptr;
  LODWORD(v5) = 10;
  if ( PathsBufferSizeInBytes == nullptr || PathsBuffer == nullptr && *PathsBufferSizeInBytes != 0 )
  {
    VirtualDiskShimForFile = 87;
LABEL_7:
    *PathsBufferSizeInBytes = v5;
    goto LABEL_32;
  }
  if ( *PathsBufferSizeInBytes < 2 )
  {
    VirtualDiskShimForFile = 122;
    goto LABEL_7;
  }
  v10 = 2;
  v11 = (__m128i)VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  VirtualDiskShimForFile = FindVirtualDiskShimForFile(
                             nullptr,
                             1,
                             (void **)&lpFileName,
                             (__int64)&v10,
                             (__int64 *)&hObject);
  if ( VirtualDiskShimForFile != 0 )
  {
LABEL_30:
    *PathsBufferSizeInBytes = v5;
    if ( Heap == nullptr )
      goto LABEL_32;
    goto LABEL_31;
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xAu);
  if ( Heap == nullptr )
  {
LABEL_16:
    VirtualDiskShimForFile = 14;
    goto LABEL_7;
  }
  InBuffer = 1;
  hObject = CreateFileW(lpFileName, 0x80000000, 7u, nullptr, 1u, 0x100000u, nullptr);
  if ( hObject != (HANDLE)-1LL )
  {
    while ( 1 )
    {
      v7 = IssueSynchronousDeviceIoControl(hObject, 0x2D19DCu, &InBuffer, 4u, Heap, v5, &NumberOfBytesTransferred);
      VirtualDiskShimForFile = v7;
      if ( v7 == 0 && (unsigned int)v5 >= NumberOfBytesTransferred )
        break;
      if ( v7 != 234 )
        goto LABEL_30;
      v5 = Heap[1];
      if ( (unsigned int)v5 < 8 )
      {
        VirtualDiskShimForFile = 13;
        goto LABEL_30;
      }
      if ( *PathsBufferSizeInBytes < (unsigned __int64)(v5 - 8) )
      {
        VirtualDiskShimForFile = 122;
        goto LABEL_30;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v5);
      if ( Heap == nullptr )
        goto LABEL_16;
    }
    if ( PathsBuffer != nullptr )
      memcpy_0(PathsBuffer, Heap + 2, (unsigned int)v5 - 8LL);
    goto LABEL_30;
  }
  VirtualDiskShimForFile = GetLastError();
  *PathsBufferSizeInBytes = 10;
LABEL_31:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_32:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( lpFileName != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpFileName);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      &WPP_6afab5048b663292b11c40fad9d08467_Traceguids,
      VirtualDiskShimForFile);
  }
  return VirtualDiskShimForFile;
}


// ==================== 0x1800079a4: GetNtDiskNumber ====================
ULONG __fastcall GetNtDiskNumber(PCWSTR SourceString, __int64 a2)
{
  int Status; // ebx
  __int64 v4; // rcx
  int v5; // eax
  HANDLE EventHandle; // [rsp+60h] [rbp-29h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  __int64 OutputBuffer; // [rsp+C0h] [rbp+37h] BYREF
  int v13; // [rsp+C8h] [rbp+3Fh]

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  OutputBuffer = 0;
  v13 = 0;
  FileHandle = (HANDLE)-1LL;
  EventHandle = (HANDLE)-1LL;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = NtCreateFile(&FileHandle, 0x80u, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 7u, 1u, 0, nullptr, 0);
  if ( Status >= 0 )
  {
    Status = NtCreateEvent(&EventHandle, 0x1F0003u, nullptr, SynchronizationEvent, 0);
    if ( Status >= 0 )
    {
      Status = NtDeviceIoControlFile(
                 FileHandle,
                 EventHandle,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 0x2D1080u,
                 nullptr,
                 0,
                 &OutputBuffer,
                 0xCu);
      if ( Status == 259 )
      {
        NtWaitForSingleObject(EventHandle, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        if ( (unsigned int)OutputBuffer <= 0x24 && (v4 = 0x1000000084LL, _bittest64(&v4, (unsigned __int8)OutputBuffer)) )
        {
          Status = 0;
          v5 = v13;
          *(_QWORD *)a2 = OutputBuffer;
          *(_DWORD *)(a2 + 8) = v5;
        }
        else
        {
          Status = -1073741811;
        }
      }
    }
  }
  if ( (char *)EventHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    NtClose(EventHandle);
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    NtClose(FileHandle);
  return RtlNtStatusToDosError(Status);
}


// ==================== 0x180007bb4: GetParentVhdFileName ====================
__int64 __fastcall GetParentVhdFileName(HANDLE hFile, _QWORD *a2)
{
  unsigned int v3; // edi
  unsigned int VirtualDiskInformationFromDriver; // eax
  unsigned int v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rax
  SIZE_T v10; // rsi
  PVOID v11; // rax

  v3 = 32;
  VirtualDiskInformationFromDriver = GetVirtualDiskInformationFromDriver(hFile, 0);
  v6 = VirtualDiskInformationFromDriver;
  if ( VirtualDiskInformationFromDriver != 0 )
  {
    if ( VirtualDiskInformationFromDriver != 122 )
      return v6;
    v3 = 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v3);
  v8 = Heap;
  if ( Heap != nullptr )
  {
    *Heap = 3;
    v6 = GetVirtualDiskInformationFromDriver(hFile, 0);
    if ( v6 == 0 )
    {
      if ( v8[2] != 0 )
      {
        v9 = -1;
        do
          ++v9;
        while ( *((_WORD *)v8 + v9 + 6) != 0 );
        v10 = 2 * v9 + 2;
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        *a2 = v11;
        if ( v11 != nullptr )
        {
          memcpy_0(v11, v8 + 3, v10);
          v6 = 0;
        }
        else
        {
          v6 = 14;
        }
      }
      else
      {
        v6 = 0xC03A000D;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  else
  {
    return 14;
  }
  return v6;
}


// ==================== 0x180007d10: GetVirtualDiskInformation ====================
DWORD __stdcall GetVirtualDiskInformation(
        HANDLE VirtualDiskHandle,
        PULONG VirtualDiskInfoSize,
        PGET_VIRTUAL_DISK_INFO VirtualDiskInfo,
        PULONG SizeUsed)
{
  _QWORD *v8; // rcx
  DWORD VirtualDiskInformationFromDriver; // ebx

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( (char *)VirtualDiskHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    if ( VirtualDiskInfoSize == nullptr || *VirtualDiskInfoSize < 0x20 || VirtualDiskInfo == nullptr )
    {
      VirtualDiskInformationFromDriver = 87;
      goto LABEL_19;
    }
    if ( SizeUsed != nullptr )
      *SizeUsed = 32;
    if ( VirtualDiskInfo->Version == GET_VIRTUAL_DISK_INFO_SMALLEST_SAFE_VIRTUAL_SIZE )
    {
      VirtualDiskInformationFromDriver = ComputeSmallestSafeVirtualSize(VirtualDiskHandle);
      if ( VirtualDiskInformationFromDriver != 0 )
        goto LABEL_14;
      VirtualDiskInfo->Size.VirtualSize = 0;
    }
    else
    {
      VirtualDiskInformationFromDriver = GetVirtualDiskInformationFromDriver(VirtualDiskHandle, (__int64)SizeUsed);
      if ( VirtualDiskInformationFromDriver != 0 )
      {
LABEL_14:
        v8 = WPP_GLOBAL_Control;
        goto LABEL_19;
      }
    }
    VirtualDiskInformationFromDriver = 0;
LABEL_21:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_22;
  }
  VirtualDiskInformationFromDriver = 6;
LABEL_19:
  if ( SizeUsed != nullptr )
  {
    *SizeUsed = 0;
    goto LABEL_21;
  }
LABEL_22:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d(v8[2], 11, &WPP_6afab5048b663292b11c40fad9d08467_Traceguids, VirtualDiskInformationFromDriver);
  return VirtualDiskInformationFromDriver;
}


// ==================== 0x180007e44: GetVirtualDiskInformationFromDriver ====================
__int64 __fastcall GetVirtualDiskInformationFromDriver(HANDLE hFile, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
  DWORD v6; // r14d
  unsigned int v9; // r13d
  DWORD v10; // esi
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned __int8 *Heap; // rbx
  _DWORD *v24; // r14
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // eax
  int v31; // eax
  const wchar_t *v32; // r15
  size_t v33; // r11
  HRESULT v34; // eax
  size_t v35; // rcx
  int v36; // r15d
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-18h] BYREF
  size_t v44; // [rsp+50h] [rbp-10h]
  int InBuffer; // [rsp+98h] [rbp+38h] BYREF

  v6 = 32;
  NumberOfBytesTransferred = 0;
  pcchLength = 0;
  v9 = 0;
  v44 = 0;
  if ( a2 < 0x20 )
    return 87;
  v11 = *a3;
  v10 = 14;
  if ( (int)*a3 > 8 )
  {
    v18 = v11 - 9;
    if ( v18 != 0 )
    {
      v19 = v18 - 1;
      if ( v19 != 0 )
      {
        v20 = v19 - 2;
        if ( v20 != 0 )
        {
          v21 = v20 - 1;
          if ( v21 != 0 )
          {
            v22 = v21 - 1;
            if ( v22 != 0 )
            {
              if ( v22 != 1 )
                return 87;
              v9 = a2 - 18;
              InBuffer = 15;
              v6 = a2 - 18 + 32;
            }
            else
            {
              InBuffer = 14;
            }
          }
          else
          {
            InBuffer = 13;
          }
        }
        else
        {
          InBuffer = 12;
        }
      }
      else
      {
        InBuffer = 10;
      }
    }
    else
    {
      InBuffer = 9;
    }
LABEL_32:
    Heap = (unsigned __int8 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( Heap == nullptr )
      return v10;
    v10 = IssueSynchronousDeviceIoControl(hFile, 0x2D1940u, &InBuffer, 4u, Heap, v6, &NumberOfBytesTransferred);
    if ( v10 != 0 )
    {
LABEL_75:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v10;
    }
    v24 = a5;
    if ( a5 != nullptr )
      *a5 = 32;
    v25 = *a3;
    if ( (int)*a3 > 8 )
    {
      v37 = v25 - 9;
      if ( v37 == 0 )
      {
        a3[2] = *((_DWORD *)Heap + 2);
        a3[3] = *((_DWORD *)Heap + 3);
        a3[4] = Heap[16];
        goto LABEL_75;
      }
      v38 = v37 - 1;
      if ( v38 == 0 || (v39 = v38 - 2) == 0 )
      {
LABEL_44:
        v30 = *((_DWORD *)Heap + 2);
LABEL_45:
        a3[2] = v30;
        goto LABEL_75;
      }
      v40 = v39 - 1;
      if ( v40 != 0 )
      {
        if ( v40 == 1 )
          goto LABEL_58;
        if ( Heap[8] == 0 )
        {
          *((_QWORD *)a3 + 1) = 0;
          *((_WORD *)a3 + 8) = 0;
          goto LABEL_75;
        }
        a3[2] = 1;
        a3[3] = Heap[10] != 0;
        if ( Heap[9] != 0 )
        {
          if ( *((_DWORD *)Heap + 3) <= v9 )
          {
            memcpy_0(a3 + 4, Heap + 16, *((unsigned int *)Heap + 3));
            *((_WORD *)a3 + ((unsigned __int64)*((unsigned int *)Heap + 3) >> 1) + 8) = 0;
          }
          else
          {
            v10 = 1359;
          }
          goto LABEL_75;
        }
        if ( a4 != nullptr )
        {
          v31 = *((_DWORD *)Heap + 3) + 18;
          goto LABEL_49;
        }
LABEL_50:
        v10 = 122;
        goto LABEL_75;
      }
    }
    else if ( v25 != 8 )
    {
      v26 = v25 - 1;
      if ( v26 == 0 )
      {
        *((_QWORD *)a3 + 1) = *((_QWORD *)Heap + 1);
        *((_QWORD *)a3 + 2) = *((_QWORD *)Heap + 2);
        a3[6] = *((_DWORD *)Heap + 6);
        a3[7] = *((_DWORD *)Heap + 7);
        goto LABEL_75;
      }
      v27 = v26 - 1;
      if ( v27 == 0 )
        goto LABEL_58;
      v28 = v27 - 1;
      if ( v28 != 0 )
      {
        v29 = v28 - 1;
        if ( v29 != 0 )
        {
          if ( v29 == 2 )
          {
            *(_OWORD *)(a3 + 2) = *(_OWORD *)(Heap + 8);
            a3[6] = *((_DWORD *)Heap + 6);
            goto LABEL_75;
          }
          goto LABEL_44;
        }
LABEL_58:
        *(__m128i *)(a3 + 2) = *(__m128i *)(Heap + 8);
        goto LABEL_75;
      }
      a3[2] = Heap[8];
      if ( Heap[9] != 0 )
      {
        v32 = (const wchar_t *)(Heap + 16);
        v33 = (unsigned __int64)v9 >> 1;
        do
        {
          v34 = StringCchLengthW(v32, v33, &pcchLength);
          if ( v34 < 0 )
          {
            v10 = v34 & 0x80007FFF | 0x401C0000;
            goto LABEL_75;
          }
          v35 = ++pcchLength + v44;
          v44 = v35;
          v32 += pcchLength;
        }
        while ( *v32 != 0 );
        if ( v33 < 2 )
          goto LABEL_50;
        v36 = 2 * v35 + 2;
        memcpy_0(a3 + 3, Heap + 16, 2 * v35 + 2);
        if ( v24 != nullptr )
          *v24 += v36;
        goto LABEL_75;
      }
      if ( a4 != nullptr )
      {
        v31 = *((_DWORD *)Heap + 3) + 32;
LABEL_49:
        *a4 = v31;
        goto LABEL_50;
      }
      goto LABEL_50;
    }
    v30 = Heap[8];
    goto LABEL_45;
  }
  if ( v11 == 8 )
  {
    InBuffer = 8;
    goto LABEL_32;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    InBuffer = 0;
    goto LABEL_32;
  }
  v13 = v12 - 1;
  if ( v13 == 0 )
  {
    InBuffer = 1;
    goto LABEL_32;
  }
  v14 = v13 - 1;
  if ( v14 == 0 )
  {
    InBuffer = 2;
    v9 = a2 - 32;
    v6 = a2;
    goto LABEL_32;
  }
  v15 = v14 - 1;
  if ( v15 == 0 )
  {
    InBuffer = 3;
    goto LABEL_32;
  }
  v16 = v15 - 1;
  if ( v16 == 0 )
  {
    InBuffer = 4;
    goto LABEL_32;
  }
  v17 = v16 - 1;
  if ( v17 == 0 )
  {
    InBuffer = 6;
    goto LABEL_32;
  }
  if ( v17 == 1 )
  {
    InBuffer = 7;
    goto LABEL_32;
  }
  return 87;
}


// ==================== 0x180008208: ParseVirtualDiskPartitionTable ====================
__int64 __fastcall ParseVirtualDiskPartitionTable(
        HANDLE hFile,
        _DWORD *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 *v6; // r13
  int v9; // r12d
  unsigned int VirtualDiskInformationFromDriver; // ebx
  char *Heap; // rdi
  unsigned __int64 v12; // r14
  int v13; // r9d
  int v14; // r10d
  unsigned int v15; // r8d
  unsigned __int64 v16; // r15
  char v17; // al
  int v18; // ecx
  int v19; // eax
  unsigned __int64 v20; // rcx
  char *v21; // rsi
  ULONG v22; // r8d
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  int v27; // ebx
  ULONG v28; // r8d
  unsigned int i; // r8d
  UCHAR *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  ULONG v37; // [rsp+30h] [rbp-78h]
  UCHAR *v38; // [rsp+38h] [rbp-70h]
  unsigned __int64 v39; // [rsp+40h] [rbp-68h]
  __int128 v40; // [rsp+48h] [rbp-60h] BYREF
  __int128 v41; // [rsp+58h] [rbp-50h]
  int v43; // [rsp+C0h] [rbp+18h]

  v6 = a5;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v40 = 0;
  *a6 = 0;
  v9 = 0;
  v43 = 0;
  v41 = 0;
  LODWORD(v40) = 1;
  VirtualDiskInformationFromDriver = GetVirtualDiskInformationFromDriver(hFile, 0x20u, &v40, nullptr, nullptr);
  if ( VirtualDiskInformationFromDriver == 0 )
  {
    *a3 = *((_QWORD *)&v40 + 1);
    if ( HIDWORD(v41) > 0x10000 )
      return 0;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20000u);
    if ( Heap == nullptr )
      return 14;
    VirtualDiskInformationFromDriver = ReadRawDataFromVirtualDisk(hFile);
    if ( VirtualDiskInformationFromDriver != 0 )
    {
LABEL_62:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return VirtualDiskInformationFromDriver;
    }
    if ( *((_WORD *)Heap + 255) == 0xAA55
      && (unsigned __int8)(Heap[446] - 1) > 0x7Eu
      && (unsigned __int8)(Heap[462] - 1) > 0x7Eu
      && (unsigned __int8)(Heap[478] - 1) > 0x7Eu
      && (unsigned __int8)(Heap[494] - 1) > 0x7Eu )
    {
      v12 = HIDWORD(v41);
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 3145728;
      while ( v15 < 4 )
      {
        v17 = Heap[16 * v15 + 450];
        if ( v17 != 0 )
        {
          if ( v17 == 66 )
            goto LABEL_61;
          if ( v17 == -18 )
          {
            v14 = 1;
          }
          else
          {
            v18 = *(_DWORD *)&Heap[16 * v15 + 454];
            if ( v18 == 0 || *(_DWORD *)&Heap[16 * v15 + 458] == 0 )
              goto LABEL_61;
            v13 = 1;
            if ( v17 == 5 || v17 == 15 )
            {
              v19 = 2;
            }
            else
            {
              *a5 = (unsigned int)(v12 * v18);
              *a6 = (unsigned int)(*(_DWORD *)&Heap[16 * v15 + 458] * v12);
              v19 = 1;
            }
            v9 += v19;
            v43 = v9;
            v20 = v12
                * (*(unsigned int *)&Heap[16 * v15 + 454] + (unsigned __int64)*(unsigned int *)&Heap[16 * v15 + 458]);
            if ( v20 + 0x100000 >= v20 && v20 + 0x100000 <= *((_QWORD *)&v40 + 1) )
              v20 += 0x100000LL;
            if ( v20 <= v16 )
              v20 = v16;
            v16 = v20;
          }
        }
        ++v15;
      }
      if ( v14 == 0 )
        goto LABEL_58;
      if ( v13 == 0 )
      {
        v21 = &Heap[v12];
        if ( *(_QWORD *)&Heap[v12] == 0x5452415020494645LL )
        {
          v22 = *((_DWORD *)v21 + 3);
          if ( v22 <= (unsigned int)v12 )
          {
            v23 = *((_DWORD *)v21 + 4);
            *((_DWORD *)v21 + 4) = 0;
            if ( RtlComputeCrc32(0, (PUCHAR)&Heap[v12], v22) == v23 )
            {
              v24 = *((unsigned int *)v21 + 20);
              *((_DWORD *)v21 + 4) = v23;
              if ( (unsigned int)(v24 - 1) <= 0x4FF )
              {
                v25 = *((unsigned int *)v21 + 21);
                if ( (unsigned int)(v25 - 48) <= 0x4D0 )
                {
                  v26 = v24 * v25;
                  if ( v26 <= 0xFFFFFFFF && 2 * (0x10000 - (int)v12) >= (unsigned int)v26 )
                  {
                    v27 = *((_DWORD *)v21 + 22);
                    v28 = ~(v12 - 1) & (v26 + v12 - 1);
                    v37 = v28;
                    v39 = (-1LL - v28 - v12) / v12;
                    v38 = (UCHAR *)&Heap[(unsigned int)(2 * v12)];
                    if ( RtlComputeCrc32(0, v38, v28) == v27 )
                    {
                      for ( i = 0; i < *((_DWORD *)v21 + 20); ++i )
                      {
                        v30 = &v38[*((_DWORD *)v21 + 21) * i];
                        v31 = *(_QWORD *)v30;
                        if ( *(_QWORD *)v30 == 0 )
                          v31 = *((_QWORD *)v30 + 1);
                        if ( v31 != 0 )
                        {
                          v32 = *(_QWORD *)v30 - 0x42E07E8F5808C8AALL;
                          if ( *(_QWORD *)v30 == 0x42E07E8F5808C8AALL )
                            v32 = *((_QWORD *)v30 + 1) + 0x4C30CBFB161E2D7BLL;
                          if ( v32 == 0 || *((_QWORD *)v30 + 5) >= v39 )
                            goto LABEL_61;
                          v33 = *(_QWORD *)v30 - 0x4433B9E5EBD0A0A2LL;
                          if ( *(_QWORD *)v30 == 0x4433B9E5EBD0A0A2LL )
                            v33 = *((_QWORD *)v30 + 1) + 0x3866D94849973F79LL;
                          if ( v33 == 0 )
                          {
                            v34 = *((_QWORD *)v30 + 4) * v12;
                            ++v43;
                            *a5 = v34;
                            *a6 = v12 * (*((_QWORD *)v30 + 5) + 1LL) - v34;
                          }
                          v35 = (unsigned int)v12 + v37 + v12 * (*((_QWORD *)v30 + 5) + 1LL);
                          if ( v35 > v16 )
                            v16 = v35;
                        }
                      }
                      v9 = v43;
                      v6 = a5;
LABEL_58:
                      if ( v9 != 1 )
                      {
                        *v6 = 0;
                        *a6 = 0;
                      }
                      *a2 = 1;
                      *a4 = v16;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_61:
    VirtualDiskInformationFromDriver = 0;
    goto LABEL_62;
  }
  return VirtualDiskInformationFromDriver;
}


// ==================== 0x1800086c0: QueryChangesVirtualDisk ====================
__int64 __fastcall QueryChangesVirtualDisk(
        HANDLE hFile,
        _WORD *Src,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _QWORD *a8)
{
  DWORD v12; // ebx
  unsigned __int64 v13; // r8
  DWORD v14; // ebx
  _DWORD *Heap; // rax
  _DWORD *v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD InBuffer[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[520]; // [rsp+78h] [rbp-88h] BYREF

  memset_0(v24, 0, 0x200u);
  if ( a5 != 0 )
    return 87;
  v13 = -1;
  do
    ++v13;
  while ( Src[v13] != 0 );
  if ( v13 > 0x100 )
    return 87;
  v23 = 0;
  InBuffer[1] = a4;
  InBuffer[0] = a3;
  InBuffer[2] = 0x3800000000LL;
  *(_OWORD *)&InBuffer[4] = 0;
  InBuffer[3] = (unsigned __int16)(2 * v13);
  memcpy_0(v24, Src, 2 * v13);
  if ( *a7 > 0xAAAAAA9 )
  {
    return 87;
  }
  else
  {
    v14 = 24 * *a7 + 16;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v16 = Heap;
    if ( Heap != nullptr )
    {
      v12 = IssueSynchronousDeviceIoControl(hFile, 0x2D19E8u, InBuffer, 0x238u, Heap, v14, nullptr);
      if ( v12 == 0 )
      {
        v17 = v16[2];
        if ( v17 <= *a7 )
        {
          v18 = 0;
          if ( v17 != 0 )
          {
            do
            {
              v19 = v18++;
              v20 = 3 * v19;
              *(_QWORD *)(a6 + 8 * v20) = *(_QWORD *)&v16[6 * v19 + 4];
              *(_QWORD *)(a6 + 8 * v20 + 8) = *(_QWORD *)&v16[6 * v19 + 6];
              *(_QWORD *)(a6 + 8 * v20 + 16) = 0;
            }
            while ( v18 < v16[2] );
          }
          v12 = 0;
          *a8 = *(_QWORD *)v16;
          *a7 = v16[2];
        }
        else
        {
          v12 = 1359;
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    else
    {
      return 14;
    }
  }
  return v12;
}


// ==================== 0x180008898: ReadRawDataFromVirtualDisk ====================
__int64 __fastcall ReadRawDataFromVirtualDisk(HANDLE hFile, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v4; // r15d
  unsigned int VirtualDiskInformationFromDriver; // edi
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax
  void *v10; // rsi
  PVOID v11; // r12
  HANDLE v12; // rbx
  DWORD v13; // eax
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+50h] [rbp-69h] BYREF
  _DWORD v18[8]; // [rsp+58h] [rbp-61h] BYREF
  struct _OPEN_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+78h] [rbp-41h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+A8h] [rbp-11h] BYREF
  __int64 InBuffer; // [rsp+C0h] [rbp+7h] BYREF
  int v22; // [rsp+C8h] [rbp+Fh]
  int v23; // [rsp+CCh] [rbp+13h]

  v4 = 0;
  NumberOfBytesTransferred = 0;
  v23 = 0;
  memset(v18, 0, sizeof(v18));
  P = nullptr;
  v18[0] = 6;
  VirtualDiskInformationFromDriver = GetVirtualDiskInformationFromDriver(hFile, 0x20u, v18, nullptr, nullptr);
  if ( VirtualDiskInformationFromDriver == 0 )
  {
    *(_DWORD *)&VirtualStorageType.VendorId.Data4[4] = v18[6];
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *(_OWORD *)&VirtualStorageType.DeviceId = *(_OWORD *)&v18[2];
    Heap = RtlAllocateHeap(ProcessHeap, 0, 0x20020u);
    v10 = Heap;
    if ( Heap != nullptr )
    {
      v11 = P;
      v12 = hFile;
      *((_OWORD *)Heap + 0x2000) = 0;
      Handle = hFile;
      *((_OWORD *)Heap + 8193) = 0;
      while ( 1 )
      {
        v23 = 0;
        InBuffer = 0;
        v22 = 0x20000;
        v13 = IssueSynchronousDeviceIoControl(
                v12,
                0x2D19D2u,
                &InBuffer,
                0x10u,
                v10,
                0x20020u,
                &NumberOfBytesTransferred);
        VirtualDiskInformationFromDriver = v13;
        if ( v13 == 0 )
          break;
        if ( v13 != 234 )
          goto LABEL_18;
        if ( v11 != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = nullptr;
          v12 = Handle;
        }
        VirtualDiskInformationFromDriver = GetParentVhdFileName(v12, &P);
        if ( VirtualDiskInformationFromDriver != 0 )
          goto LABEL_18;
        if ( v12 != hFile )
        {
          CloseHandle(v12);
          v12 = nullptr;
          Handle = nullptr;
        }
        if ( v4 > 0x400 )
        {
          VirtualDiskInformationFromDriver = 0xC03A0018;
          goto LABEL_18;
        }
        v11 = P;
        memset(&Parameters.Version3.ReadOnly, 0, 36);
        Parameters.Version = OPEN_VIRTUAL_DISK_VERSION_2;
        Parameters.Version1.RWDepth = 1;
        VirtualDiskInformationFromDriver = OpenVirtualDisk(
                                             &VirtualStorageType,
                                             (PCWSTR)P,
                                             VIRTUAL_DISK_ACCESS_NONE,
                                             OPEN_VIRTUAL_DISK_FLAG_NO_PARENTS,
                                             &Parameters,
                                             &Handle);
        if ( VirtualDiskInformationFromDriver != 0 )
        {
          v12 = Handle;
          goto LABEL_18;
        }
        ++v4;
        v12 = Handle;
      }
      memcpy_0(a4, v10, 0x20000u);
      VirtualDiskInformationFromDriver = 0;
LABEL_18:
      if ( v12 != nullptr && v12 != hFile )
        CloseHandle(v12);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    else
    {
      return 14;
    }
  }
  return VirtualDiskInformationFromDriver;
}


// ==================== 0x180008b24: StringCbPrintfW ====================
HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = -2147024774;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    pszDest[v6] = 0;
    return v5;
  }
  v5 = -2147024809;
  if ( v3 != 0 )
    *pszDest = 0;
  return v5;
}


// ==================== 0x180008ba0: ApplySnapshotVhdSet ====================
__int64 __fastcall ApplySnapshotVhdSet(void *a1, __int64 a2, char a3)
{
  bool v3; // zf
  unsigned int v4; // ebx
  __int16 v5; // ax
  __int128 v6; // xmm1
  _DWORD InBuffer[14]; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_DWORD *)a2 == 1;
  memset(InBuffer, 0, sizeof(InBuffer));
  if ( v3 )
  {
    v5 = 1;
    v6 = *(_OWORD *)(a2 + 20);
    *(__m128i *)InBuffer = *(__m128i *)(a2 + 4);
    *(__int128 *)&InBuffer[9] = v6;
    if ( (a3 & 1) != 0 )
      v5 = 4;
    v4 = 0;
    LOWORD(InBuffer[8]) = v5;
    if ( !DeviceIoControl(a1, 0x2D1A68u, InBuffer, 0x38u, nullptr, 0, nullptr, nullptr) )
      return GetLastError();
  }
  else
  {
    return 87;
  }
  return v4;
}


// ==================== 0x180008c70: BreakMirrorVirtualDisk ====================
__int64 __fastcall BreakMirrorVirtualDisk(char *a1)
{
  unsigned int v1; // ebx
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 6;
  }
  else if ( !DeviceIoControl(a1, 0x2D195Cu, nullptr, 0, nullptr, 0, &v3, nullptr) )
  {
    return GetLastError();
  }
  return v1;
}


// ==================== 0x180008ce0: CompactVirtualDisk ====================
DWORD __stdcall CompactVirtualDisk(
        HANDLE VirtualDiskHandle,
        COMPACT_VIRTUAL_DISK_FLAG Flags,
        PCOMPACT_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped)
{
  DWORD LastError; // ebx
  _QWORD *v9; // rcx
  char v10; // al
  DWORD *lpBytesReturned; // rax
  int v13; // [rsp+40h] [rbp-28h] BYREF
  __int16 InBuffer; // [rsp+70h] [rbp+8h] BYREF
  bool v15; // [rsp+72h] [rbp+Ah]

  LastError = 0;
  v13 = 0;
  InBuffer = 0;
  v15 = false;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids);
    v9 = WPP_GLOBAL_Control;
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = 6;
  }
  else if ( (Flags & 0xFFFFFFFC) != 0 || Parameters != nullptr && Parameters->Version != COMPACT_VIRTUAL_DISK_VERSION_1 )
  {
    LastError = 87;
  }
  else
  {
    v10 = HIBYTE(InBuffer);
    if ( (Flags & 1) != 0 )
      v10 = 1;
    HIBYTE(InBuffer) = v10;
    v15 = (Flags & 2) != 0;
    lpBytesReturned = (DWORD *)&v13;
    if ( Overlapped != nullptr )
      lpBytesReturned = nullptr;
    if ( !DeviceIoControl(VirtualDiskHandle, 0x2D1948u, &InBuffer, 3u, nullptr, 0, lpBytesReturned, Overlapped) )
      LastError = GetLastError();
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    WPP_SF_d(v9[2], 11, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids, LastError);
  return LastError;
}


// ==================== 0x180008e40: CompleteForkVirtualDisk ====================
__int64 __fastcall CompleteForkVirtualDisk(char *a1)
{
  unsigned int v1; // ebx
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 6;
  }
  else if ( !DeviceIoControl(a1, 0x2D1978u, nullptr, 0, nullptr, 0, &v3, nullptr) )
  {
    return GetLastError();
  }
  return v1;
}


// ==================== 0x180008eb0: DeleteSnapshotVhdSet ====================
__int64 __fastcall DeleteSnapshotVhdSet(void *a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __m128i InBuffer; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0;
  InBuffer = 0;
  if ( *(_DWORD *)a2 != 1 || (a3 & 0xFFFFFFFE) != 0 )
  {
    return 87;
  }
  else
  {
    InBuffer = *(__m128i *)(a2 + 4);
    if ( (a3 & 1) != 0 )
      HIDWORD(v6) |= 2u;
    v3 = 0;
    LOWORD(v6) = 1;
    if ( !DeviceIoControl(a1, 0x2D1A4Cu, &InBuffer, 0x18u, nullptr, 0, nullptr, nullptr) )
      return GetLastError();
  }
  return v3;
}


// ==================== 0x180008f70: ExpandVirtualDisk ====================
DWORD __stdcall ExpandVirtualDisk(
        HANDLE VirtualDiskHandle,
        EXPAND_VIRTUAL_DISK_FLAG Flags,
        PEXPAND_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped)
{
  int v7; // ebp
  _QWORD *v8; // rcx
  DWORD v9; // ebx
  DWORD v10; // eax

  v7 = (int)VirtualDiskHandle;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( (Flags & 0xFFFFFFFE) == 0 && Parameters != nullptr && Parameters->Version == EXPAND_VIRTUAL_DISK_VERSION_1 )
  {
    v10 = ResizeVirtualDiskInternal(v7, Parameters->Version1.NewSize, 1, 0, Flags & 1, (__int64)Overlapped);
    v8 = WPP_GLOBAL_Control;
    v9 = v10;
  }
  else
  {
    v9 = 87;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d(v8[2], 15, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids, v9);
  return v9;
}


// ==================== 0x180009060: ForkVirtualDisk ====================
__int64 __fastcall ForkVirtualDisk(char *hDevice, int a2, __int64 a3, struct _OVERLAPPED *a4)
{
  const void *v4; // rsi
  char v5; // bp
  void *v6; // r14
  DWORD LastError; // ebx
  LPCWSTR *v10; // rdi
  const WCHAR *v11; // rcx
  DWORD v12; // r15d
  _DWORD *Heap; // rax
  size_t v14; // r8
  void *Src[2]; // [rsp+40h] [rbp-38h] BYREF
  size_t Size; // [rsp+80h] [rbp+8h] BYREF

  v4 = nullptr;
  v5 = 0;
  LODWORD(Size) = 0;
  v6 = nullptr;
  Src[0] = nullptr;
  if ( (unsigned __int64)(hDevice - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = 6;
  }
  else
  {
    if ( (a2 & 0xFFFFFFFE) != 0 )
      return 87;
    if ( a3 == 0 )
      return 87;
    if ( *(_DWORD *)a3 != 1 )
      return 87;
    v10 = (LPCWSTR *)(a3 + 8);
    v11 = *(const WCHAR **)(a3 + 8);
    if ( v11 == nullptr || a4 == nullptr )
      return 87;
    if ( (a2 & 1) != 0 )
    {
      LastError = ValidateFile(v11, (__int64)Src, (__int64)&Size);
      if ( LastError == 0 )
        goto LABEL_12;
    }
    else
    {
      LastError = ValidateFile(v11, (__int64)Src, (__int64)&Size);
      if ( LastError == 0 )
      {
        v5 = 1;
LABEL_12:
        v12 = Size + 8;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(Size + 8));
        v4 = Src[0];
        v6 = Heap;
        if ( Heap != nullptr )
        {
          *Heap = 8;
          v14 = (unsigned int)Size;
          Heap[1] = Size;
          memcpy_0(Heap + 2, v4, v14);
          if ( !DeviceIoControl(hDevice, 0x2D1954u, v6, v12, nullptr, 0, nullptr, a4) )
            LastError = GetLastError();
        }
        else
        {
          LastError = 14;
        }
        if ( v5 != 0 && LastError != 0 && LastError != 997 )
          DeleteFileW(*v10);
        goto LABEL_22;
      }
    }
    v4 = Src[0];
  }
LABEL_22:
  if ( v4 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src[0]);
  if ( v6 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return LastError;
}


// ==================== 0x180009260: MergeVirtualDisk ====================
DWORD __stdcall MergeVirtualDisk(
        HANDLE VirtualDiskHandle,
        MERGE_VIRTUAL_DISK_FLAG Flags,
        PMERGE_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped)
{
  DWORD LastError; // ebx
  _QWORD *v9; // rcx
  union _MERGE_VIRTUAL_DISK_PARAMETERS::$467484D6D1ABF5BDE71E5F9C769F3D6A *v10; // rdx
  ULONG MergeDepth; // eax
  DWORD *lpBytesReturned; // rax
  __int64 InBuffer; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF

  LastError = 0;
  v15 = 0;
  InBuffer = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids);
    v9 = WPP_GLOBAL_Control;
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = 6;
    goto LABEL_22;
  }
  if ( Flags != MERGE_VIRTUAL_DISK_FLAG_NONE || Parameters == nullptr )
    goto LABEL_7;
  if ( Parameters->Version == MERGE_VIRTUAL_DISK_VERSION_1 )
  {
    v10 = &Parameters->4;
    if ( Parameters->Version1.MergeDepth == 0 )
    {
LABEL_7:
      LastError = 87;
      goto LABEL_22;
    }
  }
  else
  {
    if ( Parameters->Version != MERGE_VIRTUAL_DISK_VERSION_2 )
      goto LABEL_7;
    v10 = &Parameters->4;
    if ( Parameters->Version2.MergeTargetDepth <= Parameters->Version1.MergeDepth )
      goto LABEL_7;
  }
  MergeDepth = v10->Version1.MergeDepth;
  if ( Parameters->Version != MERGE_VIRTUAL_DISK_VERSION_1 )
  {
    LODWORD(InBuffer) = MergeDepth - 1;
    MergeDepth = Parameters->Version2.MergeTargetDepth - 1;
  }
  HIDWORD(InBuffer) = MergeDepth;
  lpBytesReturned = (DWORD *)&v15;
  if ( Overlapped != nullptr )
    lpBytesReturned = nullptr;
  if ( !DeviceIoControl(VirtualDiskHandle, 0x2D194Cu, &InBuffer, 8u, nullptr, 0, lpBytesReturned, Overlapped) )
    LastError = GetLastError();
  v9 = WPP_GLOBAL_Control;
LABEL_22:
  if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    WPP_SF_d(v9[2], 13, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids, LastError);
  return LastError;
}


// ==================== 0x1800093d0: MirrorVirtualDisk ====================
__int64 __fastcall MirrorVirtualDisk(char *a1, int a2, __int64 a3, struct _OVERLAPPED *a4)
{
  char v4; // r15
  _DWORD *v5; // rsi
  char v6; // bp
  DWORD LastError; // ebx
  LPCWSTR *v8; // r14
  const WCHAR *v9; // rcx
  LPCWSTR *v10; // rdi
  __int64 v11; // rdi
  DWORD v12; // r12d
  size_t v13; // r13
  _DWORD *v14; // rax
  const void *v15; // rdx
  DWORD v17; // [rsp+40h] [rbp-48h] BYREF
  void *Src[8]; // [rsp+48h] [rbp-40h] BYREF

  Src[0] = nullptr;
  v4 = 0;
  v17 = 0;
  v5 = nullptr;
  v6 = a2;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = 6;
    v10 = (LPCWSTR *)(a3 + 8);
  }
  else
  {
    if ( (a2 & 0xFFFFFFF0) != 0 )
      return 87;
    if ( a3 == 0 )
      return 87;
    if ( *(_DWORD *)a3 != 1 )
      return 87;
    v8 = (LPCWSTR *)(a3 + 8);
    v9 = *(const WCHAR **)(a3 + 8);
    if ( v9 == nullptr || a4 == nullptr )
      return 87;
    if ( (a2 & 1) != 0 )
    {
      LastError = ValidateFile(v9, (__int64)Src, (__int64)&v17);
      v10 = v8;
      if ( LastError == 0 )
      {
LABEL_12:
        v11 = v17;
        v12 = v17 + 12;
        v13 = v17 + 12;
        v14 = malloc(v13);
        v5 = v14;
        if ( v14 != nullptr )
        {
          memset_0(v14, 0, v13);
          v15 = Src[0];
          v5[1] = v11 - 2;
          *v5 = 12;
          *((_BYTE *)v5 + 8) = (v6 & 2) != 0;
          *((_BYTE *)v5 + 9) = (v6 & 4) != 0;
          *((_BYTE *)v5 + 10) = (v6 & 8) != 0;
          memcpy_0(v5 + 3, v15, v11 - 2);
          v10 = v8;
          if ( !DeviceIoControl(a1, 0x2D1958u, v5, v12, nullptr, 0, nullptr, a4) )
            LastError = GetLastError();
        }
        else
        {
          LastError = 14;
          v10 = v8;
        }
      }
    }
    else
    {
      LastError = ValidateFile(v9, (__int64)Src, (__int64)&v17);
      v10 = v8;
      if ( LastError == 0 )
      {
        v4 = 1;
        goto LABEL_12;
      }
    }
  }
  if ( Src[0] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src[0]);
  if ( LastError != 0 && LastError != 997 && v4 != 0 )
    DeleteFileW(*v10);
  if ( v5 != nullptr )
    free(v5);
  return LastError;
}


// ==================== 0x1800095e0: ModifyVhdSet ====================
__int64 __fastcall ModifyVhdSet(HANDLE hDevice, __int64 a2, int a3)
{
  DWORD LastError; // ebx
  char v4; // r14
  _WORD *v7; // rbp
  unsigned int v8; // r15d
  __int64 v9; // rax
  DWORD v10; // r12d
  char *Heap; // rax
  _DWORD *v12; // rdi
  DWORD BytesReturned; // [rsp+80h] [rbp+18h] BYREF

  LastError = 0;
  v4 = a3;
  BytesReturned = 0;
  v7 = nullptr;
  v8 = 0;
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 87;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v7 = *(_WORD **)(a2 + 24);
      break;
    case 2:
      goto LABEL_12;
    case 3:
      v7 = *(_WORD **)(a2 + 8);
      break;
    default:
      return 87;
  }
  if ( v7 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( v7[v9] != 0 );
    v8 = 2 * v9 + 2;
  }
LABEL_12:
  v10 = v8 + 48;
  if ( v8 >= 0xFFFFFFD0 )
    return 534;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v10);
  v12 = Heap;
  if ( Heap == nullptr )
    return 14;
  if ( *(_DWORD *)a2 != 1 )
  {
    if ( *(_DWORD *)a2 != 2 )
    {
      if ( *(_DWORD *)a2 == 3 )
        *(_DWORD *)Heap = 2;
      goto LABEL_21;
    }
    Heap[4] = 1;
  }
  *(_DWORD *)Heap = 2 * (v4 & 1) + 1;
  *(__m128i *)(Heap + 8) = *(__m128i *)(a2 + 8);
LABEL_21:
  if ( v7 != nullptr )
    memcpy_0(Heap + 48, v7, v8 - 2LL);
  v12[10] = 48;
  v12[11] = v8;
  if ( !DeviceIoControl(hDevice, 0x2D1A58u, v12, v10, nullptr, 0, &BytesReturned, nullptr) )
    LastError = GetLastError();
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return LastError;
}


// ==================== 0x180009780: ResizeVirtualDisk ====================
__int64 __fastcall ResizeVirtualDisk(void *a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // esi
  unsigned int v12; // eax

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( (a2 & 0xFFFFFFFC) == 0 && a3 != 0 && *(_DWORD *)a3 == 1 )
  {
    v10 = *(_QWORD *)(a3 + 8);
    v11 = a2 & 1;
    if ( (a2 & 2) == 0 )
    {
      if ( (a2 & 1) != 0 || (v12 = ComputeSmallestSafeVirtualSize(a1), v9 = v12, v12 == 0) || v12 == -1069940698 )
        v9 = ResizeVirtualDiskInternal((_DWORD)a1, v10, 0, v11, 0, a4);
      goto LABEL_17;
    }
    if ( v10 == 0 )
    {
      v9 = ComputeSmallestSafeVirtualSize(a1);
      if ( v9 == 0 )
        v9 = 0xC03A0027;
LABEL_17:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_18;
    }
  }
  v9 = 87;
LABEL_18:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d(v8[2], 17, &WPP_07b0a0fedd933a8d25d6c786f795482b_Traceguids, v9);
  return v9;
}


// ==================== 0x1800098f0: ResizeVirtualDiskInternal ====================
DWORD __fastcall ResizeVirtualDiskInternal(void *a1, __int64 a2, int a3, int a4, int a5, struct _OVERLAPPED *a6)
{
  DWORD v7; // [rsp+40h] [rbp-28h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0;
  v8 = 0;
  *(_QWORD *)&v8 = a2;
  BYTE8(v8) = a3 != 0;
  BYTE9(v8) = a4 != 0;
  BYTE11(v8) = a5 != 0;
  if ( DeviceIoControl(a1, 0x2D1950u, &v8, 0x10u, nullptr, 0, &v7, a6) )
    return 0;
  else
    return GetLastError();
}


// ==================== 0x1800099a0: TakeSnapshotVhdSet ====================
__int64 __fastcall TakeSnapshotVhdSet(HANDLE hDevice, __int64 a2, int a3)
{
  __int16 v4; // ax
  __m128i v5; // xmm0
  unsigned int v6; // ebx
  __int128 InBuffer; // [rsp+40h] [rbp-38h] BYREF
  __m128i v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v10 = 0;
  v4 = 1;
  InBuffer = 0;
  v9 = 0;
  if ( *(_DWORD *)a2 != 1 || (a3 & 0xFFFFFFFE) != 0 )
  {
    return 87;
  }
  else
  {
    if ( (a3 & 1) != 0 )
      v4 = 4;
    v5 = *(__m128i *)(a2 + 4);
    v6 = 0;
    LOWORD(v10) = v4;
    v9 = v5;
    if ( !DeviceIoControl(hDevice, 0x2D1A44u, &InBuffer, 0x28u, nullptr, 0, nullptr, nullptr)
      || !DeviceIoControl(hDevice, 0x2D1A48u, &InBuffer, 0x28u, nullptr, 0, nullptr, nullptr) )
    {
      return GetLastError();
    }
  }
  return v6;
}


// ==================== 0x180009c2c: GetVolumeNameFromNtVolumeName ====================
HRESULT __fastcall GetVolumeNameFromNtVolumeName(void *Src, size_t Size, WCHAR *a3)
{
  size_t v3; // rbx
  HRESULT result; // eax
  size_t v7; // r12
  size_t v8; // r14
  unsigned __int64 v9; // rax
  HANDLE FileW; // rax
  void *v11; // r15
  DWORD FinalPathNameByHandleW; // eax
  __int64 v13; // rcx
  WCHAR FileName[8]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v15[250]; // [rsp+5Ch] [rbp-A4h] BYREF

  v3 = (unsigned int)Size;
  result = Size - 1;
  if ( (unsigned int)(Size - 1) > 0x1E8 )
  {
    *a3 = 0;
    return result;
  }
  if ( RtlCompareMemory(Src, L"\\Device\\Harddisk", 0x20u) == 32
    || RtlCompareMemory(Src, L"\\Device\\CdRom", 0x1Au) == 26
    || RtlCompareMemory(Src, L"\\Device\\CSVVolume", 0x22u) == 34 )
  {
    wmemcpy(FileName, L"\\\\?\\GLOBALROOT", 14);
    v7 = v3;
    memcpy_0(v15, Src, v3);
    v8 = v3 >> 1;
    v15[v8] = 92;
    v9 = v8 * 2 + 30;
  }
  else
  {
    v7 = (unsigned int)v3;
    memcpy_0(FileName, Src, (unsigned int)v3);
    v8 = (unsigned __int64)(unsigned int)v3 >> 1;
    FileName[v8] = 92;
    v9 = v8 * 2 + 2;
  }
  if ( v9 < 0x208 )
  {
    *(WCHAR *)((char *)FileName + v9) = 0;
    FileW = CreateFileW(FileName, 0x100080u, 7u, nullptr, 3u, 0x2000000u, nullptr);
    v11 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, a3, 0x104u, 1u);
      if ( FinalPathNameByHandleW != 0 )
      {
        v13 = FinalPathNameByHandleW - 1;
        if ( a3[v13] == 92 )
          a3[v13] = 0;
        return CloseHandle(v11);
      }
      CloseHandle(v11);
    }
    memcpy_0(FileName, Src, v7);
    FileName[v8] = 92;
    if ( v8 * 2 + 2 < 0x208 )
    {
      FileName[v8 + 1] = 0;
      result = FilterGetDosName(FileName, a3, 0x104u);
      if ( result != 0 )
      {
        result = (unsigned int)memcpy_0(a3, Src, v7);
        a3[v8] = 0;
      }
      return result;
    }
  }
  _report_rangecheckfailure();
}


// ==================== 0x180009e90: AttachVirtualDisk ====================
DWORD __stdcall AttachVirtualDisk(
        HANDLE VirtualDiskHandle,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ATTACH_VIRTUAL_DISK_FLAG Flags,
        ULONG ProviderSpecificFlags,
        PATTACH_VIRTUAL_DISK_PARAMETERS Parameters,
        LPOVERLAPPED Overlapped)
{
  DWORD LastError; // ebx
  PSECURITY_DESCRIPTOR v7; // rsi
  DWORD SecurityDescriptorLength; // r15d
  __int64 *v9; // rdi
  DWORD v11; // r13d
  PSECURITY_DESCRIPTOR v13; // r13
  __int64 *Heap; // rax
  HANDLE v15; // r14
  __int64 v16; // rcx
  DWORD dwBufferLength; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  HANDLE TokenHandle[2]; // [rsp+60h] [rbp-10h] BYREF

  LastError = 0;
  v7 = nullptr;
  BytesReturned = 0;
  SecurityDescriptorLength = 0;
  v9 = nullptr;
  v11 = 56;
  *(_OWORD *)TokenHandle = 0;
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
    McTemplateU0p_EventWriteTransfer(VirtualDiskHandle, &VirtdiskAttachStart, VirtualDiskHandle);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_1ea7e73471d83c272d67ddaccec018cc_Traceguids);
  }
  if ( (char *)VirtualDiskHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = 6;
    goto LABEL_43;
  }
  if ( (Flags & 0xFFFFF800) != 0 || Parameters != nullptr && (unsigned int)(Parameters->Version - 1) > 1 )
    goto LABEL_9;
  if ( SecurityDescriptor == nullptr )
  {
LABEL_22:
    Heap = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v11);
    LastError = 0;
    v9 = Heap;
    if ( Heap == nullptr )
    {
      LastError = 14;
      goto LABEL_43;
    }
    *(_DWORD *)Heap = 1;
    *((_DWORD *)Heap + 1) = Flags;
    *((_DWORD *)Heap + 2) = ProviderSpecificFlags;
    if ( v7 != nullptr )
    {
      *((_DWORD *)Heap + 3) = 56;
      *((_DWORD *)Heap + 4) = SecurityDescriptorLength;
      memcpy_0(Heap + 7, v7, SecurityDescriptorLength);
    }
    if ( (Flags & 0x100) != 0 )
    {
      if ( (Flags & 0xC0) == 0x40 )
      {
        v15 = VirtualDiskHandle;
        v22 = 0;
        v21 = 0;
        v19 = 0;
        LastError = ParseVirtualDiskPartitionTable(VirtualDiskHandle, &v19, &v22, &v21, v9 + 5, v9 + 6);
        if ( LastError != 0 )
          goto LABEL_43;
        LastError = 0;
        if ( v19 == 0 )
        {
          LastError = 1785;
          goto LABEL_43;
        }
        *((_DWORD *)v9 + 1) |= 0x80u;
LABEL_40:
        TryEnableManageVolumePrivilege(TokenHandle);
        if ( !DeviceIoControl(v15, 0x2D191Cu, v9, v11, nullptr, 0, &BytesReturned, Overlapped) )
          LastError = GetLastError();
        goto LABEL_43;
      }
LABEL_9:
      LastError = 87;
LABEL_43:
      v13 = SecurityDescriptor;
      goto LABEL_44;
    }
    if ( (Flags & 0x80u) != 0 )
    {
      if ( (Flags & 0x40) == 0 || Parameters == nullptr || Parameters->Version != 2 )
        goto LABEL_9;
      v9[5] = (__int64)Parameters[1];
      v9[6] = (__int64)Parameters[2];
    }
    v15 = VirtualDiskHandle;
    goto LABEL_40;
  }
  v13 = SecurityDescriptor;
  if ( IsValidSecurityDescriptor(SecurityDescriptor) )
  {
    while ( 1 )
    {
      dwBufferLength = SecurityDescriptorLength;
      if ( MakeSelfRelativeSD(SecurityDescriptor, v7, &dwBufferLength) )
        break;
      if ( GetLastError() == 1361 )
      {
        SecurityDescriptorLength = GetSecurityDescriptorLength(SecurityDescriptor);
        v7 = SecurityDescriptor;
LABEL_21:
        v11 = SecurityDescriptorLength + 56;
        goto LABEL_22;
      }
      if ( v7 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v7 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, dwBufferLength);
      if ( v7 == nullptr )
        goto LABEL_25;
      SecurityDescriptorLength = dwBufferLength;
    }
    if ( v7 != nullptr )
      goto LABEL_21;
LABEL_25:
    LastError = 14;
  }
LABEL_44:
  RevertManageVolumePrivilege((__int64)TokenHandle);
  if ( v9 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v7 != nullptr && v7 != v13 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( (Microsoft_Windows_VIRTDISKEnableBits & 1) != 0 )
    McTemplateU0q_EventWriteTransfer(v16, &VirtdiskAttachStop, LastError);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_1ea7e73471d83c272d67ddaccec018cc_Traceguids, LastError);
  }
  return LastError;
}


// ==================== 0x18000a310: CheckRsvdSupport ====================
__int64 __fastcall CheckRsvdSupport(const void **a1, char *a2, char *a3)
{
  DWORD LastError; // ebx
  WCHAR *Heap; // rax
  int v8; // r8d
  WCHAR *v9; // rbp
  HANDLE FileW; // rax
  void *v11; // rdi

  LastError = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Z(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, a3, a1);
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)a1 + 2LL);
  v9 = Heap;
  if ( Heap != nullptr )
  {
    memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
    FileW = CreateFileW(v9, 0x80000000, 7u, nullptr, 4u, 0x2100080u, nullptr);
    v11 = FileW;
    if ( FileW == (HANDLE)-1LL )
      LastError = GetLastError();
    else
      CheckRsvdSupportHandle(FileW);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    if ( v11 != (void *)-1LL )
      CloseHandle(v11);
  }
  else
  {
    LastError = 14;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_ZDdd(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned __int8)*a2, v8, (_DWORD)a1, LastError, *a2, *a3);
  }
  return LastError;
}


// ==================== 0x18000a498: CheckRsvdSupportHandle ====================
DWORD __fastcall CheckRsvdSupportHandle(HANDLE hFile, _BYTE *a2, _BYTE *a3)
{
  int v3; // ebx
  DWORD result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  bool v10; // zf
  DWORD NumberOfBytesTransferred; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  NumberOfBytesTransferred = 0;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_1ee9c511fbfd3c32fa8c82cfce221c60_Traceguids);
  }
  *a2 = 0;
  *a3 = 0;
  result = IssueSynchronousDeviceIoControl(hFile, 0x90300u, nullptr, 0, &v12, 8u, &NumberOfBytesTransferred);
  if ( result != 0 || (_DWORD)v12 == 0 )
  {
    *a2 = 0;
  }
  else
  {
    v10 = (v12 & 3) == 0;
    result = 1;
    *a2 = 1;
    v3 = 1;
    if ( !v10 )
      *a3 = 1;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    return WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, 0, v3, (unsigned __int8)*a3);
  }
  return result;
}


// ==================== 0x18000a58c: ConstructRsvdPathToFile ====================
__int64 __fastcall ConstructRsvdPathToFile(const UNICODE_STRING *a1, struct _UNICODE_STRING *a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  char v7; // di
  WCHAR *Heap; // rax
  PWSTR Buffer; // r8

  v4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Z(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, a3, a1);
  }
  *a2 = 0;
  v6 = a1->Length + 36LL;
  if ( v6 < 0x24 )
  {
    v7 = 22;
    goto LABEL_15;
  }
  if ( v6 > 0xFFFC )
  {
    v7 = 0;
LABEL_15:
    v4 = 534;
    goto LABEL_16;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, a1->Length + 36LL);
  a2->Buffer = Heap;
  if ( Heap != nullptr )
  {
    a2->Length = 0;
    a2->MaximumLength = v6;
    v7 = 0;
    if ( RtlAppendUnicodeStringToString(a2, a1) >= 0 && RtlAppendUnicodeToString(a2, L":SharedVirtualDisk") >= 0 )
      goto LABEL_18;
    v4 = 1359;
  }
  else
  {
    v4 = 14;
    v7 = 0;
  }
LABEL_16:
  Buffer = a2->Buffer;
  if ( Buffer != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    a2->Buffer = nullptr;
    a2->Length = 0u;
    a2->MaximumLength = 0u;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DdZZ(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, (__int64)a1, (__int64)a2);
  }
  return v4;
}


// ==================== 0x18000a718: ConvertVhdxToVhdSetRsvd ====================
__int64 __fastcall ConvertVhdxToVhdSetRsvd(const WCHAR *a1, const void **a2)
{
  __m128i *v2; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  size_t v9; // rbx
  DWORD v10; // r15d
  __m128i *Heap; // rax
  __m128i v12; // xmm0
  NTSTATUS v13; // ecx
  int v15; // [rsp+20h] [rbp-39h]
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-11h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-9h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  __m128i v20; // [rsp+70h] [rbp+17h] BYREF

  v2 = nullptr;
  NumberOfBytesTransferred = 0;
  Handle = (HANDLE)-1LL;
  *(_OWORD *)P = 0;
  DestinationString = 0;
  v20 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SZ(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2);
  }
  RtlInitUnicodeString(&DestinationString, a1);
  v7 = ConstructRsvdPathToFile(&DestinationString, (struct _UNICODE_STRING *)P, v5);
  if ( v7 == 0 )
  {
    v7 = OpenPathForRsvd(P, v6, &Handle);
    if ( v7 == 0 )
    {
      GenerateUniqueID((__int64)&v20, v8);
      v9 = *(unsigned __int16 *)a2 + 2LL;
      v10 = *(unsigned __int16 *)a2 + 50;
      Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)a2 + 50LL);
      v2 = Heap;
      if ( Heap != nullptr )
      {
        Heap->m128i_i32[0] = 33562881;
        v12 = v20;
        Heap[2].m128i_i32[0] = 4;
        Heap[2].m128i_i32[2] = v9;
        Heap[1] = v12;
        memcpy_0((char *)&Heap[2].m128i_u64[1] + 4, a2[1], v9);
        v7 = IssueSynchronousDeviceIoControl(Handle, 0x90364u, v2, v10, v2, v9 + 48, &NumberOfBytesTransferred);
        if ( v7 == 0 )
        {
          v13 = v2->m128i_i32[1];
          if ( v13 < 0 )
            v7 = RtlNtStatusToDosError(v13);
        }
      }
      else
      {
        v7 = 14;
      }
    }
  }
  if ( P[1] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  if ( v2 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DdSZ(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, (__int64)a1, (__int64)a2);
  }
  return v7;
}


// ==================== 0x18000a944: DeleteVhdSetSnapshotRsvd ====================
__int64 __fastcall DeleteVhdSetSnapshotRsvd(HANDLE hFile, __m128i *a2, __int64 a3)
{
  __m128i *Heap; // rax
  int v6; // edx
  int v7; // r8d
  __m128i *v8; // rdi
  DWORD v9; // ebx
  __m128i v10; // xmm0
  NTSTATUS v11; // ecx
  DWORD NumberOfBytesTransferred; // [rsp+60h] [rbp+18h] BYREF

  NumberOfBytesTransferred = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF__guid_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2);
  }
  Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28u);
  v8 = Heap;
  if ( Heap != nullptr )
  {
    Heap->m128i_i32[0] = 33562630;
    Heap[2].m128i_i8[0] = 0;
    v10 = *a2;
    Heap[2].m128i_i32[1] = 1;
    Heap[1] = v10;
    v9 = IssueSynchronousDeviceIoControl(hFile, 0x90304u, Heap, 0x28u, Heap, 0x28u, &NumberOfBytesTransferred);
    if ( v9 == 0 )
    {
      v11 = v8->m128i_i32[1];
      if ( v11 < 0 )
        v9 = RtlNtStatusToDosError(v11);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  else
  {
    v9 = 14;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D_guid_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, v9, (__int64)a2);
  }
  return v9;
}


// ==================== 0x18000aa88: OpenPathForRsvd ====================
__int64 __fastcall OpenPathForRsvd(const void **a1, __int64 a2, _QWORD *a3)
{
  DWORD LastError; // ebx
  _PEB *v6; // rcx
  __int64 v7; // r8
  WCHAR *Heap; // rax
  int v9; // edx
  int v10; // r8d
  WCHAR *v11; // rbp
  HANDLE FileW; // rdi

  LastError = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Z(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, a3, a1);
  }
  v6 = NtCurrentPeb();
  v7 = *(unsigned __int16 *)a1;
  *a3 = -1;
  Heap = (WCHAR *)RtlAllocateHeap(v6->ProcessHeap, 8u, v7 + 2);
  v11 = Heap;
  if ( Heap != nullptr )
  {
    memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
    FileW = CreateFileW(v11, 0xC0000000, 7u, nullptr, 3u, 0xA0000080, nullptr);
    if ( FileW == (HANDLE)-1LL )
      LastError = GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    if ( LastError != 0 )
    {
      if ( FileW != (HANDLE)-1LL )
        CloseHandle(FileW);
    }
    else
    {
      *a3 = FileW;
    }
  }
  else
  {
    LastError = 14;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_ZD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, (_DWORD)a1, LastError);
  }
  return LastError;
}


// ==================== 0x18000abf0: RawSCSIVirtualDisk ====================
__int64 __fastcall RawSCSIVirtualDisk(HANDLE hFile, __int64 a2, int a3, __int64 a4)
{
  DWORD v7; // ebx
  DWORD v8; // ebp
  char *v9; // rax
  char *v10; // r15
  DWORD v11; // ebx
  _DWORD *v12; // rax
  _DWORD *v13; // rsi
  DWORD v14; // ebx
  _WORD *Heap; // rax
  _WORD *v16; // rsi

  if ( a2 == 0 || a4 == 0 || a3 != 0 || *(_DWORD *)a2 != 1 )
    return 87;
  if ( *(_DWORD *)(a2 + 8) != 0 )
  {
    v14 = *(_DWORD *)(a2 + 20) + 52;
    if ( *(_DWORD *)(a2 + 20) >= 0xFFFFFFCC )
      return 534;
    if ( v14 > 0x10000 )
      return 111;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v16 = Heap;
    if ( Heap == nullptr )
      return 14;
    memset_0(Heap, 0, v14);
    *(_DWORD *)v16 = 33558530;
    v16[8] = 36;
    *((_BYTE *)v16 + 20) = *(_BYTE *)(a2 + 13);
    *((_BYTE *)v16 + 21) = *(_BYTE *)(a2 + 14);
    *((_BYTE *)v16 + 22) = *(_BYTE *)(a2 + 12);
    *((_DWORD *)v16 + 6) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)v16 + 7) = *(_DWORD *)(a2 + 20);
    memcpy_0(v16 + 16, *(const void **)(a2 + 40), *(unsigned __int8 *)(a2 + 13));
    if ( *(_DWORD *)(a2 + 20) != 0 )
      memcpy_0(v16 + 26, *(const void **)(a2 + 24), *(unsigned int *)(a2 + 20));
    v11 = IssueSynchronousDeviceIoControl(hFile, 0x90304u, v16, v14, v16, v14, nullptr);
    if ( v11 == 0 )
    {
      *(_DWORD *)a4 = 1;
      *(_BYTE *)(a4 + 4) = *((_BYTE *)v16 + 19);
      *(_DWORD *)(a4 + 8) = *((_DWORD *)v16 + 7);
      *(_BYTE *)(a4 + 5) = *((_BYTE *)v16 + 21);
      memcpy_0(*(void **)(a2 + 32), v16 + 16, *((unsigned __int8 *)v16 + 21));
      memcpy_0(*(void **)(a2 + 24), v16 + 26, *((unsigned int *)v16 + 7));
    }
  }
  else
  {
    v7 = *(unsigned __int8 *)(a2 + 13) + 24;
    v8 = *(unsigned __int8 *)(a2 + 14) + 8;
    v9 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v10 = v9;
    if ( v9 == nullptr )
      return 14;
    memset_0(v9, 0, v7);
    *(_DWORD *)v10 = *(_DWORD *)(a2 + 16);
    v10[5] = *(_BYTE *)(a2 + 13);
    v10[7] = *(_BYTE *)(a2 + 14);
    *((_DWORD *)v10 + 3) = *(_DWORD *)(a2 + 20);
    *((_QWORD *)v10 + 2) = *(_QWORD *)(a2 + 24);
    memcpy_0(v10 + 24, *(const void **)(a2 + 40), *(unsigned __int8 *)(a2 + 13));
    v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v13 = v12;
    if ( v12 != nullptr )
    {
      v11 = IssueSynchronousDeviceIoControl(hFile, 0x2D1A08u, v10, v7, v12, v8, nullptr);
      if ( v11 == 0 )
      {
        *(_DWORD *)a4 = 1;
        *(_BYTE *)(a4 + 4) = *(_BYTE *)v13;
        *(_DWORD *)(a4 + 8) = v13[1];
        *(_BYTE *)(a4 + 5) = *((_BYTE *)v13 + 3);
        memcpy_0(*(void **)(a2 + 32), v13 + 2, *((unsigned __int8 *)v13 + 3));
      }
    }
    else
    {
      v11 = 14;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    if ( v13 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  }
  return v11;
}


// ==================== 0x18000aeec: StringCchCatW ====================
HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v5; // r10
  STRSAFE_LPWSTR v6; // rax
  HRESULT v7; // edx
  size_t v8; // r8
  wchar_t *v9; // rdx
  size_t v10; // rcx
  __int64 v11; // rax
  char *v12; // r11
  wchar_t v13; // r8
  wchar_t *v14; // rax

  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v5 = cchDest;
  v6 = pszDest;
  do
  {
    if ( *v6 == 0 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 != 0 );
  v7 = v5 == 0 ? 0x80070057 : 0;
  v8 = (cchDest - v5) & -(__int64)(v5 != 0);
  if ( v5 != 0 )
  {
    v9 = &pszDest[v8];
    v10 = cchDest - v8;
    if ( cchDest != v8 )
    {
      v11 = 2147483646;
      v12 = (char *)((char *)pszSrc - (char *)v9);
      do
      {
        if ( v11 == 0 )
          break;
        v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
        if ( v13 == 0 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 != 0 );
    }
    v14 = v9 - 1;
    if ( v10 != 0 )
      v14 = v9;
    v7 = v10 == 0 ? 0x8007007A : 0;
    *v14 = 0;
  }
  return v7;
}


// ==================== 0x18000afc0: TryEnableManageVolumePrivilege ====================
DWORD __fastcall TryEnableManageVolumePrivilege(PHANDLE TokenHandle)
{
  HANDLE CurrentThread; // rax
  DWORD result; // eax
  HANDLE v4; // rax
  HANDLE v5; // rcx
  DWORD ReturnLength[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-30h] BYREF
  struct _TOKEN_PRIVILEGES PreviousState; // [rsp+48h] [rbp-20h] BYREF

  PreviousState = 0;
  CurrentThread = GetCurrentThread();
  result = OpenThreadToken(CurrentThread, 0x28u, true, TokenHandle);
  if ( result == 0 )
  {
    result = GetLastError();
    if ( result == 1008 )
    {
      result = ImpersonateSelf(SecurityImpersonation);
      if ( result != 0 )
      {
        *((_BYTE *)TokenHandle + 8) = 1;
        v4 = GetCurrentThread();
        result = OpenThreadToken(v4, 0x28u, true, TokenHandle);
      }
    }
  }
  v5 = *TokenHandle;
  if ( *TokenHandle != nullptr )
  {
    ReturnLength[1] = 0;
    NewState.Privileges[0].Luid = (LUID)28LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = 2;
    ReturnLength[0] = 16;
    result = AdjustTokenPrivileges(v5, false, &NewState, 0x10u, &PreviousState, ReturnLength);
    if ( result != 0 )
    {
      result = GetLastError();
      if ( result != 1300 && PreviousState.PrivilegeCount == 1 )
        *((_BYTE *)TokenHandle + 9) = 1;
    }
  }
  return result;
}


// ==================== 0x18000b0fc: ValidateFile ====================
__int64 __fastcall ValidateFile(
        LPCWSTR lpFileName,
        DWORD a2,
        DWORD dwCreationDisposition,
        __int64 a4,
        LPWSTR *a5,
        DWORD *a6)
{
  HANDLE FileW; // r14
  DWORD LastError; // ebx
  WCHAR *Heap; // rax
  unsigned int v12; // ebx
  DWORD *v13; // rdi
  DWORD FinalPathNameByHandleW; // eax
  DWORD v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned __int64 v18; // rax
  _WORD InBuffer[2]; // [rsp+40h] [rbp-69h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-65h] BYREF
  __int128 v21; // [rsp+48h] [rbp-61h]
  int v22; // [rsp+58h] [rbp-51h]
  struct _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v24[6]; // [rsp+98h] [rbp-11h] BYREF

  v24[2] = 8;
  BytesReturned = 0;
  InBuffer[0] = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  v22 = 0;
  v24[0] = 0;
  v21 = 0;
  v24[1] = 1;
  v24[3] = 9;
  v24[4] = 10;
  FileW = CreateFileW(lpFileName, a2, 7u, nullptr, dwCreationDisposition, 0x100080u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    goto LABEL_3;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xFFFEu);
  *a5 = Heap;
  if ( Heap == nullptr )
  {
    LastError = 14;
    goto LABEL_28;
  }
  v12 = 0;
  v13 = v24;
  do
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, *a5, 0x7FFFu, *v13);
    *a6 = FinalPathNameByHandleW;
    v15 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW != 0 )
      break;
    ++v12;
    ++v13;
  }
  while ( v12 < 5 );
  if ( FinalPathNameByHandleW == 0 )
  {
    LastError = GetLastError();
    if ( LastError == 0 )
      LastError = 2;
    goto LABEL_28;
  }
  v16 = FinalPathNameByHandleW + 1;
  v17 = 0xFFFFFFFF;
  if ( v16 >= v15 )
    v17 = v16;
  *a6 = v17;
  if ( v16 < v15 )
  {
LABEL_27:
    LastError = 534;
    goto LABEL_28;
  }
  v18 = 2LL * v17;
  if ( v18 > 0xFFFFFFFF )
  {
    *a6 = 0xFFFFFFFF;
    goto LABEL_27;
  }
  *a6 = v18;
  if ( GetFileInformationByHandle(FileW, &FileInformation) )
  {
    if ( (FileInformation.dwFileAttributes & 0x10) != 0 )
    {
      LastError = 267;
    }
    else
    {
      if ( dwCreationDisposition == 1 )
        DeviceIoControl(FileW, 0x9C040u, InBuffer, 2u, nullptr, 0, &BytesReturned, nullptr);
      LastError = 0;
    }
  }
  else
  {
    LastError = GetLastError();
  }
LABEL_28:
  CloseHandle(FileW);
  if ( dwCreationDisposition != 1 )
  {
LABEL_3:
    if ( LastError == 0 )
      return LastError;
    goto LABEL_4;
  }
  if ( LastError == 0 )
    return LastError;
  DeleteFileW(lpFileName);
LABEL_4:
  if ( *a5 != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a5);
    *a5 = nullptr;
    *a6 = 0;
  }
  return LastError;
}


// ==================== 0x18000b980: DeleteVirtualDiskMetadata ====================
DWORD __fastcall DeleteVirtualDiskMetadata(char *a1, __m128i *a2)
{
  __m128i v3; // xmm0
  __m128i InBuffer; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+50h] [rbp-18h]

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return 6;
  if ( a2 == nullptr )
    return 87;
  v3 = *a2;
  v5 = 0;
  InBuffer = v3;
  return IssueSynchronousDeviceIoControl(a1, 0x2D19CCu, &InBuffer, 0x14u, nullptr, 0, nullptr);
}


// ==================== 0x18000ba00: EnumerateVirtualDiskMetadata ====================
__int64 __fastcall EnumerateVirtualDiskMetadata(char *hFile, unsigned int *a2, void *a3)
{
  unsigned int *v3; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  unsigned int *v9; // rax
  DWORD v10; // eax
  unsigned int v11; // ecx

  v3 = nullptr;
  if ( (unsigned __int64)(hFile - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = 6;
  }
  else if ( a2 != nullptr )
  {
    v8 = *a2;
    if ( a3 == nullptr )
      *a2 = 0;
    v9 = (unsigned int *)malloc(16 * v8 + 4);
    v3 = v9;
    if ( v9 != nullptr )
    {
      v10 = IssueSynchronousDeviceIoControl(hFile, 0x2D19C2u, nullptr, 0, v9, 16 * v8 + 4, nullptr);
      v7 = v10;
      if ( v10 == 0 || v10 == 234 )
      {
        v11 = *v3;
        if ( v8 <= *v3 )
          v11 = v8;
        memcpy_0(a3, v3 + 1, 16LL * v11);
        *a2 = *v3;
      }
    }
    else
    {
      v7 = 14;
    }
  }
  else
  {
    v7 = 87;
  }
  free(v3);
  return v7;
}


// ==================== 0x18000baf0: GetVirtualDiskMetadata ====================
__int64 __fastcall GetVirtualDiskMetadata(char *hFile, __m128i *a2, unsigned int *a3, void *a4)
{
  unsigned int *v4; // rdi
  unsigned int v9; // ebx
  DWORD v10; // ebx
  unsigned int v11; // esi
  unsigned int *v12; // rax
  __m128i v13; // xmm0
  DWORD v14; // eax
  unsigned int v15; // edx
  __m128i InBuffer; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+50h] [rbp-48h]

  v4 = nullptr;
  v18 = 0;
  InBuffer = 0;
  if ( (unsigned __int64)(hFile - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = 6;
  }
  else if ( a2 != nullptr && a3 != nullptr )
  {
    v10 = *a3 + 8;
    v11 = a4 != nullptr ? *a3 : 0;
    v12 = (unsigned int *)malloc(v10);
    v4 = v12;
    if ( v12 != nullptr )
    {
      v13 = *a2;
      LOBYTE(v18) = 0;
      InBuffer = v13;
      v14 = IssueSynchronousDeviceIoControl(hFile, 0x2D19C6u, &InBuffer, 0x14u, v12, v10, nullptr);
      v9 = v14;
      if ( v14 == 0 || v14 == 234 )
      {
        v15 = *v4;
        if ( v11 <= *v4 )
          v15 = v11;
        memcpy_0(a4, v4 + 2, v15);
        *a3 = *v4;
      }
    }
    else
    {
      v9 = 14;
    }
  }
  else
  {
    v9 = 87;
  }
  free(v4);
  return v9;
}


// ==================== 0x18000bc10: SetVirtualDiskMetadata ====================
DWORD __fastcall SetVirtualDiskMetadata(char *a1, __m128i *a2, DWORD a3, void *a4)
{
  __m128i v5; // xmm0
  __m128i InBuffer; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+50h] [rbp-18h]

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return 6;
  if ( a2 == nullptr || a4 == nullptr && a3 != 0 )
    return 87;
  v5 = *a2;
  v7 = 0;
  InBuffer = v5;
  return IssueSynchronousDeviceIoControl(a1, 0x2D19C9u, &InBuffer, 0x14u, a4, a3, nullptr);
}


// ==================== 0x18000bca0: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}

