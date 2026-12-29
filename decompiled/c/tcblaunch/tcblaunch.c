// Binary: tcblaunch.exe
// Group:  tcblaunch.c
// Functions: 180

// ==================== 0x41af08: nullsub_1 ====================
void nullsub_1()
{
  ;
}


// ==================== 0x41b400: TcbMain ====================
__int64 __fastcall TcbMain(__int64 a1)
{
  unsigned int v1; // r8d
  _DWORD *v2; // rdi
  unsigned int v3; // edx
  int v5; // ecx
  __int8 v6; // si
  int v7; // eax
  int v8; // ebx
  __m256i v12; // [rsp+48h] [rbp-9h] BYREF
  __m256i v13[2]; // [rsp+68h] [rbp+17h] BYREF
  __m256i v14; // 0:^28.32

  v1 = McpValidateCount;
  v2 = (_DWORD *)(a1 + *(unsigned int *)(a1 + 52));
  v3 = McpInterfaceCount;
  v14.m256i_i32[5] = 0;
  v12.m256i_i32[1] = 0;
  *v2 = 1;
  v2[2] = 0;
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = ++v3;
    if ( v3 >= v1 )
    {
      MmValidate();
      v1 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  v14.m256i_i64[0] = 0x100000014LL;
  v14.m256i_i32[2] = 1024;
  *(__int64 *)((char *)&v14.m256i_i64[1] + 4) = 0x200000;
  v14.m256i_i64[3] = 0;
  v12.m256i_i32[0] = 0;
  memset(&v12.m256i_u64[1], 0, 24);
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = ++v3;
    if ( v3 >= v1 )
    {
      MmValidate();
      v1 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  v5 = *(_DWORD *)(*(unsigned int *)(a1 + 40) + a1 + 8);
  v13[0] = v14;
  v13[1] = v12;
  v13[0].m256i_i32[1] = 1;
  if ( (v5 & 0x100) != 0 )
    v13[0].m256i_i64[1] = 0x1000000000010LL;
  v6 = v13[0].m256i_i8[0];
  v13[0].m256i_i32[4] = 0x20000;
  v13[0].m256i_i32[0] |= 0x10000u;
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v1 )
    {
      MmValidate();
      McpInterfaceCount = 0;
    }
  }
  if ( (v6 & 2) != 0 )
    v7 = ReinitializeLibrary(a1, v13);
  else
    v7 = InitializeLibrary(a1, v13);
  v8 = v7;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate();
    McpInterfaceCount = 0;
  }
  if ( v8 >= 0 )
    TcbpMain();
  v2[1] = v8;
  return (unsigned int)v8;
}


// ==================== 0x41b5e8: BlpDisplayLoadDeferredFontFiles ====================
// Alternative name is 'HvlQueryConnection'
void __noreturn BlpDisplayLoadDeferredFontFiles()
{
  __fastfail(5u);
}


// ==================== 0x41b5f0: OslLoadMicrocodeUpdate ====================
void __noreturn OslLoadMicrocodeUpdate()
{
  __fastfail(0x38u);
}


// ==================== 0x41b5f8: TcbpLoadTcbLoader ====================
__int64 __fastcall TcbpLoadTcbLoader(unsigned int a1, char a2)
{
  int Dll; // ebx
  __int64 ExportedRoutineByName; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) != 0
    && (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\tcbloader.dll") != 0 )
  {
    Dll = BlLdrLoadDll(a1, DestinationString.Buffer, 136347760, &qword_4E9E50);
    if ( Dll >= 0 )
    {
      if ( (a2 & 4) != 0 )
      {
        if ( qword_4E9E50 == 0 )
        {
          qword_4E9E58 = 0;
LABEL_16:
          Dll = -1073741702;
          goto LABEL_17;
        }
        qword_4E9E58 = RtlFindExportedRoutineByName(qword_4E9E50, "TcbLoadEntry");
        if ( qword_4E9E58 == 0 )
          goto LABEL_16;
        if ( qword_4E9E50 == 0 )
        {
          qword_4E9E60 = 0;
          goto LABEL_16;
        }
        ExportedRoutineByName = RtlFindExportedRoutineByName(qword_4E9E50, "OslGenRandomBytes");
        qword_4E9E60 = ExportedRoutineByName;
      }
      else
      {
        if ( qword_4E9E50 == 0 )
        {
          qword_4E9E68 = 0;
          goto LABEL_16;
        }
        ExportedRoutineByName = RtlFindExportedRoutineByName(qword_4E9E50, "TcbResumeEntry");
        qword_4E9E68 = ExportedRoutineByName;
      }
      if ( ExportedRoutineByName == 0 )
        goto LABEL_16;
    }
  }
  else
  {
    Dll = -1073741823;
  }
LABEL_17:
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)Dll;
}


// ==================== 0x41b714: TcbpInitializeSystemRoot ====================
__int64 TcbpInitializeSystemRoot()
{
  __int64 ApplicationEntry; // rax
  __int64 result; // rax
  wchar_t *v2; // rbx
  __int64 v3; // rax
  rsize_t v4; // rdi
  WCHAR *Heap; // rax
  wchar_t *Src; // [rsp+30h] [rbp+8h] BYREF

  Src = nullptr;
  ApplicationEntry = BlGetApplicationEntry();
  result = BlGetBootOptionString(*(_QWORD *)(ApplicationEntry + 24), 570425346, &Src);
  if ( (int)result >= 0 )
  {
    v2 = Src;
    v3 = -1;
    do
      ++v3;
    while ( Src[v3] != 0 );
    if ( Src[v3 - 1] == 92 )
    {
      OslSystemRoot = Src;
    }
    else
    {
      v4 = v3 + 2;
      Heap = (WCHAR *)BlMmAllocateHeap(2 * (v3 + 2));
      OslSystemRoot = Heap;
      if ( Heap == nullptr )
        return 3221225495LL;
      wcscpy_s(Heap, v4, v2);
      wcscat_s((wchar_t *)OslSystemRoot, v4, L"\\");
      BlMmFreeHeap(v2);
    }
    return 0;
  }
  return result;
}


// ==================== 0x41b7c8: TcbpSipaCallback ====================
__int64 __fastcall TcbpSipaCallback(__int64 a1)
{
  if ( (_DWORD)a1 == 536870915 )
  {
    BlSiLeaveEnvironment();
  }
  else
  {
    LOBYTE(a1) = 1;
    BlSiAppLosingTpmAccess(a1);
  }
  return BlTpmShutdown(0);
}


// ==================== 0x41b7f0: OslGenRandomBytes ====================
__int64 OslGenRandomBytes()
{
  if ( qword_4E9E60 == nullptr )
    __fastfail(0x38u);
  return qword_4E9E60();
}


// ==================== 0x41b808: OslGetDrtmSvn ====================
__int64 OslGetDrtmSvn()
{
  return 1;
}


// ==================== 0x41b810: TcbpMain ====================
void __noreturn TcbpMain()
{
  _BYTE v0[2640]; // [rsp+80h] [rbp-80h] BYREF

  memset(v0, 0, 0xA30u);
  SymCryptGcmExpandKey(v0, SymCryptAesBlockCipher_Fast, SymCryptTestKey32, 16);
}


// ==================== 0x41bbc0: ArchBuildKernelGdt ====================
__int64 __fastcall ArchBuildKernelGdt(int a1, int a2)
{
  ArchSetGdtEntry(a1, 0, 0, 0, 0, 0, 0);
  ArchSetGdtEntry(a1, 16, 0, 0, 27, 0, 1);
  ArchSetGdtEntry(a1, 24, 0, 0, 19, 0, 2);
  ArchSetGdtEntry(a1, 64, a2, 103, 9, 0, 0);
  ArchSetGdtEntry(a1, 48, 0, 0, 27, 3, 1);
  ArchSetGdtEntry(a1, 32, 0, -1, 27, 3, 2);
  ArchSetGdtEntry(a1, 40, 0, -1, 19, 3, 2);
  return ArchSetGdtEntry(a1, 80, 0, 4095, 19, 3, 2);
}


// ==================== 0x41bd1c: BlArchDetectSmt ====================
__int64 __fastcall BlArchDetectSmt(_BYTE *a1)
{
  unsigned int AcpiTable; // edi
  _DWORD *Heap; // rbx
  unsigned int v3; // ebp
  unsigned int v4; // r8d
  int v5; // r14d
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // edx
  __int64 v11; // rax
  int v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a1 = 0;
  v13 = 0;
  v15 = 0;
  AcpiTable = 0;
  v14 = 0;
  Heap = nullptr;
  BlpArchGetTopologyMasks(&v14, &v13);
  if ( v13 == -1 )
    return AcpiTable;
  AcpiTable = BlUtlGetAcpiTable(&v15, 1128878145);
  if ( (AcpiTable & 0x80000000) != 0 )
    return AcpiTable;
  v3 = 0;
  v4 = 0;
  v14 = 0;
  v5 = 0;
  v6 = v15 + 44;
  v7 = v15 + *(unsigned int *)(v15 + 4);
  v15 += 44;
  while ( 2 )
  {
    v8 = v6;
    if ( v6 + 2 > v7 )
      goto LABEL_20;
    do
    {
      v9 = *(unsigned __int8 *)(v8 + 1);
      if ( (unsigned __int8)v9 < 2u || v8 + v9 > v7 )
        break;
      if ( *(_BYTE *)v8 != 0 || (_BYTE)v9 != 8 )
      {
        if ( *(_BYTE *)v8 != 9 || (_BYTE)v9 != 16 || (*(_BYTE *)(v8 + 8) & 1) == 0 )
          goto LABEL_18;
        v10 = *(_DWORD *)(v8 + 4);
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v8 + 4) & 1) != 0 )
      {
        v10 = *(unsigned __int8 *)(v8 + 3);
LABEL_15:
        if ( v5 != 0 )
        {
          v11 = v4++;
          Heap[v11] = v10;
        }
        else
        {
          ++v3;
        }
      }
LABEL_18:
      v8 += *(unsigned __int8 *)(v8 + 1);
    }
    while ( v8 + 2 <= v7 );
    v14 = v4;
LABEL_20:
    if ( v5 != 0 )
      qsort(Heap, v3, 4u, BlpArchApicIdCompare);
    if ( v3 <= 1 )
    {
      if ( Heap != nullptr )
        BlMmFreeHeap(Heap);
    }
    else
    {
      Heap = (_DWORD *)BlMmAllocateHeap(4LL * v3);
      if ( Heap != nullptr )
      {
        v5 = 1;
        v4 = v14;
        v6 = v15;
        continue;
      }
      return (unsigned int)-1073741801;
    }
    return AcpiTable;
  }
}


// ==================== 0x41beb0: BlpArchGetTopologyMasks ====================
_DWORD *__fastcall BlpArchGetTopologyMasks(_DWORD *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int v4; // esi
  unsigned int v5; // r15d
  unsigned int v6; // r14d
  int CpuVendor; // ecx
  int v8; // ecx
  int v9; // r12d
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  v3 = 1;
  v15 = 0;
  v4 = 1;
  v17 = 0;
  v16 = 0;
  BlArchCpuId(0, 0, &v15);
  v5 = v15;
  BlArchCpuId(1, 0, &v16);
  BlArchCpuId(0x80000000LL, 0, &v15);
  v6 = v15;
  BlArchCpuId(2147483649LL, 0, &v17);
  CpuVendor = BlArchGetCpuVendor();
  if ( (unsigned int)(CpuVendor - 2) > 1 )
  {
    if ( CpuVendor == 1 && v6 >= 0x80000008 )
    {
      BlArchCpuId(2147483656LL, 0, &v15);
      LOWORD(v8) = WORD4(v15) >> 12;
      if ( WORD4(v15) >> 12 == 0 )
        _BitScanReverse((unsigned int *)&v8, 2 * BYTE8(v15) + 1);
      v3 = 1 << v8;
      if ( v6 >= 0x8000001E && (DWORD2(v17) & 0x400000) != 0 )
      {
        BlArchCpuId(2147483678LL, 0, &v15);
        v4 = BYTE5(v15) + 1;
      }
    }
    goto LABEL_27;
  }
  v9 = 0;
  v10 = 11;
  if ( v5 >= 0x1F )
  {
    BlArchCpuId(31, 0, &v15);
    if ( DWORD1(v15) != 0 )
    {
      v10 = 31;
      goto LABEL_14;
    }
  }
  else if ( v5 < 0xB )
  {
    if ( v5 < 4 )
    {
      v12 = 1;
      goto LABEL_24;
    }
LABEL_22:
    BlArchCpuId(4, 0, &v15);
    _BitScanReverse(&v11, 2 * ((unsigned int)v15 >> 26) + 1);
    v12 = 1 << v11;
LABEL_24:
    if ( (HIDWORD(v16) & 0x10000000) != 0 )
    {
      _BitScanReverse(&v13, 2 * BYTE6(v16) - 1);
      v3 = 1 << v13;
    }
    v4 = v3 / v12;
LABEL_27:
    *a2 = -v4;
    *a1 = -v3;
    return a1;
  }
  BlArchCpuId(11, 0, &v15);
  if ( DWORD1(v15) != 0 )
  {
LABEL_14:
    BlArchCpuId(v10, 0, &v15);
    while ( DWORD1(v15) != 0 )
    {
      if ( DWORD2(v15) >> 8 != 0 )
      {
        if ( DWORD2(v15) >> 8 == 1 )
          v4 = 1 << (v15 & 0x1F);
        else
          v3 = 1 << (v15 & 0x1F);
      }
      BlArchCpuId(v10, (unsigned int)++v9, &v15);
    }
    goto LABEL_27;
  }
  goto LABEL_22;
}


// ==================== 0x41c0d8: BlpArchApicIdCompare ====================
__int64 __fastcall BlpArchApicIdCompare(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 >= *a2 )
    return *a1 > *a2;
  else
    return 0xFFFFFFFFLL;
}


// ==================== 0x41c0f0: BlArchGetCpuVendor ====================
__int64 BlArchGetCpuVendor()
{
  int v0; // eax
  char Str1[16]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)Str1 = 0;
  BlArchCpuId(0, 0, Str1);
  v0 = *(_DWORD *)&Str1[12];
  *(_DWORD *)&Str1[12] = *(_DWORD *)&Str1[8];
  *(_DWORD *)&Str1[8] = v0;
  if ( strncmp(&Str1[4], "GenuineIntel", 0xCu) == 0 )
    return 2;
  if ( strncmp(&Str1[4], "AuthenticAMD", 0xCu) == 0 )
    return 1;
  if ( strncmp(&Str1[4], "CentaurHauls", 0xCu) == 0 )
    return 3;
  return strncmp(&Str1[4], "  Shanghai  ", 0xCu) == 0 ? 3 : 0;
}


// ==================== 0x41c1a0: BlpArchInitialize ====================
__int64 __fastcall BlpArchInitialize(int a1)
{
  int v2; // ebx
  int v3; // edi
  __int64 v4; // rax
  void *v5; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate();
    McpInterfaceCount = 0;
  }
  v2 = 0;
  if ( a1 == 0 )
  {
    if ( (__readmsr(0x10u) & 0xFFC0000000000000uLL) != 0 )
      __writemsr(0x10u, 0);
    CurrentExecutionContext = 0;
    ApplicationExecutionContext = 0;
    FirmwareExecutionContext = 1;
    v3 = ArchInitializeContext(&ApplicationExecutionContext);
    if ( v3 >= 0 )
      CurrentExecutionContext = (__int64)&ApplicationExecutionContext;
    if ( (BlPlatformFlags & 0x100000) != 0 )
    {
      v2 = ArchInitializeContext(&FirmwareExecutionContext);
      if ( v2 < 0 )
      {
LABEL_19:
        ArchInitializeProcessorFeatures();
        goto LABEL_22;
      }
      if ( v3 < 0 )
        CurrentExecutionContext = (__int64)&FirmwareExecutionContext;
    }
    ArchSwitchContext(CurrentExecutionContext);
    v2 = 0;
    if ( *(_DWORD *)(BlpApplicationParameters + 56) != 0 )
    {
      v4 = BlpApplicationParameters + *(unsigned int *)(BlpApplicationParameters + 56);
      if ( v4 != 0 )
      {
        v5 = *(void **)(v4 + 8);
        if ( v5 != nullptr && *(_DWORD *)(v4 + 4) != 0 )
          v2 = ArchInitializePagingLevelChangeRoutineVector(v5);
      }
    }
    goto LABEL_19;
  }
  if ( (BlGetApplicationAttributes() & 0x4000) == 0 )
    BlpArchInstallTrapVectors();
LABEL_22:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate();
    McpInterfaceCount = 0;
  }
  return (unsigned int)v2;
}


// ==================== 0x41c300: BlpArchDestroy ====================
__int64 __fastcall BlpArchDestroy(__int64 a1)
{
  unsigned int v1; // edx
  int v2; // ebx
  unsigned int v3; // eax

  v1 = McpValidateCount;
  v2 = a1;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate();
      v1 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( v2 == 1 )
  {
    LOBYTE(a1) = 1;
    ArchRestoreProcessorFeatures(a1);
    v1 = McpValidateCount;
    v3 = McpInterfaceCount;
  }
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v1 )
    {
      MmValidate();
      McpInterfaceCount = 0;
    }
  }
  return 0;
}


// ==================== 0x41c388: BlArchGetPerformanceCounter ====================
unsigned __int64 __fastcall BlArchGetPerformanceCounter(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax

  if ( ArchTscFenceRequired != 0 )
  {
    if ( ArchTscFenceRequired == 1 )
    {
      _mm_lfence();
    }
    else if ( ArchTscFenceRequired == 2 )
    {
      _mm_mfence();
    }
    v2 = __rdtsc();
    LODWORD(a2) = HIDWORD(v2);
    v2 = (unsigned int)v2;
    a2 = (unsigned int)a2;
  }
  else
  {
    __asm { rdtscp }
  }
  return (a2 << 32) | v2;
}


// ==================== 0x41c3b4: BlFwServicesAvailable ====================
// Alternative name is 'BlArchQueryIoPortAccessSupported'
char BlFwServicesAvailable()
{
  return 1;
}


// ==================== 0x41c3b8: BlpArchInstallTrapVectors ====================
__int64 BlpArchInstallTrapVectors()
{
  __int16 CodeSegmentSelector; // ax
  __int64 v1; // rdx
  __int16 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  _WORD v7[10]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)v7 = 0;
  v7[4] = 0;
  ArchGetIdtRegister(v7);
  CodeSegmentSelector = BlpArchGetCodeSegmentSelector();
  v1 = *(_QWORD *)&v7[1];
  v2 = CodeSegmentSelector;
  *(_WORD *)(*(_QWORD *)&v7[1] + 54LL) = (unsigned int)ArchTrapNoProcess >> 16;
  *(_WORD *)(v1 + 48) = (unsigned __int16)ArchTrapNoProcess;
  *(_WORD *)(v1 + 50) = CodeSegmentSelector;
  *(_WORD *)(v1 + 52) = -29184;
  *(_DWORD *)(v1 + 56) = 0;
  v3 = *(_QWORD *)&v7[1];
  *(_WORD *)(*(_QWORD *)&v7[1] + 704LL) = (unsigned __int16)ArchTrapNoProcess;
  *(_WORD *)(v3 + 710) = (unsigned int)ArchTrapNoProcess >> 16;
  *(_DWORD *)(v3 + 712) = 0;
  *(_WORD *)(v3 + 706) = v2;
  *(_WORD *)(v3 + 708) = -29184;
  v4 = *(_QWORD *)&v7[1];
  *(_WORD *)(*(_QWORD *)&v7[1] + 720LL) = (unsigned __int16)ArchTrapNoProcess;
  *(_WORD *)(v4 + 726) = (unsigned int)ArchTrapNoProcess >> 16;
  *(_DWORD *)(v4 + 728) = 0;
  *(_WORD *)(v4 + 722) = v2;
  *(_WORD *)(v4 + 724) = -29184;
  if ( (BlpEnvironmentState & 2) != 0 )
  {
    v5 = *(_QWORD *)&v7[1];
    *(_WORD *)(*(_QWORD *)&v7[1] + 128LL) = (unsigned __int16)BlpTxtUnhandledException;
    *(_DWORD *)(v5 + 136) = 0;
    *(_WORD *)(v5 + 134) = (unsigned int)BlpTxtUnhandledException >> 16;
    *(_WORD *)(v5 + 130) = v2;
    *(_WORD *)(v5 + 132) = -29184;
  }
  return ArchSetIdtRegister(v7);
}


// ==================== 0x41c4bc: BlArchIsFiveLevelPagingActive ====================
bool BlArchIsFiveLevelPagingActive()
{
  char v0; // r8
  int v1; // eax
  __int16 v2; // ax

  v0 = 0;
  v1 = __readcr0();
  if ( v1 < 0 && (__readmsr(0xC0000080) & 0x400) != 0 )
  {
    v2 = __readcr4();
    return (v2 & 0x1000) != 0;
  }
  return v0;
}


// ==================== 0x41c4f8: BlArchIsShadowStackSupported ====================
bool BlArchIsShadowStackSupported()
{
  char v0; // bl
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = 0;
  if ( (unsigned __int8)BlArchIsCpuIdFunctionSupported(7) != 0 )
  {
    BlArchCpuId(7, 0, &v2);
    return SBYTE8(v2) < 0;
  }
  return v0;
}


// ==================== 0x41c540: BlArchIsCpuIdFunctionSupported ====================
_BOOL8 __fastcall BlArchIsCpuIdFunctionSupported(unsigned int a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  BlArchCpuId(a1 & 0x80000000, 0, &v3);
  return a1 <= (unsigned int)v3;
}


// ==================== 0x41c588: BlArchSetSecrets ====================
__int64 __fastcall BlArchSetSecrets(char a1)
{
  int CpuVendor; // eax
  __int64 v3; // rcx
  __int64 result; // rax

  CpuVendor = BlArchGetCpuVendor();
  if ( CpuVendor == 2 )
  {
    LOBYTE(v3) = a1;
    return BlTxtSetSecrets(v3);
  }
  else if ( CpuVendor == 1 && (result = 0, a1 != 0) && (BlpEnvironmentState & 2) != 0 )
  {
    if ( AmdMleInputParams == 0 || (*(_BYTE *)(AmdMleInputParams + 8) & 1) == 0 )
      return 3221225473LL;
  }
  else
  {
    return 3221225659LL;
  }
  return result;
}


// ==================== 0x41c5e0: ArchInitializeProcessorFeatures ====================
__int64 ArchInitializeProcessorFeatures()
{
  int CpuVendor; // ebx
  unsigned __int64 v1; // rax
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[72]; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  CpuVendor = BlArchGetCpuVendor();
  if ( CpuVendor == 2 )
    __writemsr(0x1A0u, __readmsr(0x1A0u) & 0xFFFFFFFFFFBFFFFFuLL);
  BlArchCpuId(1, 0, &v3);
  if ( (DWORD2(v3) & 0x4000000) != 0 && BlArchIsCpuIdFunctionSupported(0xDu) )
  {
    BlArchCpuId(13, 0, &v3);
    if ( (v3 & 7) == 7 )
      BlPlatformFlags |= 1u;
  }
  BlArchCpuId(2147483649LL, 0, &v3);
  if ( (DWORD2(v3) & 0x8000000) != 0 )
  {
    ArchTscFenceRequired = 0;
  }
  else if ( CpuVendor == 2 )
  {
    ArchTscFenceRequired = 1;
  }
  else if ( CpuVendor == 1 )
  {
    ArchTscFenceRequired = 2;
  }
  if ( (*(_DWORD *)BlGetCurrentLibraryParameters(v4) & 0x10000) != 0 )
  {
    if ( (HIDWORD(v3) & 0x100000) == 0 && CpuVendor == 2 )
    {
      __writemsr(0x1A0u, __readmsr(0x1A0u) & 0xFFFFFFFBFFFFFFFFuLL);
      ArchForceNx = 1;
    }
    v1 = __readmsr(0xC0000080);
    if ( (v1 & 0x800) == 0 )
    {
      __writemsr(0xC0000080, v1 | 0x800);
      ArchDisableNx = 1;
    }
    BlPlatformFlags |= 2u;
  }
  return ArchEnableProcessorFeatures();
}


// ==================== 0x41c72c: ArchEnableProcessorFeatures ====================
void __spoils<> ArchEnableProcessorFeatures()
{
  unsigned __int64 v0; // rax

  if ( (BlPlatformFlags & 1) != 0 )
  {
    v0 = __readcr4();
    if ( (v0 & 0x40000) == 0 )
    {
      v0 |= 0x40000u;
      __writecr4(v0);
      ArchCr4BitsToClear = 0x40000;
    }
    __asm { xgetbv }
    if ( (v0 & 4) == 0 )
    {
      __asm { xsetbv }
      ArchXCr0BitsToClear = 4;
    }
  }
}


// ==================== 0x41c78c: ArchRestoreProcessorFeatures ====================
unsigned __int64 __fastcall ArchRestoreProcessorFeatures(char a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( ArchXCr0BitsToClear != 0 )
  {
    __asm { xgetbv }
    result = ~ArchXCr0BitsToClear & (result | (a2 << 32));
    __asm { xsetbv }
    ArchXCr0BitsToClear = 0;
  }
  if ( ArchCr4BitsToClear != 0 )
  {
    result = __readcr4();
    __writecr4(result & ~ArchCr4BitsToClear);
    ArchCr4BitsToClear = 0;
  }
  if ( a1 != 0 )
  {
    if ( ArchDisableNx != 0 )
    {
      result = __readmsr(0xC0000080) & 0xFFFFFFFFFFFFF7FFuLL;
      __writemsr(0xC0000080, result);
    }
    if ( ArchForceNx != 0 )
    {
      result = __readmsr(0x1A0u) | 0x400000000LL;
      __writemsr(0x1A0u, result);
    }
  }
  return result;
}


// ==================== 0x41c844: BlArchKernelSetup ====================
unsigned __int64 __fastcall BlArchKernelSetup(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate();
    McpInterfaceCount = 0;
  }
  result = ArchRestoreProcessorFeatures(0, a2);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    result = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = result;
    if ( (unsigned int)result >= McpValidateCount )
    {
      result = MmValidate();
      McpInterfaceCount = 0;
    }
  }
  return result;
}


// ==================== 0x41c8bc: ArchSetGdtEntry ====================
unsigned int __fastcall ArchSetGdtEntry(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int16 a6,
        int a7)
{
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // r9d
  unsigned int v14; // r8d
  int v15; // eax
  int v16; // ecx
  unsigned int result; // eax

  v8 = a1 + (a2 & 0xFFFFFFF8);
  v9 = a4;
  v10 = *(_DWORD *)(v8 + 4);
  if ( a4 > 0x100000 )
    a4 >>= 12;
  *(_WORD *)v8 = a4;
  v11 = v10 & 0xFF7FFFFF;
  *(_WORD *)(v8 + 2) = a3;
  v12 = v10 | 0x800000;
  if ( v9 <= 0x100000 )
    v12 = v11;
  *(_DWORD *)(v8 + 4) = v12 ^ (v12 ^ a4) & 0xF0000;
  *(_BYTE *)(v8 + 4) = BYTE2(a3);
  *(_BYTE *)(v8 + 7) = BYTE3(a3);
  v13 = *(_DWORD *)(v8 + 4) ^ (*(_DWORD *)(v8 + 4) ^ (a7 << 21)) & 0x200000;
  if ( (a7 & 1) != 0 || a5 == 9 )
  {
    *(_DWORD *)(v8 + 12) = 0;
    *(_DWORD *)(v8 + 8) = HIDWORD(a3);
  }
  v14 = (v13 & 0xFFFF7FFF | (a5 != 0 ? 0x8000 : 0))
      ^ ((v13 & 0x7FFF | (a5 != 0 ? 0x8000 : 0))
       ^ (unsigned __int16)((_WORD)a5 << 8))
      & 0x1F00;
  v15 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(a6 << 13)) & 0x6000;
  v16 = v15 | 0x400000;
  result = v15 & 0xFFBFFFFF;
  if ( (a7 & 2) == 0 )
    v16 = result;
  *(_DWORD *)(v8 + 4) = v16 & 0xFFEFFFFF;
  return result;
}


// ==================== 0x41c9a8: BlpArchQueryCurrentContextType ====================
__int64 BlpArchQueryCurrentContextType()
{
  unsigned int v0; // ecx
  int v1; // edx
  unsigned int v2; // eax

  v0 = McpValidateCount;
  if ( McpValidateCount != 0 )
  {
    v1 = McpCriticalInterfaceCount;
    v2 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v2 = McpInterfaceCount + 1;
      McpInterfaceCount = v2;
      if ( v2 >= McpValidateCount )
      {
        MmValidate();
        v0 = McpValidateCount;
        v2 = 0;
        v1 = McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( v0 != 0 && v1 == 0 )
    {
      McpInterfaceCount = v2 + 1;
      if ( v2 + 1 >= v0 )
      {
        MmValidate();
        McpInterfaceCount = 0;
      }
    }
  }
  return *(unsigned int *)CurrentExecutionContext;
}


// ==================== 0x41ca1c: ArchInitializePagingLevelChangeRoutineVector ====================
__int64 __fastcall ArchInitializePagingLevelChangeRoutineVector(char *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  bool v7; // zf
  __int128 Src; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  Src = 0;
  if ( ArchpSwitchPagingLevelVector != 0 || a2 < 0x2000 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    ArchGetPagingLevelSwitchInformation(&Src);
    v5 = HIDWORD(Src);
    v6 = ((unsigned int)(HIDWORD(Src) + 54) + 4095LL) & 0x1FFFFF000LL;
    if ( v6 <= 0x1000 )
    {
      memset(a1, 204, ((unsigned int)(HIDWORD(Src) + 54) + 4095LL) & 0x1FFFFF000LL);
      memset(&a1[v6], 0, v3 - v6);
      memmove(a1, (const void *)Src, DWORD2(Src));
      v7 = CurrentExecutionContext == 0;
      *(_OWORD *)&a1[v5] = ArchSwitchPagingLevelCmStubRoutine;
      *(_OWORD *)&a1[v5 + 16] = xmmword_4058A8;
      *(_OWORD *)&a1[v5 + 32] = xmmword_4058B8;
      *(_DWORD *)&a1[v5 + 48] = -339729905;
      *(_WORD *)&a1[v5 + 52] = -13568;
      if ( !v7 && (unsigned int)BlpArchQueryCurrentContextType() == 1
        || ((v2 = BlMmSetPageProtection(a1, 2, 1)) & 0x80000000) == 0 )
      {
        ArchpSwitchPagingLevelVector = (__int64)a1;
      }
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return v2;
}


// ==================== 0x41cb54: ArchInitializeContext ====================
__int64 __fastcall ArchInitializeContext(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[72]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  if ( *(_DWORD *)a1 == 0 )
  {
    if ( *(_DWORD *)(BlGetCurrentLibraryParameters(v7) + 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 1u;
      v3 = __readcr3();
      *(_QWORD *)(a1 + 8) = v3;
      BlpArchGetDescriptorTableContext(a1 + 20);
      *(_DWORD *)(a1 + 16) &= ~2u;
      v6 = 0;
      BlArchCpuId(7, 0, &v6);
      if ( (DWORD2(v6) & 0x10000) != 0 && BlArchIsFiveLevelPagingActive() )
        *(_DWORD *)(a1 + 16) |= 4u;
      else
        *(_DWORD *)(a1 + 16) &= ~4u;
      v4 = __readcr4();
      __writecr4(v4 | 0x200);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v1;
}


// ==================== 0x41cbe8: ArchSwitchContext ====================
__int64 __fastcall ArchSwitchContext(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    ArchSetPagingContext(a1);
    result = ArchSetDescriptorTableContext(a1 + 20);
  }
  else
  {
    ArchSetDescriptorTableContext(a1 + 20);
    result = ArchSetPagingContext(a1);
  }
  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 )
    return Archpx64EnableInterruptsAsm();
  return result;
}


// ==================== 0x41cc34: ArchSetPagingContext ====================
__int64 (__fastcall *__fastcall ArchSetPagingContext(__int64 a1))(_QWORD, _QWORD)
{
  bool IsFiveLevelPagingActive; // al
  __int64 v3; // rdx
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  IsFiveLevelPagingActive = BlArchIsFiveLevelPagingActive();
  v3 = *(_DWORD *)(a1 + 16) >> 2;
  if ( IsFiveLevelPagingActive )
  {
    if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
      goto LABEL_3;
  }
  else if ( (*(_DWORD *)(a1 + 16) & 4) == 0 )
  {
LABEL_3:
    result = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 8);
    __writecr3((unsigned __int64)result);
    return result;
  }
  result = ArchpSwitchPagingLevelVector;
  if ( ArchpSwitchPagingLevelVector != nullptr )
  {
    LOBYTE(v3) = (*(_DWORD *)(a1 + 16) & 4) != 0;
    return (__int64 (__fastcall *)(_QWORD, _QWORD))ArchpSwitchPagingLevelVector(*(_QWORD *)(a1 + 8), v3);
  }
  return result;
}


// ==================== 0x41cc80: AhGetArcDevice ====================
__int64 __fastcall AhGetArcDevice(unsigned int a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int Information; // ebx
  int v9; // eax
  __int128 v11; // [rsp+28h] [rbp-E0h] BYREF
  char Src[128]; // [rsp+38h] [rbp-D0h] BYREF
  void *v13[36]; // [rsp+B8h] [rbp-50h] BYREF

  v11 = 0;
  memset(v13, 0, 0x11Cu);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(v7, v6);
    McpInterfaceCount = 0;
  }
  if ( a2 != 0 )
  {
    Information = BlDeviceGetInformation(a1, v13);
    if ( Information < 0 )
      goto LABEL_41;
    LODWORD(v11) = 0x800000;
    *((_QWORD *)&v11 + 1) = Src;
    if ( LODWORD(v13[0]) == 0 )
    {
      v9 = ArcTranslateBlockIoDevice(a1, v13, &v11);
      goto LABEL_30;
    }
    if ( LODWORD(v13[0]) != 2 )
    {
      if ( LODWORD(v13[0]) == 4 )
      {
        strcpy_s(Src, 0x7Fu, "net(0)");
        v7 = -1;
        do
          ++v7;
        while ( *(_BYTE *)(*((_QWORD *)&v11 + 1) + v7) != 0 );
        goto LABEL_23;
      }
      if ( LODWORD(v13[0]) != 6 )
      {
        if ( LODWORD(v13[0]) == 7 )
        {
          Information = -1073741637;
          goto LABEL_41;
        }
        if ( LODWORD(v13[0]) != 9 )
        {
          if ( LODWORD(v13[0]) == 10 )
          {
            if ( (int)BlDeviceOpen(v13[1]) >= 0 )
              AhGetArcDevice(0xFFFFFFFFLL, &v11, 0);
LABEL_31:
            v7 = (unsigned __int16)v11;
LABEL_32:
            v6 = *(unsigned __int16 *)(a2 + 2);
            if ( (unsigned int)v6 >= (unsigned int)(unsigned __int16)v7 + 1 )
            {
              memmove(*(void **)(a2 + 8), Src, (unsigned __int16)v7);
              v7 = (unsigned __int16)v11;
              *(_BYTE *)((unsigned __int16)v11 + *(_QWORD *)(a2 + 8)) = 0;
              *(_WORD *)a2 = v11;
            }
            else
            {
              if ( a3 == 0 )
              {
                *(_WORD *)a2 = v7;
                Information = -1073741789;
                goto LABEL_41;
              }
              if ( (_WORD)v6 != 0 )
                BlMmFreeHeap(*(_QWORD *)(a2 + 8));
              if ( (unsigned __int8)BlCreateAnsiString(a2, Src) == 0 )
              {
                Information = -1073741801;
                goto LABEL_41;
              }
            }
            Information = 0;
            goto LABEL_41;
          }
          if ( LODWORD(v13[0]) != 11 )
          {
            Information = -1073741822;
            goto LABEL_41;
          }
          v9 = ArcTranslateCimfsDevice(v7, v13, &v11);
LABEL_30:
          Information = v9;
          if ( v9 < 0 )
            goto LABEL_41;
          goto LABEL_31;
        }
        strcpy_s(Src, 0x7Fu, "net(0)");
        v7 = -1;
        do
          ++v7;
        while ( *(_BYTE *)(*((_QWORD *)&v11 + 1) + v7) != 0 );
LABEL_23:
        LOWORD(v11) = v7;
        goto LABEL_32;
      }
    }
    v9 = ArcTranslatePartitionDevice(a1, v13, &v11);
    goto LABEL_30;
  }
  Information = -1073741811;
LABEL_41:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(v7, v6);
    McpInterfaceCount = 0;
  }
  return (unsigned int)Information;
}


// ==================== 0x41cf2c: AhGetArcPath ====================
__int64 __fastcall AhGetArcPath(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *Device; // rax
  int ArcDevice; // ebx
  __int64 FilePath; // rax
  char *v7; // r14
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 Heap; // rax
  __int64 Length; // rbx
  char v13; // al
  STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1;
  DestinationString = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  if ( v3 == 0 || a2 == 0 )
  {
    ArcDevice = -1073741811;
    goto LABEL_23;
  }
  Device = (void *)BlGetDevice(v3);
  ArcDevice = BlDeviceOpen(Device);
  if ( ArcDevice >= 0 )
  {
    RtlInitAnsiString(&DestinationString, nullptr);
    ArcDevice = AhGetArcDevice(0xFFFFFFFF, (__int64)&DestinationString, 1);
    if ( ArcDevice >= 0 )
    {
      FilePath = BlGetFilePath(v3);
      v7 = (char *)FilePath;
      a1 = -1;
      do
        ++a1;
      while ( *(_WORD *)(FilePath + 2 * a1) != 0 );
      v8 = a1 + 1;
      if ( (int)a1 + 1 < (unsigned int)a1 )
      {
        ArcDevice = -1073741675;
        goto LABEL_23;
      }
      v9 = *(unsigned __int16 *)(a2 + 2);
      v10 = v8 + DestinationString.Length;
      if ( v9 < v10 )
      {
        if ( (_WORD)v9 != 0 )
          BlMmFreeHeap(*(_QWORD *)(a2 + 8));
        Heap = BlMmAllocateHeap(v10);
        *(_QWORD *)(a2 + 8) = Heap;
        if ( Heap == 0 )
        {
          BlMmFreeHeap(DestinationString.Buffer);
          ArcDevice = -1073741801;
          goto LABEL_23;
        }
        *(_WORD *)(a2 + 2) = DestinationString.Length + v8;
      }
      Length = DestinationString.Length;
      memmove(*(void **)(a2 + 8), DestinationString.Buffer, DestinationString.Length);
      BlMmFreeHeap(DestinationString.Buffer);
      a1 = Length + *(_QWORD *)(a2 + 8);
      for ( *(_WORD *)a2 = DestinationString.Length + v8 - 1; v8 != 0; --v8 )
      {
        v13 = *v7;
        v7 += 2;
        *(_BYTE *)a1++ = v13;
      }
      ArcDevice = 0;
    }
  }
LABEL_23:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return (unsigned int)ArcDevice;
}


// ==================== 0x41d10c: AhCreateLoadOptionsString ====================
__int64 __fastcall AhCreateLoadOptionsString(__int64 a1, _QWORD *a2)
{
  BOOL v2; // r13d
  _DWORD *v5; // r14
  unsigned int v6; // r12d
  int Information; // ebx
  char v8; // bl
  __int64 v9; // rax
  __int64 ApplicationEntry; // rax
  unsigned int v11; // esi
  unsigned int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  size_t v20; // rdi
  size_t v21; // rbx
  int v22; // edi
  __int64 v23; // rax
  __int64 Heap; // rax
  __int64 v25; // rax
  int BootOptionString; // eax
  int v27; // ebx
  __int64 v28; // rdi
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r13
  int v32; // ecx
  bool v33; // si
  __int64 v34; // rbx
  __int64 v35; // r13
  char *v36; // rdi
  char *v37; // rdi
  __int64 v38; // rbx
  size_t v39; // r8
  const void *v40; // rdx
  char *v41; // rdi
  __int64 v42; // rbx
  size_t v43; // r8
  char *v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rax
  _BYTE *v50; // rdi
  _DWORD *v51; // rax
  _DWORD *v53; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v54; // [rsp+38h] [rbp-C8h]
  BOOL v55; // [rsp+3Ch] [rbp-C4h]
  BOOL v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h] BYREF
  void *v58; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size; // [rsp+58h] [rbp-A8h]
  size_t v60; // [rsp+60h] [rbp-A0h]
  void *v61[2]; // [rsp+68h] [rbp-98h] BYREF
  char DstBuf[24]; // [rsp+78h] [rbp-88h] BYREF
  char Src[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64[44]; // [rsp+B0h] [rbp-50h] BYREF
  int v67; // [rsp+230h] [rbp+130h] BYREF
  char v68; // [rsp+234h] [rbp+134h]
  unsigned int v69; // [rsp+238h] [rbp+138h] BYREF

  v57 = 0;
  memset(v64, 0, 0x11Cu);
  v69 = 0;
  v5 = nullptr;
  v58 = nullptr;
  v6 = 0xFFFFFFFF;
  *a2 = 0;
  v53 = nullptr;
  v54 = 0xFFFFFFFF;
  *(_OWORD *)v61 = 0;
  if ( a1 == 0 )
  {
    Information = 0;
    goto LABEL_78;
  }
  v8 = 0;
  v67 = 0;
  v68 = 0;
  v9 = ((__int64 (*)(void))BlGetApplicationEntry)();
  if ( *(_QWORD *)(v9 + 24) == a1 )
  {
    v9 = ArcCollectOsBootLoadOptionsState(&v67);
    v8 = v68;
  }
  LOBYTE(v9) = 0;
  LOBYTE(v2) = 0;
  v56 = v9;
  v55 = v2;
  if ( (_BYTE)v67 != 0 && BYTE1(v67) != 0 )
  {
    v56 = HIBYTE(v67) != 0;
    if ( BYTE2(v67) != 0 )
    {
      LOBYTE(v2) = v8 != 0;
      v55 = v8 != 0;
    }
    if ( HIBYTE(v67) != 0 )
    {
      ApplicationEntry = BlGetApplicationEntry(1);
      BlRemoveBootOption(*(_QWORD *)(ApplicationEntry + 24), 570425572);
    }
  }
  v11 = 0;
  v12 = 0;
  do
  {
    v13 = a1 + v12;
    if ( *(_BYTE *)(v13 + 20) == 0 )
    {
      v14 = ArcConvertOptionToSubString(a1, v13, 0, 0, &v69);
      Information = v14;
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
        goto LABEL_74;
      v15 = v69;
      if ( v69 != 0 )
        v15 = ++v69;
      v11 += v15;
    }
    v12 = *(_DWORD *)(v13 + 16);
  }
  while ( v12 != 0 );
  if ( (int)BlGetBootOptionDevice(a1, 553648129, &v53, &v57) >= 0 )
    v5 = v53;
  else
    v57 = 0;
  LODWORD(Size) = 0;
  v17 = -1;
  LODWORD(v60) = 0;
  LOBYTE(v67) = 0;
  if ( v5 != nullptr && *v5 == 0 && v5[4] == 3 )
  {
    LOBYTE(v67) = 1;
    if ( v2 )
    {
      v53 = nullptr;
      v25 = BlGetApplicationEntry(v16);
      BootOptionString = BlGetBootOptionString(*(_QWORD *)(v25 + 24), 570425572, &v53);
      v27 = 0;
      if ( BootOptionString < 0 )
        v27 = BootOptionString;
      if ( v53 != nullptr )
        BlMmFreeHeap(v53);
      if ( v27 < 0 )
      {
        Information = -1073740007;
        goto LABEL_74;
      }
    }
    else
    {
      v18 = BlDeviceOpen(v5);
      v6 = v54;
      Information = v18;
      if ( v18 < 0 )
        goto LABEL_74;
      Information = BlDeviceGetInformation(v54, v64);
      if ( Information < 0 )
        goto LABEL_74;
      BlDeviceClose(v6);
      v6 = 0xFFFFFFFF;
      if ( LODWORD(v64[30]) > 1 )
      {
        Information = -1073741811;
        goto LABEL_74;
      }
      v19 = v64[32];
      i64toa_s(LODWORD(v64[31]), DstBuf, 0x11u, 10);
      v20 = -1;
      do
        ++v20;
      while ( DstBuf[v20] != 0 );
      Size = v20;
      i64toa_s(v19, Src, 0x11u, 10);
      v21 = -1;
      do
        ++v21;
      while ( Src[v21] != 0 );
      v60 = v21;
      v22 = v21 + v11 + v20;
      if ( v5[11] != 0 )
      {
        Information = AhGetArcPath((__int64)(v5 + 10), (__int64)v61);
        if ( Information < 0 )
          goto LABEL_74;
      }
      v11 = v22 + LOWORD(v61[0]) + 38;
    }
  }
  if ( v57 == 0 )
  {
LABEL_42:
    if ( v11 != 0 )
    {
      Heap = BlMmAllocateHeap(v11);
      v53 = (_DWORD *)Heap;
      if ( Heap == 0 )
      {
        Information = -1073741801;
        goto LABEL_74;
      }
      v28 = Heap;
      v29 = 0;
      v30 = a1;
      do
      {
        v31 = v30 + v29;
        if ( *(_BYTE *)(v31 + 20) == 0 )
        {
          Information = ArcConvertOptionToSubString(v30, v31, v28, v11, &v69);
          if ( Information < 0 )
            goto LABEL_84;
          v32 = v69;
          v28 += v69;
          if ( v69 != 0 )
          {
            if ( v69 == v11 )
            {
              Information = -1073741789;
LABEL_84:
              BlMmFreeHeap(v53);
              goto LABEL_74;
            }
            *(_BYTE *)v28++ = 32;
            v32 = ++v69;
          }
          v30 = a1;
          v11 -= v32;
        }
        v29 = *(_DWORD *)(v31 + 16);
      }
      while ( v29 != 0 );
      if ( (_BYTE)v67 != 0 && !v55 )
      {
        v33 = v56;
        v34 = (unsigned int)Size;
        qmemcpy((void *)v28, "RDIMAGEOFFSET=", 14);
        v35 = v28 & -(__int64)v33;
        v36 = (char *)(v28 + 14);
        memmove(v36, DstBuf, (unsigned int)v34);
        v37 = &v36[v34];
        v38 = (unsigned int)v60;
        v39 = (unsigned int)v60;
        qmemcpy(v37, " RDIMAGELENGTH=", 15);
        v37 += 15;
        memmove(v37, Src, v39);
        v40 = v61[1];
        v41 = &v37[v38];
        v42 = LOWORD(v61[0]);
        v43 = LOWORD(v61[0]);
        qmemcpy(v41, " RDPATH=", 8);
        v41 += 8;
        memmove(v41, v40, v43);
        v44 = &v41[v42];
        if ( v33 )
        {
          *v44 = 0;
          if ( v35 != 0 )
          {
            v45 = -1;
            do
              ++v45;
            while ( *(_BYTE *)(v45 + v35) != 0 );
            v46 = BlMmAllocateHeap(2 * v45 + 2);
            v47 = v46;
            if ( v46 != 0 )
            {
              BlCopyStringToWcharString(v46, v35);
              v49 = BlGetApplicationEntry(v48);
              BlAppendBootOptionString(v49, 570425572, v47);
              BlMmFreeHeap(v47);
            }
          }
        }
        *v44 = 32;
        v28 = (__int64)(v44 + 1);
      }
      if ( v58 != nullptr )
      {
        do
          ++v17;
        while ( *((_BYTE *)v58 + v17) != 0 );
        memmove((void *)v28, v58, (unsigned int)v17);
        v50 = (_BYTE *)((unsigned int)v17 + v28);
        *v50 = 32;
        v28 = (__int64)(v50 + 1);
      }
      v51 = v53;
      *(_BYTE *)(v28 - 1) = 0;
      *a2 = v51;
    }
    Information = 0;
    goto LABEL_74;
  }
  Information = AhCreateLoadOptionsString(v57, &v58);
  if ( Information >= 0 )
  {
    if ( v58 != nullptr )
    {
      v23 = -1;
      do
        ++v23;
      while ( *((_BYTE *)v58 + v23) != 0 );
      v11 += v23 + 2;
    }
    goto LABEL_42;
  }
LABEL_74:
  if ( v5 != nullptr )
    BlMmFreeHeap(v5);
  if ( v6 != -1 )
    BlDeviceClose(v6);
LABEL_78:
  if ( v61[1] != nullptr )
    BlMmFreeHeap(v61[1]);
  if ( v58 != nullptr )
    BlMmFreeHeap(v58);
  return (unsigned int)Information;
}


// ==================== 0x41d6d8: ArcTranslatePartitionDevice ====================
__int64 __fastcall ArcTranslatePartitionDevice(__int64 a1, _DWORD *a2, __int64 a3)
{
  int DeviceIdentifier; // ebx
  const void *v6; // r15
  unsigned int v7; // ebp
  int v8; // ebx
  unsigned int v9; // ebx
  _DWORD *Heap; // rax
  _DWORD *v11; // rsi
  int v12; // eax
  _DWORD *v14; // [rsp+30h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  v14 = nullptr;
  DestinationString = 0;
  DeviceIdentifier = BlGetDeviceIdentifier(a1, &v14);
  if ( DeviceIdentifier == 0 )
  {
    if ( *v14 == 2 || *v14 == 6 )
    {
      v6 = v14 + 8;
      v7 = v14[2] - 32;
      v8 = v7;
      if ( v7 < 0x28 )
        v8 = 40;
      v9 = v8 + 16;
      Heap = (_DWORD *)BlMmAllocateHeap(v9);
      v11 = Heap;
      if ( Heap != nullptr )
      {
        memset(Heap, 0, v9);
        *v11 = 0;
        v11[2] = v9;
        memmove(v11 + 4, v6, v7);
        DeviceIdentifier = BlDeviceOpen(v11);
        if ( DeviceIdentifier >= 0 )
        {
          RtlInitAnsiString(&DestinationString, nullptr);
          DeviceIdentifier = AhGetArcDevice(0, (__int64)&DestinationString, 1);
          if ( DeviceIdentifier >= 0 )
          {
            if ( a2[5] != 0 )
              v12 = a2[28];
            else
              v12 = a2[56];
            sprintf_s(
              *(char **)(a3 + 8),
              *(unsigned __int16 *)(a3 + 2) - 1LL,
              "%spartition(%d)",
              DestinationString.Buffer,
              v12);
          }
        }
        BlMmFreeHeap(v11);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)DeviceIdentifier;
}


// ==================== 0x41d854: ArcTranslateBlockIoDevice ====================
__int64 __fastcall ArcTranslateBlockIoDevice(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  unsigned int v6; // r14d
  __int64 result; // rax
  void *Device; // rax
  unsigned int ArcDevice; // ebx
  const char *v10; // r9
  unsigned int *v11; // r15
  unsigned int v12; // edi
  unsigned int v13; // r14d
  _DWORD *v14; // r13
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  void *Buf2; // [rsp+20h] [rbp-39h] BYREF
  __int128 v20; // [rsp+28h] [rbp-31h] BYREF
  _DWORD v21[20]; // [rsp+40h] [rbp-19h] BYREF
  void *Buf1; // [rsp+D8h] [rbp+7Fh] BYREF

  Buf2 = nullptr;
  Buf1 = nullptr;
  v5 = *(_DWORD *)(a2 + 8);
  v6 = a1;
  v20 = 0;
  if ( v5 == 4 )
    return ArcTranslatePartitionDevice(a1, (_DWORD *)a2, a3);
  if ( v5 == 5 )
  {
    result = BlGetDeviceIdentifier(a1, &Buf1);
    if ( (int)result >= 0 )
    {
      Device = (void *)BlGetDevice((char *)Buf1 + 20);
      if ( Device != nullptr )
      {
        result = BlDeviceOpen(Device);
        if ( (int)result >= 0 )
        {
          ArcDevice = AhGetArcDevice(0, a3, 0);
          BlDeviceClose(0);
          return ArcDevice;
        }
      }
      else
      {
        return 3221225486LL;
      }
    }
  }
  else
  {
    if ( v5 == 6 )
    {
      v10 = "multi(0)disk(0)";
      if ( (*(_BYTE *)(a2 + 12) & 0x10) != 0 )
        v10 = "ramdisk(0)";
      sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "%svdisk(0)", v10, Buf2);
    }
    memset(v21, 0, 0x48u);
    v21[0] = 0;
    v21[2] = 72;
    v21[4] = v5;
    result = BlDeviceEnumerateDeviceClass(v21, &v20);
    if ( (int)result >= 0 )
    {
      v11 = (unsigned int *)v20;
      v12 = DWORD2(v20) >> 2;
      result = BlGetDeviceIdentifier(v6, &Buf2);
      if ( (int)result >= 0 )
      {
        v13 = 0;
        if ( v12 != 0 )
        {
          v14 = Buf2;
          do
          {
            BlGetDeviceIdentifier(*v11, &Buf1);
            v15 = v14[2];
            if ( *((_DWORD *)Buf1 + 2) == v15 && memcmp(Buf1, v14, v15) == 0 )
              break;
            ++v13;
            ++v11;
          }
          while ( v13 < v12 );
        }
        BlMmFreeHeap(v20);
        v16 = *(_DWORD *)(a2 + 8);
        if ( v16 == 0 )
          sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "multi(0)disk(0)rdisk(%d)", v13);
        v17 = v16 - 1;
        if ( v17 == 0 )
          sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "multi(0)disk(0)fdisk(%d)", v13);
        v18 = v17 - 1;
        if ( v18 == 0 )
          sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "multi(0)disk(0)cdrom(%d)", v13);
        if ( v18 == 1 )
          sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "ramdisk(%d)", v13);
        return 3221225474LL;
      }
    }
  }
  return result;
}


// ==================== 0x41da74: ArcTranslateCimfsDevice ====================
NTSTATUS __fastcall ArcTranslateCimfsDevice(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NTSTATUS v6; // ebx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  GuidString = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&GuidString, nullptr);
  result = RtlStringFromGUID((const GUID *const)(a2 + 8), &GuidString);
  if ( result >= 0 )
  {
    RtlInitAnsiString(&DestinationString, nullptr);
    v6 = RtlUnicodeStringToAnsiString(&DestinationString, &GuidString, 1u);
    if ( v6 >= 0 )
      sprintf_s(*(char **)(a3 + 8), *(unsigned __int16 *)(a3 + 2) - 1LL, "cimfs%Z", &DestinationString);
    RtlFreeAnsiString(&GuidString);
    return v6;
  }
  return result;
}


// ==================== 0x41db38: ArcConvertOptionToSubString ====================
__int64 __fastcall ArcConvertOptionToSubString(__int64 a1, _DWORD *a2, char *a3, unsigned int a4, unsigned int *a5)
{
  int v5; // edi
  __int64 v8; // rbx
  __int64 *v9; // r8
  char v10; // cl
  __int64 *v11; // rdx
  __int64 v13; // r14
  unsigned int v14; // r10d
  __int64 v15; // r9
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD, __int64, unsigned int, __int64 *); // r10
  __int64 *p_Val; // rax
  __int64 v19; // rax
  int ApplicationIdentifier; // eax
  int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  void *v28; // rcx
  char *v29; // rdx
  __int64 v31; // r8
  char *v32; // rcx
  int v33; // r14d
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  __int16 v39; // ax
  const char *v40; // rdx
  __int128 v41; // xmm0
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  __int64 v47; // rax
  __int16 v48; // ax
  int v49; // eax
  char v50; // al
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // r11d
  char *v56; // rcx
  __int16 v57; // ax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  int v68; // eax
  char v69; // al
  int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  char v76; // al
  int v77; // r14d
  unsigned int v78; // eax
  unsigned int v79; // eax
  unsigned int v80; // eax
  unsigned int v81; // eax
  char v82; // al
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  __int16 v88; // ax
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  unsigned int v100; // eax
  unsigned int v101; // eax
  unsigned int v102; // eax
  char v103; // al
  char v104; // al
  unsigned int v105; // eax
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // eax
  __int128 v110; // xmm0
  unsigned int v111; // ecx
  __int16 v112; // ax
  int v113; // eax
  unsigned int v114; // eax
  unsigned int v115; // eax
  unsigned int v116; // eax
  unsigned int v117; // eax
  unsigned int v118; // eax
  int BootOptionInteger; // eax
  int v120; // ebx
  int BootOptionBoolean; // eax
  char v122; // r8
  char v123; // dl
  _BYTE *v124; // rsi
  char v125; // al
  unsigned int v126; // eax
  unsigned int v127; // eax
  unsigned int v128; // eax
  unsigned int v129; // eax
  unsigned int v130; // eax
  char v131; // al
  unsigned int v132; // eax
  unsigned int v133; // eax
  unsigned int v134; // eax
  unsigned int v135; // eax
  char v136; // [rsp+48h] [rbp-21h] BYREF
  char v137; // [rsp+49h] [rbp-20h] BYREF
  _BYTE v138[6]; // [rsp+4Ah] [rbp-1Fh] BYREF
  __int64 v139; // [rsp+50h] [rbp-19h] BYREF
  char DstBuf[24]; // [rsp+58h] [rbp-11h] BYREF
  char v141; // [rsp+70h] [rbp+7h] BYREF
  char v142[3]; // [rsp+71h] [rbp+8h] BYREF
  unsigned int v143; // [rsp+74h] [rbp+Bh] BYREF
  __int64 Val; // [rsp+78h] [rbp+Fh] BYREF
  __int64 *v145; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v146; // [rsp+88h] [rbp+1Fh]

  v5 = 0;
  v136 = 0;
  v142[0] = 0;
  v139 = 0;
  v8 = -1;
  v137 = 0;
  v9 = (__int64 *)(a2 + 6);
  v141 = 0;
  v10 = 0;
  v146 = *a2;
  v11 = nullptr;
  v138[0] = 0;
  Val = 0;
  v13 = 0;
  v145 = nullptr;
  v14 = 0;
  v143 = 0;
  switch ( HIBYTE(v146) & 0xF )
  {
    case 2:
      v145 = v9;
      v19 = -1;
      do
        ++v19;
      while ( *((_WORD *)v9 + v19) != 0 );
      v143 = v19;
      ApplicationIdentifier = BlGetApplicationIdentifier();
      v16 = BlpBootOptionCallbackString(
              0,
              v21,
              ApplicationIdentifier,
              v146,
              (__int64)(a2 + 6),
              v143,
              (__int64)&v145,
              (__int64)&v143);
      goto LABEL_14;
    case 5:
      Val = *v9;
      v15 = BlGetApplicationIdentifier();
      v16 = 0;
      if ( qword_4E9EB0 == 0 )
        goto LABEL_14;
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int, __int64 *))(qword_4E9EB0 + 8);
      if ( v17 == nullptr )
        goto LABEL_14;
      p_Val = &Val;
      goto LABEL_7;
    case 6:
      v138[0] = *(_BYTE *)v9;
      v15 = BlGetApplicationIdentifier();
      v16 = 0;
      if ( qword_4E9EB0 != 0 )
      {
        v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int, __int64 *))qword_4E9EB0;
        if ( *(_QWORD *)qword_4E9EB0 != 0 )
        {
          p_Val = (__int64 *)v138;
LABEL_7:
          v16 = v17(qword_4E9E98, 0, 0, v15, v146, p_Val);
        }
      }
LABEL_14:
      if ( v16 < 0 )
        goto LABEL_38;
      v10 = v138[0];
      v13 = Val;
      v11 = v145;
      v14 = v143;
      break;
    default:
      break;
  }
  v22 = *a2;
  if ( *a2 > 0x25000113u )
  {
    if ( v22 <= 0x26000034 )
    {
      if ( v22 == 637534260 )
      {
        if ( v10 != 0 )
        {
          if ( a4 >= 0x17 )
            qmemcpy(a3, "/NOACCESSBITREPLACEMENT", 23);
          *a5 = 23;
          return a4 < *a5 ? 0xC0000023 : 0;
        }
        goto LABEL_38;
      }
      if ( v22 <= 0x25000129 )
      {
        if ( v22 != 620757289 )
        {
          if ( v22 > 0x25000122 )
          {
            v89 = v22 - 620757283;
            if ( v89 != 0 )
            {
              v90 = v89 - 1;
              if ( v90 != 0 )
              {
                v91 = v90 - 1;
                if ( v91 != 0 )
                {
                  v92 = v91 - 1;
                  if ( v92 != 0 )
                  {
                    v93 = v92 - 1;
                    if ( v93 != 0 )
                    {
                      if ( v93 != 1 )
                        goto LABEL_38;
                      ui64toa_s(v13, DstBuf, 0x16u, 10);
                      do
                        ++v8;
                      while ( DstBuf[v8] != 0 );
                      v5 = v8 + 18;
                      if ( (int)v8 + 18 > a4 )
                        goto LABEL_36;
                      *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE7=";
                      v88 = *(_WORD *)"7=";
                    }
                    else
                    {
                      ui64toa_s(v13, DstBuf, 0x16u, 10);
                      do
                        ++v8;
                      while ( DstBuf[v8] != 0 );
                      v5 = v8 + 18;
                      if ( (int)v8 + 18 > a4 )
                        goto LABEL_36;
                      *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE6=";
                      v88 = *(_WORD *)"6=";
                    }
                  }
                  else
                  {
                    ui64toa_s(v13, DstBuf, 0x16u, 10);
                    do
                      ++v8;
                    while ( DstBuf[v8] != 0 );
                    v5 = v8 + 18;
                    if ( (int)v8 + 18 > a4 )
                      goto LABEL_36;
                    *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE5=";
                    v88 = *(_WORD *)"5=";
                  }
                }
                else
                {
                  ui64toa_s(v13, DstBuf, 0x16u, 10);
                  do
                    ++v8;
                  while ( DstBuf[v8] != 0 );
                  v5 = v8 + 18;
                  if ( (int)v8 + 18 > a4 )
                    goto LABEL_36;
                  *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE4=";
                  v88 = *(_WORD *)"4=";
                }
              }
              else
              {
                ui64toa_s(v13, DstBuf, 0x16u, 10);
                do
                  ++v8;
                while ( DstBuf[v8] != 0 );
                v5 = v8 + 18;
                if ( (int)v8 + 18 > a4 )
                  goto LABEL_36;
                *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE3=";
                v88 = *(_WORD *)"3=";
              }
            }
            else
            {
              ui64toa_s(v13, DstBuf, 0x16u, 10);
              do
                ++v8;
              while ( DstBuf[v8] != 0 );
              v5 = v8 + 18;
              if ( (int)v8 + 18 > a4 )
                goto LABEL_36;
              *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE2=";
              v88 = *(_WORD *)"2=";
            }
          }
          else if ( v22 == 620757282 )
          {
            ui64toa_s(v13, DstBuf, 0x16u, 10);
            do
              ++v8;
            while ( DstBuf[v8] != 0 );
            v5 = v8 + 18;
            if ( (int)v8 + 18 > a4 )
              goto LABEL_36;
            *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE1=";
            v88 = *(_WORD *)"1=";
          }
          else
          {
            v83 = v22 - 620757269;
            if ( v83 == 0 )
            {
              switch ( (_DWORD)v13 )
              {
                case 0:
                  v40 = "/HYPERVISORIOMMUPOLICY=DEFAULT";
                  break;
                case 1:
                  v40 = "/HYPERVISORIOMMUPOLICY=ENABLE";
                  break;
                case 2:
                  v40 = "/HYPERVISORIOMMUPOLICY=DISABLE";
                  break;
                default:
                  return 3221225485LL;
              }
              do
                ++v8;
              while ( v40[v8] != 0 );
              goto LABEL_290;
            }
            v84 = v83 - 5;
            if ( v84 == 0 )
            {
              switch ( (_DWORD)v13 )
              {
                case 0:
                  v40 = "/HYPERVISORSCHEDULERTYPE=CLASSIC";
                  break;
                case 1:
                  v40 = "/HYPERVISORSCHEDULERTYPE=CORE";
                  break;
                case 2:
                  v40 = "/HYPERVISORSCHEDULERTYPE=ROOT";
                  break;
                default:
                  return 3221225485LL;
              }
              do
                ++v8;
              while ( v40[v8] != 0 );
              goto LABEL_290;
            }
            v85 = v84 - 2;
            if ( v85 == 0 )
            {
              if ( (_DWORD)v13 != 0 )
              {
                if ( (_DWORD)v13 != 1 )
                  return 3221225485LL;
                v40 = "/HYPERVISORPERFMON=HYPERVISOR";
              }
              else
              {
                v40 = "/HYPERVISORPERFMON=SYSTEM";
              }
              do
                ++v8;
              while ( v40[v8] != 0 );
              goto LABEL_290;
            }
            v86 = v85 - 1;
            if ( v86 == 0 )
            {
              i64toa_s(v13, DstBuf, 0x16u, 10);
              do
                ++v8;
              while ( DstBuf[v8] != 0 );
              v5 = v8 + 27;
              if ( (int)v8 + 27 > a4 )
                goto LABEL_36;
              qmemcpy(a3, "/HYPERVISORROOTPROCPERCORE", 26);
              v82 = aHypervisorroot_1[26];
              goto LABEL_363;
            }
            v87 = v86 - 3;
            if ( v87 == 0 )
            {
              i64toa_s(v13, DstBuf, 0x16u, 10);
              do
                ++v8;
              while ( DstBuf[v8] != 0 );
              v5 = v8 + 13;
              if ( (int)v8 + 13 > a4 )
                goto LABEL_36;
              qmemcpy(a3, "/XSAVEPOLICY", 12);
              v69 = aXsavepolicy[12];
              goto LABEL_269;
            }
            if ( v87 != 1 )
              goto LABEL_38;
            ui64toa_s(v13, DstBuf, 0x16u, 10);
            do
              ++v8;
            while ( DstBuf[v8] != 0 );
            v5 = v8 + 18;
            if ( (int)v8 + 18 > a4 )
              goto LABEL_36;
            *(_OWORD *)a3 = *(_OWORD *)"/XSAVEADDFEATURE0=";
            v88 = *(_WORD *)"0=";
          }
          *((_WORD *)a3 + 8) = v88;
          v28 = a3 + 18;
          goto LABEL_34;
        }
        i64toa_s(v13, DstBuf, 0x16u, 10);
        do
          ++v8;
        while ( DstBuf[v8] != 0 );
        v5 = v8 + 20;
        if ( (int)v8 + 20 > a4 )
          goto LABEL_36;
        *(_OWORD *)a3 = *(_OWORD *)"/XSAVEREMOVEFEATURE=";
        v68 = *(_DWORD *)"URE=";
LABEL_260:
        *((_DWORD *)a3 + 4) = v68;
        v28 = a3 + 20;
        goto LABEL_34;
      }
      if ( v22 <= 0x25000139 )
      {
        if ( v22 == 620757305 )
        {
LABEL_97:
          if ( (int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0
            || v136 == 0
            || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
            && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
            || (_DWORD)v139 != 0 )
          {
            goto LABEL_38;
          }
          i64toa_s(Val, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 10;
          if ( (int)v8 + 10 > a4 )
            goto LABEL_36;
          v28 = a3 + 10;
          qmemcpy(a3, "/BAUDRATE=", 10);
          goto LABEL_34;
        }
        v94 = v22 - 620757290;
        if ( v94 == 0 )
        {
          i64toa_s(v13, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 21;
          if ( (int)v8 + 21 > a4 )
            goto LABEL_36;
          v28 = a3 + 21;
          qmemcpy(a3, "/XSAVEPROCESSORSMASK=", 21);
          goto LABEL_34;
        }
        v95 = v94 - 1;
        if ( v95 == 0 )
        {
          i64toa_s(v13, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 14;
          if ( (int)v8 + 14 > a4 )
            goto LABEL_36;
          qmemcpy(a3, "/XSAVEDISABL", 12);
          v39 = *(_WORD *)"E=";
LABEL_116:
          *((_WORD *)a3 + 6) = v39;
          v28 = a3 + 14;
          goto LABEL_34;
        }
        v96 = v95 - 1;
        if ( v96 != 0 )
        {
          v97 = v96 - 3;
          if ( v97 != 0 )
          {
            v98 = v97 - 4;
            if ( v98 != 0 )
            {
              if ( v98 != 1 )
                goto LABEL_38;
              goto LABEL_489;
            }
LABEL_88:
            if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) >= 0 && v136 != 0
               || (int)BlGetBootOptionBoolean(a1, 637534529, &v137) >= 0 && v137 != 0)
              && ((int)BlGetBootOptionInteger(a1, 620757292, &v139) >= 0
               || (int)BlGetBootOptionInteger(a1, 352321553, &v139) >= 0)
              && (_DWORD)v139 == 3 )
            {
              sprintf_s(DstBuf, 0x16u, "%d.%d.%d.%d", BYTE3(Val), BYTE2(Val), BYTE1(Val), (unsigned __int8)Val);
            }
            goto LABEL_38;
          }
LABEL_107:
          if ( (int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0
            || v136 == 0
            || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
            && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
            || (_DWORD)v139 != 0 )
          {
            goto LABEL_38;
          }
          i64toa_s(Val, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 14;
          if ( (int)v8 + 14 > a4 )
            goto LABEL_36;
          qmemcpy(a3, "/DEBUGPORT=C", 12);
          v39 = *(_WORD *)"OM";
          goto LABEL_116;
        }
        goto LABEL_119;
      }
      v99 = v22 - 620757314;
      if ( v99 == 0 )
      {
        if ( (_DWORD)v13 != 0 )
        {
          if ( (_DWORD)v13 != 1 )
            return 3221225485LL;
          v40 = "/VSMLAUNCHTYPE=AUTO";
        }
        else
        {
          v40 = "/VSMLAUNCHTYPE=OFF";
        }
        do
          ++v8;
        while ( v40[v8] != 0 );
        goto LABEL_290;
      }
      v100 = v99 - 22;
      if ( v100 == 0 )
        goto LABEL_132;
      v101 = v100 - 1;
      if ( v101 == 0 )
      {
LABEL_185:
        if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) >= 0 && v136 != 0
           || (int)BlGetBootOptionBoolean(a1, 637534529, &v137) >= 0 && v137 != 0)
          && ((int)BlGetBootOptionInteger(a1, 620757292, &v139) >= 0
           || (int)BlGetBootOptionInteger(a1, 352321553, &v139) >= 0)
          && (_DWORD)v139 == 3 )
        {
          sprintf_s(DstBuf, 0x16u, "%d.%d.%d.%d", BYTE3(Val), BYTE2(Val), BYTE1(Val), (unsigned __int8)Val);
        }
        goto LABEL_38;
      }
      v102 = v101 - 16776905;
      if ( v102 != 0 )
      {
        if ( v102 != 14 || v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 9 )
        {
          *(_QWORD *)a3 = *(_QWORD *)"/NOLOWMEM";
          v103 = aNolowmem[8];
LABEL_670:
          a3[8] = v103;
          goto LABEL_671;
        }
        goto LABEL_671;
      }
      if ( v10 == 0 )
        goto LABEL_38;
      if ( a4 >= 7 )
      {
        qmemcpy(a3, "/MININ", 6);
        v104 = aMinint[6];
LABEL_571:
        a3[6] = v104;
        goto LABEL_572;
      }
      goto LABEL_572;
    }
    if ( v22 <= 0x260000A1 )
    {
      if ( v22 == 637534369 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        v111 = 6;
        if ( a4 >= 6 )
        {
          *(_DWORD *)a3 = *(_DWORD *)"/BREAK";
          v112 = *(_WORD *)"AK";
          goto LABEL_677;
        }
LABEL_652:
        *a5 = v111;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      if ( v22 <= 0x26000060 )
      {
        if ( v22 == 637534304 )
        {
          if ( v10 == 0 )
            goto LABEL_38;
          if ( a4 >= 7 )
          {
            qmemcpy(a3, "/ONECP", 6);
            v104 = aOnecpu[6];
            goto LABEL_571;
          }
          goto LABEL_572;
        }
        v105 = v22 - 637534272;
        if ( v105 == 0 )
        {
          if ( v10 == 0 )
            goto LABEL_38;
          if ( a4 >= 0xA )
          {
            *(_QWORD *)a3 = *(_QWORD *)"/BASEVIDEO";
            v48 = *(_WORD *)"EO";
            goto LABEL_566;
          }
LABEL_567:
          *a5 = 10;
          return a4 < *a5 ? 0xC0000023 : 0;
        }
        v106 = v105 - 1;
        if ( v106 != 0 )
        {
          v107 = v106 - 1;
          if ( v107 == 0 )
          {
            if ( v10 == 0 )
              goto LABEL_38;
            if ( a4 >= 7 )
            {
              qmemcpy(a3, "/NOVES", 6);
              v104 = aNovesa[6];
              goto LABEL_571;
            }
LABEL_572:
            *a5 = 7;
            return a4 < *a5 ? 0xC0000023 : 0;
          }
          v108 = v107 - 1;
          if ( v108 != 0 )
          {
            v109 = v108 - 14;
            if ( v109 != 0 )
            {
              if ( v109 == 3 && v10 != 0 )
              {
                if ( a4 >= 0x12 )
                  qmemcpy(a3, "/USELEGACYAPICMODE", 18);
                *a5 = 18;
                return a4 < *a5 ? 0xC0000023 : 0;
              }
              goto LABEL_38;
            }
            if ( v10 == 0 )
              goto LABEL_38;
            if ( a4 >= 0x10 )
            {
              v110 = *(_OWORD *)"/USEPHYSICALAPIC";
LABEL_642:
              *(__int128 *)a3 = v110;
              goto LABEL_643;
            }
            goto LABEL_643;
          }
          if ( v10 == 0 )
            goto LABEL_38;
          v111 = 6;
          if ( a4 >= 6 )
          {
            *(_DWORD *)a3 = *(_DWORD *)"/NOVGA";
            v112 = *(_WORD *)"GA";
LABEL_677:
            *((_WORD *)a3 + 2) = v112;
            goto LABEL_652;
          }
          goto LABEL_652;
        }
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x14 )
        {
          *(_OWORD *)a3 = *(_OWORD *)"/NOGUIBOOT /BOOTLOGO";
          v113 = *(_DWORD *)"LOGO";
LABEL_647:
          *((_DWORD *)a3 + 4) = v113;
          goto LABEL_648;
        }
        goto LABEL_648;
      }
      v114 = v22 - 637534306;
      if ( v114 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 8 )
        {
          v47 = 0x434F525058414D2FLL;
          goto LABEL_159;
        }
        goto LABEL_160;
      }
      v115 = v114 - 2;
      if ( v115 == 0 )
      {
        v40 = "/MAXGROUP=ON";
        if ( v10 == 0 )
          v40 = "/MAXGROUP=OFF";
        do
          ++v8;
        while ( v40[v8] != 0 );
        goto LABEL_290;
      }
      v116 = v115 - 1;
      if ( v116 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x10 )
        {
          v110 = *(_OWORD *)"/FORCEGROUPAWARE";
          goto LABEL_642;
        }
LABEL_643:
        *a5 = 16;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      v117 = v116 - 11;
      if ( v117 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 8 )
        {
          v47 = 0x4B434F4C4943502FLL;
          goto LABEL_159;
        }
        goto LABEL_160;
      }
      v118 = v117 - 32;
      if ( v118 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 8 )
        {
          v47 = 0x474F4C544F4F422FLL;
          goto LABEL_159;
        }
LABEL_160:
        *a5 = 8;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      if ( v118 != 16 )
        goto LABEL_38;
      if ( v10 == 0 )
      {
        if ( a4 < 8 )
          goto LABEL_160;
        v47 = 0x47554245444F4E2FLL;
        goto LABEL_159;
      }
      BootOptionInteger = BlGetBootOptionInteger(a1, 352321560, &v139);
      v120 = v139;
      if ( BootOptionInteger < 0 )
        v120 = 0;
      BootOptionBoolean = BlGetBootOptionBoolean(a1, 369098775, v142);
      v122 = v142[0];
      v111 = 6;
      if ( BootOptionBoolean < 0 )
        v122 = 0;
      if ( v120 == 1 )
      {
        v111 = 17;
      }
      else if ( v120 == 2 )
      {
        v111 = 14;
      }
      if ( v122 != 0 )
        v111 += 7;
      if ( v111 > a4 )
        goto LABEL_652;
      v123 = 0;
      qmemcpy(a3, "/DEBUG", 6);
      v124 = a3 + 6;
      if ( v120 == 1 )
      {
        qmemcpy(v124, "=AUTOENABLE", 11);
        v124 += 11;
      }
      else
      {
        if ( v120 != 2 )
          goto LABEL_598;
        *(_QWORD *)v124 = 0x454C42415349443DLL;
        v124 += 8;
      }
      v123 = 1;
LABEL_598:
      if ( v122 != 0 )
      {
        if ( v123 != 0 )
        {
          qmemcpy(v124, ",NOUME", 6);
          v125 = aNoumex[6];
        }
        else
        {
          qmemcpy(v124, "=NOUME", 6);
          v125 = aNoumex_0[6];
        }
        v124[6] = v125;
      }
      goto LABEL_652;
    }
    if ( v22 > 0x260000F2 )
    {
      v132 = v22 - 637534486;
      if ( v132 != 0 )
      {
        v133 = v132 - 31;
        if ( v133 == 0 )
          goto LABEL_149;
        v134 = v133 - 12;
        if ( v134 != 0 )
        {
          v135 = v134 - 26;
          if ( v135 != 0 )
          {
            if ( v135 == 268435115 && v10 != 0 )
            {
              if ( a4 >= 0xD )
                qmemcpy(a3, "/RDEXPORTASCD", 13);
              *a5 = 13;
              return a4 < *a5 ? 0xC0000023 : 0;
            }
            goto LABEL_38;
          }
          if ( v10 == 0 )
            goto LABEL_38;
          if ( a4 >= 9 )
          {
            *(_QWORD *)a3 = *(_QWORD *)"/NO_KDNIC";
            v103 = aNoKdnic[8];
            goto LABEL_670;
          }
          goto LABEL_671;
        }
        if ( v10 == 0 )
        {
          if ( a4 < 8 )
            goto LABEL_160;
          v47 = 0x544E4556454F4E2FLL;
          goto LABEL_159;
        }
        v111 = 6;
        if ( a4 >= 6 )
        {
          *(_DWORD *)a3 = *(_DWORD *)"/EVENT";
          v112 = *(_WORD *)"NT";
          goto LABEL_677;
        }
        goto LABEL_652;
      }
      if ( v10 == 0 )
        goto LABEL_38;
      if ( a4 >= 0x13 )
      {
        qmemcpy(a3, "/HYPERVISORUSEVAPI", 18);
        v131 = aHypervisorusev[18];
        goto LABEL_681;
      }
    }
    else
    {
      if ( v22 == 637534450 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0xE )
        {
          qmemcpy(a3, "/HYPERVISORD", 12);
          v57 = *(_WORD *)"BG";
          goto LABEL_656;
        }
LABEL_657:
        *a5 = 14;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      v126 = v22 - 637534370;
      if ( v126 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        v111 = 17;
        if ( a4 >= 0x11 )
          qmemcpy(a3, "/USEPLATFORMCLOCK", 17);
        goto LABEL_652;
      }
      v127 = v126 - 1;
      if ( v127 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x14 )
        {
          *(_OWORD *)a3 = *(_OWORD *)"/FORCELEGACYPLATFORM";
          v113 = *(_DWORD *)"FORM";
          goto LABEL_647;
        }
LABEL_648:
        *a5 = 20;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      v128 = v127 - 1;
      if ( v128 == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x10 )
        {
          v110 = *(_OWORD *)"/USEPLATFORMTICK";
          goto LABEL_642;
        }
        goto LABEL_643;
      }
      v129 = v128 - 1;
      if ( v129 != 0 )
      {
        v130 = v129 - 11;
        if ( v130 == 0 )
        {
          if ( v10 == 0 )
            goto LABEL_38;
          if ( a4 >= 9 )
          {
            *(_QWORD *)a3 = *(_QWORD *)"/REDIRECT";
            v103 = aRedirect[8];
            goto LABEL_670;
          }
LABEL_671:
          *a5 = 9;
          return a4 < *a5 ? 0xC0000023 : 0;
        }
        if ( v130 != 49 || v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x13 )
        {
          qmemcpy(a3, "/DISABLEELAMDRIVER", 18);
          v131 = aDisableelamdri[18];
LABEL_681:
          a3[18] = v131;
        }
      }
      else
      {
        if ( v10 == 0 )
          goto LABEL_38;
        if ( a4 >= 0x13 )
        {
          qmemcpy(a3, "/DISABLEDYNAMICTIC", 18);
          v131 = aDisabledynamic[18];
          goto LABEL_681;
        }
      }
    }
    *a5 = 19;
    return a4 < *a5 ? 0xC0000023 : 0;
  }
  if ( v22 == 620757267 )
  {
    i64toa_s(v13, DstBuf, 0x16u, 10);
    do
      ++v8;
    while ( DstBuf[v8] != 0 );
    v5 = v8 + 20;
    if ( (int)v8 + 20 > a4 )
      goto LABEL_36;
    *(_OWORD *)a3 = *(_OWORD *)"/HYPERVISORROOTPROC=";
    v68 = *(_DWORD *)"ROC=";
    goto LABEL_260;
  }
  if ( v22 > 0x220000F9 )
  {
    if ( v22 <= 0x25000052 )
    {
      if ( v22 == 620757074 )
      {
        i64toa_s(v13, DstBuf, 0x16u, 10);
        do
          ++v8;
        while ( DstBuf[v8] != 0 );
        v5 = v8 + 16;
        if ( (int)v8 + 16 > a4 )
          goto LABEL_36;
        v41 = *(_OWORD *)"/MAXAPICCLUSTER=";
        goto LABEL_130;
      }
      if ( v22 <= 0x22000160 )
      {
        if ( v22 == 570425696 )
        {
          if ( (int)BlGetBootOptionBoolean(a1, 637534450, &v136) < 0 || v136 == 0 )
            goto LABEL_38;
          v31 = v143;
          v14 = v143 + 23;
          if ( v143 + 23 <= a4 )
          {
            v32 = a3 + 23;
            qmemcpy(a3, "/HYPERVISORDBGACPIPATH=", 23);
            goto LABEL_67;
          }
          goto LABEL_69;
        }
        v58 = v22 - 570425627;
        if ( v58 == 0 )
        {
          v55 = v14 + 29;
          if ( v14 + 29 > a4 )
            goto LABEL_209;
          v56 = a3 + 29;
          qmemcpy(a3, "/HYPERVISORROOTPROCNUMANODES=", 29);
          goto LABEL_208;
        }
        v59 = v58 - 3;
        if ( v59 != 0 )
        {
          v60 = v59 - 15;
          if ( v60 == 0 )
            goto LABEL_50;
          v61 = v60 - 5;
          if ( v61 != 0 )
          {
            v62 = v61 - 4;
            if ( v62 != 0 )
            {
              if ( v62 != 32 )
                goto LABEL_38;
              goto LABEL_233;
            }
            goto LABEL_40;
          }
LABEL_60:
          if ( (int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0
            || v136 == 0
            || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
            && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
            || (_DWORD)v139 != 2 )
          {
            goto LABEL_38;
          }
          v31 = v143;
          v14 = v143 + 12;
          if ( v143 + 12 > a4 )
            goto LABEL_69;
          v32 = a3 + 12;
          qmemcpy(a3, "/TARGETNAME=", 12);
          goto LABEL_67;
        }
        v55 = v14 + 31;
        if ( v14 + 31 <= a4 )
        {
          v56 = a3 + 31;
          qmemcpy(a3, "/HYPERVISORROOTPROCNUMANODELPS=", 31);
          goto LABEL_208;
        }
        goto LABEL_209;
      }
      v63 = v22 - 620757024;
      if ( v63 != 0 )
      {
        v64 = v63 - 1;
        if ( v64 != 0 )
        {
          v65 = v64 - 16;
          if ( v65 != 0 )
          {
            v66 = v65 - 1;
            if ( v66 != 0 )
            {
              v67 = v66 - 1;
              if ( v67 != 0 )
              {
                if ( v67 != 29 )
                  goto LABEL_38;
                i64toa_s(v13, DstBuf, 0x16u, 10);
                do
                  ++v8;
                while ( DstBuf[v8] != 0 );
                v5 = v8 + 20;
                if ( (int)v8 + 20 > a4 )
                  goto LABEL_36;
                *(_OWORD *)a3 = *(_OWORD *)"/MAXPROCSPERCLUSTER=";
                v68 = *(_DWORD *)"TER=";
                goto LABEL_260;
              }
              i64toa_s(v13, DstBuf, 0x16u, 10);
              do
                ++v8;
              while ( DstBuf[v8] != 0 );
              v5 = v8 + 9;
              if ( (int)v8 + 9 > a4 )
                goto LABEL_36;
              *(_QWORD *)a3 = *(_QWORD *)"/PERFMEM=";
              v50 = aPerfmem[8];
LABEL_332:
              a3[8] = v50;
              v28 = a3 + 9;
              goto LABEL_34;
            }
            i64toa_s(v13, DstBuf, 0x16u, 10);
            do
              ++v8;
            while ( DstBuf[v8] != 0 );
            v5 = v8 + 13;
            if ( (int)v8 + 13 > a4 )
              goto LABEL_36;
            qmemcpy(a3, "/3GB /USERVA", 12);
            v69 = a3gbUserva[12];
LABEL_269:
            a3[12] = v69;
            v28 = a3 + 13;
            goto LABEL_34;
          }
          i64toa_s(v13, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 12;
          if ( (int)v8 + 12 > a4 )
            goto LABEL_36;
          *(_QWORD *)a3 = *(_QWORD *)"/BURNMEMORY=";
          v70 = *(_DWORD *)"ORY=";
LABEL_327:
          *((_DWORD *)a3 + 2) = v70;
          v28 = a3 + 12;
          goto LABEL_34;
        }
        if ( (_DWORD)v13 != 0 )
        {
          if ( (_DWORD)v13 == 1 )
          {
            v40 = "/PAE";
            goto LABEL_279;
          }
          if ( (_DWORD)v13 == 2 )
          {
            v40 = "/NOPAE";
            do
LABEL_279:
              ++v8;
            while ( v40[v8] != 0 );
            goto LABEL_290;
          }
        }
LABEL_292:
        LODWORD(v8) = 0;
LABEL_293:
        *a5 = v8;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      switch ( (_DWORD)v13 )
      {
        case 0:
          v40 = "/NOEXECUTE=OPTIN";
          break;
        case 1:
          v40 = "/NOEXECUTE=OPTOUT";
          break;
        case 2:
          v40 = "/EXECUTE /NOEXECUTE=ALWAYSOFF";
          break;
        case 3:
          v40 = "/NOEXECUTE=ALWAYSON";
          break;
        default:
          goto LABEL_292;
      }
      do
        ++v8;
      while ( v40[v8] != 0 );
LABEL_290:
      if ( (unsigned int)v8 <= a4 )
        memmove(a3, v40, (unsigned int)v8);
      goto LABEL_293;
    }
    if ( v22 <= 0x25000080 )
    {
      if ( v22 == 620757120 )
      {
        switch ( (_DWORD)v13 )
        {
          case 0:
            if ( (int)BlGetBootOptionBoolean(a1, 637534337, &v141) >= 0 && v141 != 0 )
              v29 = "MINIMAL(ALTERNATESHELL)";
            else
              v29 = "MINIMAL";
            break;
          case 1:
            v29 = "NETWORK";
            break;
          case 2:
            v29 = "DSREPAIR";
            break;
          default:
            return 3221225485LL;
        }
        do
          ++v8;
        while ( v29[v8] != 0 );
        v5 = v8 + 10;
        if ( (int)v8 + 10 > a4 )
          goto LABEL_36;
        v28 = a3 + 10;
        qmemcpy(a3, "/SAFEBOOT:", 10);
        goto LABEL_35;
      }
      v71 = v22 - 620757077;
      if ( v71 != 0 )
      {
        v72 = v71 - 12;
        if ( v72 == 0 )
        {
          i64toa_s(v13, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 9;
          if ( (int)v8 + 9 > a4 )
            goto LABEL_36;
          *(_QWORD *)a3 = *(_QWORD *)"/NUMPROC=";
          v50 = aNumproc[8];
          goto LABEL_332;
        }
        v73 = v72 - 2;
        if ( v73 != 0 )
        {
          v74 = v73 - 3;
          if ( v74 != 0 )
          {
            v75 = v74 - 11;
            if ( v75 == 0 )
            {
              if ( (_DWORD)v13 == 0 || (v29 = "FORCEDISABLE", (_DWORD)v13 != 1) )
                v29 = "DEFAULT";
              do
                ++v8;
              while ( v29[v8] != 0 );
              v5 = v8 + 11;
              if ( (int)v8 + 11 > a4 )
                goto LABEL_36;
              v28 = a3 + 11;
              qmemcpy(a3, "/MSIPOLICY=", 11);
              goto LABEL_35;
            }
            if ( v75 == 1 )
            {
              if ( (_DWORD)v13 == 0 || (v29 = "FORCEDISABLE", (_DWORD)v13 != 1) )
                v29 = "DEFAULT";
              do
                ++v8;
              while ( v29[v8] != 0 );
              v5 = v8 + 18;
              if ( (int)v8 + 18 > a4 )
                goto LABEL_36;
              v28 = a3 + 18;
              qmemcpy(a3, "/PCIEXPRESSPOLICY=", 18);
              goto LABEL_35;
            }
            goto LABEL_38;
          }
          i64toa_s(v13, DstBuf, 0x16u, 10);
          do
            ++v8;
          while ( DstBuf[v8] != 0 );
          v5 = v8 + 11;
          if ( (int)v8 + 11 > a4 )
            goto LABEL_36;
          qmemcpy(a3, "/GROUPSIZE", 10);
          v76 = aGroupsize[10];
          goto LABEL_322;
        }
        i64toa_s(v13, DstBuf, 0x16u, 10);
        do
          ++v8;
        while ( DstBuf[v8] != 0 );
        v5 = v8 + 12;
        if ( (int)v8 + 12 > a4 )
          goto LABEL_36;
        *(_QWORD *)a3 = *(_QWORD *)"/CONFIGFLAG=";
        v70 = *(_DWORD *)"LAG=";
        goto LABEL_327;
      }
      if ( (_DWORD)v13 != 0 )
      {
        v77 = v13 - 1;
        if ( v77 == 0 )
        {
          v29 = "DISABLE";
          goto LABEL_339;
        }
        if ( v77 == 1 )
        {
          v29 = "ENABLE";
          do
LABEL_339:
            ++v8;
          while ( v29[v8] != 0 );
          v5 = v8 + 14;
          if ( (int)v8 + 14 > a4 )
            goto LABEL_36;
          v28 = a3 + 14;
          qmemcpy(a3, "/X2APICPOLICY=", 14);
          goto LABEL_35;
        }
      }
      v29 = "DEFAULT";
      goto LABEL_339;
    }
    v78 = v22 - 620757232;
    if ( v78 == 0 )
    {
      switch ( (_DWORD)v13 )
      {
        case 0:
          v40 = "/HYPERVISORLAUNCHTYPE=OFF";
          break;
        case 1:
          v40 = "/HYPERVISORLAUNCHTYPE=AUTO";
          break;
        case 2:
          v40 = "/HYPERVISORLAUNCHTYPE=ON";
          break;
        default:
          return 3221225485LL;
      }
      do
        ++v8;
      while ( v40[v8] != 0 );
      goto LABEL_290;
    }
    v79 = v78 - 3;
    if ( v79 == 0 )
    {
      if ( (int)BlGetBootOptionBoolean(a1, 637534450, &v136) < 0 || v136 == 0 )
        goto LABEL_38;
      if ( (_DWORD)Val != 0 )
      {
        if ( (_DWORD)Val != 3 )
          return 3221225485LL;
        v40 = "/HYPERVISORDBGTYPE=NET";
      }
      else
      {
        v40 = "/HYPERVISORDBGTYPE=SERIAL";
      }
      do
        ++v8;
      while ( v40[v8] != 0 );
      goto LABEL_290;
    }
    v80 = v79 - 1;
    if ( v80 == 0 )
    {
      if ( (int)BlGetBootOptionBoolean(a1, 637534450, &v136) < 0
        || v136 == 0
        || (int)BlGetBootOptionInteger(a1, 620757235, &v139) < 0
        || (_DWORD)v139 != 0 )
      {
        goto LABEL_38;
      }
      i64toa_s(Val, DstBuf, 0x16u, 10);
      do
        ++v8;
      while ( DstBuf[v8] != 0 );
      v5 = v8 + 22;
      if ( (int)v8 + 22 > a4 )
        goto LABEL_36;
      v28 = a3 + 22;
      qmemcpy(a3, "/HYPERVISORDBGPORT=COM", 22);
LABEL_34:
      v29 = DstBuf;
LABEL_35:
      memmove(v28, v29, (unsigned int)v8);
      goto LABEL_36;
    }
    v81 = v80 - 6;
    if ( v81 == 0 )
    {
      i64toa_s(v13, DstBuf, 0x16u, 10);
      do
        ++v8;
      while ( DstBuf[v8] != 0 );
      v5 = v8 + 19;
      if ( (int)v8 + 19 > a4 )
        goto LABEL_36;
      v28 = a3 + 19;
      qmemcpy(a3, "/HYPERVISORNUMPROC=", 19);
      goto LABEL_34;
    }
    if ( v81 != 1 )
      goto LABEL_38;
    i64toa_s(v13, DstBuf, 0x16u, 10);
    do
      ++v8;
    while ( DstBuf[v8] != 0 );
    v5 = v8 + 27;
    if ( (int)v8 + 27 > a4 )
      goto LABEL_36;
    qmemcpy(a3, "/HYPERVISORROOTPROCPERNODE", 26);
    v82 = aHypervisorroot_2[26];
LABEL_363:
    a3[26] = v82;
    v28 = a3 + 27;
    goto LABEL_34;
  }
  if ( v22 == 570425593 )
  {
    if ( (int)BlGetBootOptionBoolean(a1, 637534450, &v136) < 0
      || v136 == 0
      || (int)BlGetBootOptionInteger(a1, 620757235, &v139) < 0
      || (_DWORD)v139 == 0 )
    {
      goto LABEL_38;
    }
    v31 = v143;
    v14 = v143 + 21;
    if ( v143 + 21 > a4 )
      goto LABEL_69;
    v32 = a3 + 21;
    qmemcpy(a3, "/HYPERVISORDBGDEVICE=", 21);
LABEL_67:
    v11 = v145;
LABEL_68:
    BlpCopyAndSanitizeUnicodeToAnsiString(v32, v11, v31);
    goto LABEL_69;
  }
  if ( v22 <= 0x15000021 )
  {
    if ( v22 != 352321569 )
    {
      if ( v22 <= 0x1500000C )
      {
        if ( v22 != 352321548 )
        {
          v23 = v22 - 301989910;
          if ( v23 != 0 )
          {
            v24 = v23 - 3;
            if ( v24 != 0 )
            {
              v25 = v24 - 4;
              if ( v25 != 0 )
              {
                v26 = v25 - 2;
                if ( v26 != 0 )
                {
                  v27 = v26 - 17;
                  if ( v27 != 0 )
                  {
                    if ( v27 == 50331607 )
                    {
                      i64toa_s(v13, DstBuf, 0x16u, 10);
                      do
                        ++v8;
                      while ( DstBuf[v8] != 0 );
                      v5 = v8 + 8;
                      if ( (int)v8 + 8 > a4 )
                        goto LABEL_36;
                      v28 = a3 + 8;
                      *(_QWORD *)a3 = 0x3D4D454D58414D2FLL;
                      goto LABEL_34;
                    }
LABEL_38:
                    *a5 = 0;
                    return 0;
                  }
                  goto LABEL_202;
                }
                if ( (int)BlGetBootOptionString(a1, 570425686, &v145) >= 0 )
                  goto LABEL_38;
LABEL_233:
                if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
                  && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0)
                  || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
                  && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
                  || (_DWORD)v139 != 3 )
                {
                  goto LABEL_38;
                }
                v31 = v143;
                v14 = v143 + 10;
                if ( v143 + 10 <= a4 )
                {
                  v32 = a3 + 10;
                  qmemcpy(a3, "/HOSTIPV6=", 10);
                  goto LABEL_67;
                }
LABEL_69:
                *a5 = v14;
                return a4 < *a5 ? 0xC0000023 : 0;
              }
              if ( (int)BlGetBootOptionString(a1, 570425654, &v145) >= 0 )
                goto LABEL_38;
LABEL_40:
              if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
                && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0)
                || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
                && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
                || (_DWORD)v139 != 3 )
              {
                goto LABEL_38;
              }
              v31 = v143;
              v14 = v143 + 16;
              if ( v143 + 16 > a4 )
                goto LABEL_69;
              v32 = a3 + 16;
              *(_OWORD *)a3 = *(_OWORD *)"/ENCRYPTION_KEY=";
              goto LABEL_67;
            }
            if ( (int)BlGetBootOptionString(a1, 570425645, &v145) >= 0 )
              goto LABEL_38;
LABEL_50:
            if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
              && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0)
              || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
              && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
              || (_DWORD)v139 == 0 )
            {
              goto LABEL_38;
            }
            v31 = v143;
            v14 = v143 + 11;
            if ( v143 + 11 > a4 )
              goto LABEL_69;
            v32 = a3 + 11;
            qmemcpy(a3, "/BUSPARAMS=", 11);
            goto LABEL_67;
          }
          if ( (int)BlGetBootOptionString(a1, 570425650, &v145) >= 0 )
            goto LABEL_38;
          goto LABEL_60;
        }
        if ( (_DWORD)v13 != 0 )
        {
          v33 = v13 - 1;
          if ( v33 == 0 )
          {
            v29 = "USEALL";
            goto LABEL_76;
          }
          if ( v33 == 1 )
          {
            v29 = "USEPRIVATE";
            do
LABEL_76:
              ++v8;
            while ( v29[v8] != 0 );
            v5 = v8 + 21;
            if ( (int)v8 + 21 > a4 )
              goto LABEL_36;
            v28 = a3 + 21;
            qmemcpy(a3, "/FIRSTMEGABYTEPOLICY=", 21);
            goto LABEL_35;
          }
        }
        v29 = "USENONE";
        goto LABEL_76;
      }
      v34 = v22 - 352321550;
      if ( v34 != 0 )
      {
        v35 = v34 - 3;
        if ( v35 != 0 )
        {
          v36 = v35 - 2;
          if ( v36 != 0 )
          {
            v37 = v36 - 1;
            if ( v37 != 0 )
            {
              v38 = v37 - 6;
              if ( v38 != 0 )
              {
                if ( v38 != 1 || (int)BlGetBootOptionInteger(a1, 620757300, &Val) >= 0 )
                  goto LABEL_38;
LABEL_489:
                if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
                  && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0)
                  || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
                  && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
                  || (_DWORD)v139 != 3 )
                {
                  goto LABEL_38;
                }
                i64toa_s(Val, DstBuf, 0x16u, 10);
                do
                  ++v8;
                while ( DstBuf[v8] != 0 );
                v5 = v8 + 11;
                if ( (int)v8 + 11 > a4 )
                  goto LABEL_36;
                qmemcpy(a3, "/HOST_PORT", 10);
                v76 = aHostPort[10];
LABEL_322:
                a3[10] = v76;
                v28 = a3 + 11;
                goto LABEL_34;
              }
              if ( (int)BlGetBootOptionInteger(a1, 620757299, &Val) >= 0 )
                goto LABEL_38;
              goto LABEL_88;
            }
            if ( (int)BlGetBootOptionInteger(a1, 620757305, &Val) >= 0 )
              goto LABEL_38;
            goto LABEL_97;
          }
          if ( (int)BlGetBootOptionInteger(a1, 620757295, &Val) >= 0 )
            goto LABEL_38;
          goto LABEL_107;
        }
        if ( (int)BlGetBootOptionInteger(a1, 620757292, &Val) >= 0 )
          goto LABEL_38;
        LODWORD(v13) = Val;
LABEL_119:
        if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
          && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0 || (_DWORD)v13 != 3) )
        {
          goto LABEL_38;
        }
        switch ( (_DWORD)v13 )
        {
          case 0:
            goto LABEL_38;
          case 2:
            v40 = "/DEBUGPORT=USB";
            goto LABEL_504;
          case 3:
            v40 = "/DEBUGPORT=NET";
            goto LABEL_504;
          case 4:
            v40 = "/DEBUGPORT=LOCAL";
            do
LABEL_504:
              ++v8;
            while ( v40[v8] != 0 );
            goto LABEL_290;
          default:
            return 3221225485LL;
        }
      }
      i64toa_s(v13, DstBuf, 0x16u, 10);
      do
        ++v8;
      while ( DstBuf[v8] != 0 );
      v5 = v8 + 16;
      if ( (int)v8 + 16 > a4 )
        goto LABEL_36;
      v41 = *(_OWORD *)"/AVOIDLOWMEMORY=";
LABEL_130:
      *(__int128 *)a3 = v41;
      v28 = a3 + 16;
      goto LABEL_34;
    }
    if ( (int)BlGetBootOptionInteger(a1, 620757336, &Val) >= 0 )
      goto LABEL_38;
LABEL_132:
    if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) >= 0 && v136 != 0
       || (int)BlGetBootOptionBoolean(a1, 637534529, &v137) >= 0 && v137 != 0)
      && ((int)BlGetBootOptionInteger(a1, 620757292, &v139) >= 0
       || (int)BlGetBootOptionInteger(a1, 352321553, &v139) >= 0)
      && (_DWORD)v139 == 3 )
    {
      sprintf_s(DstBuf, 0x16u, "%d.%d.%d.%d", BYTE3(Val), BYTE2(Val), BYTE1(Val), (unsigned __int8)Val);
    }
    goto LABEL_38;
  }
  if ( v22 > 0x16000048 )
  {
    v51 = v22 - 369098825;
    if ( v51 == 0 )
    {
      if ( v10 != 0 )
      {
        if ( a4 >= 0xC )
          qmemcpy(a3, "/TESTSIGNING", 12);
        *a5 = 12;
        return a4 < *a5 ? 0xC0000023 : 0;
      }
      goto LABEL_38;
    }
    v52 = v51 - 53;
    if ( v52 != 0 )
    {
      v53 = v52 - 201326483;
      if ( v53 != 0 )
      {
        v54 = v53 - 1;
        if ( v54 != 0 )
        {
          if ( v54 != 210 )
            goto LABEL_38;
LABEL_202:
          if ( v14 > a4 )
            goto LABEL_69;
          v31 = v14;
          v32 = a3;
          goto LABEL_68;
        }
        v55 = v14 + 5;
        if ( v14 + 5 <= a4 )
        {
          v56 = a3 + 5;
          qmemcpy(a3, "/HAL=", 5);
LABEL_208:
          BlpCopyAndSanitizeUnicodeToAnsiString(v56, v11, v14);
        }
      }
      else
      {
        v55 = v14 + 8;
        if ( v14 + 8 <= a4 )
        {
          v56 = a3 + 8;
          *(_QWORD *)a3 = 0x3D4C454E52454B2FLL;
          goto LABEL_208;
        }
      }
LABEL_209:
      *a5 = v55;
      return a4 < *a5 ? 0xC0000023 : 0;
    }
    if ( v10 == 0 )
      goto LABEL_38;
    if ( a4 >= 0xE )
    {
      qmemcpy(a3, "/FLIGHTSIGNI", 12);
      v57 = *(_WORD *)"NG";
LABEL_656:
      *((_WORD *)a3 + 6) = v57;
      goto LABEL_657;
    }
    goto LABEL_657;
  }
  if ( v22 == 369098824 )
  {
    if ( v10 != 0 )
    {
      if ( a4 >= 0x19 )
        qmemcpy(a3, "/DISABLE_INTEGRITY_CHECKS", 25);
      *a5 = 25;
      return a4 < *a5 ? 0xC0000023 : 0;
    }
    goto LABEL_38;
  }
  v42 = v22 - 352321572;
  if ( v42 == 0 )
  {
    if ( (int)BlGetBootOptionInteger(a1, 620757337, &Val) >= 0 )
      goto LABEL_38;
    goto LABEL_185;
  }
  v43 = v42 - 30;
  if ( v43 == 0 )
  {
    i64toa_s(v13, DstBuf, 0x16u, 10);
    do
      ++v8;
    while ( DstBuf[v8] != 0 );
    v5 = v8 + 9;
    if ( (int)v8 + 9 > a4 )
      goto LABEL_36;
    *(_QWORD *)a3 = *(_QWORD *)"/FVEBOOT=";
    v50 = aFveboot[8];
    goto LABEL_332;
  }
  v44 = v43 - 5;
  if ( v44 == 0 )
  {
    if ( (_DWORD)v13 == 0 || (v29 = "DISALLOWMMCONFIG", (_DWORD)v13 != 1) )
      v29 = "DEFAULT";
    do
      ++v8;
    while ( v29[v8] != 0 );
    v5 = v8 + 20;
    if ( (int)v8 + 20 > a4 )
      goto LABEL_36;
    v28 = a3 + 20;
    qmemcpy(a3, "/CONFIGACCESSPOLICY=", 20);
    goto LABEL_35;
  }
  v45 = v44 - 11;
  if ( v45 != 0 )
  {
    v46 = v45 - 16777150;
    if ( v46 != 0 )
    {
      if ( v46 != 12 || (int)BlGetBootOptionBoolean(a1, 637534517, v138) >= 0 )
        goto LABEL_38;
LABEL_149:
      if ( ((int)BlGetBootOptionBoolean(a1, 637534368, &v136) < 0 || v136 == 0)
        && ((int)BlGetBootOptionBoolean(a1, 637534529, &v137) < 0 || v137 == 0)
        || (int)BlGetBootOptionInteger(a1, 620757292, &v139) < 0
        && (int)BlGetBootOptionInteger(a1, 352321553, &v139) < 0
        || (_DWORD)v139 != 3
        || v138[0] != 0 )
      {
        goto LABEL_38;
      }
      if ( a4 >= 8 )
      {
        v47 = 0x504348445F4F4E2FLL;
LABEL_159:
        *(_QWORD *)a3 = v47;
        goto LABEL_160;
      }
      goto LABEL_160;
    }
    if ( v10 == 0 )
      goto LABEL_38;
    if ( a4 >= 0xA )
    {
      *(_QWORD *)a3 = *(_QWORD *)"/BOOTDEBUG";
      v48 = *(_WORD *)"UG";
LABEL_566:
      *((_WORD *)a3 + 4) = v48;
      goto LABEL_567;
    }
    goto LABEL_567;
  }
  switch ( v13 )
  {
    case 0LL:
      v5 = 28;
      if ( a4 < 0x1C )
        break;
      qmemcpy(a3, "/GRAPHICSRESOLUTION=1024", 24);
      v49 = *(_DWORD *)"x768";
LABEL_173:
      *((_DWORD *)a3 + 6) = v49;
      break;
    case 1LL:
      v5 = 27;
      if ( a4 >= 0x1B )
        qmemcpy(a3, "/GRAPHICSRESOLUTION=800x600", 27);
      break;
    case 2LL:
      v5 = 28;
      if ( a4 >= 0x1C )
      {
        qmemcpy(a3, "/GRAPHICSRESOLUTION=1024", 24);
        v49 = *(_DWORD *)"x600";
        goto LABEL_173;
      }
      break;
    default:
      break;
  }
LABEL_36:
  *a5 = v5;
  return a4 < *a5 ? 0xC0000023 : 0;
}


// ==================== 0x420084: BlpCopyAndSanitizeUnicodeToAnsiString ====================
void __fastcall BlpCopyAndSanitizeUnicodeToAnsiString(_BYTE *a1, __int16 *a2, unsigned int a3)
{
  __int64 i; // r9
  __int16 v4; // ax

  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      v4 = *a2;
      if ( (*a2 & 0xFF00) != 0 )
        LOBYTE(v4) = 63;
      *a1 = v4;
      ++a2;
      ++a1;
    }
  }
}


// ==================== 0x4200b4: ArcCollectOsBootLoadOptionsState ====================
__int64 __fastcall ArcCollectOsBootLoadOptionsState(_BYTE *a1)
{
  __int64 ApplicationEntry; // rax
  int BootOptionDevice; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  _DWORD *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = nullptr;
  ApplicationEntry = BlGetApplicationEntry(a1);
  BootOptionDevice = BlGetBootOptionDevice(*(_QWORD *)(ApplicationEntry + 24), 553648129, &v10, 0);
  v5 = v10;
  if ( BootOptionDevice < 0 )
    v5 = nullptr;
  if ( v5 != nullptr && *v5 == 0 && v5[4] == 3 )
    *a1 = 1;
  LOBYTE(v10) = 0;
  v6 = BlGetApplicationEntry(v4);
  if ( (int)BlGetBootOptionBoolean(*(_QWORD *)(v6 + 24), 637534242, &v10) >= 0 && (_BYTE)v10 != 0 )
    a1[1] = 1;
  LOBYTE(v10) = 0;
  v8 = BlGetApplicationEntry(v7);
  if ( (int)BlGetBootOptionBoolean(*(_QWORD *)(v8 + 24), 637534434, &v10) >= 0 && (_BYTE)v10 != 0 )
    a1[2] = 1;
  result = BlGetApplicationAttributes();
  if ( (result & 4) != 0 )
  {
    result &= 0x30000u;
    if ( (_DWORD)result == 196608 )
      a1[4] = 1;
    else
      a1[3] = 1;
  }
  if ( v5 != nullptr )
    return BlMmFreeHeap(v5);
  return result;
}


// ==================== 0x42019c: McGenEventWrite_McGenEventWriteBoot ====================
__int64 __fastcall McGenEventWrite_McGenEventWriteBoot(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_4E6278;
  v6 = 0;
  if ( qword_4E6278 != 0 )
  {
    *(_QWORD *)a5 = qword_4E6278;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)a5 = 0;
    v7 = 0;
  }
  *(_DWORD *)(a5 + 8) = v7;
  *(_DWORD *)(a5 + 12) = v6;
  return BlLogEtwWrite((unsigned int)BOOTENV_ETW_PROVIDER, a2, 0, a4, a5);
}


// ==================== 0x4201e0: McTemplateK0xqqq_McGenEventWriteBoot ====================
__int64 McTemplateK0xqqq_McGenEventWriteBoot(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  va_list v11; // [rsp+70h] [rbp-10h]
  __int64 v12; // [rsp+78h] [rbp-8h]
  __int64 v13; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v17; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  va_list va3; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 4;
  va_copy(v7, va1);
  v10 = 4;
  va_copy(v9, va2);
  va_copy(v11, va3);
  v12 = 4;
  return McGenEventWrite_McGenEventWriteBoot(a1, (int)SlabAllocationFailure, a3, 5, (__int64)v4);
}


// ==================== 0x420258: BlpMapSplitSlabPages ====================
__int64 __fastcall BlpMapSplitSlabPages(unsigned __int64 *a1, unsigned int a2, __int64 a3, _DWORD *a4, unsigned int a5)
{
  _DWORD *v5; // r14
  unsigned __int64 v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // rbx
  int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h]

  v19 = a3;
  v5 = a4;
  if ( a1 == nullptr )
    return 0;
  v18 = 0;
  v8 = 0;
  v9 = a2 & 0xFF00FFFF | 0x40000;
  v10 = 0;
  if ( a5 != 0 )
  {
    v11 = a5;
    v12 = a4;
    do
    {
      v10 += *v12++;
      --v11;
    }
    while ( v11 != 0 );
  }
  v13 = BlMmAllocateVirtualPages(&v18, v10, a2, 0);
  v14 = v18;
  v15 = v13;
  if ( v13 < 0 )
    goto LABEL_13;
  if ( a5 != 0 )
  {
    v16 = v19 - (_QWORD)v5;
    v19 -= (__int64)v5;
    while ( 1 )
    {
      v15 = BlMmMapPhysicalAddressEx((unsigned int)&v18, *(_DWORD *)((char *)v5 + v16) << 12, *v5 << 12, v9, 1);
      if ( v15 < 0 )
        break;
      LODWORD(v8) = v8 + 1;
      v17 = *(_QWORD *)v5 << 12;
      v5 += 2;
      v18 += v17;
      v16 = v19;
      if ( (unsigned int)v8 >= a5 )
        goto LABEL_11;
    }
    v8 = v18;
LABEL_13:
    if ( v14 != 0 && v8 != 0 )
    {
      if ( v8 > v14 )
        BlMmUnmapVirtualAddressEx(v14, v8 - v14, 0);
      BlMmFreeVirtualPages(v8, v14 + v10 - v8);
    }
    return (unsigned int)v15;
  }
LABEL_11:
  *a1 = v14;
  return (unsigned int)v15;
}


// ==================== 0x420398: BlpMapSlabPages ====================
__int64 __fastcall BlpMapSlabPages(unsigned __int64 *a1, unsigned __int64 a2, unsigned int a3, int a4)
{
  char v6; // dl
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int PhysicalPagesInRangeNuma; // r14d
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-50h]
  __int64 v19; // [rsp+28h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-40h]
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+50h]

  v6 = byte_4E9E88;
  v22[0] = 0;
  v22[1] = 0;
  v8 = 0;
  v21[0] = 0;
  v9 = 0;
  v21[1] = 0;
  v24 = 0;
  v25 = 0;
  if ( byte_4E9E88 == 0 )
    goto LABEL_8;
  if ( a4 != dword_4E9E80 || (a3 & 0xFF0000) != dword_4E9E84 )
  {
    v6 = 0;
    byte_4E9E88 = 0;
  }
  if ( v6 == 0 )
    goto LABEL_8;
  if ( qword_4E9E78 == 0 )
  {
    byte_4E9E88 = 0;
LABEL_8:
    v10 = nullptr;
    goto LABEL_9;
  }
  v10 = &qword_4E9E70;
  v9 = a2;
  if ( qword_4E9E78 < a2 )
    v9 = qword_4E9E78;
  if ( v9 != 0 )
  {
    v22[0] = qword_4E9E70;
    v8 = 1;
    v21[0] = v9;
    qword_4E9E70 += v9;
    a2 -= v9;
    qword_4E9E78 -= v9;
    v25 = 1;
  }
LABEL_9:
  if ( a2 != 0 )
  {
    PhysicalPagesInRangeNuma = BlMmAllocatePhysicalPagesInRangeNuma(
                                 (unsigned int)&v24,
                                 (a2 + 511) & 0xFFFFFE00,
                                 0,
                                 a4,
                                 a3 | 0x100000,
                                 512,
                                 0,
                                 -2,
                                 8);
    if ( PhysicalPagesInRangeNuma < 0 )
    {
      if ( v9 != 0 )
      {
        *v10 -= v9;
        v10[1] += v9;
      }
      goto LABEL_19;
    }
    v15 = v25;
    v16 = v24 >> 12;
    dword_4E9E84 = a3 & 0xFF0000;
    v22[v25] = v24 >> 12;
    v21[v15] = a2;
    v8 = v15 + 1;
    dword_4E9E80 = a4;
    qword_4E9E70 = v16 + a2;
    byte_4E9E88 = 1;
    qword_4E9E78 = ((a2 + 511) & 0xFFFFFFFFFFFFFE00uLL) - a2;
  }
  PhysicalPagesInRangeNuma = BlpMapSplitSlabPages(a1, a3, (__int64)v22, v21, v8);
  if ( PhysicalPagesInRangeNuma < 0 )
  {
LABEL_19:
    LODWORD(v20) = a3;
    LODWORD(v19) = a4;
    LODWORD(v18) = PhysicalPagesInRangeNuma;
    McTemplateK0xqqq_McGenEventWriteBoot(v12, v11, v13, a2, v18, v19, v20);
  }
  return (unsigned int)PhysicalPagesInRangeNuma;
}


// ==================== 0x420580: BlAllocateSlabPages ====================
__int64 __fastcall BlAllocateSlabPages(_QWORD *a1, unsigned __int64 a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( a2 == 0 || a1 == nullptr )
    return 3221225485LL;
  result = BlpMapSlabPages(&v6, a2, a3, a4);
  if ( (int)result >= 0 )
    *a1 = v6;
  return result;
}


// ==================== 0x4205c0: BlObtainUnusedSlabPages ====================
char __fastcall BlObtainUnusedSlabPages(_QWORD *a1, _QWORD *a2, int a3, int a4)
{
  char result; // al

  result = byte_4E9E88;
  if ( byte_4E9E88 == 0 )
    goto LABEL_8;
  if ( a4 != dword_4E9E80 || (a3 & 0xFF0000) != dword_4E9E84 )
  {
    result = 0;
    byte_4E9E88 = 0;
  }
  if ( result == 0 )
    goto LABEL_8;
  if ( qword_4E9E78 == 0 )
  {
    byte_4E9E88 = 0;
LABEL_8:
    *a1 = 0;
    *a2 = 0;
    return result;
  }
  *a1 = qword_4E9E70 << 12;
  result = qword_4E9E78;
  *a2 = qword_4E9E78;
  byte_4E9E88 = 0;
  return result;
}


// ==================== 0x42062c: READ_REGISTER_UCHAR ====================
UCHAR __stdcall READ_REGISTER_UCHAR(volatile UCHAR *Register)
{
  return *Register;
}


// ==================== 0x420634: READ_REGISTER_ULONG ====================
ULONG __stdcall READ_REGISTER_ULONG(volatile ULONG *Register)
{
  return *Register;
}


// ==================== 0x42063c: WRITE_REGISTER_UCHAR ====================
void __stdcall WRITE_REGISTER_UCHAR(volatile UCHAR *Register, UCHAR Value)
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  *Register = Value;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
}


// ==================== 0x420648: WRITE_REGISTER_ULONG ====================
void __stdcall WRITE_REGISTER_ULONG(volatile ULONG *Register, ULONG Value)
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  *Register = Value;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
}


// ==================== 0x420654: McTemplateK0_McGenEventWriteBoot ====================
__int64 __fastcall McTemplateK0_McGenEventWriteBoot(__int64 a1, int a2, __int64 a3)
{
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF

  return McGenEventWrite_McGenEventWriteBoot(a1, a2, a3, 1, (__int64)v4);
}


// ==================== 0x420674: McTemplateK0q_McGenEventWriteBoot ====================
__int64 __fastcall McTemplateK0q_McGenEventWriteBoot(__int64 a1, int a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_McGenEventWriteBoot(a1, a2, a3, 2, (__int64)v5);
}


// ==================== 0x4206b0: AmdSlMapMemory ====================
__int64 __fastcall AmdSlMapMemory(int a1, int a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v2 = BlMmMapPhysicalAddressEx((unsigned int)&v5, a1, a2, 0, 0);
  v3 = v5;
  if ( v2 < 0 )
    return 0;
  return v3;
}


// ==================== 0x4206ec: BlMmUnmapVirtualAddress ====================
__int64 __fastcall BlMmUnmapVirtualAddress(__int64 a1, __int64 a2)
{
  return BlMmUnmapVirtualAddressEx(a1, a2, 0);
}


// ==================== 0x4206f4: AmdSlCheckCpuIdForMilanChipset ====================
bool AmdSlCheckCpuIdForMilanChipset()
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  BlArchCpuId(2147483649LL, 0, &v1);
  return (((unsigned int)v1 >> 8) & 0xF) == 0xF
      && (unsigned __int8)((unsigned int)v1 >> 20) == 10
      && ((unsigned __int8)v1 >> 4) + (((unsigned int)v1 >> 12) & 0xF0) <= 0xF;
}


// ==================== 0x420760: AmdSlPrepareSlCode ====================
__int64 __fastcall AmdSlPrepareSlCode(__int64 a1)
{
  int v1; // ebx
  char *v2; // rdi
  char v3; // r14
  __int64 ApplicationEntry; // rax
  bool v5; // si
  int PEImage; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // r9d
  __int64 (__fastcall *ExportedRoutineByName)(__int64, char *, size_t *); // rax
  __int64 (__fastcall *v12)(__int64, char *, size_t *); // r12
  int v13; // eax
  char *Heap; // rax
  int v15; // eax
  int v16; // esi
  char *v17; // rax
  int v18; // eax
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v21[10]; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING UnicodeString[12]; // [rsp+A0h] [rbp-60h] BYREF
  char v23; // [rsp+178h] [rbp+78h] BYREF
  size_t Size; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v25; // [rsp+188h] [rbp+88h] BYREF

  LODWORD(Size) = 0;
  v1 = a1;
  memset(v21, 0, 36);
  v23 = 0;
  v20 = 0;
  v2 = nullptr;
  v25 = 0;
  v3 = 0;
  ApplicationEntry = BlGetApplicationEntry(a1);
  BlGetBootOptionBoolean(*(_QWORD *)(ApplicationEntry + 24), 369098825, &v23);
  v5 = v23 == 0 && (unsigned __int8)BlBdDebuggerConnected() == 0;
  byte_5018E0 = 1;
  memset(UnicodeString, 0, 0x88u);
  PEImage = BlImgLoadPEImageEx(
              v1,
              -805306366,
              (unsigned int)L"\\Windows\\System32\\amddrtm.dll",
              (unsigned int)&v20,
              (__int64)&v25,
              0,
              0,
              0,
              0x4000,
              0,
              0,
              624,
              0,
              (__int64)UnicodeString);
  byte_5018E0 = 0;
  v9 = PEImage;
  if ( PEImage < 0 )
    goto LABEL_8;
  v3 = 1;
  if ( v5 && wcscmp(UnicodeString[7].Buffer, L"Advanced Micro Devices, Inc.") != 0
    || (ExportedRoutineByName = (__int64 (__fastcall *)(__int64, char *, size_t *))RtlFindExportedRoutineByName(
                                                                                     v20,
                                                                                     "AmdDrtmSecureCall"),
        v12 = ExportedRoutineByName,
        ExportedRoutineByName == nullptr) )
  {
    v9 = 0xC0000098;
LABEL_8:
    v10 = 30;
LABEL_14:
    McTemplateK0q_McGenEventWriteBoot(v7, (int)DrtmNotSupported, v8, v10);
    goto LABEL_29;
  }
  v21[0] = 1;
  *(_QWORD *)&v21[5] = AmdSlMapMemory;
  LODWORD(Size) = 36;
  *(_QWORD *)&v21[7] = BlMmUnmapVirtualAddress;
  v13 = ExportedRoutineByName(0, (char *)v21, &Size);
  if ( v13 != 0 )
  {
    v9 = 0xC0000001;
    if ( v13 == -2147483646 )
      v9 = 0xC0000023;
    goto LABEL_13;
  }
  LODWORD(Size) = 40;
  Heap = (char *)BlMmAllocateHeap(40);
  v2 = Heap;
  if ( Heap == nullptr )
  {
LABEL_16:
    v9 = 0xC0000017;
    goto LABEL_29;
  }
  memset(Heap, 0, (unsigned int)Size);
  v15 = v12(1, v2, &Size);
  if ( v15 != 0 )
  {
    if ( v15 != -2147483646 )
    {
      v9 = 0xC0000001;
LABEL_13:
      v10 = 31;
      goto LABEL_14;
    }
    v16 = -1073741789;
    v9 = 0xC0000023;
    if ( (unsigned int)Size <= 0x28 )
      goto LABEL_13;
    BlMmFreeHeap(v2);
    v17 = (char *)BlMmAllocateHeap((unsigned int)Size);
    v2 = v17;
    if ( v17 == nullptr )
      goto LABEL_16;
    memset(v17, 0, (unsigned int)Size);
    v18 = v12(1, v2, &Size);
    if ( v18 != 0 )
    {
      if ( v18 != -2147483646 )
        v16 = -1073741823;
      v9 = v16;
      goto LABEL_13;
    }
  }
  dword_5018F4 = *((_DWORD *)v2 + 3);
  v9 = 0;
  dword_5018F8 = *(_DWORD *)v2;
  dword_501908 = *((_DWORD *)v2 + 1);
  dword_501904 = *((_DWORD *)v2 + 2);
  dword_5018FC = (*((_DWORD *)v2 + 4) >> 12) + ((*((_DWORD *)v2 + 4) & 0xFFF) != 0);
  dword_501900 = (*((_DWORD *)v2 + 5) >> 12) + ((*((_DWORD *)v2 + 5) & 0xFFF) != 0);
  xmmword_50190C = *(_OWORD *)(v2 + 24);
  if ( *(_DWORD *)v2 < 2u
    || ((v9 = BlMmMapPhysicalAddressEx(
                (unsigned int)&DrtmErrorRegisterAddress,
                *(_DWORD *)(v2 + 26) & 0xFFFFF000,
                4096,
                1,
                0))
      & 0x80000000) == 0 )
  {
    qword_5018E8 = v20;
    dword_5018F0 = v25;
    qword_5018D8 = (__int64)v12;
    v20 = 0;
  }
LABEL_29:
  if ( v20 != 0 && v25 != 0 )
    BlImgUnallocateImageBuffer(v20, v25, 0);
  if ( v2 != nullptr )
    BlMmFreeHeap(v2);
  if ( v3 != 0 )
    ImgpDestroyTrustedBootInformation(UnicodeString);
  return v9;
}


// ==================== 0x420af0: BlpAmdSlMmioSecureCall ====================
__int64 __fastcall BlpAmdSlMmioSecureCall(int a1, _DWORD *a2)
{
  int *v2; // rax
  int v3; // ecx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( AmdMleInputParams == 0 )
    return 3221225485LL;
  v2 = (int *)DrtmTaCommandRegisterAddress;
  if ( DrtmTaCommandRegisterAddress == 0
    || a2 != nullptr
    && (*(_DWORD *)AmdMleInputParams < 4u
     || DrtmTaParameters1RegisterAddress == 0
     || DrtmTaParameters2RegisterAddress == 0
     || DrtmTaParameters3RegisterAddress == 0) )
  {
    return 3221225485LL;
  }
  while ( *v2 >= 0 )
    v2 = (int *)DrtmTaCommandRegisterAddress;
  if ( a2 != nullptr )
  {
    *(_DWORD *)DrtmTaParameters1RegisterAddress = a2[1];
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
    *(_DWORD *)DrtmTaParameters2RegisterAddress = a2[2];
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
    *(_DWORD *)DrtmTaParameters2RegisterAddress = a2[3];
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  }
  *(_DWORD *)DrtmTaCommandRegisterAddress = a1;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  while ( *(int *)DrtmTaCommandRegisterAddress >= 0 )
    ;
  v3 = (unsigned __int16)*(_DWORD *)DrtmTaCommandRegisterAddress;
  if ( v3 == 10 )
    return 3221225474LL;
  else
    return v3 != 0 ? 0xC0000001 : 0;
}


// ==================== 0x420bdc: BlpAmdSlSetupAps ====================
__int64 BlpAmdSlSetupAps()
{
  _QWORD *v0; // rbx
  unsigned __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h]
  int v7; // [rsp+40h] [rbp+10h] BYREF

  v0 = (_QWORD *)BlpSelfImageBase;
  v7 = 0;
  v5 = 0x1D1A42836804C7E5LL;
  v1 = (unsigned int)BlpSelfImageLength + BlpSelfImageBase - 16;
  v6 = 0x481D881298D3CCD0LL;
  if ( BlpSelfImageBase >= v1 )
    return 3221225595LL;
  while ( *v0 != v5 || v0[1] != v6 )
  {
    v0 = (_QWORD *)((char *)v0 + 4);
    if ( (unsigned __int64)v0 >= v1 )
      return 3221225595LL;
  }
  if ( v0 == nullptr )
    return 3221225595LL;
  result = BlGetLogicalProcessorCount(&v7, v5);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)((char *)v0 + 28);
    v4 = BlpSelfImageBase;
    *(_DWORD *)(BlpSelfImageBase + v3 + 2) = 1;
    AmdSlEnableGlobalInterruptFlag();
    while ( *(_DWORD *)(v4 + v3 + 10) < (unsigned int)(v7 - 1) )
      ;
    v6 = 0;
    v5 = 0x100000010LL;
    BlpAmdSlMmioSecureCall(1179648, &v5);
    if ( AmdMleInputParams != 0 && *(_DWORD *)AmdMleInputParams >= 2u )
      BlpAmdSlMmioSecureCall(*(_DWORD *)(AmdMleInputParams + 80), nullptr);
    return BlArchInitAllAps();
  }
  return result;
}


// ==================== 0x420cd8: BlAmdSlSupported ====================
char __fastcall BlAmdSlSupported(unsigned int *a1, int *a2)
{
  int v2; // ebx
  char v5; // r15
  bool v6; // si
  __int64 v7; // rcx
  __int64 ApplicationEntry; // rax
  int BootOptionString; // eax
  wchar_t *v10; // rdi
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  char v17; // [rsp+78h] [rbp+48h] BYREF
  __int64 v18; // [rsp+80h] [rbp+50h] BYREF
  wchar_t *Str; // [rsp+88h] [rbp+58h] BYREF

  v2 = 0;
  v16 = 0;
  v17 = 0;
  v5 = 0;
  if ( (unsigned int)BlArchGetCpuVendor() == 1
    && BlArchIsCpuIdFunctionSupported(0x80000001)
    && (BlArchCpuId(2147483649LL, 0, &v16), (WORD4(v16) & 0x1000) != 0) )
  {
    v18 = 0;
    Str = nullptr;
    v6 = false;
    if ( (int)BlUtlGetAcpiTable(&v18, 1397904969) < 0 || (*(_BYTE *)(v18 + 36) & 2) == 0 )
    {
      ApplicationEntry = BlGetApplicationEntry(v7);
      BootOptionString = BlGetBootOptionString(*(_QWORD *)(ApplicationEntry + 24), 301989936, &Str);
      v10 = Str;
      if ( BootOptionString >= 0 )
      {
        if ( Str == nullptr )
        {
LABEL_12:
          v2 = 16;
          goto LABEL_26;
        }
        v6 = wcsstr(Str, L"DMAGUARDPOLICY=ENABLE") != nullptr;
      }
      if ( v10 != nullptr )
        BlMmFreeHeap(v10);
      if ( !v6 )
        goto LABEL_12;
    }
    if ( a1 == nullptr )
      goto LABEL_18;
    if ( (unsigned __int8)BlFileExists(*a1, L"\\Windows\\System32\\amddrtm.dll") == 0 )
    {
      v2 = 29;
      goto LABEL_26;
    }
    if ( qword_5018E8 != 0 || (int)AmdSlPrepareSlCode(*a1) >= 0 )
    {
LABEL_18:
      v11 = 3;
      v12 = BlGetApplicationEntry(v7);
      BlGetBootOptionBoolean(*(_QWORD *)(v12 + 24), 369098825, &v17);
      if ( v17 != 0 || AmdSlCheckCpuIdForMilanChipset() )
        McTemplateK0_McGenEventWriteBoot(v13, (int)AmdDrtmFARDisabled, v14);
      else
        v11 = 7;
      if ( (v11 & dword_5018F4) == v11 )
        v5 = 1;
      else
        v2 = 32;
    }
  }
  else
  {
    v2 = 28;
  }
LABEL_26:
  if ( a2 != nullptr )
    *a2 = v2;
  return v5;
}


// ==================== 0x420e70: BlpAmdSlDebuggerEnabledCallback ====================
__int64 BlpAmdSlDebuggerEnabledCallback()
{
  if ( AmdMleInputParams != 0 )
    BlpAmdSlMmioSecureCall(*(_DWORD *)(AmdMleInputParams + 64), nullptr);
  BlEnUnregisterEventHandler(268435462, BlpAmdSlDebuggerEnabledCallback);
  return BlEnUnregisterEventHandler(536870913, BlpAmdSlDebuggerEnabledCallback);
}


// ==================== 0x420eb0: BlpSlAmdSlInitialize ====================
__int64 BlpSlAmdSlInitialize()
{
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  __int64 ApplicationEntry; // rax
  int v6; // eax
  int v7; // edi
  char v8; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  if ( AmdMleInputParams == 0 )
    return 0;
  v2 = BlMmMapPhysicalAddressEx(
         (unsigned int)&DrtmTaCommandRegisterAddress,
         (unsigned int)*(_QWORD *)(AmdMleInputParams + 56) & 0xFFFFF000,
         4096,
         1,
         0);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v3 = AmdMleInputParams;
  DrtmTaCommandRegisterAddress += *(_DWORD *)(AmdMleInputParams + 56) & 0xFFFLL;
  if ( *(_DWORD *)AmdMleInputParams >= 3u )
  {
    v2 = BlMmMapPhysicalAddressEx(
           (unsigned int)&DrtmErrorRegisterAddress,
           (unsigned int)*(_QWORD *)(AmdMleInputParams + 86) & 0xFFFFF000,
           4096,
           1,
           0);
    if ( v2 < 0 )
      return (unsigned int)v2;
    v3 = AmdMleInputParams;
  }
  if ( *(_DWORD *)v3 < 4u )
  {
LABEL_12:
    ApplicationEntry = BlGetApplicationEntry(v1);
    BlGetBootOptionBoolean(*(_QWORD *)(ApplicationEntry + 24), 369098825, &v8);
    if ( v8 != 0 || AmdSlCheckCpuIdForMilanChipset() || (*(_QWORD *)(AmdMleInputParams + 8) & 0x100000000LL) != 0 )
    {
      BlEnRegisterEventHandler(268435462, BlpAmdSlDebuggerEnabledCallback, 0);
      BlEnRegisterEventHandler(536870913, BlpAmdSlDebuggerEnabledCallback, 0);
      v6 = BlpAmdSlValidateSmmConfiguration(&v9, &v10);
      v7 = v9;
      v2 = v6;
      BlSiReportSmmLevel(v9);
      if ( v2 >= 0 && v7 != -1 || (BlSiSetDrtmEnvironmentUnsafe(v10), v2 >= 0) )
      {
        dword_501930 = v7;
        return (unsigned int)BlpAmdSlSetupAps();
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(v3 + 100) & 0xFFFFFFFFFFFFF000uLL;
  if ( *(_QWORD *)(v3 + 108) + 4LL >= v4 + 4096 || *(_QWORD *)(v3 + 116) + 4LL >= v4 + 4096 )
    return 3221225485LL;
  v2 = BlMmMapPhysicalAddressEx((unsigned int)&v11, v4, 4096, 1, 0);
  if ( v2 >= 0 )
  {
    v1 = v11;
    DrtmTaParameters1RegisterAddress = v11 + (*(_DWORD *)(v3 + 100) & 0xFFFLL);
    DrtmTaParameters2RegisterAddress = v11 + (*(_DWORD *)(v3 + 108) & 0xFFFLL);
    DrtmTaParameters3RegisterAddress = v11 + (*(_DWORD *)(v3 + 116) & 0xFFFLL);
    goto LABEL_12;
  }
  return (unsigned int)v2;
}


// ==================== 0x4210bc: BlpAmdSlValidateSmmConfiguration ====================
__int64 __fastcall BlpAmdSlValidateSmmConfiguration(_DWORD *a1, int *a2)
{
  unsigned int v2; // r15d
  __int64 v4; // rcx
  unsigned int v6; // ebp
  int v7; // r12d
  __int64 v8; // rax
  _DWORD *v9; // rax
  char *v10; // rbx
  char *v11; // rdi
  int Level; // eax

  v2 = 0;
  v4 = AmdMleInputParams;
  v6 = 0;
  v7 = 65534;
  if ( *(_DWORD *)(AmdMleInputParams + 52) != 0 )
  {
    v8 = *(unsigned int *)(AmdMleInputParams + 48);
    *a1 = -1;
    v9 = (_DWORD *)(v4 + v8);
    if ( *v9 < 2u )
      goto LABEL_15;
    v7 = 65527;
    if ( v9[2] == 0 )
      goto LABEL_15;
    v10 = (char *)v9 + (unsigned int)v9[1];
    if ( *(_DWORD *)v10 < 2u || *((_DWORD *)v10 + 3) == 0 )
      goto LABEL_15;
    BlpSmmPolicyInitialize();
    if ( *((_WORD *)v10 + 1) != 0 )
    {
      if ( *((_WORD *)v10 + 1) != 1 )
        goto LABEL_14;
      v6 = BlpSmmEvaluatePolicy(v10);
      if ( (v6 & 0x80000000) != 0 )
      {
        v6 = 0;
        goto LABEL_14;
      }
    }
    else
    {
      v11 = &v10[*((unsigned int *)v10 + 2)];
      if ( *((_DWORD *)v10 + 3) != 0 )
      {
        while ( *((_DWORD *)v11 + 1) != 1
             || (v11[28] & 7) == 7
             || (unsigned __int8)BlpSmmPolicyCheckMemoryRange(
                                   *(_QWORD *)(v11 + 12),
                                   *(_QWORD *)(v11 + 20),
                                   ~(unsigned __int8)*((_DWORD *)v11 + 7) & 7) != 0 )
        {
          ++v2;
          v11 += *((unsigned int *)v11 + 2);
          if ( v2 >= *((_DWORD *)v10 + 3) )
            goto LABEL_13;
        }
LABEL_14:
        if ( *a1 != -1 )
          return v6;
LABEL_15:
        *a2 = v7;
        return v6;
      }
    }
LABEL_13:
    Level = BlpSmmIsolationGetLevel();
    BlpEnvironmentState |= 8u;
    *a1 = Level;
    goto LABEL_14;
  }
  *a1 = 0;
  return v6;
}


// ==================== 0x4211e8: BlAmdSlGetTaCommands ====================
__int64 __fastcall BlAmdSlGetTaCommands(_DWORD *a1)
{
  __int64 v1; // rax

  v1 = AmdMleInputParams;
  if ( AmdMleInputParams != 0 )
  {
    *a1 = *(_DWORD *)(AmdMleInputParams + 64);
    return *(_QWORD *)(v1 + 56);
  }
  else
  {
    *a1 = 0;
    return 0;
  }
}


// ==================== 0x421208: BlAmdSlGetTaParameterRegisters ====================
__int64 __fastcall BlAmdSlGetTaParameterRegisters(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = AmdMleInputParams;
  result = 0;
  if ( AmdMleInputParams != 0 && *(_DWORD *)AmdMleInputParams >= 4u )
  {
    *(_QWORD *)(a1 + 4) = *(_QWORD *)(AmdMleInputParams + 100);
    *(_QWORD *)(a1 + 12) = *(_QWORD *)(v1 + 108);
    result = *(_QWORD *)(v1 + 116);
  }
  else
  {
    *(_QWORD *)(a1 + 4) = 0;
    *(_QWORD *)(a1 + 12) = 0;
  }
  *(_QWORD *)(a1 + 20) = result;
  return result;
}


// ==================== 0x421240: BlAmdSlGetEnabledFeatures ====================
__int64 BlAmdSlGetEnabledFeatures()
{
  return *(_QWORD *)(AmdMleInputParams + 8);
}


// ==================== 0x421250: BlAppCheckDependency ====================
__int64 __fastcall BlAppCheckDependency(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = a1 & qword_4E9E90;
  if ( (a1 & qword_4E9E90) != a1 || (qword_4E9E90 & a2) != 0 )
    __fastfail(0x38u);
  return result;
}


// ==================== 0x421270: BlAppSetDependency ====================
void __fastcall BlAppSetDependency(__int64 a1)
{
  qword_4E9E90 |= a1;
}


// ==================== 0x421294: BlGetBootDevice ====================
__int64 BlGetBootDevice()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  unsigned int v2; // eax

  v0 = (unsigned int)McpValidateCount;
  if ( McpValidateCount != 0 )
  {
    v1 = (unsigned int)McpCriticalInterfaceCount;
    v2 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v2 = McpInterfaceCount + 1;
      McpInterfaceCount = v2;
      if ( v2 >= McpValidateCount )
      {
        MmValidate((unsigned int)McpValidateCount, (unsigned int)McpCriticalInterfaceCount);
        v0 = (unsigned int)McpValidateCount;
        v2 = 0;
        v1 = (unsigned int)McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( (_DWORD)v0 != 0 && (_DWORD)v1 == 0 )
    {
      McpInterfaceCount = v2 + 1;
      if ( v2 + 1 >= (unsigned int)v0 )
      {
        MmValidate(v0, v1);
        McpInterfaceCount = 0;
      }
    }
  }
  return qword_4E9EB8;
}


// ==================== 0x421304: BlGetApplicationAttributes ====================
__int64 BlGetApplicationAttributes()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  unsigned int v2; // eax

  v0 = (unsigned int)McpValidateCount;
  if ( McpValidateCount != 0 )
  {
    v1 = (unsigned int)McpCriticalInterfaceCount;
    v2 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v2 = McpInterfaceCount + 1;
      McpInterfaceCount = v2;
      if ( v2 >= McpValidateCount )
      {
        MmValidate((unsigned int)McpValidateCount, (unsigned int)McpCriticalInterfaceCount);
        v0 = (unsigned int)McpValidateCount;
        v2 = 0;
        v1 = (unsigned int)McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( (_DWORD)v0 != 0 && (_DWORD)v1 == 0 )
    {
      McpInterfaceCount = v2 + 1;
      if ( v2 + 1 >= (unsigned int)v0 )
      {
        MmValidate(v0, v1);
        McpInterfaceCount = 0;
      }
    }
  }
  return (unsigned int)BlpApplicationEntry;
}


// ==================== 0x421374: BlGetApplicationIdentifier ====================
__int128 *__fastcall BlGetApplicationIdentifier(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  __int128 *v4; // rbx

  v2 = (unsigned int)McpValidateCount;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate((unsigned int)McpValidateCount, a2);
      v2 = (unsigned int)McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( (BlpApplicationEntry & 1) == 0 || byte_4E9EA8 != 0 )
    v4 = &xmmword_5007E4;
  else
    v4 = nullptr;
  if ( (_DWORD)v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= (unsigned int)v2 )
    {
      MmValidate(v2, a2);
      McpInterfaceCount = 0;
    }
  }
  return v4;
}


// ==================== 0x421400: BlGetApplicationEntry ====================
int *BlGetApplicationEntry()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  unsigned int v2; // eax

  v0 = (unsigned int)McpValidateCount;
  if ( McpValidateCount != 0 )
  {
    v1 = (unsigned int)McpCriticalInterfaceCount;
    v2 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v2 = McpInterfaceCount + 1;
      McpInterfaceCount = v2;
      if ( v2 >= McpValidateCount )
      {
        MmValidate((unsigned int)McpValidateCount, (unsigned int)McpCriticalInterfaceCount);
        v0 = (unsigned int)McpValidateCount;
        v2 = 0;
        v1 = (unsigned int)McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( (_DWORD)v0 != 0 && (_DWORD)v1 == 0 )
    {
      McpInterfaceCount = v2 + 1;
      if ( v2 + 1 >= (unsigned int)v0 )
      {
        MmValidate(v0, v1);
        McpInterfaceCount = 0;
      }
    }
  }
  return &BlpApplicationEntry;
}


// ==================== 0x421470: BlGetApplicationFlags ====================
__int64 BlGetApplicationFlags()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  unsigned int v2; // eax

  v0 = (unsigned int)McpValidateCount;
  if ( McpValidateCount != 0 )
  {
    v1 = (unsigned int)McpCriticalInterfaceCount;
    v2 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v2 = McpInterfaceCount + 1;
      McpInterfaceCount = v2;
      if ( v2 >= McpValidateCount )
      {
        MmValidate((unsigned int)McpValidateCount, (unsigned int)McpCriticalInterfaceCount);
        v0 = (unsigned int)McpValidateCount;
        v2 = 0;
        v1 = (unsigned int)McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( (_DWORD)v0 != 0 && (_DWORD)v1 == 0 )
    {
      McpInterfaceCount = v2 + 1;
      if ( v2 + 1 >= (unsigned int)v0 )
      {
        MmValidate(v0, v1);
        McpInterfaceCount = 0;
      }
    }
  }
  return (unsigned int)BlpApplicationFlags;
}


// ==================== 0x4214e0: BlGetApplicationBaseAndSize ====================
__int64 __fastcall BlGetApplicationBaseAndSize(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v4; // r8d
  _QWORD *v5; // rdi
  unsigned int v6; // ebx

  v2 = McpValidateCount;
  v4 = McpInterfaceCount;
  v5 = (_QWORD *)a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v4 = McpInterfaceCount + 1;
    McpInterfaceCount = v4;
    if ( v4 >= McpValidateCount )
    {
      MmValidate(a1, a2);
      v2 = McpValidateCount;
      v4 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( v5 != nullptr && a2 != nullptr )
  {
    a1 = BlpApplicationParameters;
    *v5 = *(_QWORD *)(BlpApplicationParameters + 24);
    *a2 = *(_DWORD *)(a1 + 32);
    v6 = 0;
  }
  else
  {
    v6 = 0xC000000D;
  }
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v4 + 1;
    if ( v4 + 1 >= v2 )
    {
      MmValidate(a1, a2);
      McpInterfaceCount = 0;
    }
  }
  return v6;
}


// ==================== 0x421590: BlGetDevice ====================
__int64 __fastcall BlGetDevice(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // eax
  __int64 v4; // rbx

  v1 = (unsigned int)McpValidateCount;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(a1, (unsigned int)McpValidateCount);
      v1 = (unsigned int)McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( a1 != 0 && *(_DWORD *)(a1 + 4) > 0xCu )
    v4 = a1 + 12;
  else
    v4 = 0;
  if ( (_DWORD)v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= (unsigned int)v1 )
    {
      MmValidate(a1, v1);
      McpInterfaceCount = 0;
    }
  }
  return v4;
}


// ==================== 0x421614: BlGetExecutionEnvironment ====================
__int64 __fastcall BlGetExecutionEnvironment(_DWORD *a1)
{
  if ( a1 != nullptr )
    *a1 = BlpEnvironmentState;
  return 3;
}


// ==================== 0x421628: BlGetFilePath ====================
__int64 __fastcall BlGetFilePath(__int64 a1)
{
  __int64 Device; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, (unsigned int)McpValidateCount);
    McpInterfaceCount = 0;
  }
  Device = BlGetDevice(a1);
  if ( Device != 0 )
    v4 = Device + *(unsigned int *)(Device + 8);
  else
    v4 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v5;
    if ( (unsigned int)v5 >= McpValidateCount )
    {
      MmValidate(v5, v3);
      McpInterfaceCount = 0;
    }
  }
  return v4;
}


// ==================== 0x4216b4: BlGetCurrentLibraryParameters ====================
_OWORD *__fastcall BlGetCurrentLibraryParameters(_OWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1

  memset(a1, 0, 0x40u);
  v3 = (unsigned int)McpValidateCount;
  v4 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v4 = McpInterfaceCount + 1;
    McpInterfaceCount = v4;
    if ( v4 >= McpValidateCount )
    {
      MmValidate(v2, (unsigned int)McpValidateCount);
      v3 = (unsigned int)McpValidateCount;
      v4 = 0;
      McpInterfaceCount = 0;
    }
  }
  v5 = xmmword_501830;
  *a1 = BlpLibraryParameters;
  v6 = xmmword_501840;
  a1[1] = v5;
  v7 = xmmword_501850;
  a1[2] = v6;
  a1[3] = v7;
  if ( (_DWORD)v3 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v4 + 1;
    if ( v4 + 1 >= (unsigned int)v3 )
    {
      MmValidate(v2, v3);
      McpInterfaceCount = 0;
    }
  }
  return a1;
}


// ==================== 0x42175c: BlDestroyLibrary ====================
__int64 __fastcall BlDestroyLibrary(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, a2);
    McpInterfaceCount = 0;
  }
  BlEnNotifyEvent(268435465, 0);
  v2 = qword_4E6648;
  qword_4E6648 = 0;
  dword_4E6628 = 0;
  SipMemFreeCallback(v2);
  v3 = qword_4E65D8;
  qword_4E65D8 = 0;
  dword_4E65B8 = 0;
  SipMemFreeCallback(v3);
  v4 = BlLogDestroy();
  v5 = 0;
  if ( v4 < 0 )
    v5 = v4;
  v6 = BlpSiDestroy();
  if ( v6 < 0 )
    v5 = v6;
  v7 = BlpPdDestroy();
  if ( v7 < 0 )
    v5 = v7;
  BlIpmiDestroy();
  SbClearActivePolicy();
  v8 = BlpMmDestroy(0);
  v10 = (unsigned int)McpValidateCount;
  if ( v8 < 0 )
    v5 = v8;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v9);
    v10 = (unsigned int)McpValidateCount;
    McpInterfaceCount = 0;
  }
  v11 = 0;
  if ( qword_4E9ED8 != 0 )
  {
    v9 = (unsigned int)dword_4E9EE8;
    if ( dword_4E9EE8 != 0 )
    {
      v12 = BlImgUnallocateImageBuffer(qword_4E9ED8, (unsigned int)dword_4E9EE8, 1281);
      v10 = (unsigned int)McpValidateCount;
      v11 = v12;
    }
    else
    {
      v11 = -1073741811;
    }
  }
  if ( qword_4E9EE0 != 0 )
  {
    BlMmFreeHeap(qword_4E9EE0);
    v10 = (unsigned int)McpValidateCount;
    qword_4E9EE0 = 0;
  }
  if ( (_DWORD)v10 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)v10 )
  {
    MmValidate(v10, v9);
    McpInterfaceCount = 0;
  }
  ImgpDestroy();
  BlpBdDestroy();
  PciDestroySigConfiguration();
  v13 = BlpIoDestroy();
  if ( v11 >= 0 )
    v11 = v5;
  if ( v13 < 0 )
    v11 = v13;
  BlLdrDestroy();
  v14 = BlpEnDestroy();
  if ( v14 < 0 )
    v11 = v14;
  v15 = BlpTpmDestroy();
  v16 = (unsigned int)McpValidateCount;
  if ( v15 < 0 )
    v11 = v15;
  if ( McpValidateCount != 0 )
  {
    v17 = (unsigned int)McpCriticalInterfaceCount;
    v18 = McpInterfaceCount;
    if ( McpCriticalInterfaceCount == 0 )
    {
      v18 = McpInterfaceCount + 1;
      McpInterfaceCount = v18;
      if ( v18 >= McpValidateCount )
      {
        MmValidate((unsigned int)McpValidateCount, (unsigned int)McpCriticalInterfaceCount);
        v16 = (unsigned int)McpValidateCount;
        v18 = 0;
        v17 = (unsigned int)McpCriticalInterfaceCount;
        McpInterfaceCount = 0;
      }
    }
    if ( (_DWORD)v16 != 0 && (_DWORD)v17 == 0 )
    {
      McpInterfaceCount = v18 + 1;
      if ( v18 + 1 >= (unsigned int)v16 )
      {
        MmValidate(v16, v17);
        McpInterfaceCount = 0;
      }
    }
  }
  v19 = BlpArchDestroy(0);
  if ( v19 < 0 )
    v11 = v19;
  v20 = BlpMmDestroy(1);
  if ( v20 < 0 )
    v11 = v20;
  v21 = BlpArchDestroy(1);
  if ( v21 < 0 )
    v11 = v21;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v23 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v23;
    if ( (unsigned int)v23 >= McpValidateCount )
    {
      MmValidate(v23, v22);
      McpInterfaceCount = 0;
    }
  }
  return (unsigned int)v11;
}


// ==================== 0x4219c8: BlValidateBootOptionList ====================
__int64 __fastcall BlValidateBootOptionList(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  v6 = 0;
  do
  {
    v7 = a1 + v6;
    if ( v7 + 23 < v7 || v7 < a2 || v7 + 23 > a3 )
      return 0;
    v8 = *(unsigned int *)(v7 + 4);
    if ( (_DWORD)v8 != 0 )
    {
      v9 = *(unsigned int *)(v7 + 8);
      v10 = v7 + (unsigned int)(v8 + v9 - 1);
      if ( v10 < v7 || v10 > a3 )
        return 0;
      switch ( *(_BYTE *)(v7 + 3) & 0xF )
      {
        case 1:
          v11 = 28;
          if ( (unsigned int)v9 >= 0x1C )
            v11 = (unsigned int)(*(_DWORD *)(v8 + v7 + 24) + 16);
          break;
        case 2:
        case 6:
          v11 = 2;
          break;
        case 3:
          v11 = 16;
          break;
        case 4:
LABEL_16:
          v11 = 0;
          break;
        case 5:
          v11 = 8;
          break;
        default:
          goto LABEL_16;
      }
      if ( v9 < v11 )
        return 0;
      goto LABEL_23;
    }
    if ( *(_BYTE *)(v7 + 20) == 0 )
      return 0;
LABEL_23:
    if ( *(_DWORD *)(v7 + 12) != 0
      && (unsigned int)BlValidateBootOptionList(v7 + *(unsigned int *)(v7 + 12), a2, a3) == 0 )
    {
      return 0;
    }
    v6 = *(_DWORD *)(v7 + 16);
  }
  while ( v6 != 0 );
  return 1;
}


// ==================== 0x421ac4: BlpValidateParameters ====================
__int64 __fastcall BlpValidateParameters(unsigned int *a1, unsigned int a2)
{
  int v3; // r10d
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0;
  v3 = -1073741823;
  if ( a2 >= 0x40 )
  {
    v4 = a1[3];
    if ( (unsigned int)v4 <= a2 )
    {
      v5 = a1[9];
      v6 = (unsigned int)v4;
      if ( v5 + 20 <= v4 )
      {
        v7 = v5
           + *(unsigned int *)((char *)a1 + v5 + 12) * (unsigned __int64)*(unsigned int *)((char *)a1 + v5 + 8)
           + *(unsigned int *)((char *)a1 + v5 + 4);
        if ( v7 <= v4 )
        {
          v8 = a1[10];
          if ( v8 + 68 <= v4
            && (unsigned int)BlValidateBootOptionList(
                               (__int64)a1 + v8 + 44,
                               (unsigned __int64)a1 + v8 + 44,
                               (unsigned __int64)a1 + (unsigned int)(v4 - 1)) != 0 )
          {
            v10 = a1[11];
            if ( v10 + 12 <= v9 )
            {
              v11 = v10 + *(unsigned int *)((char *)a1 + v10 + 8);
              if ( v11 <= v9 && a1[12] <= (unsigned int)v9 )
              {
                v12 = a1[12];
                v3 = MiscFwValidateFirmwareParameters((char *)a1 + v12, (unsigned int)v9 - a1[12], &v16);
                if ( v3 >= 0 )
                {
                  v13 = a1[13];
                  v3 = -1073741823;
                  if ( v13 + 28 <= v6 )
                  {
                    if ( a1[14] == 0 || (v14 = a1[14], v13 + 28 <= v14) && v14 + 16 <= v6 )
                    {
                      if ( v7 <= v8 && v8 + 68 <= v10 && v11 <= v12 )
                        return v13 < v12 + v16 ? 0xC0000001 : 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x421c0c: BlBootOptionExists ====================
bool __fastcall BlBootOptionExists(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 BootOption; // rbx
  int v8; // r8d
  unsigned int v9; // r9d

  v2 = a2;
  v3 = (unsigned int)McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v3;
    if ( (unsigned int)v3 >= McpValidateCount )
    {
      MmValidate(a1, a2);
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  BootOption = BcdUtilGetBootOption(a1, v2, v3);
  if ( v9 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v8 + 1;
    if ( v8 + 1 >= v9 )
    {
      MmValidate(v6, v5);
      McpInterfaceCount = 0;
    }
  }
  return BootOption != 0;
}


// ==================== 0x421ca4: BlGetBootOptionBoolean ====================
__int64 __fastcall BlGetBootOptionBoolean(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 BootOption; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 *ApplicationIdentifier; // rax
  char v13; // [rsp+58h] [rbp+10h] BYREF

  v3 = McpValidateCount;
  v5 = a2;
  v6 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
    v3 = McpValidateCount;
  }
  v13 = 0;
  if ( (v5 & 0xF000000) == 0x6000000 )
  {
    BootOption = BcdUtilGetBootOption(v6, v5, a3);
    v10 = BootOption;
    if ( BootOption != 0 )
    {
      v7 = 0;
      LOBYTE(v10) = *(_BYTE *)(*(unsigned int *)(BootOption + 4) + BootOption);
      v13 = v10;
    }
    else
    {
      v7 = -1073741275;
    }
    ApplicationIdentifier = BlGetApplicationIdentifier(v10, v9);
    a1 = qword_4E9EB0;
    if ( qword_4E9EB0 != 0 && *(_QWORD *)qword_4E9EB0 != 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, unsigned int, char *))qword_4E9EB0)(
             qword_4E9E98,
             (unsigned int)v7,
             0,
             ApplicationIdentifier,
             v5,
             &v13);
    v3 = McpValidateCount;
    if ( v7 >= 0 )
      *a3 = v13;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v3 )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v7;
}


// ==================== 0x421dc4: BlGetBootOptionInteger ====================
__int64 __fastcall BlGetBootOptionInteger(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r10d
  unsigned int v5; // r9d
  unsigned int v6; // edi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 BootOption; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int128 *ApplicationIdentifier; // rax
  __int128 *v13; // r9
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, __int128 *, unsigned int, __int64 *); // rax

  v3 = McpValidateCount;
  v5 = McpInterfaceCount;
  v6 = a2;
  v7 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = McpInterfaceCount + 1;
    McpInterfaceCount = v5;
    if ( v5 >= McpValidateCount )
    {
      MmValidate(a1, a2);
      v3 = McpValidateCount;
      v5 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( (v6 & 0xF000000) == 0x5000000 )
  {
    BootOption = BcdUtilGetBootOption(v7, v6, a3);
    v11 = BootOption;
    if ( BootOption != 0 )
    {
      v8 = 0;
      v11 = *(_QWORD *)(*(unsigned int *)(BootOption + 4) + BootOption);
      *a3 = v11;
    }
    else
    {
      v8 = 0xC0000225;
    }
    ApplicationIdentifier = BlGetApplicationIdentifier(v11, v10);
    a1 = qword_4E9EB0;
    v13 = ApplicationIdentifier;
    if ( qword_4E9EB0 != 0 )
    {
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, unsigned int, __int64 *))(qword_4E9EB0 + 8);
      if ( v14 != nullptr )
        v8 = v14(qword_4E9E98, v8, 0, v13, v6, a3);
    }
    v3 = McpValidateCount;
    v5 = McpInterfaceCount;
  }
  else
  {
    v8 = 0xC000000D;
  }
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v5 + 1;
    if ( v5 + 1 >= v3 )
    {
      MmValidate(a1, a2);
      McpInterfaceCount = 0;
    }
  }
  return v8;
}


// ==================== 0x421edc: BlpGetBootOptionIntegerList ====================
__int64 __fastcall BlpGetBootOptionIntegerList(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v5; // r10d
  __int64 BootOption; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r10d
  unsigned int v12; // r11d
  unsigned int v13; // ebx

  v5 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    ++McpInterfaceCount;
    if ( v5 + 1 >= (unsigned int)McpValidateCount )
    {
      MmValidate(a1, a2);
      McpInterfaceCount = 0;
    }
  }
  BootOption = BcdUtilGetBootOption(a1, 385875978, a3);
  if ( BootOption != 0 )
  {
    *a3 = BootOption + *(unsigned int *)(BootOption + 4);
    *a4 = *(_DWORD *)(BootOption + 8) >> 3;
    v13 = 0;
  }
  else
  {
    v13 = 0xC0000225;
  }
  if ( v12 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v11 + 1;
    if ( v11 + 1 >= v12 )
    {
      MmValidate(v10, v9);
      McpInterfaceCount = 0;
    }
  }
  return v13;
}


// ==================== 0x421fa4: BlGetBootOptionString ====================
__int64 __fastcall BlGetBootOptionString(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  __int64 BootOption; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  wchar_t *Buffer; // rbx
  int v13; // esi
  unsigned __int16 Length; // ax
  unsigned int ApplicationIdentifier; // eax
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rdi
  _WORD *Heap; // rax
  _WORD *v20; // rbx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF
  void *Src; // [rsp+98h] [rbp+48h] BYREF

  Src = nullptr;
  v23 = 0;
  DestinationString = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, (unsigned int)McpValidateCount);
    McpInterfaceCount = 0;
  }
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( (a2 & 0xF000000) == 0x2000000 )
  {
    BootOption = BcdUtilGetBootOption(a1, a2, v7);
    if ( BootOption != 0 )
    {
      v13 = 0;
      Buffer = (wchar_t *)(BootOption + *(unsigned int *)(BootOption + 4));
      Length = *(_WORD *)(BootOption + 8);
    }
    else
    {
      Buffer = DestinationString.Buffer;
      v13 = -1073741275;
      Length = DestinationString.Length;
    }
    v23 = Length >> 1;
    Src = Buffer;
    ApplicationIdentifier = (unsigned int)BlGetApplicationIdentifier(v11, v10);
    v8 = BlpBootOptionCallbackString(
           v13,
           v16,
           ApplicationIdentifier,
           a2,
           (__int64)Buffer,
           v23,
           (__int64)&Src,
           (__int64)&v23);
    if ( v8 >= 0 )
    {
      if ( v23 + 1 < v23 || (unsigned __int64)(v17 = 2LL * (v23 + 1)) > 0xFFFFFFFF )
      {
        v8 = -1073741675;
      }
      else
      {
        v18 = (unsigned int)v17;
        Heap = (_WORD *)BlMmAllocateHeap((unsigned int)v17);
        v20 = Heap;
        if ( Heap != nullptr )
        {
          memmove(Heap, Src, v18 - 2);
          v20[v23] = 0;
          *a3 = v20;
          v8 = 0;
        }
        else
        {
          v8 = -1073741801;
        }
      }
    }
  }
  else
  {
    v8 = -1073741811;
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v6);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v8;
}


// ==================== 0x422130: BlGetBootOptionDevice ====================
__int64 __fastcall BlGetBootOptionDevice(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // rbp
  unsigned int v6; // r15d
  __int64 v7; // r13
  void **v8; // r12
  void *v9; // rbx
  void *v10; // rdi
  int v11; // esi
  __int64 BootOption; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rbp
  void *Heap; // rax
  const void *v18; // rbp
  size_t BootOptionListSize; // rsi
  void *v20; // rax
  __int128 *ApplicationIdentifier; // rax
  __int128 *v22; // r9
  __int64 (__fastcall *v23)(__int64, _QWORD, _QWORD, __int128 *, unsigned int, __int64, void **, void **); // rax
  void *v24; // rax
  void *v25; // rax
  void *v27; // [rsp+50h] [rbp-38h] BYREF
  void *v28; // [rsp+58h] [rbp-30h] BYREF

  v27 = nullptr;
  v28 = nullptr;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v8 = nullptr;
  v9 = nullptr;
  v10 = nullptr;
  if ( (v6 & 0xF000000) != 0x1000000 )
  {
    v11 = -1073741811;
    goto LABEL_37;
  }
  BootOption = BcdUtilGetBootOption(v7, v6, a3);
  v15 = BootOption;
  if ( BootOption != 0 )
  {
    v16 = *(unsigned int *)(BootOption + 4);
    Heap = (void *)BlMmAllocateHeap(*(unsigned int *)(v16 + BootOption + 24));
    v9 = Heap;
    if ( Heap == nullptr )
    {
      v11 = -1073741801;
      goto LABEL_37;
    }
    memmove(Heap, (const void *)(v16 + v15 + 16), *(unsigned int *)(v16 + v15 + 24));
    if ( a4 != nullptr )
    {
      if ( *(_DWORD *)(v15 + 12) != 0 )
      {
        v18 = (const void *)(v15 + *(unsigned int *)(v15 + 12));
        BootOptionListSize = (unsigned int)BlGetBootOptionListSize(v18);
        v20 = (void *)BlMmAllocateHeap(BootOptionListSize);
        v10 = v20;
        if ( v20 == nullptr )
        {
          v11 = -1073741801;
LABEL_36:
          BlMmFreeHeap(v9);
          goto LABEL_37;
        }
        memmove(v20, v18, BootOptionListSize);
      }
      v8 = &v28;
    }
    v5 = a3;
    v11 = 0;
  }
  else
  {
    v11 = -1073741275;
  }
  v27 = v9;
  v28 = v10;
  ApplicationIdentifier = BlGetApplicationIdentifier(v14, v13);
  a1 = qword_4E9EB0;
  v22 = ApplicationIdentifier;
  if ( qword_4E9EB0 != 0 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, unsigned int, __int64, void **, void **))(qword_4E9EB0 + 24);
    if ( v23 != nullptr )
      v11 = v23(qword_4E9E98, (unsigned int)v11, 0, v22, v6, v7, &v27, v8);
  }
  if ( v11 >= 0 )
  {
    v24 = v27;
    if ( v27 != v9 )
    {
      if ( v9 != nullptr )
      {
        BlMmFreeHeap(v9);
        v24 = v27;
      }
      v9 = v24;
    }
    v25 = v28;
    if ( v28 != v10 )
    {
      if ( v10 != nullptr )
      {
        BlMmFreeHeap(v10);
        v25 = v28;
      }
      v10 = v25;
    }
    if ( a4 != nullptr )
    {
      *a4 = v10;
      v10 = nullptr;
    }
    *v5 = v9;
    v9 = nullptr;
  }
  if ( v10 != nullptr )
    BlMmFreeHeap(v10);
  if ( v9 != nullptr )
    goto LABEL_36;
LABEL_37:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v11;
}


// ==================== 0x422370: BlGetBootOptionSize ====================
__int64 __fastcall BlGetBootOptionSize(_DWORD *a1)
{
  int v2; // ecx
  unsigned int v3; // ebx

  v2 = a1[1];
  if ( v2 != 0 )
    v3 = v2 + a1[2];
  else
    v3 = 24;
  if ( a1[3] != 0 )
    v3 += BlGetBootOptionListSize((char *)a1 + (unsigned int)a1[3]);
  return v3;
}


// ==================== 0x4223a8: BlGetBootOptionListSize ====================
__int64 __fastcall BlGetBootOptionListSize(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // eax
  _DWORD *v4; // rbx
  __int64 v5; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, (unsigned int)McpValidateCount);
    McpInterfaceCount = 0;
  }
  v2 = 0;
  v3 = 0;
  do
  {
    v4 = (_DWORD *)(a1 + v3);
    v2 += BlGetBootOptionSize(v4);
    v3 = v4[4];
  }
  while ( v3 != 0 );
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v5;
    if ( (unsigned int)v5 >= McpValidateCount )
    {
      MmValidate(v5, (unsigned int)McpValidateCount);
      McpInterfaceCount = 0;
    }
  }
  return v2;
}


// ==================== 0x422448: BlCopyBootOptions ====================
__int64 __fastcall BlCopyBootOptions(void *Src, _QWORD *a2)
{
  size_t BootOptionListSize; // rbp
  void *Heap; // rax
  void *v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(Src, a2);
    McpInterfaceCount = 0;
  }
  *a2 = 0;
  BootOptionListSize = (unsigned int)BlGetBootOptionListSize((__int64)Src);
  Heap = (void *)BlMmAllocateHeap(BootOptionListSize);
  v6 = Heap;
  if ( Heap != nullptr )
  {
    memmove(Heap, Src, BootOptionListSize);
    *a2 = v6;
    v7 = 0;
  }
  else
  {
    v7 = 0xC0000017;
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v8 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v8;
    if ( (unsigned int)v8 >= McpValidateCount )
    {
      MmValidate(v8, (unsigned int)McpValidateCount);
      McpInterfaceCount = 0;
    }
  }
  return v7;
}


// ==================== 0x422518: BlUpdateBootOptions ====================
__int64 __fastcall BlUpdateBootOptions(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  int appended; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r15d
  __int64 v10; // r14
  unsigned int v11; // eax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v4 = 0;
  v13 = 0;
  if ( a1 != nullptr && a2 != 0 )
  {
    v5 = BlCopyBootOptions(*((void **)a1 + 3), &v13);
    v4 = v13;
    appended = v5;
    if ( v5 >= 0 )
    {
      v7 = 0;
      do
      {
        v8 = v7;
        v7 = *(_DWORD *)(v7 + a2 + 16);
        BlRemoveBootOption(v4, *(unsigned int *)(v8 + a2));
      }
      while ( v7 != 0 );
      v9 = *a1;
      v10 = *((_QWORD *)a1 + 3);
      v11 = *a1 & 0xFFFFFFFD;
      *((_QWORD *)a1 + 3) = v4;
      *a1 = v11 | 0x80;
      appended = BlAppendBootOptions(a1, a2);
      if ( appended >= 0 )
      {
        if ( v10 != 0 && (v9 & 2) != 0 )
          BlMmFreeHeap(v10);
      }
      else
      {
        *((_QWORD *)a1 + 3) = v10;
        *a1 = v9;
      }
    }
  }
  else
  {
    appended = -1073741811;
  }
  if ( v4 != 0 )
    BlMmFreeHeap(v4);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return (unsigned int)appended;
}


// ==================== 0x422658: BlMergeBootOptionLists ====================
__int64 __fastcall BlMergeBootOptionLists(void *Src, void *a2, char *a3, unsigned int *a4)
{
  size_t BootOptionListSize; // rsi
  unsigned int v9; // eax
  size_t v10; // r15
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  char *v14; // r8
  int v15; // edx

  BootOptionListSize = (unsigned int)BlGetBootOptionListSize((__int64)Src);
  v9 = BlGetBootOptionListSize((__int64)a2);
  v10 = v9;
  v11 = BootOptionListSize + v9;
  if ( (unsigned int)BootOptionListSize + v9 < (unsigned int)BootOptionListSize )
    return (unsigned int)-1073741675;
  if ( *a4 >= v11 )
  {
    memmove(a3, Src, BootOptionListSize);
    memmove(&a3[BootOptionListSize], a2, v10);
    v12 = 0;
    v13 = 0;
    do
    {
      v14 = &a3[v13 + 16];
      v13 = *(_DWORD *)v14;
    }
    while ( *(_DWORD *)v14 != 0 );
    while ( 1 )
    {
      v15 = v13 + BootOptionListSize;
      if ( v13 + (unsigned int)BootOptionListSize < v13 )
        break;
      *(_DWORD *)v14 = v15;
      v14 = &a3[v15 + 16];
      v13 = *(_DWORD *)v14;
      if ( *(_DWORD *)v14 == 0 )
        return v12;
    }
    return (unsigned int)-1073741675;
  }
  *a4 = v11;
  return (unsigned int)-1073741789;
}


// ==================== 0x422718: BlAppendBootOptions ====================
__int64 __fastcall BlAppendBootOptions(__int64 a1, void *a2)
{
  void *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  char *Heap; // rax
  char *v9; // rsi
  unsigned int v10; // eax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, a2);
    McpInterfaceCount = 0;
  }
  v4 = *(void **)(a1 + 24);
  v12 = 0;
  v5 = BlMergeBootOptionLists(v4, a2, nullptr, &v12);
  v7 = v5;
  if ( v5 == -1073741789 )
  {
    Heap = (char *)BlMmAllocateHeap(v12);
    v9 = Heap;
    if ( Heap != nullptr )
    {
      v7 = BlMergeBootOptionLists(*(void **)(a1 + 24), a2, Heap, &v12);
      if ( v7 >= 0 )
      {
        if ( (*(_BYTE *)a1 & 2) != 0 )
          BlMmFreeHeap(*(_QWORD *)(a1 + 24));
        v10 = *(_DWORD *)a1 & 0xFFFFFF7F;
        *(_QWORD *)(a1 + 24) = v9;
        *(_DWORD *)a1 = v10 | 2;
        v7 = 0;
      }
      else
      {
        BlMmFreeHeap(v9);
      }
    }
    else
    {
      v7 = -1073741801;
    }
  }
  else if ( v5 >= 0 )
  {
    v7 = -1073741823;
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v6);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v7;
}


// ==================== 0x422834: BlAppendBootOptionBoolean ====================
__int64 __fastcall BlAppendBootOptionBoolean(__int64 a1, __int64 a2, char a3)
{
  int v4; // esi
  char *Heap; // rax
  char *v7; // rbx
  unsigned int appended; // edi
  __int64 v9; // rcx

  v4 = a2;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  Heap = (char *)BlMmAllocateHeap(26);
  v7 = Heap;
  if ( Heap != nullptr )
  {
    *(_QWORD *)(Heap + 12) = 0;
    *((_DWORD *)Heap + 5) = 0;
    Heap[25] = 0;
    *(_DWORD *)Heap = v4;
    *((_DWORD *)Heap + 2) = 2;
    *((_DWORD *)Heap + 1) = 24;
    Heap[24] = a3;
    appended = BlAppendBootOptions(a1, Heap);
    BlMmFreeHeap(v7);
  }
  else
  {
    appended = 0xC0000017;
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v9 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v9;
    if ( (unsigned int)v9 >= McpValidateCount )
    {
      MmValidate(v9, (unsigned int)McpValidateCount);
      McpInterfaceCount = 0;
    }
  }
  return appended;
}


// ==================== 0x42291c: BlAppendBootOptionString ====================
__int64 __fastcall BlAppendBootOptionString(__int64 a1, __int64 a2, const wchar_t *a3)
{
  unsigned int v3; // r9d
  int v5; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned int v10; // ebx
  void *Heap; // rax
  void *v12; // rdi
  unsigned int appended; // ebx

  v3 = McpValidateCount;
  v5 = a2;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    v3 = McpValidateCount;
    McpInterfaceCount = 0;
  }
  v7 = -1;
  do
    ++v7;
  while ( a3[v7] != 0 );
  v8 = 0xFFFFFFFFLL;
  v9 = 2LL * (unsigned int)v7;
  if ( v9 > 0xFFFFFFFF || (v10 = v9 + 2, (int)v9 + 2 < (unsigned int)v9) )
  {
    appended = 0xC0000095;
  }
  else
  {
    Heap = (void *)BlMmAllocateHeap((unsigned int)(v9 + 26));
    v12 = Heap;
    if ( Heap != nullptr )
    {
      memset(Heap, 0, v10 + 24);
      *(_DWORD *)v12 = v5;
      *((_DWORD *)v12 + 2) = v10;
      *((_DWORD *)v12 + 1) = 24;
      wcscpy_s((wchar_t *)v12 + 12, (unsigned __int64)v10 >> 1, a3);
      appended = BlAppendBootOptions(a1, v12);
      BlMmFreeHeap(v12);
    }
    else
    {
      appended = 0xC0000017;
    }
    v3 = McpValidateCount;
  }
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v3 )
  {
    MmValidate(v8, a2);
    McpInterfaceCount = 0;
  }
  return appended;
}


// ==================== 0x422a60: BlRemoveBootOption ====================
char __fastcall BlRemoveBootOption(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  char i; // bl
  __int64 BootOption; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r9d

  v2 = a2;
  v3 = (unsigned int)McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v3;
    if ( (unsigned int)v3 >= McpValidateCount )
    {
      MmValidate(a1, a2);
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  for ( i = 0; ; i = 1 )
  {
    BootOption = BcdUtilGetBootOption(a1, v2, v3);
    if ( BootOption == 0 )
      break;
    *(_BYTE *)(BootOption + 20) = 1;
  }
  if ( v9 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( (int)v3 + 1 >= v9 )
    {
      MmValidate(v8, v7);
      McpInterfaceCount = 0;
    }
  }
  return i;
}


// ==================== 0x422b0c: InitializeLibrary ====================
__int64 __fastcall InitializeLibrary(__int64 a1, __int128 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // r15
  int active; // ebx
  __int64 v9; // rax
  bool v10; // zf
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  unsigned int v15; // eax
  int v16; // esi
  __int64 v17; // rdx
  __int128 *v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int128 v21; // xmm0
  int *ApplicationEntry; // rax
  int *v23; // rax
  int *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  char ApplicationFlags; // bl
  _OWORD *CurrentLibraryParameters; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  int inited; // eax
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __m128i v61; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v62[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v63; // [rsp+A0h] [rbp+30h] BYREF

  if ( a1 == 0 || *(_QWORD *)a1 != 0x50504120544F4F42LL || *(_DWORD *)(a1 + 12) < 0x148u )
    return (unsigned int)-1073741811;
  v4 = a1 + *(unsigned int *)(a1 + 40);
  v5 = *(unsigned int *)(a1 + 48);
  v6 = a1 + *(unsigned int *)(a1 + 36);
  BlpSelfImageBase = *(_QWORD *)(a1 + 24);
  v7 = a1 + v5;
  BlpSelfImageLength = *(_DWORD *)(a1 + 32);
  if ( strcmp((const char *)v4, "BTAPENT") != 0 )
    return (unsigned int)-1073741577;
  v9 = a1 + *(unsigned int *)(a1 + 44);
  BlpApplicationParameters = a1;
  v10 = (*(_DWORD *)(v4 + 8) & 0x4000) == 0;
  qword_4E9EA0 = v9;
  if ( !v10 )
    __debugbreak();
  BdpInitializeVersionBlock();
  active = BlpFwInitialize(0, v7);
  if ( active >= 0 )
  {
    v11 = a2[1];
    BlpLibraryParameters = *a2;
    v12 = a2[2];
    xmmword_501830 = v11;
    v13 = a2[3];
    xmmword_501840 = v12;
    xmmword_501850 = v13;
    v14 = *(_OWORD *)(v4 + 12);
    qword_5007F8 = v4 + 44;
    xmmword_5007E4 = v14;
    v15 = *(_DWORD *)(v4 + 8);
    v16 = 2;
    if ( (v15 & 2) != 0 )
      v15 = v15 & 0xFFFFFF7D | 0x80;
    BlpApplicationEntry = v15;
    BlBdWaitForJtagHwDebugger();
    v17 = (unsigned int)BlpApplicationEntry;
    if ( (BlpApplicationEntry & 1) != 0 )
    {
      v18 = *((__int128 **)a2 + 6);
      if ( v18 != nullptr )
      {
        v19 = (unsigned int)McpValidateCount;
        v20 = McpInterfaceCount;
        if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
        {
          v20 = McpInterfaceCount + 1;
          McpInterfaceCount = v20;
          if ( v20 >= McpValidateCount )
          {
            MmValidate((unsigned int)McpValidateCount, (unsigned int)BlpApplicationEntry);
            v17 = (unsigned int)BlpApplicationEntry;
            v20 = 0;
            v19 = (unsigned int)McpValidateCount;
            McpInterfaceCount = 0;
          }
        }
        if ( (v17 & 1) != 0 )
        {
          v21 = *v18;
          byte_4E9EA8 = 1;
          xmmword_5007E4 = v21;
        }
        if ( (_DWORD)v19 != 0 && McpCriticalInterfaceCount == 0 )
        {
          McpInterfaceCount = v20 + 1;
          if ( v20 + 1 >= (unsigned int)v19 )
          {
            MmValidate(v19, v17);
            McpInterfaceCount = 0;
          }
        }
      }
    }
    active = BlpArchInitialize(0);
    if ( active >= 0 )
    {
      active = BlpMmInitialize(v6, *(unsigned int *)(a1 + 20), a2);
      if ( active < 0 )
      {
LABEL_75:
        BlpArchDestroy(1);
        return (unsigned int)active;
      }
      v63 = 0;
      ApplicationEntry = BlGetApplicationEntry();
      if ( (int)BlGetBootOptionInteger(*((_QWORD *)ApplicationEntry + 3), 352321678, &v63) >= 0 )
        McpValidateCount = v63;
      v23 = BlGetApplicationEntry();
      if ( (int)BlGetBootOptionDevice(*((_QWORD *)v23 + 3), 285212804, &qword_4E9EB8, nullptr) < 0 )
        qword_4E9EB8 = qword_4E9EA0;
      qword_5007C8 = (__int64)&EnEventNotificationList;
      EnEventNotificationList = (__int64)&EnEventNotificationList;
      EnSubsystemInitialized = 1;
      active = BlpFwInitialize(1, v7);
      if ( active < 0 )
        goto LABEL_74;
      v63 = 0;
      v24 = BlGetApplicationEntry();
      if ( (int)BlGetBootOptionInteger(*((_QWORD *)v24 + 3), 352321653, &v63) < 0 || v63 == 0 )
      {
        v61 = 0;
        HviGetHypervisorFeatures(&v61);
      }
      BlpTimePerformanceFrequency = v63;
      active = BlpArchInitialize(1);
      if ( active < 0 )
      {
LABEL_74:
        BlpEnDestroy();
        BlpMmDestroy(1);
        goto LABEL_75;
      }
      BlLogInitialize(0);
      v61 = *((__m128i *)off_4E6630 - 1);
      if ( qword_4E6648 != 0 )
        __fastfail(5u);
      xmmword_4E6650 = 0;
      ((void (__fastcall *)(__m128i *, __int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64), int *, __int64 *))BlLogEtwRegister)(
        &v61,
        tlgEnableCallback,
        &dword_4E6628,
        &qword_4E6648);
      v61 = *(__m128i *)&(*off_4E65C0)[-16];
      if ( qword_4E65D8 != 0 )
        __fastfail(5u);
      xmmword_4E65E0 = 0;
      ((void (__fastcall *)(__m128i *, __int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64), int *, __int64 *))BlLogEtwRegister)(
        &v61,
        tlgEnableCallback,
        &dword_4E65B8,
        &qword_4E65D8);
      v61 = *(__m128i *)&(*off_4E65F8)[-16];
      if ( qword_4E6610 != 0 )
        __fastfail(5u);
      xmmword_4E6618 = 0;
      ((void (__fastcall *)(__m128i *, __int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64), int *, __int64 *))BlLogEtwRegister)(
        &v61,
        tlgEnableCallback,
        &dword_4E65F0,
        &qword_4E6610);
      SymCryptInitEnvWindowsBootlibrary(v26, v25);
      v29 = BlTpmpAcquireFirmwareResources(v28, v27);
      v32 = v29;
      if ( v29 >= 0 )
      {
        v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(BlTpmpInterface + 24))(
                BlTpmpInterface,
                v30,
                (unsigned int)v29);
        v32 = v33;
        if ( v33 >= 0 )
        {
          if ( (int)TpmApiSetTpmCallback(v31, *(unsigned int *)BlTpmpInterface, (unsigned int)v33) >= 0 )
          {
            qword_4E6EB8 = (__int64)BlTpmpAllocCallback;
            qword_4E6EB0 = (__int64)BlTpmpFreeCallback;
LABEL_47:
            dword_4E6708 = v32;
            active = BlLdrInitialize(v31, v30);
            if ( active < 0 )
            {
LABEL_71:
              v57 = qword_4E6648;
              qword_4E6648 = 0;
              dword_4E6628 = 0;
              SipMemFreeCallback(v57);
              v58 = qword_4E65D8;
              qword_4E65D8 = 0;
              dword_4E65B8 = 0;
              SipMemFreeCallback(v58);
              v59 = qword_4E6610;
              qword_4E6610 = 0;
              dword_4E65F0 = 0;
              SipMemFreeCallback(v59);
              BlIpmiDestroy();
              BlLogDestroy();
              BlpPdDestroy();
              BlLdrDestroy();
              BlpTpmDestroy();
              goto LABEL_72;
            }
            SipInitializePhase0(v35, v34);
            active = BlpIoInitialize(v37, v36);
            if ( active < 0 )
            {
LABEL_72:
              BlpArchDestroy(0);
              goto LABEL_74;
            }
            BlLogDiagWrite(0x100000, 0);
            v40 = BlUtlInitialize(v39, v38);
            active = v40;
            if ( v40 < 0 )
            {
              BlLogDiagWrite(1074790401, (unsigned int)v40);
LABEL_70:
              BlpIoDestroy();
              goto LABEL_71;
            }
            PciInitializeSigConfiguration(v42, v41);
            active = BlSecureBootSetActivePolicyFromPersistedData(v44, v43);
            if ( active < 0 )
              goto LABEL_57;
            ApplicationFlags = BlGetApplicationFlags();
            CurrentLibraryParameters = BlGetCurrentLibraryParameters(v62);
            if ( *(_BYTE *)(qword_4EB668 + 64) != 0
              && (*(_DWORD *)CurrentLibraryParameters & 0x20000) == 0
              && (ApplicationFlags & 1) == 0
              && SbpActivePolicy == 0 )
            {
              active = -1069350898;
LABEL_57:
              v47 = (unsigned int)active;
              v48 = 1074790402;
              goto LABEL_66;
            }
            v49 = BlArchGetCpuVendor() - 1;
            if ( v49 != 0 )
            {
              if ( v49 != 1 )
              {
LABEL_64:
                v61 = 0;
                inited = SIPolicyInitSystem(&v61);
                active = inited;
                if ( inited >= 0 )
                {
                  BlBdInitialize();
                  BlIpmiInitialize();
                  v54 = BlpSiInitialize(1);
                  active = v54;
                  if ( v54 >= 0 )
                  {
                    LODWORD(BlpLibraryParameters) = BlpLibraryParameters | 0x20;
                    active = 0;
                    BlLogDiagWrite(1048577, 0);
                    return (unsigned int)active;
                  }
                  McTemplateK0q_McGenEventWriteBoot(v55, (int)SiInitializeFailure, v56, v54);
                  BlpSiDestroy();
                  SbClearActivePolicy();
                  BlpBdDestroy();
                  goto LABEL_69;
                }
                v47 = (unsigned int)inited;
                v48 = 1074790406;
LABEL_66:
                BlLogDiagWrite(v48, v47);
LABEL_69:
                BlpMmDestroy(0);
                PciDestroySigConfiguration();
                goto LABEL_70;
              }
              v52 = BlpSlTxtInitialize(v51, v50);
            }
            else
            {
              v52 = BlpSlAmdSlInitialize();
            }
            active = v52;
            if ( v52 < 0 )
            {
              v47 = (unsigned int)v52;
              v48 = 1074790405;
              goto LABEL_66;
            }
            goto LABEL_64;
          }
          v16 = 3;
          v32 = -1073741435;
        }
      }
      else
      {
        v16 = 1;
      }
      dword_4E6D28 = v16;
      goto LABEL_47;
    }
  }
  return (unsigned int)active;
}


// ==================== 0x42314c: ReinitializeLibrary ====================
__int64 __fastcall ReinitializeLibrary(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rsi
  int *ApplicationEntry; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  BlBdWaitForJtagHwDebugger();
  v4 = a2[1];
  BlpLibraryParameters = *a2;
  v5 = a2[2];
  xmmword_501830 = v4;
  v6 = a2[3];
  xmmword_501840 = v5;
  xmmword_501850 = v6;
  v7 = a1 + *(unsigned int *)(a1 + 48);
  if ( (*(_BYTE *)a2 & 4) != 0 )
  {
    v10 = 0;
    ApplicationEntry = BlGetApplicationEntry();
    if ( (int)BlGetBootOptionInteger(*((_QWORD *)ApplicationEntry + 3), 352321678, &v10) >= 0 )
      McpValidateCount = v10;
    BlLogInitialize(1);
    BlpFwInitialize(1, v7);
    BlpSiInitialize(1);
    BlBdInitialize();
    BlpDeviceInitialize(1);
    BlMmRemoveBadMemory();
    BlpMmInitializeConstraints();
  }
  return 0;
}


// ==================== 0x423210: BlpBootOptionCallbackString ====================
__int64 __fastcall BlpBootOptionCallbackString(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // edx
  unsigned int (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64, int, __int64, int, _QWORD *, _DWORD *); // r10

  v8 = a1;
  if ( qword_4E9EB0 != 0
    && (v9 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64, int, _QWORD *, _DWORD *))(qword_4E9EB0 + 16)) != nullptr )
  {
    return v9(qword_4E9E98, a1, 0, a3, a4, a5, a6, a7, a8);
  }
  else
  {
    *a7 = a5;
    *a8 = a6;
  }
  return v8;
}


// ==================== 0x4232c0: RtlAnsiCharToUnicodeChar ====================
__int64 __fastcall RtlAnsiCharToUnicodeChar(_QWORD *a1)
{
  unsigned int v1; // r8d
  __int64 v3; // rdx
  unsigned __int16 v4; // bx
  __int64 v5; // rdx

  v1 = McpValidateCount;
  LODWORD(v3) = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v3;
    if ( (unsigned int)v3 >= McpValidateCount )
    {
      MmValidate(a1, v3);
      v1 = McpValidateCount;
      LODWORD(v3) = 0;
      McpInterfaceCount = 0;
    }
  }
  v4 = *(unsigned __int8 *)(*a1)++;
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = (unsigned int)(v3 + 1);
    McpInterfaceCount = v5;
    if ( (unsigned int)v5 >= v1 )
    {
      MmValidate(a1, v5);
      McpInterfaceCount = 0;
    }
  }
  return v4;
}


// ==================== 0x42334c: RtlInitUnicodeString ====================
void __stdcall RtlInitUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx

  v2 = McpValidateCount;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(DestinationString, SourceString);
      v2 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( SourceString != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( SourceString[v6] != 0 );
    v7 = (unsigned int)(2 * v6);
    if ( (unsigned int)v7 >= 0xFFFE )
      v7 = 65532;
    v8 = (unsigned int)(v7 + 2);
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  DestinationString->Length = v7;
  DestinationString->MaximumLength = v8;
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v2 )
    {
      MmValidate(v7, v8);
      McpInterfaceCount = 0;
    }
  }
}


// ==================== 0x42340c: RtlEqualUnicodeString ====================
BOOLEAN __stdcall RtlEqualUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  unsigned int v3; // r10d
  unsigned int v5; // r9d
  PCUNICODE_STRING v6; // rdi
  PCUNICODE_STRING v7; // rbx
  __int64 Length; // rax
  char *Buffer; // r8
  BOOLEAN v10; // bl
  char *v11; // r11
  signed __int64 v12; // rdi
  int v13; // esi

  v3 = McpValidateCount;
  v5 = McpInterfaceCount;
  v6 = String2;
  v7 = String1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = McpInterfaceCount + 1;
    McpInterfaceCount = v5;
    if ( v5 >= McpValidateCount )
    {
      MmValidate(String1, String2);
      v3 = McpValidateCount;
      v5 = 0;
      McpInterfaceCount = 0;
    }
  }
  Length = v7->Length;
  if ( (_WORD)Length != v6->Length )
  {
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  Buffer = (char *)v7->Buffer;
  v10 = 1;
  v11 = &Buffer[Length];
  if ( Buffer < &Buffer[Length] )
  {
    if ( CaseInSensitive != 0 )
    {
      v12 = (char *)v6->Buffer - Buffer;
      while ( 1 )
      {
        String1 = (PCUNICODE_STRING)*(unsigned __int16 *)Buffer;
        v13 = *(unsigned __int16 *)&Buffer[v12];
        if ( (_WORD)String1 != (_WORD)v13 )
        {
          String2 = (PCUNICODE_STRING)(unsigned int)((_DWORD)String1 - 32);
          if ( (unsigned int)((_DWORD)String1 - 97) > 0x19 )
            LOWORD(String2) = *(_WORD *)Buffer;
          String1 = (PCUNICODE_STRING)(unsigned int)(v13 - 32);
          if ( (unsigned int)(v13 - 97) > 0x19 )
            LOWORD(String1) = *(_WORD *)&Buffer[v12];
          if ( (_WORD)String2 != (_WORD)String1 )
            break;
        }
        Buffer += 2;
        if ( Buffer >= v11 )
          goto LABEL_22;
      }
    }
    else
    {
      String1 = (PCUNICODE_STRING)((char *)v6->Buffer - Buffer);
      while ( *(_WORD *)Buffer == *(_WORD *)&Buffer[(_QWORD)String1] )
      {
        Buffer += 2;
        if ( Buffer >= v11 )
          goto LABEL_22;
      }
    }
    goto LABEL_21;
  }
LABEL_22:
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v5 + 1;
    if ( v5 + 1 >= v3 )
    {
      MmValidate(String1, String2);
      McpInterfaceCount = 0;
    }
  }
  return v10;
}


// ==================== 0x42351c: RtlAnsiStringToUnicodeString ====================
NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int v3; // r9d
  PCANSI_STRING v5; // rsi
  PUNICODE_STRING v6; // rbx
  int Length; // eax
  unsigned int v8; // edi
  NTSTATUS v9; // ebx
  __int64 Heap; // rax
  unsigned int v11; // r8d

  v3 = McpValidateCount;
  v5 = SourceString;
  v6 = DestinationString;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(DestinationString, SourceString);
    v3 = McpValidateCount;
    McpInterfaceCount = 0;
  }
  Length = v5->Length;
  v8 = 2 * Length + 2;
  if ( v8 <= 0xFFFE )
  {
    if ( AllocateDestinationString != 0 )
    {
      v6->MaximumLength = 2 * Length + 2;
      Heap = BlMmAllocateHeap(v8);
      v3 = McpValidateCount;
      v6->Buffer = (wchar_t *)Heap;
      if ( Heap == 0 )
      {
        v9 = -1073741801;
        goto LABEL_17;
      }
    }
    else if ( v8 > v6->MaximumLength )
    {
      v9 = -2147483643;
      goto LABEL_17;
    }
    v11 = 0;
    for ( v6->Length = v8 - 2;
          v11 < v5->Length;
          v6->Buffer[(_QWORD)SourceString] = v5->Buffer[(unsigned __int64)SourceString] )
    {
      SourceString = (PCANSI_STRING)v11++;
      DestinationString = (PUNICODE_STRING)(unsigned int)v5->Buffer[(unsigned __int64)SourceString];
    }
    if ( v6->Length < v6->MaximumLength )
    {
      DestinationString = (PUNICODE_STRING)v11;
      v6->Buffer[v11] = 0;
    }
    v9 = 0;
  }
  else
  {
    v9 = -1073741584;
  }
LABEL_17:
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v3 )
  {
    MmValidate(DestinationString, SourceString);
    McpInterfaceCount = 0;
  }
  return v9;
}


// ==================== 0x42365c: RtlAppendUnicodeStringToString ====================
NTSTATUS __stdcall RtlAppendUnicodeStringToString(PUNICODE_STRING Destination, PCUNICODE_STRING Source)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  PCUNICODE_STRING v4; // r12
  PUNICODE_STRING v5; // r14
  unsigned __int64 Length; // r15
  NTSTATUS v7; // ebp
  wchar_t *v8; // r13

  v2 = McpValidateCount;
  v3 = McpInterfaceCount;
  v4 = Source;
  v5 = Destination;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(Destination, Source);
      v2 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  Length = v4->Length;
  v7 = 0;
  if ( (_WORD)Length != 0 )
  {
    Source = (PCUNICODE_STRING)v5->Length;
    Destination = (PUNICODE_STRING)(unsigned int)((_DWORD)Source + Length);
    if ( (unsigned int)Destination <= v5->MaximumLength )
    {
      v8 = &v5->Buffer[(unsigned __int64)v5->Length >> 1];
      memmove(v8, v4->Buffer, v4->Length);
      v5->Length += Length;
      if ( v5->Length < v5->MaximumLength )
        v8[Length >> 1] = 0;
    }
    else
    {
      v7 = -1073741789;
    }
  }
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v2 )
    {
      MmValidate(Destination, Source);
      McpInterfaceCount = 0;
    }
  }
  return v7;
}


// ==================== 0x42375c: RtlAppendUnicodeToString ====================
NTSTATUS __stdcall RtlAppendUnicodeToString(PUNICODE_STRING Destination, PCWSTR Source)
{
  PCWSTR v2; // rsi
  PUNICODE_STRING v3; // rdi
  NTSTATUS v4; // ebx
  unsigned int Length; // ebp
  wchar_t *v6; // r14
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v2 = Source;
  v3 = Destination;
  DestinationString = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(Destination, Source);
    McpInterfaceCount = 0;
  }
  if ( v2 == nullptr )
    goto LABEL_11;
  if ( RtlInitUnicodeStringEx(&DestinationString, v2) >= 0 )
  {
    Source = (PCWSTR)v3->Length;
    Length = DestinationString.Length;
    Destination = (PUNICODE_STRING)((unsigned int)Source + DestinationString.Length);
    if ( (unsigned int)Destination <= v3->MaximumLength )
    {
      v6 = &v3->Buffer[(unsigned __int64)v3->Length >> 1];
      memmove(v6, v2, DestinationString.Length);
      v3->Length += Length;
      if ( v3->Length < v3->MaximumLength )
        v6[(unsigned __int64)Length >> 1] = 0;
LABEL_11:
      v4 = 0;
      goto LABEL_12;
    }
  }
  v4 = -1073741789;
LABEL_12:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(Destination, Source);
    McpInterfaceCount = 0;
  }
  return v4;
}


// ==================== 0x42386c: RtlCompareUnicodeStrings ====================
LONG __stdcall RtlCompareUnicodeStrings(
        PCWCH String1,
        SIZE_T String1Length,
        PCWCH String2,
        SIZE_T String2Length,
        BOOLEAN CaseInSensitive)
{
  __int64 v7; // rdx
  unsigned int v9; // r8d
  PCWCH v10; // rbx
  SIZE_T v11; // rax
  LONG v12; // edi
  const WCHAR *v13; // r9
  int v14; // r10d
  unsigned __int16 v15; // r11
  unsigned __int16 v16; // r10
  int v17; // eax
  int v18; // edi

  v7 = (unsigned int)McpValidateCount;
  v9 = McpInterfaceCount;
  v10 = String1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v9 = McpInterfaceCount + 1;
    McpInterfaceCount = v9;
    if ( v9 >= McpValidateCount )
    {
      MmValidate(String1, (unsigned int)McpValidateCount);
      v7 = (unsigned int)McpValidateCount;
      v9 = 0;
      McpInterfaceCount = 0;
    }
  }
  v11 = String2Length;
  if ( String1Length <= String2Length )
    v11 = String1Length;
  v12 = String1Length - String2Length;
  v13 = &v10[v11];
  if ( v10 < v13 )
  {
    if ( CaseInSensitive != 0 )
    {
      while ( 1 )
      {
        v14 = *v10++;
        v15 = *String2++;
        if ( (_WORD)v14 != v15 )
        {
          String1 = (PCWCH)(unsigned int)(v14 - 32);
          if ( (unsigned __int16)(v14 - 97) > 0x19u )
            LOWORD(String1) = v14;
          v16 = v15 - 32;
          if ( (unsigned __int16)(v15 - 97) > 0x19u )
            v16 = v15;
          if ( (_WORD)String1 != v16 )
            break;
        }
        if ( v10 >= v13 )
          goto LABEL_23;
      }
      v17 = v16;
      v18 = (unsigned __int16)String1;
    }
    else
    {
      while ( 1 )
      {
        String1 = (PCWCH)*v10++;
        v17 = *String2++;
        if ( (_WORD)String1 != (_WORD)v17 )
          break;
        if ( v10 >= v13 )
          goto LABEL_23;
      }
      v18 = (int)String1;
    }
    v12 = v18 - v17;
  }
LABEL_23:
  if ( (_DWORD)v7 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v9 + 1;
    if ( v9 + 1 >= (unsigned int)v7 )
    {
      MmValidate(String1, v7);
      McpInterfaceCount = 0;
    }
  }
  return v12;
}


// ==================== 0x423994: RtlCompareUnicodeString ====================
LONG __stdcall RtlCompareUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  return RtlCompareUnicodeStrings(
           String1->Buffer,
           (unsigned __int64)String1->Length >> 1,
           String2->Buffer,
           (unsigned __int64)String2->Length >> 1,
           CaseInSensitive);
}


// ==================== 0x4239c0: RtlPrefixUnicodeString ====================
BOOLEAN __stdcall RtlPrefixUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  unsigned int v3; // r10d
  unsigned int v5; // r9d
  PCUNICODE_STRING v6; // rbx
  PCUNICODE_STRING v7; // rdi
  __int64 Length; // rax
  char *Buffer; // r8
  BOOLEAN v10; // bl
  char *v11; // r11
  signed __int64 v12; // rbx
  int v13; // edi

  v3 = McpValidateCount;
  v5 = McpInterfaceCount;
  v6 = String2;
  v7 = String1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = McpInterfaceCount + 1;
    McpInterfaceCount = v5;
    if ( v5 >= McpValidateCount )
    {
      MmValidate(String1, String2);
      v3 = McpValidateCount;
      v5 = 0;
      McpInterfaceCount = 0;
    }
  }
  Length = v7->Length;
  Buffer = (char *)v7->Buffer;
  if ( v6->Length >= (unsigned __int16)Length )
  {
    v11 = &Buffer[Length];
    if ( Buffer >= &Buffer[Length] )
    {
LABEL_21:
      v10 = 1;
      goto LABEL_22;
    }
    if ( CaseInSensitive != 0 )
    {
      v12 = (char *)v6->Buffer - Buffer;
      while ( 1 )
      {
        String1 = (PCUNICODE_STRING)*(unsigned __int16 *)Buffer;
        v13 = *(unsigned __int16 *)&Buffer[v12];
        if ( (_WORD)String1 != (_WORD)v13 )
        {
          String2 = (PCUNICODE_STRING)(unsigned int)((_DWORD)String1 - 32);
          if ( (unsigned int)((_DWORD)String1 - 97) > 0x19 )
            LOWORD(String2) = *(_WORD *)Buffer;
          String1 = (PCUNICODE_STRING)(unsigned int)(v13 - 32);
          if ( (unsigned int)(v13 - 97) > 0x19 )
            LOWORD(String1) = *(_WORD *)&Buffer[v12];
          if ( (_WORD)String2 != (_WORD)String1 )
            break;
        }
        Buffer += 2;
        if ( Buffer >= v11 )
          goto LABEL_21;
      }
    }
    else
    {
      String1 = (PCUNICODE_STRING)((char *)v6->Buffer - Buffer);
      while ( *(_WORD *)Buffer == *(_WORD *)&Buffer[(_QWORD)String1] )
      {
        Buffer += 2;
        if ( Buffer >= v11 )
          goto LABEL_21;
      }
    }
  }
  v10 = 0;
LABEL_22:
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v5 + 1;
    if ( v5 + 1 >= v3 )
    {
      MmValidate(String1, String2);
      McpInterfaceCount = 0;
    }
  }
  return v10;
}


// ==================== 0x423ad0: RtlDuplicateUnicodeString ====================
NTSTATUS __stdcall RtlDuplicateUnicodeString(ULONG Flags, PCUNICODE_STRING StringIn, PUNICODE_STRING StringOut)
{
  NTSTATUS v3; // ebx
  unsigned __int16 Length; // di
  wchar_t *v7; // r15
  unsigned __int16 MaximumLength; // ax
  ULONG v9; // r12d
  unsigned __int16 v10; // si
  wchar_t *Heap; // rax

  v3 = 0;
  Length = 0;
  v7 = nullptr;
  if ( (Flags & 0xFFFFFFFC) == 0 && StringOut != nullptr && (Flags & 3) != 2 )
  {
    if ( StringIn == nullptr )
      goto LABEL_13;
    if ( (StringIn->Length & 1) == 0 )
    {
      MaximumLength = StringIn->MaximumLength;
      if ( (MaximumLength & 1) == 0
        && StringIn->Length <= MaximumLength
        && MaximumLength != 0xFFFF
        && (StringIn->Buffer != nullptr || StringIn->Length == 0 && MaximumLength == 0) )
      {
        Length = StringIn->Length;
LABEL_13:
        v9 = Flags & 1;
        if ( (Flags & 1) == 0 )
        {
          v10 = Length;
          goto LABEL_18;
        }
        if ( Length != 0xFFFE )
        {
          v10 = Length + 2;
LABEL_18:
          if ( (Flags & 2) != 0 || Length != 0 )
          {
            if ( v10 != 0 )
            {
              Heap = (wchar_t *)BlMmAllocateHeap(v10);
              v7 = Heap;
              if ( Heap == nullptr )
                return -1073741801;
              if ( Length != 0 )
                memmove(Heap, StringIn->Buffer, Length);
              if ( v9 != 0 )
                v7[(unsigned __int64)Length >> 1] = 0;
            }
          }
          else
          {
            v10 = 0;
          }
          StringOut->MaximumLength = v10;
          StringOut->Length = Length;
          StringOut->Buffer = v7;
          return v3;
        }
        return -1073741562;
      }
    }
  }
  return -1073741811;
}


// ==================== 0x423c0c: RtlUnicodeStringToAnsiString ====================
NTSTATUS __stdcall RtlUnicodeStringToAnsiString(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int v3; // r9d
  PCUNICODE_STRING v5; // rbp
  NTSTATUS v7; // edi
  unsigned int v8; // eax
  unsigned __int64 Buffer; // rcx
  char *Heap; // rax
  unsigned __int16 MaximumLength; // ax
  unsigned int Length; // eax
  unsigned int v13; // r8d

  v3 = McpValidateCount;
  v5 = SourceString;
  v7 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(DestinationString, SourceString);
    v3 = McpValidateCount;
    McpInterfaceCount = 0;
  }
  v8 = (v5->Length >> 1) + 1;
  Buffer = (unsigned __int16)((v5->Length >> 1) + 1);
  LOWORD(Buffer) = v5->Length >> 1;
  DestinationString->Length = Buffer;
  if ( AllocateDestinationString != 0 )
  {
    DestinationString->MaximumLength = v8;
    Heap = (char *)BlMmAllocateHeap(v8);
    v3 = McpValidateCount;
    DestinationString->Buffer = Heap;
    if ( Heap == nullptr )
    {
      v7 = -1073741801;
      goto LABEL_14;
    }
  }
  else
  {
    MaximumLength = DestinationString->MaximumLength;
    if ( (unsigned __int16)Buffer >= MaximumLength )
    {
      v7 = -2147483643;
      DestinationString->Length = MaximumLength - 1;
    }
  }
  LOWORD(Length) = DestinationString->Length;
  v13 = 0;
  if ( DestinationString->Length != 0 )
  {
    do
    {
      Buffer = (unsigned __int64)DestinationString->Buffer;
      SourceString = (PCUNICODE_STRING)v13++;
      *((_BYTE *)&SourceString->Length + Buffer) = v5->Buffer[(_QWORD)SourceString];
      Length = DestinationString->Length;
    }
    while ( v13 < Length );
  }
  if ( (unsigned __int16)Length < DestinationString->MaximumLength )
  {
    Buffer = v13;
    DestinationString->Buffer[v13] = 0;
  }
LABEL_14:
  if ( v3 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v3 )
  {
    MmValidate(Buffer, SourceString);
    McpInterfaceCount = 0;
  }
  return v7;
}


// ==================== 0x423d48: RtlUpcaseUnicodeChar ====================
// local variable allocation has failed, the output may be wrong!
WCHAR __stdcall RtlUpcaseUnicodeChar(WCHAR SourceCharacter)
{
  unsigned int v1; // r8d
  __int64 v3; // rdx
  WCHAR v4; // bx
  __int64 v5; // rdx

  v1 = McpValidateCount;
  LODWORD(v3) = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v3;
    if ( (unsigned int)v3 >= McpValidateCount )
    {
      MmValidate(SourceCharacter, v3);
      v1 = McpValidateCount;
      LODWORD(v3) = 0;
      McpInterfaceCount = 0;
    }
  }
  v4 = SourceCharacter - 32;
  if ( (unsigned __int16)(SourceCharacter - 97) > 0x19u )
    v4 = SourceCharacter;
  if ( v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    v5 = (unsigned int)(v3 + 1);
    McpInterfaceCount = v5;
    if ( (unsigned int)v5 >= v1 )
    {
      MmValidate(SourceCharacter, v5);
      McpInterfaceCount = 0;
    }
  }
  return v4;
}


// ==================== 0x423dd8: RtlInitAnsiString ====================
void __stdcall RtlInitAnsiString(PANSI_STRING DestinationString, PCSZ SourceString)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = McpValidateCount;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(DestinationString, SourceString);
      v2 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  DestinationString->Buffer = (char *)SourceString;
  if ( SourceString != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( SourceString[v6] != 0 );
    if ( (unsigned int)v6 >= 0xFFFF )
      v6 = 65534;
    v7 = (unsigned int)(v6 + 1);
  }
  else
  {
    v7 = 0;
    v6 = 0;
  }
  DestinationString->Length = v6;
  DestinationString->MaximumLength = v7;
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v2 )
    {
      MmValidate(v6, v7);
      McpInterfaceCount = 0;
    }
  }
}


// ==================== 0x423ea4: RtlInitUnicodeStringEx ====================
NTSTATUS __stdcall RtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  PUNICODE_STRING v5; // rbx
  NTSTATUS v6; // ebx
  unsigned __int16 v7; // cx

  v2 = McpValidateCount;
  v3 = McpInterfaceCount;
  v5 = DestinationString;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(DestinationString, SourceString);
      v2 = McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  if ( SourceString == nullptr )
  {
    v5->Length = 0u;
    v5->MaximumLength = 0u;
    v5->Buffer = nullptr;
    goto LABEL_12;
  }
  DestinationString = (PUNICODE_STRING)-1LL;
  do
    DestinationString = (PUNICODE_STRING)((char *)DestinationString + 1);
  while ( SourceString[(_QWORD)DestinationString] != 0 );
  if ( (unsigned __int64)DestinationString <= 0x7FFE )
  {
    v7 = 2 * (_WORD)DestinationString;
    v5->Buffer = (wchar_t *)SourceString;
    v5->Length = v7;
    LOWORD(DestinationString) = v7 + 2;
    v5->MaximumLength = (unsigned __int16)DestinationString;
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v6 = -1073741562;
LABEL_13:
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= v2 )
    {
      MmValidate(DestinationString, SourceString);
      McpInterfaceCount = 0;
    }
  }
  return v6;
}


// ==================== 0x423f6c: RtlCreateUnicodeString ====================
BOOLEAN __stdcall RtlCreateUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned int v2; // r8d
  __int64 v5; // rax
  unsigned int v6; // ebx
  wchar_t *Heap; // rax
  BOOLEAN v8; // bl

  v2 = McpValidateCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(DestinationString, SourceString);
    v2 = McpValidateCount;
    McpInterfaceCount = 0;
  }
  v5 = -1;
  do
    ++v5;
  while ( SourceString[v5] != 0 );
  v6 = 2 * v5 + 2;
  if ( v6 > 0xFFFE )
    goto LABEL_11;
  Heap = (wchar_t *)BlMmAllocateHeap(v6);
  DestinationString->Buffer = Heap;
  if ( Heap == nullptr )
  {
    v2 = McpValidateCount;
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  memmove(Heap, SourceString, v6);
  v2 = McpValidateCount;
  DestinationString->MaximumLength = v6;
  DestinationString->Length = v6 - 2;
  v8 = 1;
LABEL_12:
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v2 )
  {
    MmValidate(DestinationString, SourceString);
    McpInterfaceCount = 0;
  }
  return v8;
}


// ==================== 0x424074: BlMmRegisterPledgedType ====================
// Alternative name is 'BlMmClosePartition'
// Alternative name is 'BlMmFreePartitionRangeAllocation'
// Alternative name is 'BlMmGetAllocationPages'
// Alternative name is 'BlMmOpenPartition'
// Alternative name is 'BlMmPersistAllocation'
// Alternative name is 'BlMmRegisterPledgedType'
// Alternative name is 'BlMmUnpersistAllocation'
// Alternative name is 'BlMmUnpersistAllocations'
// Alternative name is 'BlMmUnprotectAllocation'
__int64 BlMmRegisterPledgedType()
{
  return 3221225659LL;
}


// ==================== 0x42407c: BlCreateAnsiString ====================
char __fastcall BlCreateAnsiString(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // rbx
  unsigned int v6; // ebx
  void *Heap; // rax
  char v8; // bl

  v2 = McpValidateCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
    v2 = McpValidateCount;
  }
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = v5 + 1;
  if ( v6 > 0xFFFE )
    goto LABEL_11;
  Heap = (void *)BlMmAllocateHeap(v6);
  *(_QWORD *)(a1 + 8) = Heap;
  if ( Heap == nullptr )
  {
    v2 = McpValidateCount;
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  memmove(Heap, a2, v6);
  v2 = McpValidateCount;
  *(_WORD *)(a1 + 2) = v6;
  *(_WORD *)a1 = v6 - 1;
  v8 = 1;
LABEL_12:
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v2 )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return v8;
}


// ==================== 0x424184: RtlFreeAnsiString ====================
// Alternative name is 'RtlFreeAnsiString'
void __stdcall RtlFreeAnsiString(PUNICODE_STRING UnicodeString)
{
  __int64 v1; // rdx
  unsigned int v3; // eax
  wchar_t *Buffer; // rcx

  v1 = (unsigned int)McpValidateCount;
  v3 = McpInterfaceCount;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v3 = McpInterfaceCount + 1;
    McpInterfaceCount = v3;
    if ( v3 >= McpValidateCount )
    {
      MmValidate(UnicodeString, (unsigned int)McpValidateCount);
      v1 = (unsigned int)McpValidateCount;
      v3 = 0;
      McpInterfaceCount = 0;
    }
  }
  Buffer = UnicodeString->Buffer;
  if ( Buffer != nullptr )
  {
    BlMmFreeHeap(Buffer);
    v1 = (unsigned int)McpValidateCount;
    v3 = McpInterfaceCount;
    *UnicodeString = 0;
  }
  if ( (_DWORD)v1 != 0 && McpCriticalInterfaceCount == 0 )
  {
    McpInterfaceCount = v3 + 1;
    if ( v3 + 1 >= (unsigned int)v1 )
    {
      MmValidate(Buffer, v1);
      McpInterfaceCount = 0;
    }
  }
}


// ==================== 0x424214: BlCopyStringToWcharString ====================
unsigned int __fastcall BlCopyStringToWcharString(wchar_t *a1, const char *a2)
{
  unsigned int result; // eax
  __int64 v5; // rdx
  UNICODE_STRING v6; // [rsp+20h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&v6.MaximumLength + 1) = 0;
  DestinationString = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  RtlInitAnsiString(&DestinationString, a2);
  v6.Length = 0;
  v6.MaximumLength = 2 * DestinationString.MaximumLength;
  v6.Buffer = a1;
  result = RtlAnsiStringToUnicodeString(&v6, &DestinationString, 0);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    result = McpInterfaceCount + 1;
    McpInterfaceCount = result;
    if ( result >= McpValidateCount )
    {
      result = MmValidate((unsigned int)McpValidateCount, v5);
      McpInterfaceCount = 0;
    }
  }
  return result;
}


// ==================== 0x4242e0: BlCopyWcharStringToString ====================
unsigned int __fastcall BlCopyWcharStringToString(char *a1, const WCHAR *a2)
{
  unsigned int result; // eax
  __int64 v5; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  STRING v7; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  DestinationString = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  RtlInitUnicodeString(&DestinationString, a2);
  v7.Length = DestinationString.Length >> 1;
  v7.MaximumLength = DestinationString.MaximumLength >> 1;
  v7.Buffer = a1;
  result = RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    result = McpInterfaceCount + 1;
    McpInterfaceCount = result;
    if ( result >= McpValidateCount )
    {
      result = MmValidate((unsigned int)McpValidateCount, v5);
      McpInterfaceCount = 0;
    }
  }
  return result;
}


// ==================== 0x4243ac: BlCopyStringToUnicodeString ====================
__int64 __fastcall BlCopyStringToUnicodeString(PUNICODE_STRING DestinationString, PCSZ SourceString)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  DestinationStringa = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, SourceString);
    McpInterfaceCount = 0;
  }
  RtlInitAnsiString(&DestinationStringa, SourceString);
  v5 = RtlAnsiStringToUnicodeString(DestinationString, &DestinationStringa, 0);
  if ( v5 == -2147483643 )
  {
    if ( DestinationString->MaximumLength != 0 )
      BlMmFreeHeap(DestinationString->Buffer);
    v5 = RtlAnsiStringToUnicodeString(DestinationString, &DestinationStringa, 1u);
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v4);
    McpInterfaceCount = 0;
  }
  return v5;
}


// ==================== 0x424484: BlCopyUnicodeStringToUnicodeString ====================
__int64 __fastcall BlCopyUnicodeStringToUnicodeString(unsigned __int64 a1, const void **a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  unsigned int v6; // edi
  __int64 Heap; // rbx

  v2 = McpValidateCount;
  v4 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    v2 = McpValidateCount;
    McpInterfaceCount = 0;
  }
  v5 = *(unsigned __int16 *)a2 + 2;
  if ( v5 <= 0xFFFE )
  {
    if ( v5 > *(unsigned __int16 *)(v4 + 2) )
    {
      Heap = BlMmAllocateHeap(v5);
      if ( Heap == 0 )
      {
        v2 = McpValidateCount;
        v6 = 0xC0000017;
        goto LABEL_14;
      }
      if ( *(_WORD *)(v4 + 2) != 0 )
        BlMmFreeHeap(*(_QWORD *)(v4 + 8));
      *(_QWORD *)(v4 + 8) = Heap;
      v2 = McpValidateCount;
      *(_WORD *)(v4 + 2) = v5;
    }
    memmove(*(void **)(v4 + 8), a2[1], *(unsigned __int16 *)a2);
    v6 = 0;
    a1 = (unsigned __int64)*(unsigned __int16 *)a2 >> 1;
    *(_WORD *)(*(_QWORD *)(v4 + 8) + 2 * a1) = 0;
    *(_WORD *)v4 = *(_WORD *)a2;
    goto LABEL_14;
  }
  v6 = 0xC00000EF;
LABEL_14:
  if ( v2 != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= v2 )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  return v6;
}


// ==================== 0x4245a4: BlAppendUnicodeToString ====================
char __fastcall BlAppendUnicodeToString(PUNICODE_STRING Destination, PCWSTR Source)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  wchar_t *Heap; // rax
  unsigned __int64 Length; // rdx
  char v8; // bl
  NTSTATUS appended; // eax
  unsigned __int16 v10; // cx
  unsigned int v11; // eax
  wchar_t *v12; // rax
  wchar_t *v13; // rdi
  NTSTATUS v14; // eax
  __int64 v15; // rcx

  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, Source);
    McpInterfaceCount = 0;
  }
  LOWORD(v4) = Destination->MaximumLength;
  if ( (_WORD)v4 == 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( Source[v5] != 0 );
    v4 = 2 * v5 + 2;
    Heap = (wchar_t *)BlMmAllocateHeap(v4);
    Destination->Buffer = Heap;
    if ( Heap == nullptr )
    {
LABEL_9:
      v8 = 0;
      goto LABEL_17;
    }
  }
  Destination->MaximumLength = v4 - 2;
  appended = RtlAppendUnicodeToString(Destination, Source);
  v10 = Destination->MaximumLength + 2;
  Destination->MaximumLength = v10;
  if ( appended == -1073741789 )
  {
    while ( 1 )
    {
      v11 = 2 * v10;
      if ( v11 > 0xFFFF )
        break;
      Destination->MaximumLength = v11;
      v12 = (wchar_t *)BlMmAllocateHeap((unsigned __int16)(2 * v10));
      v13 = v12;
      if ( v12 == nullptr )
        goto LABEL_9;
      memmove(v12, Destination->Buffer, Destination->Length);
      v13[Destination->Length] = 0;
      BlMmFreeHeap(Destination->Buffer);
      Destination->Buffer = v13;
      Destination->MaximumLength -= 2;
      v14 = RtlAppendUnicodeToString(Destination, Source);
      v10 = Destination->MaximumLength + 2;
      Destination->MaximumLength = v10;
      if ( v14 != -1073741789 )
        goto LABEL_14;
    }
    Destination->MaximumLength = 0xFFFFu;
    goto LABEL_9;
  }
LABEL_14:
  Length = Destination->Length;
  if ( Length <= (unsigned __int64)v10 - 2 )
  {
    Length >>= 1;
    Destination->Buffer[Length] = 0;
  }
  v8 = 1;
LABEL_17:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v15 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v15;
    if ( (unsigned int)v15 >= McpValidateCount )
    {
      MmValidate(v15, Length);
      McpInterfaceCount = 0;
    }
  }
  return v8;
}


// ==================== 0x424740: RtlSecureZeroMemory ====================
PVOID __stdcall RtlSecureZeroMemory(PVOID ptr, SIZE_T cnt)
{
  memset(ptr, 0, cnt);
  return ptr;
}


// ==================== 0x42475c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // ecx
  BOOL v18; // edi
  unsigned int v19; // eax
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  bool v25; // zf
  signed __int32 v26; // eax
  signed __int32 v27; // ecx
  BOOL v28; // ebp
  unsigned int v29; // eax
  char v30; // di
  int v31; // r9d
  unsigned int v32; // r9d
  unsigned int v33; // r8d
  signed __int32 v34; // eax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 1;
              if ( a3 == 1 )
                v21 = 5;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v26 = _InterlockedCompareExchange(a2, v19 ^ (v19 ^ (v24 << 15)) & 0x3F8000, v17);
          v25 = v17 == v26;
          v17 = v26;
        }
        while ( !v25 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v27 = *a2;
  v28 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v29 = v27 | 1;
    v30 = v27;
    if ( ((v27 & 0x4000) != 0) != v28 )
    {
      if ( ((v29 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v29 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v29 = v27 & 0xFFFFC01E | 1;
      }
      v31 = 0;
      if ( a3 == 4 )
        v31 = 0x4000;
      v29 = v29 & 0xFFFFBFFF | v31;
    }
    v32 = (v29 >> 5) & 0x1FF;
    v33 = v32 + 1;
    if ( v32 + 1 > 0x1FF || v33 < v32 )
    {
      LOWORD(v33) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v32;
    }
    v34 = _InterlockedCompareExchange(a2, v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0, v27);
    v25 = v27 == v34;
    v27 = v34;
  }
  while ( !v25 );
  *(_DWORD *)a1 = (v30 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x424a44: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3, ...)
{
  __int16 v3; // bx
  unsigned int v6; // edi
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = a2;
  v6 = 0;
  v8 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)&v9,
                     *(volatile signed __int32 **)(a1 + 8),
                     a3,
                     SHIDWORD(a2))
                 + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    LODWORD(v10) = *(_DWORD *)(a1 + 24);
    HIDWORD(v10) = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage((__int64 *)va);
  }
  LOBYTE(v6) = (_DWORD)v8 == 0;
  return v6;
}


// ==================== 0x424aec: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 4 * (unsigned int)!(a2 & 1));
        break;
      case 2:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 4 * (unsigned int)!(a2 & 1) + 1);
        break;
      case 3:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 4 * (unsigned int)!(a2 & 1) + 2);
        break;
      case 4:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 4 * (unsigned int)!(a2 & 1) + 3);
        break;
      case 5:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 2 * (unsigned int)!(a2 & 1) + 8);
        break;
      case 6:
        result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 2 * (unsigned int)!(a2 & 1) + 9);
        break;
      default:
        if ( (unsigned __int8)(a3 - 100) > 0x31u )
          result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 255);
        else
          result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150));
        break;
    }
  }
  else
  {
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, 255);
  }
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v6 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, v6, 1);
    }
  }
  return result;
}


// ==================== 0x424c10: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
void __fastcall __noreturn wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v4; // cl
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges(a1);
  v4 = *(_BYTE *)(a3 + 28) - 2;
  v12 = 0;
  v5 = v4 == 0;
  v6 = v4 == 1;
  v7 = *(unsigned int *)(a3 + 24);
  v9 = 0;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  ((void (__fastcall __noreturn *)(__int64, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
    v7,
    !v5 && !v6,
    &v9,
    &v10,
    a2);
}


// ==================== 0x424e7c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, __int64 *a3)
{
  char v5; // bl
  __int64 v7; // [rsp+30h] [rbp+8h]

  v7 = (unsigned int)a1;
  v5 = a1;
  if ( (a1 & 2) == 0 )
    wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, (unsigned int)a1, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v7, a2, a3);
  }
  return v5 & 1;
}


// ==================== 0x424f0c: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x424f6c: Feature_1855570234__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1855570234__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (__int64 *)&Feature_1855570234__private_descriptor);
}


// ==================== 0x424f78: Feature_1855570234__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1855570234__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1855570234__private_featureState & 0x10) != 0 )
    return Feature_1855570234__private_featureState & 1;
  else
    return Feature_1855570234__private_IsEnabledFallback((unsigned int)Feature_1855570234__private_featureState, 3u);
}


// ==================== 0x424fa0: Feature_3379165498__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3379165498__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (__int64 *)&Feature_3379165498__private_descriptor);
}


// ==================== 0x424fac: Feature_3379165498__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3379165498__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3379165498__private_featureState & 0x10) != 0 )
    return Feature_3379165498__private_featureState & 1;
  else
    return Feature_3379165498__private_IsEnabledFallback((unsigned int)Feature_3379165498__private_featureState, 3u);
}


// ==================== 0x424fd4: BlCreateTpmSealedBlob ====================
__int64 __fastcall BlCreateTpmSealedBlob(__int64 a1, unsigned int a2, __int64 a3)
{
  __int128 v6; // [rsp+58h] [rbp-A70h] BYREF
  _BYTE v7[2608]; // [rsp+70h] [rbp-A58h] BYREF

  v6 = 0;
  memset(v7, 0, sizeof(v7));
  if ( BlMmAllocateHeap(a2) != 0 )
    SymCryptGcmExpandKey(v7, SymCryptAesBlockCipher_Fast, a3, 32);
  memset(v7, 0, sizeof(v7));
  memset(&v6, 0, sizeof(v6));
  return 3221225495LL;
}


// ==================== 0x425220: BlCreateTpmSealedBlobNew ====================
__int64 __fastcall BlCreateTpmSealedBlobNew(__int64 a1, unsigned int a2, __int64 a3)
{
  __int128 v6; // [rsp+58h] [rbp-A70h] BYREF
  _BYTE v7[2608]; // [rsp+70h] [rbp-A58h] BYREF

  v6 = 0;
  memset(v7, 0, sizeof(v7));
  if ( BlMmAllocateHeap(a2) != 0 )
    SymCryptGcmExpandKey(v7, SymCryptAesBlockCipher_Fast, a3, 32);
  memset(v7, 0, sizeof(v7));
  memset(&v6, 0, sizeof(v6));
  return 3221225495LL;
}


// ==================== 0x425474: BlDecryptSealedData ====================
__int64 __fastcall BlDecryptSealedData(__int64 a1, __int64 a2)
{
  __int64 v5; // rdx
  _BYTE v6[2608]; // [rsp+50h] [rbp-A58h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (unsigned int)Feature_3379165498__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( *(_DWORD *)(a1 + 8) < 0x18u
      || *(_QWORD *)a1 != 0x44454C4145534C42LL
      || (unsigned __int16)(*(_WORD *)(a1 + 12) - 1) > 1u )
    {
      return (unsigned int)-1073741811;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) < 0x18u || *(_QWORD *)a1 != 0x44454C4145534C42LL || *(_WORD *)(a1 + 12) != 1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)(a1 + 14) < 0x20u )
    return (unsigned int)-1073741811;
  if ( *(_WORD *)(a1 + 16) != 12 )
    return (unsigned int)-1073741811;
  if ( *(_WORD *)(a1 + 18) != 16 )
    return (unsigned int)-1073741811;
  v5 = *(unsigned int *)(a1 + 20);
  if ( *(unsigned int *)(a1 + 8) < (unsigned __int64)*(unsigned __int16 *)(a1 + 14) + v5 + 52 )
    return (unsigned int)-1073741811;
  if ( BlMmAllocateHeap((unsigned int)v5) != 0 )
    SymCryptGcmExpandKey(v6, SymCryptAesBlockCipher_Fast, a2, 32);
  return (unsigned int)-1073741801;
}


// ==================== 0x425614: BlSealSecretToPcrValues ====================
__int64 __fastcall BlSealSecretToPcrValues(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // r15d
  __int64 Heap; // rax
  struct _TPM_API_PCR_INFO20 *v12; // rsi
  int PcrsByMask; // eax
  int v14; // eax
  unsigned int v16[4]; // [rsp+60h] [rbp-28h] BYREF

  v7 = 0;
  v8 = a2;
  if ( a1 != nullptr && a2 != 0 && a3 - 1 <= 0xFFFFFE && a6 != nullptr && a7 != nullptr )
  {
    if ( (unsigned int)(dword_4E6EC8 - 1) <= 1 )
    {
      Heap = BlMmAllocateHeap(1728);
      v12 = (struct _TPM_API_PCR_INFO20 *)Heap;
      if ( Heap != 0 )
      {
        v16[0] = 24;
        PcrsByMask = SipaReadPcrsByMask(0, a3, Heap, v16);
        if ( PcrsByMask >= 0 )
        {
          v14 = TpmApiSeal20Ex(nullptr, 0x40000000u, nullptr, nullptr, v8, a1, a3, v16[0], v12, a7, a6);
          if ( v14 < 0 )
            v7 = v14 & 0xAFFFFFFF | 0x40000000;
        }
        else
        {
          v7 = PcrsByMask & 0xAFFFFFFF | 0x40000000;
        }
        BlMmFreeHeap(v12);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1071050749;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}


// ==================== 0x425754: BlSealSecretToCurrentPcrValues ====================
__int64 __fastcall BlSealSecretToCurrentPcrValues(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v6; // [rsp+20h] [rbp-28h]

  return BlSealSecretToPcrValues(a1, a2, a3, (__int64)a4, v6, a4, a5);
}


// ==================== 0x425774: SlValidateBootApplicationParameters ====================
__int64 __fastcall SlValidateBootApplicationParameters(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  __int64 BootOption; // rax
  __int64 v10; // rdx

  result = SlValidateMemoryAddressRange(0, a1, a2);
  if ( (int)result >= 0 )
  {
    result = BlpValidateParameters((unsigned int *)a1, a2);
    if ( (int)result >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) != 0x400000 )
      {
        BlDrtmSetError(65540);
        BlFwReboot();
      }
      if ( *(_DWORD *)(a1 + 32) != a4 )
      {
        BlDrtmSetError(65541);
        BlFwReboot();
      }
      BootOption = BcdUtilGetBootOption(a1 + *(unsigned int *)(a1 + 40) + 44LL, 285212673, v8);
      if ( BootOption != 0 )
      {
        v10 = *(unsigned int *)(BootOption + 4);
        if ( *(_DWORD *)(v10 + BootOption + 24) >= 0x48u )
        {
          if ( *(_DWORD *)(v10 + BootOption + 16) != 0 || *(_DWORD *)(v10 + BootOption + 32) != 3 )
          {
            return 3221225508LL;
          }
          else
          {
            result = SlValidateMemoryAddressRange(
                       0,
                       *(_QWORD *)(v10 + BootOption + 36),
                       *(_QWORD *)(v10 + BootOption + 44));
            if ( (int)result >= 0 )
              return SlpValidateMemoryMap(a1);
          }
        }
        else
        {
          return 3221225990LL;
        }
      }
      else
      {
        return 3221225524LL;
      }
    }
  }
  return result;
}


// ==================== 0x425858: SlValidateMemoryAddressRange ====================
__int64 __fastcall SlValidateMemoryAddressRange(int *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r15
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  _BYTE *i; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 *v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned int v20; // r9d
  __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  unsigned int v23; // edx
  unsigned __int64 v24; // rbp

  v3 = a2 + a3;
  if ( ((a3 | a2 | (a2 + a3)) & 0xFFFF000000000000uLL) != 0 )
  {
    return (unsigned int)-1073741503;
  }
  else
  {
    v5 = a3 + 4095;
    v6 = a2 >> 12;
    v7 = (unsigned __int64)(a3 + 4095) >> 12;
    v8 = 0;
    if ( a1 == nullptr
      || (v9 = *a1, (v10 = ((unsigned int)*a1 >> 28) - 13) == 0)
      || (v11 = v10 - 1) == 0
      || v11 == 1 && ((v12 = v9 & 0xFFFFFFF) == 1 || (unsigned int)(v12 - 4) <= 1) )
    {
      if ( (unsigned int)BlArchGetCpuVendor() == 2 )
      {
        v13 = 0;
        if ( dword_500588 != 0 )
        {
          for ( i = (_BYTE *)(TxtValidationContext + 16); ; i += 24 )
          {
            v15 = *((_QWORD *)i - 2);
            if ( a2 >= v15 && v3 <= *((_QWORD *)i - 1) + v15 && *i == 0 )
              break;
            if ( ++v13 >= (unsigned int)dword_500588 )
              return (unsigned int)-1073741823;
          }
          v16 = (unsigned __int64 *)((char *)&qword_500590 + (v6 >= 0x100000 ? 0x10 : 0));
          if ( v6 >= *v16 && v7 + v6 <= v16[1] )
            return v8;
        }
      }
      else
      {
        if ( (unsigned int)BlArchGetCpuVendor() != 1 )
          return 3221225474LL;
        v17 = 0;
        v18 = AmdMleInputParams + *(unsigned int *)(AmdMleInputParams + 16);
        if ( *(_DWORD *)(AmdMleInputParams + 20) != 0 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v18 + 4) == 1 && *(_DWORD *)(v18 + 12) == 1 )
            {
              v19 = *(_QWORD *)(v18 + 16);
              if ( a2 >= v19 && v3 <= *(_QWORD *)(v18 + 24) + v19 )
                break;
            }
            ++v17;
            v18 += *(unsigned int *)(v18 + 8);
            if ( v17 >= *(_DWORD *)(AmdMleInputParams + 20) )
              return (unsigned int)-1073741823;
          }
          v20 = *(_DWORD *)(AmdMleInputParams + 28);
          v21 = AmdMleInputParams + *(unsigned int *)(AmdMleInputParams + 24);
          v22 = v6 << 12;
          v23 = 0;
          v24 = v22 + (v5 & 0xFFFFFFFFFFFFF000uLL);
          if ( v20 != 0 )
          {
            while ( *(_DWORD *)(v21 + 4) != 2 || v22 < *(_QWORD *)(v21 + 16) || v24 > *(_QWORD *)(v21 + 24) )
            {
              ++v23;
              v21 += *(unsigned int *)(v21 + 8);
              if ( v23 >= v20 )
                return (unsigned int)-1073741823;
            }
            return v8;
          }
        }
      }
      return (unsigned int)-1073741823;
    }
  }
  return v8;
}


// ==================== 0x425a1c: BlSlGetSmmIsolationLevel ====================
__int64 BlSlGetSmmIsolationLevel()
{
  int CpuVendor; // eax
  unsigned int v2; // ecx

  if ( (unsigned int)BlArchGetCpuVendor() == 2 )
    return (unsigned int)dword_50056C;
  CpuVendor = BlArchGetCpuVendor();
  v2 = 0;
  if ( CpuVendor == 1 )
    return (unsigned int)dword_501930;
  return v2;
}


// ==================== 0x425a4c: SlpValidateMemoryMap ====================
__int64 __fastcall SlpValidateMemoryMap(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v4; // r14
  unsigned int v5; // ebp
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax
  unsigned int *v10; // rdi
  unsigned __int64 v11; // rbp
  unsigned int v12; // esi
  __int64 v13; // rbx
  int *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx

  v1 = 0;
  v2 = a1 + *(unsigned int *)(a1 + 48);
  v4 = v2 + *(unsigned int *)(v2 + 4);
  v5 = *(_DWORD *)(v2 + 8) / 0x18u;
  if ( v5 == 0 )
  {
LABEL_7:
    v10 = (unsigned int *)(a1 + *(unsigned int *)(a1 + 36));
    v11 = *(_QWORD *)(a1 + 24) >> 12;
    v12 = v10[2];
    v13 = (__int64)v10 + v10[4] + v10[1] - 16;
    if ( v12 == 0 )
      return 0;
    while ( 1 )
    {
      v14 = (int *)(v13 + 44);
      if ( *(_DWORD *)(v13 + 44) == -268435452 )
        break;
      if ( *v14 != -805306363 )
        goto LABEL_11;
LABEL_12:
      v15 = *(_QWORD *)(v13 + 16);
      if ( v15 >= 0x1000000000LL )
        return 3221225793LL;
      v16 = *(_QWORD *)(v13 + 32);
      if ( v15 + v16 >= 0x1000000000LL )
        return 3221225793LL;
      result = SlValidateMemoryAddressRange(v14, v15 << 12, v16 << 12);
      if ( (int)result < 0 )
        return result;
      v17 = *(_QWORD *)(v13 + 16);
      if ( v17 <= v11 && v11 < *(_QWORD *)(v13 + 32) + v17 && *(_DWORD *)(v13 + 44) != -805306366 )
        return 3221225703LL;
      v13 += v10[3];
      if ( --v12 == 0 )
        return 0;
    }
    *v14 = -268435455;
LABEL_11:
    *(_QWORD *)(v13 + 24) = 0;
    goto LABEL_12;
  }
  v6 = (__int64 *)(v2 + *(unsigned int *)(v2 + 4));
  while ( 1 )
  {
    v7 = *v6;
    if ( (unsigned __int64)*v6 >= 0x1000000000LL )
      return 3221225793LL;
    v8 = v6[1];
    if ( (unsigned __int64)(v7 + v8) >= 0x1000000000LL )
      return 3221225793LL;
    result = SlValidateMemoryAddressRange((int *)(v4 + 8 * (v1 + 2 * (v1 + 1))), v7 << 12, v8 << 12);
    if ( (int)result < 0 )
      return result;
    v1 = (unsigned int)(v1 + 1);
    v6 += 3;
    if ( (unsigned int)v1 >= v5 )
      goto LABEL_7;
  }
}


// ==================== 0x425ba4: BlDrtmSetError ====================
__int64 __fastcall BlDrtmSetError(unsigned int a1)
{
  int CpuVendor; // eax
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  int *v5; // r8
  _BYTE *v6; // rcx
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  CpuVendor = BlArchGetCpuVendor();
  if ( CpuVendor != 2 )
  {
    if ( CpuVendor != 1 )
      goto LABEL_14;
    v9 = a1;
    if ( AmdMleInputParams != 0 && *(_DWORD *)AmdMleInputParams >= 3u )
    {
      v3 = 4;
      if ( *(_BYTE *)(AmdMleInputParams + 85) >= 4u )
      {
        v5 = (int *)&v9;
        v6 = (_BYTE *)(DrtmErrorRegisterAddress + (*(_QWORD *)(AmdMleInputParams + 86) & 0xFFFLL));
        do
        {
          *v6 = *(_BYTE *)v5;
          _InterlockedOr(v8, 0);
          ++v6;
          v5 = (int *)((char *)v5 + 1);
          --v3;
        }
        while ( v3 != 0 );
        goto LABEL_14;
      }
      v4 = L"BlAmdSlSetError: Error register too small\n";
    }
    else
    {
      v4 = L"BlAmdSlSetError: Error register not supported\n";
    }
    BlStatusPrint(v4);
    goto LABEL_14;
  }
  if ( TxtPrivateSpace != 0 )
  {
    *(_QWORD *)(TxtPrivateSpace + 48) = a1 | 0xC0008000LL;
    _InterlockedOr(v8, 0);
  }
LABEL_14:
  byte_4E9EA9 = 1;
  return 0;
}


// ==================== 0x425c50: BlDrtmFatalError ====================
__int64 __fastcall BlDrtmFatalError(unsigned int a1)
{
  BlDrtmSetError(a1);
  return BlFwReboot();
}


// ==================== 0x425c64: BlEnNotifyEvent ====================
void __fastcall BlEnNotifyEvent(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 *v7; // rax

  if ( EnSubsystemInitialized != 0 && a1 != 0 && (a1 >> 28) - 1 <= 1 )
  {
    v4 = EnEventNotificationList;
    v5 = ++EnNotificationInProgress;
    if ( (__int64 *)EnEventNotificationList != &EnEventNotificationList )
    {
      do
      {
        if ( *(_DWORD *)(v4 + 16) == a1 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v4 + 24))(
            a1,
            a2,
            *(_QWORD *)(v4 + 32),
            *(_QWORD *)(v4 + 40));
        v4 = *(_QWORD *)v4;
      }
      while ( (__int64 *)v4 != &EnEventNotificationList );
      v5 = EnNotificationInProgress;
      v4 = EnEventNotificationList;
    }
    EnNotificationInProgress = v5 - 1;
    if ( EnDeregistrationPending == 0 )
    {
      while ( (__int64 *)v4 != &EnEventNotificationList )
      {
        v6 = v4;
        v4 = *(_QWORD *)v4;
        if ( *(_DWORD *)(v6 + 16) == 0 )
        {
          if ( *(_QWORD *)(v4 + 8) != v6 || *(v7 = *(__int64 **)(v6 + 8)) != v6 )
            __fastfail(3u);
          *v7 = v4;
          *(_QWORD *)(v4 + 8) = v7;
          BlMmFreeHeap(v6);
        }
      }
      EnDeregistrationPending = 0;
    }
  }
}


// ==================== 0x425d58: BlEnRegisterEventHandler ====================
__int64 __fastcall BlEnRegisterEventHandler(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 i; // rax
  __int64 Heap; // rax
  __int64 *v9; // rcx

  v3 = 0;
  if ( EnSubsystemInitialized != 0 )
  {
    if ( a1 != 0 && (a1 >> 28) - 1 <= 1 && a2 != 0 )
    {
      for ( i = EnEventNotificationList; (__int64 *)i != &EnEventNotificationList; i = *(_QWORD *)i )
      {
        if ( *(_DWORD *)(i + 16) == a1 && *(_QWORD *)(i + 24) == a2 )
        {
          if ( i != 0 )
            return (unsigned int)-1073740008;
          break;
        }
      }
      Heap = BlMmAllocateHeap(48);
      if ( Heap != 0 )
      {
        *(_OWORD *)Heap = 0;
        *(_OWORD *)(Heap + 16) = 0;
        *(_OWORD *)(Heap + 32) = 0;
        v9 = (__int64 *)qword_5007C8;
        if ( *(__int64 **)qword_5007C8 != &EnEventNotificationList )
          __fastfail(3u);
        *(_QWORD *)Heap = &EnEventNotificationList;
        *(_QWORD *)(Heap + 8) = v9;
        *v9 = Heap;
        qword_5007C8 = Heap;
        *(_DWORD *)(Heap + 16) = a1;
        *(_QWORD *)(Heap + 24) = a2;
        *(_QWORD *)(Heap + 32) = a3;
        *(_QWORD *)(Heap + 40) = 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v3;
}


// ==================== 0x425e5c: BlEnUnregisterEventHandler ====================
__int64 __fastcall BlEnUnregisterEventHandler(unsigned int a1, __int64 a2)
{
  unsigned int v3; // ecx
  __int64 *i; // rax
  __int64 v5; // rdx
  __int64 *v6; // rcx

  if ( EnSubsystemInitialized != 0 )
  {
    v3 = 0xC000000D;
    if ( a1 != 0 && (a1 >> 28) - 1 <= 1 && a2 != 0 )
    {
      for ( i = (__int64 *)EnEventNotificationList; i != &EnEventNotificationList; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 4) == a1 && i[3] == a2 )
        {
          if ( i != nullptr )
          {
            if ( EnNotificationInProgress != 0 )
            {
              *((_DWORD *)i + 4) = 0;
              EnDeregistrationPending = 1;
            }
            else
            {
              v5 = *i;
              if ( *(__int64 **)(*i + 8) != i || (__int64 *)*(v6 = (__int64 *)i[1]) != i )
                __fastfail(3u);
              *v6 = v5;
              *(_QWORD *)(v5 + 8) = v6;
              BlMmFreeHeap(i);
            }
            return 0;
          }
          return v3;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v3;
}


// ==================== 0x425f08: BlpEnDestroy ====================
__int64 BlpEnDestroy()
{
  __int64 v0; // rdx
  _QWORD *v1; // rcx
  __int64 v2; // rax

  if ( EnSubsystemInitialized != 0 )
  {
    while ( 1 )
    {
      v2 = EnEventNotificationList;
      if ( (__int64 *)EnEventNotificationList == &EnEventNotificationList )
        break;
      v0 = *(_QWORD *)EnEventNotificationList;
      if ( *(_QWORD *)(*(_QWORD *)EnEventNotificationList + 8LL) != EnEventNotificationList
        || *(v1 = *(_QWORD **)(EnEventNotificationList + 8)) != EnEventNotificationList )
      {
        __fastfail(3u);
      }
      *v1 = v0;
      *(_QWORD *)(v0 + 8) = v1;
      BlMmFreeHeap(v2);
    }
    qword_5007C8 = (__int64)&EnEventNotificationList;
    EnEventNotificationList = (__int64)&EnEventNotificationList;
    EnSubsystemInitialized = 0;
  }
  return 0;
}


// ==================== 0x425f74: BlpProcessApicTable ====================
__int64 __fastcall BlpProcessApicTable(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rbx
  int AcpiTable; // r9d
  _BYTE *v8; // rdx
  unsigned __int64 v9; // r10
  _BYTE *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0;
  v6 = 0;
  AcpiTable = BlUtlGetAcpiTable(&v14, 1128878145);
  if ( AcpiTable >= 0 )
  {
    v8 = (_BYTE *)(v14 + 44);
    v9 = v14 + *(unsigned int *)(v14 + 4);
    if ( v14 + 44 < v9 )
    {
      while ( 1 )
      {
        v10 = v8 + 1;
        if ( *v8 != 0 )
          break;
        if ( *v10 != 8 )
          goto LABEL_15;
        if ( (v8[4] & 1) != 0 )
        {
          if ( a2 != 0 )
          {
            if ( (unsigned int)v6 > a3 )
              return (unsigned int)-1073741789;
            *(_DWORD *)(a2 + 4 * v6) = (unsigned __int8)v8[3];
          }
          goto LABEL_22;
        }
LABEL_23:
        v12 = (unsigned __int8)v8[1];
        if ( (_BYTE)v12 == 0 )
          return (unsigned int)-1073741823;
        v8 += v12;
        if ( (unsigned __int64)v8 >= v9 )
        {
          if ( (_DWORD)v6 != 0 )
            goto LABEL_27;
          goto LABEL_26;
        }
      }
      if ( *v8 == 9 )
      {
        if ( *v10 != 16 || (v8[8] & 1) == 0 )
          goto LABEL_23;
        if ( a2 == 0 )
          goto LABEL_22;
        if ( (unsigned int)v6 > a3 )
          return (unsigned int)-1073741789;
        v11 = *((_DWORD *)v8 + 1);
      }
      else
      {
LABEL_15:
        if ( *v8 != 11 || *v10 < 0x28u || (v8[12] & 1) == 0 )
          goto LABEL_23;
        if ( a2 == 0 )
          goto LABEL_22;
        if ( (unsigned int)v6 > a3 )
          return (unsigned int)-1073741789;
        v11 = *((_DWORD *)v8 + 2);
      }
      *(_DWORD *)(a2 + 4 * v6) = v11;
LABEL_22:
      v6 = (unsigned int)(v6 + 1);
      goto LABEL_23;
    }
LABEL_26:
    LODWORD(v6) = 1;
LABEL_27:
    *a1 = v6;
  }
  return (unsigned int)AcpiTable;
}


// ==================== 0x426078: BlGetLogicalProcessorCount ====================
__int64 __fastcall BlGetLogicalProcessorCount(int *a1)
{
  int v1; // eax
  int v2; // edx

  v1 = dword_4E6CA0;
  v2 = 0;
  if ( dword_4E6CA0 != 0 )
    goto LABEL_4;
  v2 = BlpProcessApicTable(&dword_4E6CA0, 0, 0);
  if ( v2 >= 0 )
  {
    v1 = dword_4E6CA0;
LABEL_4:
    *a1 = v1;
  }
  return (unsigned int)v2;
}


// ==================== 0x4260b4: BlGetProcessorApicIds ====================
__int64 __fastcall BlGetProcessorApicIds(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  result = BlGetLogicalProcessorCount((int *)&v5);
  if ( (int)result >= 0 )
  {
    if ( a2 >= v5 )
      return BlpProcessApicTable(&v5, a1, a2);
    else
      return 3221225507LL;
  }
  return result;
}


// ==================== 0x426100: McTemplateK0qqdz_McGenEventWriteBoot ====================
__int64 __fastcall McTemplateK0qqdz_McGenEventWriteBoot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  char *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  char *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  const wchar_t *v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+78h] [rbp-8h]
  int v20; // [rsp+7Ch] [rbp-4h]
  int v21; // [rsp+A8h] [rbp+28h] BYREF

  v21 = a4;
  v12 = &v21;
  v13 = 4;
  v14 = &a5;
  v16 = &a6;
  v15 = 4;
  v17 = 4;
  if ( a7 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a7[v7] != 0 );
    v8 = (unsigned int)(2 * v7 + 2);
  }
  else
  {
    v8 = 10;
  }
  v19 = v8;
  v9 = L"NULL";
  v20 = 0;
  if ( a7 != nullptr )
    v9 = a7;
  v18 = v9;
  return McGenEventWrite_McGenEventWriteBoot(v8, (int)BootAppRevoked, 0, 5, (__int64)v11);
}


// ==================== 0x4261a8: McTemplateK0z_McGenEventWriteBoot ====================
__int64 __fastcall McTemplateK0z_McGenEventWriteBoot(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  const wchar_t *v6; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+48h] [rbp-10h]
  int v11; // [rsp+4Ch] [rbp-Ch]

  if ( a4 != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( a4[v4] != 0 );
    v5 = (unsigned int)(2 * v4 + 2);
  }
  else
  {
    v5 = 10;
  }
  v11 = 0;
  v6 = L"NULL";
  v10 = v5;
  if ( a4 != nullptr )
    v6 = a4;
  v9 = v6;
  return McGenEventWrite_McGenEventWriteBoot(v5, (int)BOOT_IMAGE_HASH_CHECK, a3, 2, (__int64)v8);
}


// ==================== 0x42620c: McTemplateK0zqqq_McGenEventWriteBoot ====================
__int64 __fastcall McTemplateK0zqqq_McGenEventWriteBoot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+4Ch] [rbp-34h]
  char *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  char *v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+78h] [rbp-8h]

  if ( a4 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a4[v7] != 0 );
    v8 = (unsigned int)(2 * v7 + 2);
  }
  else
  {
    v8 = 10;
  }
  v14 = 0;
  v9 = L"NULL";
  v13 = v8;
  if ( a4 != nullptr )
    v9 = a4;
  v16 = 4;
  v12 = v9;
  v18 = 4;
  v15 = &a5;
  v20 = 4;
  v17 = &a6;
  v19 = &a7;
  return McGenEventWrite_McGenEventWriteBoot(v8, (int)BOOT_IMAGE_INTEGRITY_CHECK, a3, 5, (__int64)v11);
}


// ==================== 0x4262a8: BlImgGetPEImageSize ====================
__int64 __fastcall BlImgGetPEImageSize(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v4; // r8
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  _QWORD v12[4]; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v13[1024]; // [rsp+50h] [rbp-408h] BYREF
  __int64 v14; // [rsp+468h] [rbp+10h] BYREF

  v14 = 0;
  v4 = (unsigned int)McpValidateCount;
  v6 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  memset(v12, 0, sizeof(v12));
  if ( a2 != 0 && a3 != nullptr )
  {
    v7 = ImgpOpenFile(v6, a2, v4, v12);
    if ( v7 >= 0 )
    {
      if ( (int)ImgpReadAtFileOffset(v12, 1024, 0, v13, 0) >= 0 )
      {
        v7 = RtlImageNtHeaderEx(0, v13, 1024, &v14);
        if ( v7 >= 0 )
        {
          v8 = *(_DWORD *)(v14 + 80);
          *a3 = v8;
          v9 = (v8 + 4095) & 0xFFFFF000;
          if ( v9 >= v8 )
            *a3 = v9;
          else
            v7 = -1073741675;
        }
      }
      else
      {
        v7 = -1073741672;
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  ImgpCloseFile(v12);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v10);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v7;
}


// ==================== 0x426400: BlImgGetTimeDateStamp ====================
__int64 __fastcall BlImgGetTimeDateStamp(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}


// ==================== 0x426408: BlImgLoadPEImageEx ====================
__int64 __fastcall BlImgLoadPEImageEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        _DWORD *a13,
        __int64 a14)
{
  int v16; // r12d
  unsigned int v17; // r15d
  int v18; // r14d
  int PEImage; // ebx
  __int64 v20; // rdx
  _QWORD v22[4]; // [rsp+88h] [rbp-19h] BYREF
  int v23; // [rsp+E0h] [rbp+3Fh] BYREF

  v23 = 0;
  v16 = a2;
  *(_DWORD *)((char *)v22 + 1) = 0;
  v17 = a1;
  *(_WORD *)((char *)v22 + 5) = 0;
  HIBYTE(v22[0]) = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  memset(v22, 0, sizeof(v22));
  if ( a4 != nullptr && a3 != 0 && ((v18 = a12, (a12 & 4) == 0) || *a4 != 0 && a5 != 0) )
  {
    PEImage = ImgpOpenFile(v17, a3, a3, v22);
    if ( PEImage >= 0 )
      PEImage = ImgpLoadPEImage(
                  (unsigned int)v22,
                  v16,
                  (_DWORD)a4,
                  a5,
                  a6,
                  a7,
                  a8,
                  a9,
                  a10,
                  a11,
                  v18,
                  (__int64)&v23,
                  a14,
                  0,
                  0);
  }
  else
  {
    PEImage = -1073741811;
  }
  if ( a13 != nullptr )
    *a13 = v23;
  ImgpCloseFile(v22);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v20);
    McpInterfaceCount = 0;
  }
  return (unsigned int)PEImage;
}


// ==================== 0x4265a4: BlImgLoadUnmeasuredPEImageFlat ====================
__int64 __fastcall BlImgLoadUnmeasuredPEImageFlat(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  int v6; // r14d
  unsigned int v8; // r15d
  _DWORD *v9; // rdi
  int PEImage; // ebx
  __int64 v11; // rdx
  int v13; // [rsp+80h] [rbp-11h] BYREF
  int v14; // [rsp+84h] [rbp-Dh] BYREF
  __int64 v15; // [rsp+88h] [rbp-9h] BYREF
  __int64 v16; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v17[4]; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v18; // [rsp+F8h] [rbp+67h] BYREF

  v15 = 0;
  v6 = a3;
  v18 = 0;
  *(_DWORD *)((char *)v17 + 1) = 0;
  v8 = a1;
  *(_WORD *)((char *)v17 + 5) = 0;
  HIBYTE(v17[0]) = 0;
  v14 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v16 = 0;
  v13 = 0;
  memset(v17, 0, sizeof(v17));
  if ( a2 != 0 && a4 != nullptr && (v9 = a5, a5 != nullptr) )
  {
    PEImage = ImgpOpenFile(v8, a2, a3, v17);
    if ( PEImage >= 0 )
    {
      PEImage = ImgpLoadPEImage(
                  (unsigned int)v17,
                  -805306358,
                  (unsigned int)&v15,
                  (unsigned int)&v18,
                  0,
                  0,
                  0,
                  0,
                  0,
                  0,
                  v6 & 0xFC7FFFD2 | 0x800000,
                  (__int64)&v14,
                  0,
                  (__int64)&v16,
                  (__int64)&v13);
      if ( PEImage >= 0 )
      {
        BlImgUnallocateImageBuffer(v15, v18, 0);
        *a4 = v16;
        *v9 = v13;
      }
    }
  }
  else
  {
    PEImage = -1073741811;
  }
  ImgpCloseFile(v17);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v11);
    McpInterfaceCount = 0;
  }
  return (unsigned int)PEImage;
}


// ==================== 0x426750: BlImgLoadPEImageFromSourceBuffer ====================
__int64 __fastcall BlImgLoadPEImageFromSourceBuffer(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int64 a14,
        __int64 a15)
{
  unsigned int PEImage; // ebx
  __int64 v20; // rdx
  _QWORD v22[4]; // [rsp+88h] [rbp-19h] BYREF

  *(_DWORD *)((char *)v22 + 1) = 0;
  *(_WORD *)((char *)v22 + 5) = 0;
  HIBYTE(v22[0]) = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, a2);
    McpInterfaceCount = 0;
  }
  v22[0] = 3;
  v22[1] = a1;
  v22[2] = (unsigned int)a2;
  v22[3] = a4;
  if ( a1 != 0 && a2 != 0 && a5 != nullptr && ((a13 & 4) == 0 || *a5 != 0 && a6 != 0) )
    PEImage = ImgpLoadPEImage((unsigned int)v22, a3, (_DWORD)a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, 0, 0);
  else
    PEImage = 0xC000000D;
  ImgpCloseFile(v22);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v20);
    McpInterfaceCount = 0;
  }
  return PEImage;
}


// ==================== 0x4268c8: BlImgLoadImageWithProgress2 ====================
__int64 __fastcall BlImgLoadImageWithProgress2(
        unsigned int a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        unsigned int *a5,
        int a6,
        int a7,
        unsigned int a8,
        char a9,
        __int64 *a10,
        _DWORD *a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned __int64 v18; // r14
  _DWORD *v19; // rdx
  int FileSize; // ebx
  __int64 v21; // rdx
  int ImageBuffer; // eax
  char v23; // r12
  unsigned int v24; // edx
  int v25; // eax
  unsigned __int64 v26; // rcx
  unsigned int v27; // r15d
  int v28; // r12d
  int v29; // eax
  int v30; // r8d
  __int64 Heap; // rax
  __int128 v32; // xmm0
  _OWORD *v33; // rax
  char v35; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v36; // [rsp+69h] [rbp-9Fh]
  unsigned int v37; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h] BYREF
  unsigned int ScenarioFromImageFlags; // [rsp+80h] [rbp-88h]
  int v41; // [rsp+84h] [rbp-84h]
  unsigned __int64 v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h]
  _QWORD v45[4]; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v46[4]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v47[72]; // [rsp+108h] [rbp+0h] BYREF

  v37 = 0;
  memset(v47, 0, 0xF0u);
  v35 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(v16, v15);
    McpInterfaceCount = 0;
  }
  ScenarioFromImageFlags = 1;
  v17 = 0;
  v36 = 0;
  LODWORD(v18) = 0;
  v41 = 0;
  LODWORD(v38) = 0;
  memset(v45, 0, sizeof(v45));
  if ( a4 == nullptr || a3 == 0 || a5 == nullptr || (a8 & 4) != 0 && *a4 == 0 )
    goto LABEL_13;
  if ( (a8 & 0x40000) != 0 )
  {
    if ( a10 == nullptr )
      goto LABEL_13;
    v19 = a11;
    if ( a11 == nullptr )
      goto LABEL_13;
  }
  else
  {
    v19 = a11;
  }
  if ( (a8 & 0x270) != 0 && (a8 & 0x40000) != 0 )
  {
LABEL_13:
    FileSize = -1073741811;
    goto LABEL_14;
  }
  if ( a10 != nullptr )
    *a10 = 0;
  if ( v19 != nullptr )
    *v19 = 0;
  FileSize = ImgpOpenFile(a1, a3, 0, v45);
  if ( FileSize >= 0 )
  {
    FileSize = ImgpGetFileSize(v45, &v37);
    if ( FileSize >= 0 )
    {
      v18 = v37;
      v17 = *a4;
      v39 = v17;
      v44 = v17;
      if ( (a8 & 4) != 0 )
      {
        if ( *a5 >= v37 )
          goto LABEL_32;
        *a5 = v37;
        FileSize = -1073741789;
      }
      else
      {
        ImageBuffer = BlImgAllocateImageBuffer((unsigned int)&v39, v37, a2, a6, a7, a8);
        v17 = v39;
        FileSize = ImageBuffer;
      }
      if ( FileSize < 0 )
        goto LABEL_14;
LABEL_32:
      v42 = v18;
      v23 = a9;
      v43 = v17;
      v39 = 0;
      if ( a9 != 0 )
      {
        BlUtlUpdateProgress(0, &v35);
        if ( v35 != 0 )
          v23 = 0;
      }
      v24 = 0x100000;
      if ( (unsigned int)v18 < 0x100000 )
        v24 = v18;
      v37 = v24;
      if ( (a8 & 0x10) != 0 || (a8 & 0x40000) != 0 )
      {
        LOBYTE(v36) = 1;
        FileSize = ImgpVerifyMinimalCodeIntegrityInitialization();
        if ( FileSize < 0 )
          goto LABEL_14;
        if ( (a8 & 0x10) != 0 )
        {
          HIBYTE(v36) = 1;
          ScenarioFromImageFlags = ImgpGetScenarioFromImageFlags(a8);
          v47[0] = ImgpGetHashAlgorithmForScenario(ScenarioFromImageFlags);
          v25 = (a8 >> 10) & 2 | 4;
          if ( (a8 & 0x20000) == 0 )
            v25 = (a8 >> 10) & 2;
          v41 = v25;
        }
        else
        {
          v47[0] = 32780;
        }
        HashpInitHash(v47, 0);
        v24 = v37;
      }
LABEL_46:
      v26 = v42;
      while ( v26 != 0 )
      {
        v27 = v26;
        if ( v26 > v24 )
          v27 = v24;
        FileSize = ImgpReadAtFileOffset(v45, v27, v39, v43, 0);
        if ( FileSize < 0 )
        {
          if ( v37 <= 0x100000 )
            goto LABEL_14;
          v24 = 0x100000;
          v37 = 0x100000;
          goto LABEL_46;
        }
        if ( (_BYTE)v36 != 0 )
          HashpHashBytes(v47, v43, v27);
        v24 = v37;
        v43 += v27;
        v26 = v42 - v27;
        v39 += v27;
        v42 = v26;
        if ( v23 != 0 )
        {
          BlUtlUpdateProgress(100 - (unsigned int)(100 * v26 / v18), &v35);
          v26 = v42;
          v24 = v37;
          if ( v35 != 0 )
          {
            v23 = 0;
            goto LABEL_46;
          }
        }
      }
      if ( (_BYTE)v36 != 0 )
      {
        HashpFinalizeHash(v47, v46);
        if ( HIBYTE(v36) != 0 )
        {
          v28 = v44;
          v29 = ImgpValidateImageHash(
                  a3,
                  v44,
                  v18,
                  0,
                  v47[0],
                  (unsigned __int8 *)v46,
                  v41,
                  ScenarioFromImageFlags,
                  0,
                  0,
                  nullptr,
                  (__int64)&v38);
          v30 = v38;
          FileSize = v29;
          if ( v29 < 0 )
          {
            v30 = v38 | 1;
            LODWORD(v38) = v38 | 1;
          }
          if ( (v30 & 0x4000) != 0 )
            ImgpNotifyVbsPolicyViolation(a3, v29, v30, v28, v18);
          if ( FileSize < 0 )
          {
            FileSize = ImgpFilterValidationFailure(a3, (unsigned int)FileSize, a8);
            if ( FileSize < 0 )
            {
              if ( (a8 & 0x20) != 0 )
                goto LABEL_14;
              FileSize = 0;
            }
          }
        }
        else
        {
          Heap = BlMmAllocateHeap(32);
          *a10 = Heap;
          if ( Heap == 0 )
          {
            FileSize = -1073741801;
            goto LABEL_14;
          }
          v32 = v46[0];
          *a11 = 32;
          v33 = (_OWORD *)*a10;
          *v33 = v32;
          v33[1] = v46[1];
        }
      }
      *a4 = v17;
      *a5 = v18;
    }
  }
LABEL_14:
  ImgpCloseFile(v45);
  if ( FileSize < 0 && v17 != 0 && (a8 & 4) == 0 )
  {
    if ( (a8 & 1) != 0 )
    {
      BlMmUnmapVirtualAddressEx(v17, (unsigned int)v18, 0);
      BlMmFreePhysicalPages(v17);
    }
    else
    {
      BlMmFreePages(v17);
    }
  }
  if ( a9 != 0 )
    BlUtlUpdateProgress(100, &v35);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v21);
    McpInterfaceCount = 0;
  }
  return (unsigned int)FileSize;
}


// ==================== 0x426df0: BlImgLoadPEImageWithPolicyValidatedHash ====================
__int64 __fastcall BlImgLoadPEImageWithPolicyValidatedHash(
        unsigned int a1,
        __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        __int64 a5,
        const UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        __int64 a8,
        _DWORD *a9)
{
  int PEImage; // ebx
  __int64 v11; // rcx
  size_t Size; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING String1; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _BYTE Buf2[64]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Buf1[64]; // [rsp+E0h] [rbp-20h] BYREF

  Size = 0;
  String1.Buffer = L"Reserved.PlatformSigned";
  DestinationString = 0;
  *(_QWORD *)&String1.Length = 3145774;
  PEImage = BlImgLoadPEImageEx(
              a1,
              a2,
              (__int64)a3,
              a4,
              a5,
              (__int64)Buf1,
              (__int64)&Size,
              0,
              0,
              0,
              0,
              (unsigned int)a8 & 0xFFFF7FBF,
              a9,
              0);
  if ( PEImage >= 0 )
  {
    LODWORD(a8) = 64;
    PEImage = SIPolicyQuerySecurityPolicyWithProviderAccessControl(
                &String1,
                a6,
                a7,
                (__int64)&Size + 4,
                (__int64)Buf2,
                (__int64)&a8);
    if ( PEImage < 0 )
    {
LABEL_10:
      RtlInitUnicodeString(&DestinationString, a3);
      BlSIPolicyLogFailureEvent(v11, (unsigned int)PEImage, &DestinationString);
      return (unsigned int)PEImage;
    }
    if ( (_DWORD)a8 == 0 || HIDWORD(Size) != 2 )
    {
      PEImage = -1073741158;
      goto LABEL_10;
    }
    if ( (_DWORD)a8 != (_DWORD)Size )
    {
      PEImage = -1073741820;
      goto LABEL_10;
    }
    if ( memcmp(Buf1, Buf2, (unsigned int)Size) != 0 )
    {
      PEImage = -1072037866;
      goto LABEL_10;
    }
  }
  return (unsigned int)PEImage;
}


// ==================== 0x426f44: BlImgUnLoadImage ====================
__int64 __fastcall BlImgUnLoadImage(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 0 && (_DWORD)a2 != 0 )
    return BlImgUnallocateImageBuffer(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x426f58: BlImgFindSection ====================
const char *__fastcall BlImgFindSection(__int64 a1, __int64 a2, const char *a3)
{
  __int64 v5; // rbx
  const char *v6; // rsi
  int v7; // edi
  const char *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0;
  v5 = (unsigned int)a2;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v6 = nullptr;
  if ( (int)RtlImageNtHeaderEx(0, a1, v5, &v11) >= 0 )
  {
    v7 = *(unsigned __int16 *)(v11 + 6);
    v8 = (const char *)(*(unsigned __int16 *)(v11 + 20) + v11 + 24);
    if ( *(_WORD *)(v11 + 6) != 0 )
    {
      while ( stricmp(v8, a3) != 0 )
      {
        v8 += 40;
        if ( --v7 == 0 )
          goto LABEL_11;
      }
      v6 = v8;
    }
  }
LABEL_11:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v9 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v9;
    if ( (unsigned int)v9 >= McpValidateCount )
    {
      MmValidate(v9, (unsigned int)McpValidateCount);
      McpInterfaceCount = 0;
    }
  }
  return v6;
}


// ==================== 0x427044: BlImgGetModuleName ====================
__int64 __fastcall BlImgGetModuleName(__int64 a1, __int64 a2, __int64 a3)
{
  int OriginalFilenameFromImage; // esi
  const WCHAR *v5; // rbp
  __int64 v6; // rbx
  char *Heap; // rax
  __int64 v8; // rcx
  const char *v10; // rcx
  char *v11; // rax
  const WCHAR *v12; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)(a3 + 8) = 0;
  v12 = nullptr;
  OriginalFilenameFromImage = BlResourceGetOriginalFilenameFromImage(a1, a2, &v12);
  if ( OriginalFilenameFromImage < 0 )
  {
LABEL_6:
    v8 = *(_QWORD *)(a3 + 8);
    if ( v8 != 0 )
      BlMmFreeHeap(v8);
    return (unsigned int)OriginalFilenameFromImage;
  }
  v5 = v12;
  v6 = -1;
  do
    ++v6;
  while ( v12[v6] != 0 );
  Heap = (char *)BlMmAllocateHeap((unsigned __int16)v6 + 1LL);
  *(_QWORD *)(a3 + 8) = Heap;
  if ( Heap == nullptr )
  {
    OriginalFilenameFromImage = -1073741801;
    goto LABEL_6;
  }
  BlCopyWcharStringToString(Heap, v5);
  v10 = *(const char **)(a3 + 8);
  *(_WORD *)a3 = v6;
  *(_WORD *)(a3 + 2) = v6 + 1;
  v11 = strrchr(v10, 46);
  if ( v11 != nullptr && (unsigned __int16)v6 + *(_QWORD *)(a3 + 8) - (_QWORD)v11 == 4 )
    strcpy_s(v11, 5u, ".EXE");
  return (unsigned int)OriginalFilenameFromImage;
}


// ==================== 0x427120: BlImgAllocateImageBuffer ====================
__int64 __fastcall BlImgAllocateImageBuffer(__int64 *a1, __int64 a2, int a3, unsigned int a4, int a5, int a6)
{
  __int64 v10; // r13
  int v11; // r14d
  unsigned int v12; // ebx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdx
  int PagesInRange; // eax
  __int64 v16; // rdx
  int PhysicalPagesInRange; // edi
  __int64 v19; // rbx
  __m128i v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v10 = *a1;
  *a1 = 0;
  v11 = a6;
  v12 = a4 | 0x10000;
  v22 = v10;
  if ( (a6 & 8) == 0 )
    v12 = a4;
  v13 = ~((v12 & 0x10000) != 0 ? 0x1FFFFFLL : 4095LL) & (((v12 & 0x10000) != 0 ? 0x200000LL : 4096LL) + a2 - 1);
  while ( 1 )
  {
    if ( (v11 & 0x1000000) != 0 )
    {
      PagesInRange = BlAllocateSlabPages(&v22, v13 >> 12, v12, a3);
LABEL_14:
      PhysicalPagesInRange = PagesInRange;
      if ( PagesInRange < 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
    v14 = v13 >> 12;
    if ( (v11 & 0x2000000) == 0 )
      break;
    v20 = (__m128i)_xmm_fffffffffffffffe0000000100000000;
    if ( (int)BlMmAllocatePhysicalPagesInRange((unsigned int)&v21, v14, a3, v12, 0, (__int64)&v20, 17) >= 0
      || (v20 = (__m128i)_xmm,
          (int)BlMmAllocatePhysicalPagesInRange((unsigned int)&v21, v13 >> 12, a3, v12, 0, (__int64)&v20, 2) >= 0) )
    {
      PagesInRange = BlMmMapPhysicalAddressEx((unsigned int)&v22, v21, v13, v12, 0);
      goto LABEL_14;
    }
    v11 &= ~0x2000000u;
  }
  if ( (v11 & 1) == 0 )
  {
    if ( (int)BlMmAllocatePagesInRange((unsigned int)&v22, v14, a3, v12, a5, 0, 0) < 0 )
    {
      v22 = 0;
      PagesInRange = BlMmAllocatePagesInRange((unsigned int)&v22, v13 >> 12, a3, v12 & 0xFF0000, 0, 0, 0);
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  v21 = v10;
  if ( (int)BlMmAllocatePhysicalPagesInRange((unsigned int)&v21, v14, a3, v12, a5, 0, 0) >= 0
    || (v21 = 0,
        (PhysicalPagesInRange = BlMmAllocatePhysicalPagesInRange(
                                  (unsigned int)&v21,
                                  v13 >> 12,
                                  a3,
                                  v12 & 0xFF0000,
                                  0,
                                  0,
                                  0)) >= 0) )
  {
    v19 = v21;
    v22 = v21;
    PhysicalPagesInRange = BlMmMapPhysicalAddressEx((unsigned int)&v22, v21, v13, 0x40000, 0);
    if ( PhysicalPagesInRange < 0 )
    {
      BlMmFreePhysicalPages(v19);
      goto LABEL_16;
    }
LABEL_15:
    PhysicalPagesInRange = 0;
    *a1 = v22;
  }
LABEL_16:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v16);
    McpInterfaceCount = 0;
  }
  return (unsigned int)PhysicalPagesInRange;
}


// ==================== 0x4273e0: BlImgUnallocateImageBuffer ====================
__int64 __fastcall BlImgUnallocateImageBuffer(__int64 a1, int a2, int a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( a1 == 0 || a2 == 0 )
    return 3221225485LL;
  v4 = (a2 + 4095) & 0xFFFFF000;
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 0x1000000) == 0 )
      return BlMmFreePages(a1);
    if ( (unsigned __int8)BlMmTranslateVirtualAddressEx(a1, &v6, 0) != 0 )
      return BlMmUnmapVirtualAddressEx(a1, v4, 0);
    return 3221225485LL;
  }
  if ( (unsigned __int8)BlMmTranslateVirtualAddressEx(a1, &v6, 0) == 0 )
    return 3221225485LL;
  result = BlMmUnmapVirtualAddressEx(a1, v4, 0);
  if ( (int)result >= 0 )
    return BlMmFreePhysicalPages(v6);
  return result;
}


// ==================== 0x42747c: BlImgQueryCodeIntegrityBootOptions ====================
__int64 __fastcall BlImgQueryCodeIntegrityBootOptions(__int64 a1, bool *a2, bool *a3, bool *a4)
{
  __int64 result; // rax
  __int64 v5; // rbp
  bool v9; // cl
  bool v10; // cl
  bool v11; // zf
  bool v12; // cl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  bool v14; // [rsp+40h] [rbp+8h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_QWORD *)(a1 + 24);
  v14 = false;
  if ( a2 != nullptr )
  {
    result = BlGetBootOptionBoolean(v5, 369098824, &v14);
    v9 = v14;
    if ( (int)result < 0 )
      v9 = false;
    v14 = v9;
    *a2 = v9;
  }
  if ( a3 != nullptr )
  {
    result = BlGetBootOptionBoolean(v5, 369098825, &v14);
    v10 = v14;
    if ( (int)result < 0 )
      v10 = false;
    *a3 = v10;
  }
  if ( a4 != nullptr )
  {
    result = SbpActivePolicy;
    if ( SbpActivePolicy != 0 )
    {
      v12 = (*(_DWORD *)(SbpActivePolicy + 32) & 0x100000) != 0;
      v11 = (*(_DWORD *)(SbpActivePolicy + 32) & 0x100000) == 0;
      v14 = v12;
      if ( !v11 )
      {
LABEL_18:
        *a4 = v12;
        return result;
      }
    }
    else
    {
      v12 = false;
      v14 = false;
    }
    if ( SbpActivePolicy == 0
      || (result = *(_DWORD *)(SbpActivePolicy + 32) >> 6, (*(_DWORD *)(SbpActivePolicy + 32) & 0x40) == 0) )
    {
      result = BlGetBootOptionBoolean(v5, 369098878, &v14);
      v12 = v14;
      if ( (int)result < 0 )
        v12 = false;
    }
    goto LABEL_18;
  }
  return result;
}


// ==================== 0x42755c: BlImgRegisterCodeIntegrityCatalogs ====================
__int64 __fastcall BlImgRegisterCodeIntegrityCatalogs(
        __int64 a1,
        __int64 a2,
        wchar_t *a3,
        int a4,
        PCWSTR *a5,
        unsigned int a6,
        int a7,
        char a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12,
        __int64 a13)
{
  __int64 v15; // rbp
  unsigned int v16; // edi
  __int64 v17; // rdx
  int RevocationList; // ebx
  PCWSTR *v19; // rsi
  int v20; // edi
  __int64 Heap; // rax
  unsigned int v22; // ebp
  __int64 v24; // [rsp+40h] [rbp-18h] BYREF
  __int64 v25; // [rsp+48h] [rbp-10h] BYREF

  v25 = 0;
  v15 = a2;
  v16 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  LOBYTE(a2) = a8;
  v24 = 0;
  RevocationList = ImgpLoadRevocationList(v16, a2, a4, a9, a10, a11, a12, a13);
  if ( RevocationList >= 0 )
  {
    RevocationList = BlSIPolicyGetPolicyPath(L"Boot\\EFI\\boot.stl", &v24);
    if ( RevocationList >= 0 )
    {
      BlImgMeasureBootSTLForBackcomp(v16, v24);
      RevocationList = BlImgRegisterCodeIntegrityCatalogDirectory(v16, v15, &v25);
      if ( RevocationList >= 0 )
      {
        BlImgLastFoundCatalogDirectoryId = -1;
        BlImgSystemCatalogDirectory = v25;
        BlImgCatalogEnumerationDirectory = 0;
        BlImgCatalogEnumerationFinished = 0;
        BlImgCatalogEnumerationPass = 0;
        BlImgSystemCatalogLoaded = 0;
        BlImgSystemCatalogName = a3;
        if ( BlImgLastFoundCatalogFileName != nullptr )
          BlMmFreeHeap(BlImgLastFoundCatalogFileName);
        v19 = a5;
        BlImgLastFoundCatalogFileName = nullptr;
        BlImgLastFoundCatalogFileNameSize = 0;
        if ( a5 != nullptr )
        {
          v20 = a6;
          if ( a6 != 0 )
          {
            Heap = BlMmAllocateHeap(16 * a6);
            BlImgCatalogPrecedenceList = Heap;
            if ( Heap != 0 )
            {
              v22 = 0;
              while ( RtlCreateUnicodeString((PUNICODE_STRING)(Heap + 16LL * v22), *v19) != 0 )
              {
                ++v22;
                ++v19;
                if ( v22 >= a6 )
                  goto LABEL_20;
                Heap = BlImgCatalogPrecedenceList;
              }
            }
            RevocationList = -1073741801;
          }
          else
          {
            RevocationList = -1073741811;
          }
        }
        else
        {
          BlImgCatalogPrecedenceList = 0;
          v20 = 0;
LABEL_20:
          BlImgCatalogPolicy = a7;
          BlImgCatalogPrecedenceListEntries = v20;
        }
      }
    }
    if ( v24 != 0 )
      BlMmFreeHeap(v24);
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v17);
    McpInterfaceCount = 0;
  }
  return (unsigned int)RevocationList;
}


// ==================== 0x427790: BlImgRegisterCodeIntegrityCatalogDirectory ====================
__int64 __fastcall BlImgRegisterCodeIntegrityCatalogDirectory(__int64 a1, const wchar_t *a2, __int64 *a3)
{
  int v5; // r12d
  unsigned int v6; // ebp
  __int64 v7; // rdi
  unsigned int v8; // edi
  void *Heap; // rax
  __int64 v10; // rbx
  __int64 **v11; // rax
  __int64 v12; // rcx

  v5 = a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v6 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  v7 = -1;
  do
    ++v7;
  while ( a2[v7] != 0 );
  v8 = v7 + 1;
  Heap = (void *)BlMmAllocateHeap(2 * v8 + 24);
  v10 = (__int64)Heap;
  if ( Heap != nullptr )
  {
    memset(Heap, 0, 2 * v8 + 24);
    *(_DWORD *)(v10 + 16) = -1;
    *(_DWORD *)(v10 + 20) = v5;
    wcscpy_s((wchar_t *)(v10 + 24), v8, a2);
    if ( BlImgCatalogDirectories != 0 )
    {
      v11 = (__int64 **)qword_5007A8;
    }
    else
    {
      v11 = (__int64 **)&BlImgCatalogDirectories;
      qword_5007A8 = (__int64)&BlImgCatalogDirectories;
      BlImgCatalogDirectories = (__int64)&BlImgCatalogDirectories;
    }
    if ( *v11 != &BlImgCatalogDirectories )
      __fastfail(3u);
    *(_QWORD *)v10 = &BlImgCatalogDirectories;
    *(_QWORD *)(v10 + 8) = v11;
    *v11 = (__int64 *)v10;
    qword_5007A8 = v10;
    if ( a3 != nullptr )
      *a3 = v10;
  }
  else
  {
    v6 = 0xC0000017;
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v12 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v12;
    if ( (unsigned int)v12 >= McpValidateCount )
    {
      MmValidate(v12, (unsigned int)McpValidateCount);
      McpInterfaceCount = 0;
    }
  }
  return v6;
}


// ==================== 0x4278ec: ImgpParseRevocationList ====================
__int64 __fastcall ImgpParseRevocationList(__int64 a1, void *a2, unsigned int a3)
{
  int v5; // r10d
  _LARGE_INTEGER v7; // [rsp+68h] [rbp-9h] BYREF
  __int128 v8; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v9[6]; // [rsp+80h] [rbp+Fh] BYREF

  v7.QuadPart = 0;
  memset(v9, 0, sizeof(v9));
  v5 = ImgpVerifyMinimalCodeIntegrityInitialization();
  if ( v5 >= 0 )
  {
    v8 = 0;
    I_MapCatalog(
      a2,
      a3,
      1u,
      nullptr,
      (struct _CRYPTOAPI_BLOB *)&v8,
      (struct _MINCRYPT_POLICY_INFO *)v9,
      nullptr,
      nullptr,
      nullptr,
      &v7,
      nullptr);
  }
  return (unsigned int)v5;
}


// ==================== 0x427a7c: BlImgParseRevocationList ====================
__int64 __fastcall BlImgParseRevocationList(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  void *v3; // rbp
  __int64 v4; // rdx
  int v5; // ebx

  v2 = a2;
  v3 = (void *)a1;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  LOBYTE(a1) = 1;
  v5 = ImgpParseRevocationList(a1, v3, v2);
  if ( v5 >= 0 )
    v5 = -1069350911;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v4);
    McpInterfaceCount = 0;
  }
  return (unsigned int)v5;
}


// ==================== 0x427b64: BlImgParseOsRevocationList ====================
__int64 __fastcall BlImgParseOsRevocationList(void *a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v2 = a2;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v5 = ImgpParseRevocationList(0, a1, v2);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 )
  {
    v6 = (unsigned int)(McpInterfaceCount + 1);
    McpInterfaceCount = v6;
    if ( (unsigned int)v6 >= McpValidateCount )
    {
      MmValidate(v6, v4);
      McpInterfaceCount = 0;
    }
  }
  return v5;
}


// ==================== 0x427c24: BlImgSha1KnownAnswerTest ====================
__int64 __fastcall BlImgSha1KnownAnswerTest(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  __int64 Heap; // rdi
  __int64 v5; // rdx
  int Information; // ebx
  int v7; // eax
  unsigned int v8; // r14d
  int v9; // edx
  unsigned int v10; // ebx
  __int128 v12; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v13[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-41h]
  _QWORD v15[4]; // [rsp+50h] [rbp-39h] BYREF
  char v16; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+100h] [rbp+77h] BYREF
  int v18; // [rsp+108h] [rbp+7Fh] BYREF

  v18 = 0;
  v3 = a1;
  v13[1] = 0;
  memset(v15, 0, sizeof(v15));
  v12 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, (unsigned int)McpValidateCount);
    McpInterfaceCount = 0;
  }
  v17 = 0xFFFFFFFF;
  Heap = 0;
  Information = ImgpVerifyMinimalCodeIntegrityInitialization();
  if ( Information >= 0 )
  {
    v7 = BlFileOpen(v3, a2, 1, &v17);
    v8 = v17;
    if ( v7 < 0 )
    {
      Information = 0;
      goto LABEL_26;
    }
    Information = BlFileGetInformation(v17, v15);
    if ( Information >= 0 )
    {
      BlStatusPrint(L"[SHA Known Answer Test]\n\n");
      if ( v15[0] != 0 )
      {
        Information = BlFileReadAtOffsetEx(v8, 16, 0, (unsigned int)&v12, 0, 0);
        if ( Information < 0 )
          goto LABEL_24;
        v9 = DWORD2(v12);
        if ( DWORD2(v12) == 0 )
        {
LABEL_14:
          if ( v9 == 0 )
            goto LABEL_17;
          Information = BlFileReadAtOffsetEx(v8, v9, HIDWORD(v12), Heap, 0, 0);
          if ( Information >= 0 )
          {
            v9 = DWORD2(v12);
LABEL_17:
            BlStatusPrint(L"Len = %d\n", (unsigned int)(8 * v9));
            BlStatusPrint(L"Msg = ");
            if ( DWORD2(v12) != 0 )
            {
              v10 = 0;
              do
                BlStatusPrint(L"%2.2x", *(unsigned __int8 *)(v10++ + Heap));
              while ( v10 < DWORD2(v12) );
            }
            else
            {
              BlStatusPrint(L"00");
            }
            BlStatusPrint(L"\n");
            v13[0] = DWORD2(v12);
            v14 = Heap;
            MinCryptHashMemory(DWORD1(v12), 1, (unsigned int)v13, (unsigned int)&v16, (__int64)&v18);
          }
LABEL_24:
          if ( Heap != 0 )
            BlMmFreeHeap(Heap);
          goto LABEL_26;
        }
        Heap = BlMmAllocateHeap(DWORD2(v12));
        if ( Heap != 0 )
        {
          v9 = DWORD2(v12);
          goto LABEL_14;
        }
        Information = -1073741801;
      }
    }
LABEL_26:
    if ( v8 != -1 )
      BlFileClose(v8);
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v5);
    McpInterfaceCount = 0;
  }
  return (unsigned int)Information;
}


// ==================== 0x427ed0: BlImgSha1MonteCarloTest ====================
__int64 __fastcall BlImgSha1MonteCarloTest(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdx
  int Information; // ebx
  int v6; // eax
  unsigned int v7; // esi
  unsigned int i; // ebx
  size_t v9; // rdi
  char *v10; // rbx
  __int64 j; // r15
  int v12; // r8d
  char *v13; // r9
  __int64 v14; // r10
  unsigned int v15; // kr04_4
  size_t Size[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Src[64]; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v21; // [rsp+A8h] [rbp-58h]
  char v22; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v23[240]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+1E0h] [rbp+E0h] BYREF
  int v25; // [rsp+1E8h] [rbp+E8h] BYREF

  v25 = 0;
  v3 = a1;
  memset(v18, 0, sizeof(v18));
  *(_OWORD *)Size = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v24 = 0xFFFFFFFF;
  Information = ImgpVerifyMinimalCodeIntegrityInitialization();
  if ( Information >= 0 )
  {
    v6 = BlFileOpen(v3, a2, 1, &v24);
    v7 = v24;
    if ( v6 >= 0 )
    {
      Information = BlFileGetInformation(v24, v18);
      if ( Information >= 0 )
      {
        BlStatusPrint(L"[SHA Monte Carlo Test]\n\n");
        if ( v18[0] != 0 )
        {
          Information = BlFileReadAtOffsetEx(v7, 16, 0, (unsigned int)Size, 0, 0);
          if ( Information >= 0 )
          {
            v4 = LODWORD(Size[1]);
            if ( LODWORD(Size[1]) > 0x40 )
            {
              Information = -1073741811;
            }
            else
            {
              Information = BlFileReadAtOffsetEx(v7, Size[1], HIDWORD(Size[1]), (unsigned int)Src, 0, 0);
              if ( Information >= 0 )
              {
                BlStatusPrint(L"Seed = ");
                for ( i = 0; i < LODWORD(Size[1]); ++i )
                  BlStatusPrint(L"%2.2x", (unsigned __int8)Src[i]);
                BlStatusPrint(L"\n\n");
                v9 = LODWORD(Size[1]);
                v10 = v23;
                for ( j = 3; j != 0; --j )
                {
                  memmove(v10, Src, v9);
                  v10 += 64;
                }
                v20 = v9;
                v12 = 1;
                v13 = &v22;
                v14 = 2;
                v21 = v23;
                do
                {
                  *((_DWORD *)v13 - 2) = v9;
                  v15 = v12++;
                  *(_QWORD *)v13 = &v23[64 * (unsigned __int64)(v15 % 3)];
                  v13 += 16;
                  --v14;
                }
                while ( v14 != 0 );
                MinCryptHashMemory(HIDWORD(Size[0]), 3, (unsigned int)&v20, (unsigned int)Src, (__int64)&v25);
              }
            }
          }
        }
      }
    }
    else
    {
      Information = 0;
    }
    if ( v7 != -1 )
      BlFileClose(v7);
  }
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v4);
    McpInterfaceCount = 0;
  }
  return (unsigned int)Information;
}


// ==================== 0x428208: BlImgRsaKnownAnswerTest ====================
__int64 __fastcall BlImgRsaKnownAnswerTest(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // r15
  __int64 Heap; // r12
  __int64 v6; // r13
  __int64 v7; // rdx
  int Information; // ebx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned int i; // ebx
  const wchar_t *v14; // rcx
  int v15; // edx
  unsigned int j; // ebx
  unsigned int v17; // r8d
  unsigned int v18; // ecx
  int v19; // r14d
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  unsigned int k; // ebx
  int v25; // edx
  __int128 v27; // [rsp+40h] [rbp-49h] BYREF
  __int128 v28; // [rsp+50h] [rbp-39h]
  __int64 v29; // [rsp+60h] [rbp-29h]
  unsigned int v30; // [rsp+68h] [rbp-21h]
  unsigned int v31; // [rsp+6Ch] [rbp-1Dh]
  unsigned int v32; // [rsp+70h] [rbp-19h]
  unsigned int v33; // [rsp+74h] [rbp-15h]
  __int64 v34; // [rsp+78h] [rbp-11h]
  __int64 v35; // [rsp+80h] [rbp-9h]
  _QWORD v36[10]; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v37; // [rsp+100h] [rbp+77h] BYREF
  int v38; // [rsp+108h] [rbp+7Fh]

  v29 = 0;
  v3 = a1;
  memset(v36, 0, 32);
  v27 = 0;
  v28 = 0;
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate(a1, a2);
    McpInterfaceCount = 0;
  }
  v37 = 0xFFFFFFFF;
  v4 = 0;
  v34 = 0;
  Heap = 0;
  v31 = 0;
  v35 = 0;
  v6 = 0;
  v32 = 0;
  v30 = 0;
  v33 = 0;
  v38 = 0;
  Information = ImgpVerifyMinimalCodeIntegrityInitialization();
  if ( Information >= 0 )
  {
    v9 = BlFileOpen(v3, a2, 1, &v37);
    v10 = 0;
    if ( v9 < 0 )
    {
      Information = 0;
LABEL_63:
      if ( v37 != -1 )
        BlFileClose(v37);
      if ( v35 != 0 )
        BlMmFreeHeap(v35);
      if ( Heap != 0 )
        BlMmFreeHeap(Heap);
      if ( v6 != 0 )
        BlMmFreeHeap(v6);
      goto LABEL_71;
    }
    Information = BlFileGetInformation(v37, v36);
    if ( Information < 0 || v36[0] == 0 )
      goto LABEL_63;
    v11 = 0;
    Information = BlFileReadAtOffsetEx(v37, 40, 0, (unsigned int)&v27, 0, 0);
    if ( Information >= 0 )
    {
      v12 = DWORD2(v27);
      if ( DWORD2(v27) != 0 )
      {
        BlStatusPrint(L"[mod = %d]\n\n", (unsigned int)(8 * DWORD2(v27)));
        v12 = DWORD2(v27);
      }
      if ( v12 > v30 )
      {
        v30 = v12;
        Heap = BlMmAllocateHeap(v12);
        if ( Heap == 0 )
          goto LABEL_58;
        v12 = DWORD2(v27);
      }
      Information = BlFileReadAtOffsetEx(v37, v12, HIDWORD(v27), Heap, 0, 0);
      if ( Information >= 0 )
      {
        if ( (v38 & 3) == 0 )
        {
          BlStatusPrint(L"n = ");
          for ( i = 0; i < DWORD2(v27); ++i )
            BlStatusPrint(L"%2.2x", *(unsigned __int8 *)(i + Heap));
          BlStatusPrint(L"\n\n");
        }
        switch ( DWORD1(v27) )
        {
          case 0x8004:
            BlStatusPrint(L"SHAAlg = SHA1\n");
            break;
          case 0x800C:
            BlStatusPrint(L"SHAAlg = SHA256\n");
            break;
          case 0x800D:
            BlStatusPrint(L"SHAAlg = SHA384\n");
            break;
          default:
            v14 = L"SHAAlg = SHA512\n";
            if ( DWORD1(v27) != 32782 )
              v14 = L"SHAAlg = Unknown\n";
            BlStatusPrint(v14);
            break;
        }
        v15 = v28;
        if ( (unsigned int)v28 > v31 )
        {
          v31 = v28;
          v4 = BlMmAllocateHeap((unsigned int)v28);
          if ( v4 == 0 )
          {
            Information = -1073741801;
            goto LABEL_63;
          }
          v15 = v28;
        }
        Information = BlFileReadAtOffsetEx(v37, v15, DWORD1(v28), v4, 0, 0);
        if ( Information >= 0 )
        {
          BlStatusPrint(L"e = ");
          for ( j = 0; j < (unsigned int)v28; ++j )
            BlStatusPrint(L"%2.2x", *(unsigned __int8 *)(j + v4));
          BlStatusPrint(L"\n");
          v17 = 0;
          v18 = 0;
          v19 = 0;
          do
          {
            if ( (unsigned int)v28 > v17 )
              v19 |= *(unsigned __int8 *)((unsigned int)v28 - v17 - 1 + v4) << v18;
            ++v17;
            v18 += 8;
          }
          while ( v18 < 0x20 );
          if ( (unsigned int)v28 > 4 )
          {
            v20 = 0;
            v21 = (unsigned int)v28 - 4LL;
            if ( (unsigned int)v28 != 4 )
            {
              v22 = 0;
              while ( *(_BYTE *)(v22 + v4) == 0 )
              {
                v20 = (unsigned int)(v20 + 1);
                v22 = (unsigned int)v20;
                if ( (unsigned int)v20 >= v21 )
                  goto LABEL_45;
              }
              BlStatusPrint(L"Exponent is too big\n", v20, v21);
              Information = -1073741811;
              goto LABEL_61;
            }
          }
LABEL_45:
          v23 = v29;
          if ( (unsigned int)v29 <= v32 )
            goto LABEL_48;
          v32 = v29;
          v35 = BlMmAllocateHeap((unsigned int)v29);
          v11 = v35;
          if ( v35 != 0 )
          {
            v23 = v29;
LABEL_48:
            Information = BlFileReadAtOffsetEx(v37, v23, HIDWORD(v29), v11, 0, 0);
            if ( Information < 0 )
              goto LABEL_61;
            BlStatusPrint(L"Msg = ");
            for ( k = 0; k < (unsigned int)v29; ++k )
              BlStatusPrint(L"%2.2x", *(unsigned __int8 *)(k + v11));
            BlStatusPrint(L"\n");
            v25 = DWORD2(v28);
            if ( DWORD2(v28) <= v33 )
              goto LABEL_54;
            v33 = DWORD2(v28);
            v6 = BlMmAllocateHeap(DWORD2(v28));
            if ( v6 != 0 )
            {
              v25 = DWORD2(v28);
LABEL_54:
              Information = BlFileReadAtOffsetEx(v37, v25, HIDWORD(v28), v6, 0, 0);
              if ( Information >= 0 )
              {
                BlStatusPrint(L"S = ");
                if ( DWORD2(v28) != 0 )
                {
                  do
                    BlStatusPrint(L"%2.2x", *(unsigned __int8 *)(v10++ + v6));
                  while ( v10 < DWORD2(v28) );
                }
                BlStatusPrint(L"\n");
                MincrypL_TestPKCS1SignVerify(DWORD1(v27), v11, v29, v19, Heap, DWORD2(v27), v6, DWORD2(v28));
              }
              goto LABEL_61;
            }
          }
LABEL_58:
          Information = -1073741801;
        }
      }
    }
LABEL_61:
    if ( v4 != 0 )
      BlMmFreeHeap(v4);
    goto LABEL_63;
  }
LABEL_71:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v7);
    McpInterfaceCount = 0;
  }
  return (unsigned int)Information;
}


// ==================== 0x428730: ImgpClassifyPEBootAppImage ====================
__int64 __fastcall ImgpClassifyPEBootAppImage(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v4; // r12
  int v5; // ebx
  int v6; // ebp
  __int64 VersionFromImage; // rax
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // esi
  __int64 *v11; // r14
  __int64 v12; // r15
  unsigned __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+A8h] [rbp+20h] BYREF

  v16 = 0;
  v4 = 0;
  v14 = 0;
  String1 = 0;
  v5 = -1073741275;
  LOBYTE(v6) = 0;
  VersionFromImage = BlResourceFindVersionFromImage(a1, a2, 0, &v16);
  if ( VersionFromImage != 0 && v16 != 0 )
  {
    v8 = SIPolicyGetOriginalFilenameAndVersionFromVersionResource(
           VersionFromImage,
           v16,
           (unsigned int)&String1,
           (unsigned int)&v14,
           0,
           0,
           0);
    v4 = v14;
    v5 = v8;
  }
  if ( v5 >= 0 )
  {
    v10 = 0;
    v11 = qword_407A20;
    while ( 1 )
    {
      v12 = 4LL * v10;
      if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)&qword_407A10[v12], 1u) != 0 && v4 >= *v11 )
        break;
      ++v10;
      v11 += 4;
      if ( v10 >= 8 )
        goto LABEL_17;
    }
    v6 = qword_407A10[v12 + 3];
  }
  else
  {
    v9 = 0;
    if ( v5 != -1073741275 )
      v9 = v5;
    v5 = v9;
    if ( v9 < 0 )
      return (unsigned int)v5;
  }
  if ( (v6 & 1) != 0 )
    *a3 |= 0x40u;
LABEL_17:
  if ( (v6 & 2) != 0 )
    *a3 |= 0x80u;
  return (unsigned int)v5;
}


// ==================== 0x428838: ImgpLoadPEImage ====================
__int64 __fastcall ImgpLoadPEImage(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        _DWORD *a4,
        _OWORD *a5,
        unsigned int *a6,
        _DWORD *a7,
        unsigned int a8,
        int a9,
        int a10,
        unsigned int a11,
        _DWORD *a12,
        UNICODE_STRING *a13,
        __int64 *a14,
        unsigned int *a15)
{
  int v15; // r15d
  unsigned int v16; // r13d
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rdx
  int ValidatedCertificateLocation; // ebx
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  wchar_t *v24; // rsi
  int v25; // eax
  int v26; // r10d
  int v27; // edx
  int v28; // r8d
  unsigned int v29; // ecx
  int v30; // r9d
  unsigned int v31; // edx
  __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r9
  unsigned int v35; // ecx
  int ImageBuffer; // eax
  unsigned int v37; // eax
  unsigned int v38; // esi
  wchar_t *v39; // r12
  int v40; // r14d
  __int64 v41; // r8
  int v42; // eax
  unsigned __int16 v43; // r15
  unsigned int *v44; // rsi
  char *v45; // rax
  unsigned int v46; // r12d
  unsigned __int64 v47; // r9
  _DWORD *v48; // r14
  unsigned __int64 v49; // r15
  unsigned int v50; // ecx
  unsigned int v51; // esi
  unsigned int v52; // eax
  unsigned __int64 v53; // rax
  unsigned int v54; // ecx
  unsigned int v55; // r12d
  unsigned int v56; // esi
  __int64 v57; // rdx
  unsigned int *v58; // rax
  unsigned int v59; // r14d
  unsigned int v60; // edx
  unsigned int v61; // eax
  char v62; // si
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  unsigned int v66; // edx
  UNICODE_STRING *v67; // rax
  char v68; // al
  unsigned int v69; // ecx
  wchar_t *v70; // r14
  void *v71; // rcx
  unsigned int *v72; // r15
  __int64 i; // r12
  unsigned __int64 v74; // rsi
  unsigned int v75; // r14d
  unsigned int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // r12
  int v79; // r15d
  const wchar_t *v80; // rsi
  wchar_t *v81; // rbx
  const wchar_t *v82; // rdx
  __int8 v83; // r15
  __int64 v84; // rax
  __int64 v85; // rax
  int v86; // r14d
  __int64 v87; // rbx
  int *DataFromImageByName; // rax
  int OriginalFilenameFromImage; // eax
  const wchar_t *v90; // rsi
  int v91; // edx
  unsigned int v92; // r14d
  unsigned int *v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  unsigned int v97; // r15d
  __int64 v98; // rbx
  unsigned int v99; // esi
  UNICODE_STRING *v100; // rax
  __int64 v101; // r14
  __int64 VersionFromImage; // rax
  __int8 v104; // [rsp+68h] [rbp-A0h]
  char v105; // [rsp+69h] [rbp-9Fh]
  unsigned int v106; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v107; // [rsp+70h] [rbp-98h] BYREF
  __int64 v108; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v109; // [rsp+80h] [rbp-88h]
  unsigned int *v110; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v111; // [rsp+90h] [rbp-78h]
  int v112; // [rsp+94h] [rbp-74h] BYREF
  unsigned __int64 v113; // [rsp+98h] [rbp-70h] BYREF
  unsigned int HashAlgorithmForScenario; // [rsp+A0h] [rbp-68h]
  int v115; // [rsp+A4h] [rbp-64h]
  unsigned int v116; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v117; // [rsp+ACh] [rbp-5Ch]
  unsigned int v118; // [rsp+B0h] [rbp-58h]
  unsigned int v119; // [rsp+B4h] [rbp-54h]
  unsigned int v120; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v121; // [rsp+C0h] [rbp-48h]
  wchar_t *Str1[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v123; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int ScenarioFromImageFlags; // [rsp+DCh] [rbp-2Ch]
  __int64 v125; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v127; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v128; // [rsp+F8h] [rbp-10h]
  __int128 v129; // [rsp+100h] [rbp-8h] BYREF
  __int128 v130; // [rsp+110h] [rbp+8h]
  __int64 v131; // [rsp+120h] [rbp+18h] BYREF
  __int128 *v132; // [rsp+128h] [rbp+20h]
  _DWORD v133[10]; // [rsp+130h] [rbp+28h] BYREF
  __m128i v134[7]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v135[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  UNICODE_STRING UnicodeString[9]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v137[1072]; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v141; // [rsp+720h] [rbp+618h]

  v116 = 0;
  v134[0].m128i_i32[1] = 0;
  *(_QWORD *)&v130 = 0;
  v15 = a2;
  BYTE8(v130) = 0;
  Str1[0] = nullptr;
  v112 = 0;
  v131 = 0;
  v125 = 0;
  v123 = 0;
  v129 = 0;
  memset(&v133[3], 0, 28);
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, a2);
    McpInterfaceCount = 0;
  }
  v16 = a11;
  if ( qword_4E9ED0 != nullptr )
    v16 = a11 & 0xFFFFFDDF;
  v119 = v16;
  LODWORD(v108) = 32772;
  v126 = 0;
  v127 = 0;
  v17 = 0;
  v110 = nullptr;
  v105 = 0;
  v18 = 0;
  v107 = 0;
  v106 = 0;
  v120 = 0;
  v132 = nullptr;
  LODWORD(v121) = 0;
  ScenarioFromImageFlags = 1;
  *(_QWORD *)v133 = 0;
  v133[2] = 0;
  v111 = 0;
  v104 = 0;
  memset(UnicodeString, 0, 0x88u);
  memset(v134, 0, sizeof(v134));
  *a12 = 0;
  if ( a10 != 0 && (v16 & 0xD) != 0 )
  {
    ValidatedCertificateLocation = -1073741811;
    goto LABEL_262;
  }
  ValidatedCertificateLocation = ImgpVerifyMinimalCodeIntegrityInitialization();
  if ( ValidatedCertificateLocation < 0 )
    goto LABEL_262;
  HashAlgorithmForScenario = 32772;
  if ( (int)ImgpGetFileSize(a1, &v106) < 0 )
  {
    ValidatedCertificateLocation = -1073741672;
    goto LABEL_262;
  }
  v21 = v106;
  ValidatedCertificateLocation = BlImgAllocateImageBuffer(&v107, v106, -805306358, 0, 0, 0);
  if ( ValidatedCertificateLocation >= 0 )
  {
    v128 = v107;
    v22 = ImgpReadAtFileOffset(a1, v106, 0, v107, 0);
    v23 = v107;
    ValidatedCertificateLocation = v22;
    if ( v22 < 0 )
      goto LABEL_24;
    v132 = &v129;
    v130 = 0;
    LODWORD(v130) = v106;
    *(_QWORD *)&v129 = 3;
    *((_QWORD *)&v129 + 1) = v107;
    *((_QWORD *)&v130 + 1) = *(_QWORD *)(a1 + 24);
    ValidatedCertificateLocation = RtlImageNtHeaderEx(0, v107, v21, Str1);
    if ( ValidatedCertificateLocation >= 0 )
    {
      v24 = Str1[0];
      if ( (v16 & 2) != 0 )
      {
        v25 = Str1[0][2];
        if ( (_WORD)v25 != 0x8664 )
        {
          if ( v25 == 332 || v25 == 452 )
          {
            ValidatedCertificateLocation = -1073740967;
            goto LABEL_23;
          }
          if ( v25 == 512 || v25 == 43620 )
          {
            ValidatedCertificateLocation = -1073740966;
            goto LABEL_23;
          }
          goto LABEL_22;
        }
      }
      if ( (v16 & 0x200080) != 0 && Str1[0][46] != 16 )
      {
LABEL_22:
        ValidatedCertificateLocation = -1073741701;
        goto LABEL_23;
      }
      if ( (v16 & 0x200) != 0 && (Str1[0][47] & 0x80) != 0 )
      {
        v16 |= 0x30u;
        v119 = v16;
      }
      if ( (v16 & 0x10) != 0 || a5 != nullptr )
      {
        v105 = 1;
        ScenarioFromImageFlags = ImgpGetScenarioFromImageFlags(v16);
        HashAlgorithmForScenario = ImgpGetHashAlgorithmForScenario(ScenarioFromImageFlags);
        v27 = (v26 & v16) != 0 ? 0x25 : 0;
        if ( (v16 & 0x400) != 0 )
          v27 = 101;
        v28 = v27 | 5;
        if ( (v16 & 0x40) == 0 )
          v28 = v27;
        if ( (v16 & 0x8000) != 0 )
        {
          v28 |= 0x20u;
          if ( (v26 & v16) == 0
            || (BlImgAcceptedRootKeys & 0x802) == 0x800
            || (BlImgAcceptedRootKeys & 0x1004) == 0x1000 )
          {
            v28 |= 0x40u;
          }
        }
        v29 = v28 | 2;
        if ( (v16 & 0x800) == 0 )
          v29 = v28;
        if ( (v16 & 0x2000) != 0 )
          v29 = 13;
        if ( (v16 & 0x4000) != 0 )
          v29 = 21;
        if ( (v16 & 0x100000) != 0 )
          v29 = 5;
        if ( (v16 & 0x20000) != 0 )
          v29 = v29 & 0xFFFFFFFA | 4;
        v30 = v26 | v29;
        v31 = 0;
        if ( (v16 & 0x80000) == 0 )
          v30 = v29;
        if ( g_NumberOfSiPolicies != 0 )
        {
          v32 = g_SiPolicyHandles;
          while ( (*(_BYTE *)(*(_QWORD *)v32 + 46LL) & 1) == 0 )
          {
            ++v31;
            v32 += 8;
            if ( v31 >= g_NumberOfSiPolicies )
              goto LABEL_70;
          }
          v30 |= 0x200u;
        }
LABEL_70:
        v111 = v30;
      }
      v33 = *((unsigned int *)v24 + 20);
      v17 = *a3;
      v113 = *a3;
      v109 = v33;
      v19 = (v33 + 4095) & 0x1FFFFF000LL;
      if ( v19 < v33 )
      {
        ValidatedCertificateLocation = -1073741675;
LABEL_73:
        v18 = v109;
        goto LABEL_23;
      }
      v109 = (v33 + 4095) & 0x1FFFFF000LL;
      v34 = v109;
      if ( v19 <= 0xFFFFFFFF )
      {
        if ( a10 == 0 )
          goto LABEL_269;
        v35 = (a10 + 4095) & 0xFFFFF000;
        if ( v35 - 1 > 0x7FFFFFFE )
        {
          ValidatedCertificateLocation = -1073741811;
          goto LABEL_73;
        }
        v19 += v35;
        if ( v19 <= 0x7FFFFFFF && v19 >= v35 )
        {
LABEL_269:
          if ( (v16 & 4) != 0 )
          {
            if ( (unsigned int)*a4 < v109 )
            {
              *a4 = v109;
              ValidatedCertificateLocation = -1073741789;
              goto LABEL_73;
            }
          }
          else
          {
            ImageBuffer = BlImgAllocateImageBuffer((__int64 *)&v113, v19, v15, a8, a9, v16);
            v17 = v113;
            ValidatedCertificateLocation = ImageBuffer;
            if ( ImageBuffer < 0 )
              goto LABEL_73;
            v34 = v109;
          }
          v37 = *((_DWORD *)v24 + 21);
          v38 = v37;
          v117 = v37;
          if ( v34 >= v37 )
          {
            ValidatedCertificateLocation = ImgpReadAtFileOffset(&v129, v37, 0, v17, 0);
            if ( ValidatedCertificateLocation < 0 )
              goto LABEL_73;
            ValidatedCertificateLocation = RtlImageNtHeaderEx(0, v17, v38, Str1);
            if ( ValidatedCertificateLocation < 0 )
              goto LABEL_73;
            v39 = Str1[0];
            v40 = *((_DWORD *)Str1[0] + 22);
            v118 = Str1[0][3];
            *((_DWORD *)Str1[0] + 22) = 0;
            v41 = *((unsigned int *)v39 + 21);
            LODWORD(v113) = v40;
            v42 = BlUtlCheckSum(0, v17, v41, 65538);
            v43 = v42;
            v115 = v42;
            *((_DWORD *)v39 + 22) = v40;
            if ( v105 != 0 )
            {
              ValidatedCertificateLocation = BlImgGetValidatedCertificateLocation(v39, v17, v106, &v110);
              if ( ValidatedCertificateLocation < 0 )
                goto LABEL_73;
              v44 = v110;
              if ( *v110 != 0 && v110[1] != 0 )
              {
                ValidatedCertificateLocation = BlImgAllocateImageBuffer(&v127, v110[1], -805306358, 0, 0, 0);
                if ( ValidatedCertificateLocation < 0
                  || (ValidatedCertificateLocation = ImgpReadAtFileOffset(&v129, v44[1], *v44, v127, 0)) < 0 )
                {
LABEL_208:
                  if ( v127 != 0 && v44 != nullptr )
                    BlImgUnallocateImageBuffer(v127, v44[1], 0);
                  v18 = v109;
                  v23 = v128;
                  goto LABEL_24;
                }
              }
            }
            v45 = (char *)v39 + v39[10];
            v46 = 0;
            v141 = v117;
            if ( v118 != 0 )
            {
              v47 = v109;
              v48 = v45 + 44;
              while ( 1 )
              {
                v19 = (unsigned int)*(v48 - 2);
                v49 = v19 + v17;
                if ( v47 < v19 || v49 < v17 )
                {
LABEL_128:
                  ValidatedCertificateLocation = -1073741701;
                  goto LABEL_207;
                }
                v50 = *(v48 - 1);
                v51 = (v50 + 1) & 0xFFFFFFFE;
                if ( v51 < v50 )
                  break;
                ValidatedCertificateLocation = 0;
                v52 = *(v48 - 1);
                if ( *(v48 - 3) != 0 )
                  v52 = *(v48 - 3);
                if ( *v48 != 0 )
                {
                  if ( v52 < v50 )
                    v50 = v52;
                }
                else
                {
                  v50 = 0;
                }
                if ( v52 + (unsigned int)v19 < (unsigned int)v19 )
                  goto LABEL_128;
                if ( v47 < v52 + (unsigned int)v19 )
                  goto LABEL_128;
                v53 = (unsigned int)v19 + v51;
                if ( (unsigned int)v53 < (unsigned int)v19 || v47 < v53 )
                  goto LABEL_128;
                if ( v50 != 0 )
                {
                  ValidatedCertificateLocation = ImgpReadAtFileOffset(&v129, v51, (unsigned int)*v48, v19 + v17, 0);
                  if ( ValidatedCertificateLocation < 0 )
                    goto LABEL_207;
                  LODWORD(v121) = v51 + *v48;
                  v43 = BlUtlCheckSum((unsigned __int16)v115, v49, v51, 65538);
                  v47 = v109;
                  v141 += *(v48 - 1);
                  v115 = v43;
                }
                else
                {
                  v43 = v115;
                }
                ++v46;
                v48 += 10;
                if ( v46 >= v118 )
                {
                  v40 = v113;
                  goto LABEL_116;
                }
              }
              ValidatedCertificateLocation = -1073741675;
              goto LABEL_207;
            }
LABEL_116:
            v54 = v106;
            v55 = v121;
            v56 = v106 - v121;
            if ( v106 != (_DWORD)v121 )
            {
              do
              {
                v57 = 1024;
                if ( v56 < 0x400 )
                  v57 = v56;
                v116 = v57;
                ValidatedCertificateLocation = ImgpReadAtFileOffset(&v129, v57, v55, v137, &v116);
                if ( ValidatedCertificateLocation < 0 || v116 == 0 )
                  goto LABEL_141;
                v56 -= v116;
                v55 += v116;
                v43 = BlUtlCheckSum(v43, v137, v116, 65538);
              }
              while ( v56 != 0 );
              v54 = v106;
            }
            if ( v54 + v43 != v40 && (v43 != 0xFFFF || v54 != v40) && (v16 & 0x10000) == 0 )
            {
              ValidatedCertificateLocation = -1073741279;
LABEL_207:
              v44 = v110;
              goto LABEL_208;
            }
            if ( v105 != 0 )
            {
              v58 = v110;
              if ( v110[1] > v54 - v141 )
              {
LABEL_141:
                ValidatedCertificateLocation = -1073741672;
                goto LABEL_207;
              }
              v59 = v54 - v141 - v110[1];
              if ( v59 == 0 )
                goto LABEL_137;
              ValidatedCertificateLocation = BlImgAllocateImageBuffer(&v126, v59, -805306358, 0, 0, 0);
              if ( ValidatedCertificateLocation >= 0 )
              {
                ValidatedCertificateLocation = ImgpReadAtFileOffset(&v129, v59, v141, v126, 0);
                if ( ValidatedCertificateLocation >= 0 )
                {
                  v58 = v110;
LABEL_137:
                  if ( *v58 != 0
                    && (v60 = v58[1]) != 0
                    && (int)MinCryptGetHashAlgorithmFromWinCertificate(
                              v127,
                              v60,
                              HashAlgorithmForScenario,
                              HashAlgorithmForScenario,
                              (__int64)&v108,
                              (__int64)v133) >= 0 )
                  {
                    v61 = v108;
                  }
                  else
                  {
                    v61 = HashAlgorithmForScenario;
                    LODWORD(v108) = HashAlgorithmForScenario;
                  }
                  v121 = 0;
                  v62 = 0;
                  dword_4E6CAC = 0;
                  while ( 1 )
                  {
                    ValidatedCertificateLocation = BlImgHashImageMappedImage(
                                                     v17,
                                                     v109,
                                                     v126,
                                                     v59,
                                                     v61,
                                                     (__int64)v135,
                                                     (__int64)&v120);
                    if ( ValidatedCertificateLocation < 0 )
                      goto LABEL_205;
                    if ( a5 != nullptr )
                    {
                      v63 = v135[1];
                      *a5 = v135[0];
                      v64 = v135[2];
                      a5[1] = v63;
                      v65 = v135[3];
                      a5[2] = v64;
                      a5[3] = v65;
                    }
                    if ( a6 != nullptr )
                      *a6 = v120;
                    v66 = v108;
                    if ( a7 != nullptr )
                      *a7 = v108;
                    if ( (v16 & 0x10) == 0 )
                      goto LABEL_171;
                    v67 = UnicodeString;
                    if ( a13 != nullptr )
                      v67 = a13;
                    ValidatedCertificateLocation = ImgpValidateImageHash(
                                                     *(_QWORD *)(a1 + 24),
                                                     v17,
                                                     v109,
                                                     (unsigned int)v133,
                                                     v66,
                                                     (unsigned __int8 *)v135,
                                                     v111,
                                                     ScenarioFromImageFlags,
                                                     0,
                                                     (char)&v131,
                                                     v67,
                                                     (__int64)a12);
                    if ( ValidatedCertificateLocation != -1073741267 )
                    {
                      if ( ValidatedCertificateLocation >= 0 )
                        goto LABEL_171;
LABEL_169:
                      if ( (v111 & 0x200) == 0 )
                        goto LABEL_171;
                      v111 &= ~0x200u;
                      v58 = v110;
                      goto LABEL_137;
                    }
                    v113 = v131;
                    ValidatedCertificateLocation = -1073740760;
                    v68 = ~v62 & BYTE4(v131);
                    v62 |= v68;
                    BYTE4(v113) = v68;
                    BYTE4(v121) = v62;
                    if ( (v68 & 8) != 0 )
                      break;
                    if ( (v68 & 2) != 0 || (v68 & 1) != 0 )
                    {
                      v69 = HashAlgorithmForScenario;
                      if ( (unsigned int)v113 > HashAlgorithmForScenario )
                        v69 = v113;
                      if ( ((v69 - 32772) & 0xFFFFFFF7) != 0 || (_DWORD)v108 == v69 )
                        goto LABEL_169;
                      LODWORD(v108) = v69;
                      v61 = v69;
                      memset(v133, 0, sizeof(v133));
                    }
                    else
                    {
                      if ( (v68 & 4) == 0 )
                        goto LABEL_169;
LABEL_158:
                      v61 = v113;
                      LODWORD(v108) = v113;
                    }
                  }
                  v62 = BYTE4(v121) & 0xF7;
                  HIDWORD(v121) &= ~8u;
                  goto LABEL_158;
                }
              }
LABEL_205:
              if ( v126 != 0 )
                BlMmFreePages(v126);
              goto LABEL_207;
            }
LABEL_171:
            v70 = Str1[0];
            v71 = (void *)(v17 + v117);
            if ( v118 != 0 )
            {
              v72 = (unsigned int *)((char *)Str1[0] + Str1[0][10] + 32);
              for ( i = v118; i != 0; --i )
              {
                v74 = v17 + v72[1];
                if ( (unsigned __int64)v71 < v74 )
                  memset(v71, 0, v74 - (_QWORD)v71);
                v75 = v72[2];
                if ( *v72 != 0 )
                  v75 = *v72;
                v76 = v72[3];
                if ( v76 == 0 || v75 >= v72[2] )
                {
                  v77 = v76 != 0 ? v72[2] : 0;
                  if ( (unsigned int)v77 < v75 )
                    memset((void *)(v74 + v77), 0, v75 - (unsigned int)v77);
                }
                v72 += 10;
                v71 = (void *)(v74 + v75);
              }
              v16 = v119;
              v70 = Str1[0];
            }
            v78 = v109;
            if ( (unsigned __int64)v71 < v109 + v17 )
              memset(v71, 0, v109 + v17 - (_QWORD)v71);
            v79 = 0;
            if ( v105 != 0 && (v16 & 0x10) != 0 )
            {
              if ( ValidatedCertificateLocation >= 0 )
                v104 = 1;
              else
                *a12 |= 1u;
              if ( (*a12 & 0x4000) != 0 )
                ImgpNotifyVbsPolicyViolation(*(_QWORD *)(a1 + 24), ValidatedCertificateLocation, *a12, v17, v78);
              if ( ValidatedCertificateLocation < 0 )
              {
                ValidatedCertificateLocation = ImgpFilterValidationFailure(
                                                 *(_QWORD *)(a1 + 24),
                                                 (unsigned int)ValidatedCertificateLocation,
                                                 v16);
                if ( ValidatedCertificateLocation < 0 && (v16 & 0x20) != 0 )
                  goto LABEL_201;
              }
            }
            if ( (v16 & 0x400000) != 0 )
            {
              Str1[0] = nullptr;
              v80 = *(const wchar_t **)(a1 + 24);
              v81 = wcsrchr(v80, 0x5Cu);
              if ( (int)BlResourceGetOriginalFilenameFromImage(v17, (unsigned int)v78, Str1) < 0 )
                goto LABEL_200;
              v82 = v81 + 1;
              if ( v81 == nullptr )
                v82 = v80;
              if ( wcsicmp(Str1[0], v82) != 0 )
              {
LABEL_200:
                ValidatedCertificateLocation = -1069350905;
LABEL_201:
                v83 = v104;
LABEL_202:
                if ( v83 != 0 && a13 == nullptr )
                  ImgpDestroyTrustedBootInformation(UnicodeString);
                goto LABEL_205;
              }
            }
            if ( (v16 & 0x100) == 0 )
            {
              v84 = v70[12] == 523 ? *((_QWORD *)v70 + 6) : *((unsigned int *)v70 + 13);
              if ( v17 != v84 )
              {
                ValidatedCertificateLocation = LdrRelocateImage(v17);
                if ( ValidatedCertificateLocation < 0 )
                  goto LABEL_201;
                if ( v70[12] == 523 )
                  *((_QWORD *)v70 + 6) = v17;
                else
                  *((_DWORD *)v70 + 13) = v17;
              }
            }
            if ( (v16 & 0x8000000) != 0 )
            {
              if ( *(_DWORD *)(BlpApplicationParameters + 8) >= 3u
                && *(_DWORD *)(BlpApplicationParameters + 60) != 0
                && (v85 = BlpApplicationParameters + *(unsigned int *)(BlpApplicationParameters + 60)) != 0 )
              {
                v86 = *(_DWORD *)(v85 + 8);
                v87 = v85 + *(unsigned int *)(v85 + 4);
              }
              else
              {
                v86 = dword_4EC9F0;
                if ( dword_4EC9F0 == 0 )
                  goto LABEL_244;
                v87 = qword_4EC9F8;
              }
              if ( v87 != 0 && v86 != 0 )
              {
                DataFromImageByName = (int *)BlResourceFindDataFromImageByName(
                                               v17,
                                               (unsigned int)v78,
                                               L"OS_RELEASE_VERSION",
                                               &v112);
                if ( DataFromImageByName != nullptr && v112 == 4 )
                  v79 = *DataFromImageByName;
                OriginalFilenameFromImage = BlResourceGetOriginalFilenameFromImage(v17, (unsigned int)v78, &v125);
                v90 = (const wchar_t *)v125;
                v91 = v86;
                if ( OriginalFilenameFromImage < 0 )
                  v90 = nullptr;
                v92 = 0;
                if ( (int)BlSecureBootGetBootAppSvnFromRevocationList(v87, v91, (_DWORD)v90, v79, (__int64)&v123) >= 0 )
                {
                  v93 = (unsigned int *)BlResourceFindDataFromImageByName(
                                          v17,
                                          (unsigned int)v78,
                                          L"SECURITY_VERSION_NUMBER",
                                          &v112);
                  v97 = v123;
                  if ( v93 == nullptr || v112 != 4 || (v92 = *v93, *v93 < v123) )
                  {
                    ValidatedCertificateLocation = -1069350900;
                    McTemplateK0qqdz_McGenEventWriteBoot(v95, v94, v96, v92, v123, 12, v90);
                    if ( (unsigned __int8)BlBdDebuggerConnected() != 0 )
                    {
                      BlStatusPrint(
                        L"*** Secure Boot revoked boot app %s with SVN %x. Min SVN required: %x\n"
                         "    It will be allowed to load because the boot debugger is connected.\n",
                        v90,
                        v92,
                        v97);
                    }
                    else
                    {
                      if ( wcsicmp(L"osloader.exe", v90) != 0 )
                        goto LABEL_201;
                      SipRecordEnvironmentCapEventWorker(0xFFFF);
                    }
                  }
                }
              }
            }
LABEL_244:
            v83 = v104;
            if ( (v16 & 0x800000) != 0 )
            {
              v99 = v106;
              v101 = v107;
              v98 = a1;
            }
            else
            {
              if ( v104 == 0 )
                BlEnNotifyEvent(0x10000007u, 0);
              v98 = a1;
              v134[1].m128i_i64[1] = *(_QWORD *)(a1 + 24);
              BlMmTranslateVirtualAddressEx(v17, &v134[2], 0);
              v99 = v106;
              v134[1].m128i_i64[0] = __PAIR64__(v108, v120);
              v134[0].m128i_i64[1] = (__int64)v135;
              v100 = UnicodeString;
              if ( a13 != nullptr )
                v100 = a13;
              v134[4].m128i_i32[0] = 0;
              v101 = v107;
              v134[2].m128i_i64[1] = v78;
              v134[3].m128i_i8[0] = v104;
              v134[3].m128i_i64[1] = (__int64)v100;
              v134[4].m128i_i64[1] = v107;
              v134[5].m128i_i32[0] = v106;
              VersionFromImage = BlResourceFindVersionFromImage(v17, (unsigned int)v78, (v111 >> 1) & 0x200, &v112);
              if ( VersionFromImage != 0 && v112 != 0 )
              {
                v125 = 0;
                *(_OWORD *)Str1 = 0;
                if ( (int)SIPolicyGetOriginalFilenameAndVersionFromVersionResource(
                            VersionFromImage,
                            v112,
                            (unsigned int)Str1,
                            (unsigned int)&v125,
                            0,
                            0,
                            0) >= 0 )
                {
                  v134[5].m128i_i64[1] = v125;
                  v134[6] = *(__m128i *)Str1;
                }
              }
              BlEnNotifyEvent(0x10000002u, (__int64)v134);
            }
            if ( qword_4E9ED0 == nullptr
              || (ValidatedCertificateLocation = qword_4E9ED0(*(_QWORD *)(v98 + 24), v101, v99)) >= 0 )
            {
              ImgpClassifyPEBootAppImage(v17, (unsigned int)v78, a12);
              ValidatedCertificateLocation = 0;
              *a3 = v17;
              if ( a4 != nullptr )
                *a4 = v78;
              if ( a14 != nullptr )
              {
                *a14 = v101;
                v128 = 0;
                *a15 = v99;
              }
            }
            goto LABEL_202;
          }
        }
      }
      ValidatedCertificateLocation = -1073741701;
      goto LABEL_73;
    }
  }
LABEL_23:
  v23 = v107;
LABEL_24:
  if ( v23 != 0 && v106 != 0 )
    BlImgUnallocateImageBuffer(v23, v106, 0);
  if ( v132 != nullptr )
    ImgpCloseFile(v132);
  if ( ValidatedCertificateLocation < 0 && v17 != 0 && (v16 & 4) == 0 )
  {
    if ( (v16 & 1) != 0 )
    {
      BlMmUnmapVirtualAddressEx(v17, v18, 0);
      BlMmFreePhysicalPages(v17);
    }
    else
    {
      BlMmFreePages(v17);
    }
  }
LABEL_262:
  if ( McpValidateCount != 0 && McpCriticalInterfaceCount == 0 && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
  {
    MmValidate((unsigned int)McpValidateCount, v19);
    McpInterfaceCount = 0;
  }
  return (unsigned int)ValidatedCertificateLocation;
}


// ==================== 0x42983c: ImgpQuerySystemTime ====================
char __fastcall ImgpQuerySystemTime(PLARGE_INTEGER Time)
{
  TIME_FIELDS TimeFields; // [rsp+20h] [rbp-18h] BYREF

  TimeFields = 0;
  if ( (int)BlGetTime(&TimeFields) < 0 || RtlTimeFieldsToTime(&TimeFields, Time) == 0 )
    return 0;
  Time->QuadPart += 936000000000LL;
  return 1;
}

