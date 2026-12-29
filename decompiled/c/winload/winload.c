// Binary: winload.efi
// Group:  winload.c
// Functions: 110

// ==================== 0x1800025e0: HvlQueryConnection ====================
// Alternative name is 'HvlQueryConnection'
void __noreturn HvlQueryConnection()
{
  __fastfail(5u);
}


// ==================== 0x180004b20: OslHiveFindSkuType ====================
__int64 __fastcall OslHiveFindSkuType(unsigned int a1, __int64 a2)
{
  if ( HiveTableEntries <= a1 || *(_QWORD *)(HiveTable + 8LL * a1) == 0 || a2 == 0 )
    return 3221225485LL;
  _mm_lfence();
  return (unsigned __int8)CmpFindSkuType(
                            *(_QWORD *)(HiveTable + 8LL * a1) + 16LL,
                            *(unsigned int *)(*(_QWORD *)(HiveTable + 8LL * a1) + 4840LL)) == 0
       ? 0xC0000225
       : 0;
}


// ==================== 0x180007fd4: OslGetRegistryHypervisorRootProcNumaNodes ====================
__int64 __fastcall OslGetRegistryHypervisorRootProcNumaNodes(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  int ControlSubkeyCell; // ebx
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF
  __int64 v7; // [rsp+38h] [rbp-8h] BYREF
  int v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  v9 = 0;
  v7 = 0;
  v8 = 0;
  v3 = a1;
  ControlSubkeyCell = OslGetControlSubkeyCell(a1, L"Hypervisor", &v9);
  if ( ControlSubkeyCell >= 0 )
  {
    ControlSubkeyCell = OslGetSubkey(v3, v9, L"Minroot", &v7);
    if ( ControlSubkeyCell >= 0 )
    {
      ControlSubkeyCell = OslGetCopyOfValue(
                            v3,
                            v7,
                            (unsigned int)L"HypervisorRootProcNumaNodes",
                            (unsigned int)&v8,
                            (__int64)&v6,
                            (__int64)&v9);
      if ( ControlSubkeyCell >= 0 )
      {
        if ( v8 == 1 )
        {
          *a2 = v6;
          return (unsigned int)ControlSubkeyCell;
        }
        ControlSubkeyCell = -1073741788;
      }
      if ( v6 != 0 )
        BlMmFreeHeap();
    }
  }
  return (unsigned int)ControlSubkeyCell;
}


// ==================== 0x180008090: OslGetRegistryHypervisorRootProcNumaNodeLps ====================
__int64 __fastcall OslGetRegistryHypervisorRootProcNumaNodeLps(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // r14d
  int ControlSubkeyCell; // ebx
  _WORD *Heap; // rax
  _WORD *v6; // rdi
  int v7; // r12d
  int i; // r8d
  wchar_t *v9; // rsi
  unsigned __int64 v10; // r15
  wchar_t *Str1; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *EndPtr; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Dst[24]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t v18[64]; // [rsp+C0h] [rbp-40h] BYREF
  int v19; // [rsp+160h] [rbp+60h] BYREF
  __int64 v20; // [rsp+168h] [rbp+68h] BYREF

  v20 = 0;
  v15 = 0;
  v14 = 0;
  v3 = a1;
  v13 = 0;
  EndPtr = nullptr;
  Str1 = nullptr;
  v19 = 0;
  ControlSubkeyCell = OslGetControlSubkeyCell(a1, L"Hypervisor", &v20);
  if ( ControlSubkeyCell >= 0 )
  {
    ControlSubkeyCell = OslGetSubkey(v3, v20, L"Minroot", &v15);
    if ( ControlSubkeyCell >= 0 )
    {
      Heap = (_WORD *)BlMmAllocateHeap(98306);
      v6 = Heap;
      if ( Heap != nullptr )
      {
        *Heap = 0;
        v7 = 0;
        for ( i = 0; (int)OslGetSubkeyByNumber(v3, v15, i, (unsigned int)&v14, (__int64)&Str1) >= 0; i = v7 )
        {
          v9 = Str1;
          ++v7;
          if ( wcsnicmp(Str1, L"Node", 4u) != 0 || (v10 = wcstoui64(v9 + 4, &EndPtr, 10), v9 + 4 == EndPtr) )
          {
            BlMmFreeHeap(v9);
            Str1 = nullptr;
          }
          else
          {
            BlMmFreeHeap(v9);
            Str1 = nullptr;
            if ( v10 < 0x40 )
            {
              LODWORD(v20) = 8;
              if ( (int)OslGetValue(v3, v14, L"HypervisorRootProcNumaNodeLps", &v19, &v20, &v13) >= 0 && v19 == 11 )
                swprintf_s(Dst, 0x16u, L"%llu=%llx,", v10, v13);
              swprintf_s(v18, 0x21u, L"HypervisorRootProcNumaNodeLps_%llu", 1);
            }
          }
        }
        if ( *v6 != 0 )
        {
          ControlSubkeyCell = 0;
          *a2 = v6;
        }
        else
        {
          ControlSubkeyCell = -1073741275;
          BlMmFreeHeap(v6);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)ControlSubkeyCell;
}


// ==================== 0x1800092dc: OslpPrepareTcbLauncher ====================
__int64 OslpPrepareTcbLauncher()
{
  const WCHAR *v0; // rdi
  __int64 ApplicationEntry; // rax
  int appended; // ebx
  unsigned int *v3; // rdi
  __int64 i; // rsi
  unsigned int v5; // r14d
  __int64 v6; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __m128i v10; // [rsp+40h] [rbp-10h]

  v0 = OslSystemRoot;
  v9 = 0;
  v10 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  ApplicationEntry = BlGetApplicationEntry();
  v9 = *(_OWORD *)ApplicationEntry;
  v10 = *(__m128i *)(ApplicationEntry + 16);
  appended = BlCopyBootOptions((void *)_mm_srli_si128(v10, 8).m128i_i64[0]);
  if ( appended >= 0 )
  {
    LODWORD(v9) = v9 | 0x30000;
    v10.m128i_i64[1] = 0;
    if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, v0) != 0
      && (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\tcblaunch.exe") != 0 )
    {
      BlRemoveBootOption(v10.m128i_i64[1], 301989890);
      appended = BlAppendBootOptionString(&v9, 301989890, DestinationString.Buffer);
      if ( appended >= 0 )
      {
        BlRemoveBootOption(v10.m128i_i64[1], 570425346);
        appended = BlAppendBootOptionString(&v9, 570425346, v0);
        if ( appended >= 0 )
        {
          v3 = (unsigned int *)&unk_1802BD5A0;
          for ( i = 3; i != 0; --i )
          {
            v5 = *v3;
            if ( (unsigned __int8)BlBootOptionExists(v10.m128i_i64[1], *v3) != 0 )
              BlRemoveBootOption(v10.m128i_i64[1], v5);
            ++v3;
          }
        }
      }
    }
    else
    {
      appended = -1073741823;
    }
  }
  else
  {
    v10.m128i_i64[1] = 0;
  }
  RtlFreeAnsiString(&DestinationString);
  if ( appended < 0 )
  {
    v6 = v10.m128i_i64[1];
    if ( v10.m128i_i64[1] == 0 )
      return (unsigned int)appended;
    goto LABEL_16;
  }
  appended = BlImgLoadBootApplication(&v9, OslLoadDevice, 0, &dword_180315670);
  v6 = v10.m128i_i64[1];
  if ( v10.m128i_i64[1] != 0 )
LABEL_16:
    BlMmFreeHeap(v6);
  return (unsigned int)appended;
}


// ==================== 0x180009468: OslpTcbLaunchPhase0 ====================
__int64 __fastcall OslpTcbLaunchPhase0(unsigned int a1)
{
  __int16 v2; // bx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 Heap; // rax
  int v8; // ebx
  int v9; // eax
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF

  v11 = a1;
  v12 = 0;
  UnicodeString = 0;
  RtlInitUnicodeString(&UnicodeString, nullptr);
  v2 = WORD2(BlVsmpSystemPolicy);
  if ( (unsigned int)BlArchGetCpuVendor() == 2 && (v2 & 0x2000) != 0 && (unsigned __int8)BlTxtIsSupported(&v12) == 0 )
  {
    McTemplateK0q_McGenEventWriteBoot(v4, &DrtmNotSupported, v5, v12);
    return 3221225659LL;
  }
  if ( (BlVsmpSystemPolicy & 0x200000000000LL) != 0 )
  {
    LOBYTE(v3) = 1;
    if ( (unsigned __int8)BlTcbIsDrtmCapable(&v11, v3) == 0 )
      return 3221225659LL;
  }
  if ( (unsigned __int8)OslIsTcbLaunchEnabled() == 0 )
    goto LABEL_17;
  Heap = BlMmAllocateHeap(32);
  LdrpPreloadContext = Heap;
  if ( Heap != 0 )
  {
    *(_QWORD *)(Heap + 16) = 0;
    *(_DWORD *)(Heap + 28) = 0;
    *(_QWORD *)(Heap + 8) = Heap;
    *(_QWORD *)Heap = Heap;
    *(_DWORD *)(Heap + 24) = 4096;
    v8 = OslpPrepareTcbLauncher();
    if ( v8 < 0 )
      goto LABEL_18;
    if ( (unsigned __int8)BlAppendUnicodeToString(&UnicodeString, OslSystemRoot) == 0
      || (unsigned __int8)BlAppendUnicodeToString(&UnicodeString, L"system32\\tcbloader.dll") == 0 )
    {
      v8 = -1073741823;
      goto LABEL_18;
    }
    v9 = BlLdrPreloadImage(a1, UnicodeString.Buffer, 0, 0, 256, 0, 0);
    v8 = v9;
    if ( v9 < 0 )
    {
      BlStatusPrint(L"Failed to preload tcbloader.dll! Status: %x\n", (unsigned int)v9);
      goto LABEL_18;
    }
LABEL_17:
    v8 = 0;
    goto LABEL_18;
  }
  v8 = -1073741801;
LABEL_18:
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v8;
}


// ==================== 0x1800095c4: OslTcbUpdateRamdiskDevice ====================
__int64 __fastcall OslTcbUpdateRamdiskDevice(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 ApplicationEntry; // r15
  unsigned int *v5; // r14
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r8
  int appended; // ebx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = dword_180315670;
  ApplicationEntry = BlGetApplicationEntry();
  v5 = (unsigned int *)&unk_1802BD5A0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v5;
    if ( (unsigned __int8)BlBootOptionExists(*(_QWORD *)(ApplicationEntry + 24), *v5) != 0 )
    {
      if ( McpValidateCount != 0
        && McpCriticalInterfaceCount == 0
        && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
      {
        MmValidate();
        McpInterfaceCount = 0;
      }
      v11 = 0;
      appended = BlCreateBootOptionDevice(v7, a2, v8, &v11);
      if ( appended >= 0 )
        appended = BlImgAppendApplicationOptions(v2, v11);
      if ( v11 != 0 )
        BlMmFreeHeap(v11);
      if ( McpValidateCount != 0
        && McpCriticalInterfaceCount == 0
        && ++McpInterfaceCount >= (unsigned int)McpValidateCount )
      {
        MmValidate();
        McpInterfaceCount = 0;
      }
      if ( appended < 0 )
        break;
    }
    ++v6;
    ++v5;
    if ( v6 >= 3 )
      return 0;
  }
  return (unsigned int)appended;
}


// ==================== 0x1800096dc: OslpTcbLaunchPhase1 ====================
__int64 __fastcall OslpTcbLaunchPhase1(unsigned int a1, __int64 a2)
{
  int Data; // eax
  int updated; // ebx
  _OWORD *v6; // rax
  char *v7; // rdx
  char *v8; // rcx
  __int128 v9; // xmm0
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  _DWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  char *v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  int v16; // [rsp+4Ch] [rbp-4h]
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF

  v17 = 0;
  v14 = nullptr;
  v16 = 0;
  v13[0] = 259953661;
  v13[1] = 1322786117;
  v13[2] = -132474441;
  v13[3] = 1659513018;
  v15 = 184;
  Data = PdAllocateData(0, (unsigned int)v13, 0, (unsigned int)&v14, 0, 0);
  updated = Data;
  if ( Data < 0 )
  {
    BlStatusPrint(L"Failed to prepare loader data %x.\n", (unsigned int)Data);
  }
  else
  {
    v6 = OslContext;
    v7 = v14;
    OslContext = v14;
    v8 = v14 + 128;
    *(_OWORD *)v14 = *v6;
    *((_OWORD *)v7 + 1) = v6[1];
    *((_OWORD *)v7 + 2) = v6[2];
    *((_OWORD *)v7 + 3) = v6[3];
    *((_OWORD *)v7 + 4) = v6[4];
    *((_OWORD *)v7 + 5) = v6[5];
    *((_OWORD *)v7 + 6) = v6[6];
    v9 = v6[7];
    v6 += 8;
    *((_OWORD *)v8 - 1) = v9;
    *(_OWORD *)v8 = *v6;
    *((_OWORD *)v8 + 1) = v6[1];
    *((_OWORD *)v8 + 2) = v6[2];
    *((_QWORD *)v8 + 6) = *((_QWORD *)v6 + 6);
    *(_QWORD *)v7 = a2;
    BlMmTranslateVirtualAddressEx(*(_QWORD *)(a2 + 168), v7 + 16, 0);
    if ( (int)BlTcbLaunchPreloadDebuggerFiles(a1) < 0 )
      BlStatusPrint(L"Failed to preload debugger transport.\n");
    updated = BlTcbLaunchPreloadDrtmFiles(a1);
    if ( updated >= 0 )
    {
      v10 = BlImgLoadedCatalogs;
      updated = 0;
      while ( v10 != &BlImgLoadedCatalogs )
      {
        if ( *((_BYTE *)v10 + 292) != 0 )
        {
          updated = BlLdrPreloadFile(*((unsigned int *)v10 + 72), v10[35]);
          if ( updated < 0 )
            break;
        }
        v10 = (_QWORD *)*v10;
      }
      if ( updated >= 0 )
      {
        updated = BlTcbLaunchAllocateRamDisk(&v17);
        if ( updated >= 0 )
        {
          updated = OslTcbUpdateRamdiskDevice(v11, v17);
          if ( updated >= 0 )
          {
            BlLdrClosePreloader();
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}


// ==================== 0x180009890: OslIsTcbLaunchEnabled ====================
bool OslIsTcbLaunchEnabled()
{
  bool v0; // zf
  bool v1; // sf
  __int64 ApplicationEntry; // rax
  int v3; // eax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v0 = dword_180319464 == 0;
  v1 = dword_180319464 < 0;
  if ( dword_180319464 == 0 )
  {
    ApplicationEntry = BlGetApplicationEntry();
    if ( (int)BlGetBootOptionBoolean(*(_QWORD *)(ApplicationEntry + 24), 637534434, &v5) >= 0 && v5 != 0 )
      v3 = dword_180319464 + 1;
    else
      v3 = dword_180319464 - 1;
    dword_180319464 = v3;
    v0 = v3 == 0;
    v1 = v3 < 0;
  }
  return !v1 && !v0;
}


// ==================== 0x18000f428: OslpReflectHvLaunchTypeToBootOption ====================
__int64 OslpReflectHvLaunchTypeToBootOption()
{
  unsigned int v0; // edi
  __int64 v1; // r14
  __int64 RootCell; // rax
  unsigned int BootOptionInteger; // ebx
  int Subkey; // eax
  __int64 v5; // rsi
  int ControlSubkeyCell; // eax
  __int64 v7; // rdi
  __int64 ApplicationEntry; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v0 = OslSystemHiveHandle;
  v1 = 0;
  v16 = 0;
  v13 = 0;
  v14 = 0;
  v12 = 0;
  RootCell = OslGetRootCell((unsigned int)OslSystemHiveHandle);
  BootOptionInteger = 0xC0000001;
  if ( RootCell == 0 )
    goto LABEL_2;
  Subkey = OslGetSubkey(v0, RootCell, L"Setup", &v16);
  if ( Subkey >= 0 )
  {
    v15 = 4;
    Subkey = OslGetValue(v0, v16, L"HypervisorLaunchTypeReflect", &v14, &v15, &v13);
    if ( Subkey >= 0 )
    {
      if ( v14 != 4 || v13 >= 3 )
      {
LABEL_2:
        Subkey = -1073741823;
        goto LABEL_8;
      }
      v1 = v13;
    }
  }
LABEL_8:
  v5 = 0;
  if ( Subkey >= 0 )
    v5 = v1;
  v16 = 0;
  v13 = 0;
  v14 = 0;
  ControlSubkeyCell = OslGetControlSubkeyCell(v0, L"Hypervisor", &v16);
  if ( ControlSubkeyCell < 0
    || (v15 = 4, (ControlSubkeyCell = OslGetValue(v0, v16, L"HypervisorLaunchType", &v14, &v15, &v13)) < 0) )
  {
    BootOptionInteger = ControlSubkeyCell;
  }
  else if ( v14 == 4 && v13 < 3 )
  {
    v7 = v13;
    BootOptionInteger = ControlSubkeyCell;
    if ( v13 == 0 && v5 != 0 )
      goto LABEL_20;
    ApplicationEntry = BlGetApplicationEntry();
    BootOptionInteger = BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757232, &v12);
    if ( (BootOptionInteger & 0x80000000) != 0 )
    {
      v9 = BlGetApplicationEntry();
      return (unsigned int)BlAppendBootOptionInteger(v9, 620757232, v7);
    }
    return BootOptionInteger;
  }
  if ( v5 == 0 )
    return BootOptionInteger;
LABEL_20:
  v10 = BlGetApplicationEntry();
  BlRemoveBootOption(*(_QWORD *)(v10 + 24), 620757232);
  return BootOptionInteger;
}


// ==================== 0x18000f5a0: OslpReflectHvMinrootToBootOption ====================
__int64 __fastcall OslpReflectHvMinrootToBootOption(__int64 a1)
{
  unsigned int v1; // esi
  char v3; // di
  unsigned int v4; // ebx
  __int64 ApplicationEntry; // rax
  __int64 v6; // rax
  int appended; // edi
  int RegistryHypervisorRootProcNumaNodes; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  int RegistryHypervisorRootProcNumaNodeLps; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  int v19; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v1 = OslSystemHiveHandle;
  v17 = 0;
  v21 = 0;
  v18 = 0;
  v20 = 0;
  v3 = 0;
  v19 = 0;
  if ( (int)OslGetControlSubkeyCell((unsigned int)OslSystemHiveHandle, L"Hypervisor", &v21) >= 0
    && (int)OslGetSubkey(v1, v21, L"Minroot", &v18) >= 0 )
  {
    LODWORD(v21) = 4;
    if ( (int)OslGetValue(v1, v18, L"HypervisorRootProc", &v19, &v21, &v20) >= 0 && v19 == 4 )
    {
      v4 = v20;
      ApplicationEntry = BlGetApplicationEntry();
      BlRemoveBootOption(*(_QWORD *)(ApplicationEntry + 24), 620757267);
      v6 = BlGetApplicationEntry();
      appended = BlAppendBootOptionInteger(v6, 620757267, v4);
      if ( appended < 0 )
        return (unsigned int)appended;
      v3 = 1;
    }
  }
  RegistryHypervisorRootProcNumaNodes = OslGetRegistryHypervisorRootProcNumaNodes(v1, &v17);
  v9 = v17;
  if ( RegistryHypervisorRootProcNumaNodes >= 0 )
  {
    v10 = BlGetApplicationEntry();
    BlRemoveBootOption(*(_QWORD *)(v10 + 24), 570425627);
    v11 = BlGetApplicationEntry();
    appended = BlAppendBootOptionString(v11, 570425627, v9);
    if ( appended < 0 )
      goto LABEL_18;
    v3 = 1;
  }
  if ( v9 != 0 )
  {
    BlMmFreeHeap(v9);
    v17 = 0;
  }
  RegistryHypervisorRootProcNumaNodeLps = OslGetRegistryHypervisorRootProcNumaNodeLps(v1, &v17);
  v9 = v17;
  if ( RegistryHypervisorRootProcNumaNodeLps >= 0 )
  {
    v14 = BlGetApplicationEntry();
    BlRemoveBootOption(*(_QWORD *)(v14 + 24), 570425630);
    v15 = BlGetApplicationEntry();
    appended = BlAppendBootOptionString(v15, 570425630, v9);
    if ( appended < 0 )
      goto LABEL_18;
  }
  else if ( v3 == 0 )
  {
    v9 = v17;
    appended = 0;
LABEL_18:
    if ( v9 != 0 )
      BlMmFreeHeap(v9);
    return (unsigned int)appended;
  }
  LOBYTE(v13) = 1;
  appended = OslUpdateLoadOptions(a1, v13);
  goto LABEL_18;
}


// ==================== 0x18001015c: OslpFwInitializeRamdiskInformation ====================
__int64 __fastcall OslpFwInitializeRamdiskInformation(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r14
  __int64 i; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // r15d
  __int64 Heap; // rax
  __int64 v9; // [rsp+78h] [rbp+48h] BYREF
  __int64 v10; // [rsp+80h] [rbp+50h] BYREF
  __int64 v11; // [rsp+88h] [rbp+58h] BYREF

  v10 = 0;
  v9 = 0;
  v11 = 0;
  result = EfiOpenProtocol(EfiImageHandle, &EfiLoadedImageProtocol, &v9);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(v9 + 24);
    result = EfiOpenProtocol(v3, &EfiDevicePathProtocol, &v10);
    if ( (int)result >= 0 )
    {
      for ( i = v10; ; i += *(unsigned __int16 *)(i + 2) )
      {
        if ( (*(_BYTE *)i & 0x7F) == 0x7F )
          return 3221225486LL;
        if ( (*(_BYTE *)i & 0x7F) == 4 && *(_BYTE *)(i + 1) == 9 )
          break;
      }
      if ( *(_QWORD *)(i + 20) == 0x624B45FC77AB535ALL && *(_QWORD *)(i + 28) == 0x6EF9D181B2F76055LL )
      {
        result = EfiOpenProtocol(v3, &EfiBlockIoProtocol, &v11);
        if ( (int)result >= 0 )
        {
          v5 = *(_QWORD *)(i + 4);
          v6 = *(_QWORD *)(i + 12) - v5 + 1;
          v7 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 12LL);
          Heap = BlMmAllocateHeap(24);
          if ( Heap != 0 )
          {
            *(_DWORD *)Heap = 1;
            *(_QWORD *)(Heap + 8) = v5;
            *(_QWORD *)(Heap + 16) = v6;
            *(_DWORD *)(Heap + 4) = v7;
            *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3696LL) = Heap;
            return 0;
          }
          else
          {
            return 3221225495LL;
          }
        }
      }
      else
      {
        return 3221225488LL;
      }
    }
  }
  return result;
}


// ==================== 0x1800104a4: OslFwpKernelSetupPhase1 ====================
__int64 __fastcall OslFwpKernelSetupPhase1(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r12d
  _QWORD *v3; // r15
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  int MemoryMap; // r14d
  __int64 v7; // rcx
  unsigned int v8; // edx
  _QWORD *v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r11
  _QWORD *v12; // r9
  unsigned __int64 v13; // r14
  int v14; // ecx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rdx
  __int64 v21; // rsi
  unsigned int CurrentContextType; // ebx
  __int64 v23; // rsi
  unsigned int v24; // r10d
  _QWORD *v25; // r8
  __int64 v26; // r11
  unsigned __int64 v27; // rbx
  bool i; // zf
  __int64 v29; // rax
  unsigned __int64 v30; // r15
  __int64 v31; // rsi
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rbx
  __int64 v38; // r11
  __int64 v39; // rax
  _QWORD *v40; // r8
  unsigned int v41; // r10d
  __m128i *j; // rdx
  __int64 v43; // rax
  _OWORD **v44; // rbx
  __int64 v45; // rax
  int NtStatusCode; // eax
  unsigned __int64 v47; // r8
  __int64 v48; // rbx
  unsigned __int64 v49; // rdx
  __int64 v50; // r11
  int v51; // eax
  _QWORD *v52; // rbx
  _QWORD *v53; // r9
  unsigned int v54; // r15d
  int v55; // esi
  unsigned __int64 v56; // r10
  unsigned __int64 v57; // r14
  _OWORD *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r13
  __int64 v62; // r12
  __int64 v63; // r15
  __int64 v64; // rcx
  unsigned __int64 v65; // r14
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // rbx
  int v68; // eax
  __int64 v69; // r13
  unsigned int v70; // ebx
  int v71; // r15d
  char v72; // si
  int v73; // edi
  unsigned int v74; // eax
  __int64 v76; // [rsp+30h] [rbp-49h] BYREF
  __int64 v77; // [rsp+38h] [rbp-41h] BYREF
  __int64 v78; // [rsp+40h] [rbp-39h] BYREF
  _DWORD *v79; // [rsp+48h] [rbp-31h] BYREF
  _WORD v80[32]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v82; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v83; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v84; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = a1;
  v77 = 0;
  v82 = 0;
  v78 = 0;
  v84 = 0;
  BlFwGetSystemTable(1, &v83);
  *(_DWORD *)(v1 + 292) = 0;
  BlBdStop();
  v2 = 0;
  v3 = (_QWORD *)(v1 + 32);
  do
  {
    v4 = OslFwpMemoryMapBufferVa;
    v76 = OslFwpMemoryMapSize;
    ++v2;
    v5 = (_QWORD *)*v3;
    MemoryMap = EfiGetMemoryMap(
                  (unsigned int)&v76,
                  OslFwpMemoryMapBufferVa,
                  (unsigned int)&v78,
                  (unsigned int)&v77,
                  (__int64)&v82);
    if ( MemoryMap < 0 )
      break;
    v7 = v76;
    v84 = v76;
    while ( v7 != 0 )
    {
      v8 = *(_DWORD *)v4;
      if ( (unsigned int)(*(_DWORD *)v4 - 1) > 3 && v8 != 7 && v8 < 0x80000000
        || (*(_DWORD *)(v4 + 32) & 0x40000LL) != 0 )
      {
        v9 = v5;
        v10 = *(_QWORD *)(v4 + 8) >> 12;
        v11 = v10 + (*(_QWORD *)(v4 + 24) & 0xFFFFFFFFFFFFFLL);
        if ( v10 < v11 )
        {
          while ( v5 != v3 )
          {
            v12 = v5;
            if ( v9[4] + v9[5] > v10 )
            {
              v13 = v9[4];
              if ( v10 >= v13 )
              {
                v14 = *((_DWORD *)v9 + 6);
                if ( v14 == 3 || v14 == 33 || v14 == 35 || (unsigned int)(v14 - 30) <= 2 || v14 == 6 )
                {
                  ++v10;
                }
                else
                {
                  v15 = v10 - v13;
                  v16 = v9[5] - (v10 - v13);
                  v9[5] = v10 - v13;
                  v5 = (_QWORD *)*v5;
                  v10 += v16;
                  v9 = v5;
                  if ( v15 == 0 )
                  {
                    if ( (_QWORD *)v5[1] != v12 || (_QWORD *)*(v17 = (_QWORD *)v12[1]) != v12 )
                      __fastfail(3u);
                    *v17 = v5;
                    v5[1] = v17;
                  }
                }
              }
              else
              {
                v10 = v9[4];
              }
              if ( v10 >= v11 )
                break;
            }
            else
            {
              v5 = (_QWORD *)*v5;
              v9 = v5;
            }
          }
          v7 = v76;
        }
      }
      if ( *(__int64 *)(v4 + 32) < 0 )
      {
        v18 = *(unsigned int *)(v1 + 320);
        v19 = *(unsigned int *)(v1 + 324);
        if ( *(_DWORD *)(v1 + 320) != 0 )
        {
          v20 = (_QWORD *)(*(_QWORD *)(v1 + 312) + 8LL);
          while ( (__int64)v20[3] >= 0 || *v20 != *(_QWORD *)(v4 + 8) || v20[2] != *(_QWORD *)(v4 + 24) )
          {
            v20 = (_QWORD *)((char *)v20 + v19);
            v18 -= v19;
            if ( v18 == 0 )
              goto LABEL_36;
          }
        }
        else
        {
LABEL_36:
          ++*(_DWORD *)(v1 + 292);
        }
      }
      v7 -= v77;
      v4 += v77;
      v76 = v7;
    }
    if ( byte_180319469 != 0 )
    {
      if ( (int)EfiStartupAllAPs() < 0 )
        byte_180319469 = 0;
      else
        __wbinvd();
    }
    v21 = v78;
    CurrentContextType = BlpArchQueryCurrentContextType();
    if ( CurrentContextType != 1 )
      BlpArchSwitchContext(1);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64))(EfiBS + 232))(EfiImageHandle, v21);
    if ( CurrentContextType != 1 )
      BlpArchSwitchContext(CurrentContextType);
    MemoryMap = EfiGetNtStatusCode(v23);
    if ( MemoryMap >= 0 )
    {
      EfiBS = 0;
      break;
    }
  }
  while ( v2 < 4 );
  if ( BdDebugDevice != nullptr )
    BlBdEnableBusMaster();
  if ( KdDebugDevice != nullptr )
    BlBdEnableBusMaster();
  BlBdStart();
  if ( byte_180319469 != 0 )
  {
    v24 = 0;
    v25 = (_QWORD *)(qword_1803195E0 + 40);
    if ( *(_WORD *)(qword_1803195E0 + 36) != 0 )
    {
      v26 = *(unsigned __int16 *)(qword_1803195E0 + 36);
      do
      {
        v27 = *v25 << 8;
        __writemsr(0x82u, v27);
        LODWORD(v83) = 0;
        v79 = (_DWORD *)__readmsr(0x83u);
        for ( i = !_BitScanForward64((unsigned __int64 *)&v29, (unsigned __int64)v79);
              !i;
              i = !_BitScanForward64((unsigned __int64 *)&v29, (unsigned __int64)v79) )
        {
          v30 = (unsigned int)v29;
          __writemsr(0x82u, v27 | (unsigned int)v29);
          v31 = __readmsr(0x84u);
          v32 = __readmsr(0x85u);
          v33 = __readmsr(0x86u);
          if ( (v33 & 1) == 0 )
          {
            v34 = 2LL * v24;
            *(_QWORD *)(qword_1803195D8 + 8 * v34) = v31 >> 12;
            *(_QWORD *)(qword_1803195D8 + 8 * v34 + 8) = (v32 >> 12) - *(_QWORD *)(qword_1803195D8 + 16LL * v24++);
          }
          _bittestandreset64((signed __int64 *)&v79, v30);
        }
        ++v25;
        --v26;
      }
      while ( v26 != 0 );
      v1 = a1;
    }
    OslFwpMarkZeroedMemoryWorker(v1 + 32, qword_1803195D8, v24);
  }
  if ( MemoryMap < 0 )
    return (unsigned int)MemoryMap;
  v35 = *(_QWORD *)(v1 + 240);
  v36 = (_QWORD *)(v35 + 2616);
  v37 = *(_QWORD **)(v35 + 2616);
  while ( v37 != v36 )
  {
    MemoryMap = OslpUpdatePrmModuleMappings(
                  v37,
                  *(_QWORD *)(v1 + 312),
                  *(unsigned int *)(v1 + 320),
                  *(unsigned int *)(v1 + 324));
    if ( MemoryMap < 0 )
      return (unsigned int)MemoryMap;
    v35 = *(_QWORD *)(v1 + 240);
    v37 = (_QWORD *)*v37;
    v36 = (_QWORD *)(v35 + 2616);
  }
  v38 = *(_QWORD *)(v35 + 3896);
  v39 = v35 + 2616;
  v40 = *(_QWORD **)(v35 + 2616);
  v41 = 0;
  while ( v40 != (_QWORD *)v39 )
  {
    for ( j = (__m128i *)v40[10]; j != (__m128i *)(v40 + 10); j = (__m128i *)j->m128i_i64[0] )
    {
      v43 = v41++;
      v35 = 3 * v43;
      *(_QWORD *)(v38 + 8 * v35 + 16) = j[2].m128i_i64[1];
      *(__m128i *)(v38 + 8 * v35) = j[1];
    }
    v40 = (_QWORD *)*v40;
    v39 = *(_QWORD *)(v1 + 240) + 2616LL;
  }
  v44 = (_OWORD **)(v1 + 280);
  OslFwpUpdateVirtualRuntimeServicesTable(
    v35,
    *(_QWORD *)(v1 + 312),
    *(_DWORD *)(v1 + 320),
    *(_DWORD *)(v1 + 324),
    *(void **)(v1 + 280));
  v45 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(EfiRT + 56))(
          *(unsigned int *)(v1 + 320),
          *(unsigned int *)(v1 + 324),
          v82,
          *(_QWORD *)(v1 + 312));
  NtStatusCode = EfiGetNtStatusCode(v45);
  *(_DWORD *)(v1 + 288) = NtStatusCode;
  if ( NtStatusCode < 0 )
    goto LABEL_96;
  v47 = *(unsigned int *)(v1 + 320);
  v48 = *(_QWORD *)(v1 + 312);
  v49 = *(unsigned int *)(v1 + 324);
  if ( *(_DWORD *)(v1 + 320) == 0 || *(_DWORD *)(v1 + 324) == 0 || v48 == 0 )
  {
    v51 = -1073741811;
    goto LABEL_95;
  }
  v50 = ResumeContext;
  if ( ResumeContext != 0 )
  {
    if ( v47 < v49 )
    {
LABEL_93:
      v51 = 0;
      goto LABEL_95;
    }
    v52 = (_QWORD *)(v48 + 16);
    while ( 1 )
    {
      v53 = (_QWORD *)(v50 + 16);
      v54 = *(_DWORD *)(v50 + 8);
      v55 = 0;
      v56 = *(v52 - 1) >> 12;
      if ( v54 != 0 )
      {
        while ( 1 )
        {
          v57 = v53[2];
          if ( v56 >= v57 && v56 < v57 + v53[4] )
            break;
          v53 += 6;
          if ( ++v55 >= v54 )
            goto LABEL_91;
        }
        if ( v56 == v57 )
          v53[3] = *v52 >> 12;
      }
LABEL_91:
      if ( v55 == *(_DWORD *)(v50 + 8) )
        break;
      v47 -= v49;
      v52 = (_QWORD *)((char *)v52 + v49);
      if ( v47 < v49 )
        goto LABEL_93;
    }
  }
  v51 = -1073741823;
LABEL_95:
  *(_DWORD *)(v1 + 288) = v51;
  v44 = (_OWORD **)(v1 + 280);
LABEL_96:
  if ( !OslIsTcbLaunchEnabled() && OslpVsmInitialized != 0 )
  {
    v58 = *v44;
    v59 = OslVsmLoaderBlock;
    *(_OWORD *)(OslVsmLoaderBlock + 1976) = **v44;
    *(_OWORD *)(v59 + 1992) = v58[1];
    *(_OWORD *)(v59 + 2008) = v58[2];
    *(_OWORD *)(v59 + 2024) = v58[3];
    *(_OWORD *)(v59 + 2040) = v58[4];
    *(_OWORD *)(v59 + 2056) = v58[5];
    *(_OWORD *)(v59 + 2072) = v58[6];
    v60 = *(_QWORD *)(OslVsmLoaderBlock + 1912);
    if ( v60 != 0 )
    {
      *(_OWORD *)(v60 + 56) = *v58;
      *(_OWORD *)(v60 + 72) = v58[1];
      *(_OWORD *)(v60 + 88) = v58[2];
      *(_OWORD *)(v60 + 104) = v58[3];
      *(_OWORD *)(v60 + 120) = v58[4];
      *(_OWORD *)(v60 + 136) = v58[5];
      *(_OWORD *)(v60 + 152) = v58[6];
    }
  }
  v61 = v77;
  v62 = 0;
  v63 = OslFwpMemoryMapBufferVa;
  v64 = v84;
  v83 = 0;
  while ( v64 != 0 )
  {
    v65 = *(_QWORD *)(v63 + 8);
    if ( v65 != 0 && (unsigned int)(*(_DWORD *)v63 - 3) <= 3 )
    {
      v66 = v65 + (*(_QWORD *)(v63 + 24) << 12);
      if ( v65 < 0xFFFFFFFFFFC00000uLL && v66 >= 0xFFFF800000000000uLL )
      {
        do
        {
          v67 = v65;
          while ( (unsigned __int8)BlMmTranslateVirtualAddressEx(v67, &v83, 0) != 0 && v83 == v67 )
          {
            v62 += 4096;
            v67 += 4096LL;
            if ( v67 == v66 )
              goto LABEL_111;
          }
          v67 += 4096LL;
LABEL_111:
          if ( v62 != 0 )
          {
            v68 = ((__int64 (__fastcall *)(unsigned __int64, __int64))BlMmZeroVirtualAddressRange)(v65, v62);
            v62 = 0;
            MemoryMap = v68;
            if ( v68 < 0 )
              return (unsigned int)MemoryMap;
          }
          v65 = v67;
        }
        while ( v67 != v66 );
        v64 = v84;
      }
    }
    v64 -= v61;
    v84 = v64;
    v63 += v61;
  }
  v69 = *(_QWORD *)(v1 + 240);
  LODWORD(v83) = v62;
  v79 = (_DWORD *)(v69 + 3488);
  v84 = 1;
  memset(v80, 0, sizeof(v80));
  v70 = v62;
  v71 = v62;
  do
  {
LABEL_119:
    v72 = 0;
    v73 = v62 & 0x1F;
    do
    {
      while ( 1 )
      {
        v74 = v70 & 0xFFFFFF00;
        v70 = v73 | v70 & 0xFFFFFF00 | (32 * (v72 & 7));
        if ( (unsigned int)HalpUsbLegacyReadPCIConfig(0, v71, v73 | v74 | (32 * (v72 & 7)), (unsigned int)v80, 0, 2) == 0
          || (unsigned __int16)(v80[0] - 1) > 0xFFFDu )
        {
          break;
        }
        if ( (unsigned int)HalpUsbLegacyReadPCIConfig(0, v71, v70, (unsigned int)v80, 0, 16) == 0 )
          goto LABEL_127;
        BlpUsbLegacyDeviceHandoff(0, v71, v70, (unsigned int)v80, (__int64)&v84);
        if ( v72 != 0 )
          goto LABEL_127;
        if ( SLOBYTE(v80[7]) >= 0 )
          goto LABEL_128;
        v72 = 1;
      }
      if ( v72 == 0 )
        break;
LABEL_127:
      ++v72;
    }
    while ( (unsigned __int8)v72 < 8u );
LABEL_128:
    LOBYTE(v62) = v62 + 1;
  }
  while ( (unsigned __int8)v62 < 0x20u );
  if ( (unsigned int)++v71 <= 0xFF )
  {
    LOBYTE(v62) = 0;
    goto LABEL_119;
  }
  MemoryMap = v83;
  if ( v79 != nullptr )
    *v79 = HIDWORD(v84);
  *(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL)
                                               ^ ((unsigned __int8)v84 << 28))
                                              & 0x10000000;
  return (unsigned int)MemoryMap;
}


// ==================== 0x180011904: OslIsRunningInSecureKernel ====================
char __fastcall OslIsRunningInSecureKernel(_BYTE *a1)
{
  if ( a1 != nullptr )
    *a1 = 0;
  return 0;
}


// ==================== 0x180012fe0: OslVsmIsExtensionHosted ====================
bool __fastcall OslVsmIsExtensionHosted(int a1, const WCHAR *a2)
{
  UNICODE_STRING v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v6 = 0;
  v5 = 0;
  RtlInitUnicodeString(&v4, a2);
  return (int)ApiSetResolveToHost(a1, (unsigned int)&v4, 0, (unsigned int)&v6, (__int64)&v5) >= 0
      && v6 != 0
      && (_WORD)v5 != 0;
}


// ==================== 0x18001b364: OslpGetNightsWatchDesktopRegKeyState ====================
__int64 __fastcall OslpGetNightsWatchDesktopRegKeyState(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  __int64 v8; // r8
  const wchar_t *v9; // r9
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0;
  v14 = 0;
  v13 = 0;
  v3 = a1;
  v12 = 0;
  v11 = 0;
  result = OslGetCodeIntegrityCell(a1, &v10);
  if ( (int)result >= 0 )
  {
    result = OslGetSubkey(v3, v10, L"Policy", &v12);
    if ( (int)result >= 0 )
    {
      result = OslGetDWordValue(v3, v12, L"VerifiedAndReputablePolicyState", &v14);
      if ( (int)result >= 0 )
      {
        result = OslGetSubkey(v3, v10, L"Protected", &v11);
        if ( (int)result >= 0 )
        {
          result = OslGetDWordValue(v3, v11, L"VerifiedAndReputablePolicyStateMinValueSeen", &v13);
          if ( (int)result >= 0 )
          {
            v6 = v14;
            v7 = v13;
            if ( v14 > 2 || v13 <= 1 && v14 == 2 )
            {
              *a2 = v13;
              if ( v7 >= 3 )
                return 3221266435LL;
              v8 = v12;
              v9 = L"VerifiedAndReputablePolicyState";
            }
            else
            {
              *a2 = v14;
              if ( v6 >= v7 )
                return result;
              v8 = v11;
              v9 = L"VerifiedAndReputablePolicyStateMinValueSeen";
            }
            LOBYTE(v5) = 1;
            return OslHiveReadWriteDword(v3, v5, v8, v9, a2);
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001b478: OslpDisableNightsWatchDesktopRegKeyState ====================
__int64 __fastcall OslpDisableNightsWatchDesktopRegKeyState(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // [rsp+30h] [rbp-10h] BYREF
  int v6; // [rsp+58h] [rbp+18h] BYREF
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF

  v7 = 0;
  v8 = 0;
  v1 = a1;
  v5 = 0;
  v6 = 0;
  result = OslGetCodeIntegrityCell(a1, &v7);
  if ( (int)result >= 0 )
  {
    result = OslGetSubkey(v1, v7, L"Policy", &v8);
    if ( (int)result >= 0 )
    {
      LOBYTE(v3) = 1;
      result = OslHiveReadWriteDword(v1, v3, v8, L"VerifiedAndReputablePolicyState", &v6);
      if ( (int)result >= 0 )
      {
        result = OslGetSubkey(v1, v7, L"Protected", &v5);
        if ( (int)result >= 0 )
        {
          LOBYTE(v4) = 1;
          return OslHiveReadWriteDword(v1, v4, v5, L"VerifiedAndReputablePolicyStateMinValueSeen", &v6);
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001b5d8: OslpShouldIgnoreUnlockableSkuPolicy ====================
char __fastcall OslpShouldIgnoreUnlockableSkuPolicy(unsigned int a1, _BYTE *a2, char *a3)
{
  char v3; // bl
  __int64 ActiveState; // r12
  void *BootDevice; // rax
  __int64 v8; // rdx
  int v9; // edi
  int File; // edi
  int IsTestRootTrusted; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  int Subkey; // eax
  __int64 v15; // rdi
  int v17; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-18h] BYREF
  char v24; // [rsp+C0h] [rbp+50h] BYREF
  char v25; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  v19 = 0;
  v25 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  *(_OWORD *)v22 = 0;
  ActiveState = SIPolicyGetActiveState();
  v21 = ActiveState;
  v24 = 0;
  BootDevice = (void *)BlGetBootDevice();
  v9 = BlDeviceOpen(BootDevice);
  if ( v9 >= 0 )
  {
    File = SbLoadFile(0xFFFFFFFFLL, L"\\EFI\\Microsoft\\Boot\\Policies\\UnlockToken.pol", &v22[1], v22);
    if ( File >= 0 )
    {
      IsTestRootTrusted = SbIsTestRootTrusted(&v24);
      if ( IsTestRootTrusted >= 0 )
      {
        LOBYTE(v12) = v24;
        SbValidateSkuUnlockToken(v22[1], LODWORD(v22[0]), v12);
      }
    }
  }
  if ( v22[1] != 0 )
    BlMmFreePages(v22[1]);
  LOBYTE(v8) = 1;
  if ( (int)BlSecureBootGetNonVolatilePrivateVariable(L"Kernel_CI_SKU_UNLOCKED", v8, &v18, &v24) >= 0 )
  {
    v3 = 1;
    BlMmFreeHeap(v18);
    OslpDeleteWindowsLockdownPersistentStates(&qword_1802B7C30);
    goto LABEL_22;
  }
  if ( (unsigned __int8)OslpIsWinPEDevice() != 0 )
  {
LABEL_21:
    v3 = 1;
    goto LABEL_22;
  }
  LOBYTE(v13) = 1;
  if ( (int)SIPolicyIsSignedPolicyRequired(ActiveState, v13, &qword_1802B7C30, &v25, &v24) < 0 || v25 == 0 )
  {
    if ( (unsigned __int8)OslpIsCodeIntegrityManufacturingMode(a1) != 0 || (int)OslGetCodeIntegrityCell(a1, &v19) < 0 )
      goto LABEL_21;
    Subkey = OslGetSubkey(a1, v19, L"Policy", &v20);
    v15 = v20;
    if ( Subkey < 0 || (int)OslGetDWordValue(a1, v20, L"SkuPolicyRequired", &v17) < 0 || v17 == 0 )
    {
      if ( v15 != 0 && (int)OslGetDWordValue(a1, v15, L"WindowsLockdownTrialMode", &v17) >= 0 && v17 != 0 )
      {
        g_SIPolicyWinPolicyTrialMode = 1;
        goto LABEL_22;
      }
      goto LABEL_21;
    }
  }
LABEL_22:
  SIPolicyReleaseState(&v21);
  *a2 = v3 ^ 1;
  *a3 = v3;
  return v3;
}


// ==================== 0x18001b8b0: OslpShouldIgnoreUnlockableNightsWatchDesktopPolicy ====================
char __fastcall OslpShouldIgnoreUnlockableNightsWatchDesktopPolicy(_QWORD *a1, unsigned int a2, _BYTE *a3, char *a4)
{
  char v4; // bl
  __int64 ActiveState; // r15
  int v10; // esi
  int NightsWatchDesktopRegKeyState; // ebp
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0;
  v17 = 0;
  ActiveState = SIPolicyGetActiveState();
  v14 = ActiveState;
  if ( *a1 == 0x49AEFFF10283AC0FLL && a1[1] == 0xD6CA3031938AA1ADuLL )
  {
    v10 = 1;
  }
  else
  {
    if ( *a1 != 0x49AEFFF11283AC0FLL || a1[1] != 0xD6CA3031938AA1ADuLL )
      goto LABEL_16;
    v10 = 2;
  }
  NightsWatchDesktopRegKeyState = OslpGetNightsWatchDesktopRegKeyState(a2, &v17);
  if ( NightsWatchDesktopRegKeyState >= 0 && v17 != v10 )
  {
    v4 = 1;
    OslpDeleteWindowsLockdownPersistentStates(a1);
    goto LABEL_17;
  }
  if ( (unsigned __int8)OslpIsWinPEDevice() != 0
    || ((LOBYTE(v12) = 1, (int)SIPolicyIsSignedPolicyRequired(ActiveState, v12, a1, &v16, v15) < 0) || v16 == 0)
    && ((unsigned __int8)OslpIsCodeIntegrityManufacturingMode(a2) != 0 || NightsWatchDesktopRegKeyState < 0
                                                                       || v17 != v10) )
  {
LABEL_16:
    v4 = 1;
  }
LABEL_17:
  SIPolicyReleaseState(&v14);
  *a3 = v4 ^ 1;
  *a4 = v4;
  return v4;
}


// ==================== 0x18001b9d4: OslpShouldIgnoreUnlockableNightsWatchDesktopEnforcePolicy ====================
char __fastcall OslpShouldIgnoreUnlockableNightsWatchDesktopEnforcePolicy(unsigned int a1, _BYTE *a2, char *a3)
{
  return OslpShouldIgnoreUnlockableNightsWatchDesktopPolicy(&SiPolicyIDNightsWatchDesktop, a1, a2, a3);
}


// ==================== 0x18001b9f4: OslpShouldIgnoreUnlockableNightsWatchDesktopEvalPolicy ====================
char __fastcall OslpShouldIgnoreUnlockableNightsWatchDesktopEvalPolicy(unsigned int a1, _BYTE *a2, char *a3)
{
  return OslpShouldIgnoreUnlockableNightsWatchDesktopPolicy(&SiPolicyIDNightsWatchDesktopEval, a1, a2, a3);
}


// ==================== 0x18001c3d0: OslExecuteTransition ====================
void __noreturn OslExecuteTransition()
{
  __int64 PerformanceCounter; // rax
  __int64 v1; // rsi
  __int64 v2; // r8
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  int started; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  size_t v16; // [rsp+20h] [rbp-18h]

  PerformanceCounter = BlArchGetPerformanceCounter();
  v1 = OslLoaderBlock;
  v2 = 0;
  v3 = 1;
  for ( *(_QWORD *)(*(_QWORD *)(OslLoaderBlock + 240) + 200LL) = PerformanceCounter;
        (unsigned int)v2 < HiveTableEntries;
        v2 = (unsigned int)(v2 + 1) )
  {
    v4 = *(_QWORD *)(HiveTable + 8 * v2);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 4872);
      if ( (*(_DWORD *)(v4 + 4856) & 8) != 0 )
      {
        *(_QWORD *)(v5 + 104) = *(_QWORD *)(v4 + 112);
        *(_DWORD *)(v5 + 112) = *(_DWORD *)(v4 + 104);
        *(_QWORD *)(v5 + 120) = *(_QWORD *)(v4 + 136);
        *(_DWORD *)(v5 + 128) = *(_DWORD *)(v4 + 128);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(HiveTable + 8 * v2) + 4856LL) & 4) != 0 )
      {
        v6 = *(_QWORD *)(v1 + 240) + 312LL;
        v7 = *(_QWORD *)v6;
        if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
          __fastfail(3u);
        *(_QWORD *)v5 = v7;
        *(_QWORD *)(v5 + 8) = v6;
        *(_QWORD *)(v7 + 8) = v5;
        *(_QWORD *)v6 = v5;
      }
    }
  }
  LOBYTE(v2) = 1;
  BlIpmiLogCheckPoint(2, 0, v2);
  v8 = OslFwpKernelSetupPhase1(v1);
  if ( v8 >= 0 )
  {
    BlPlutonApplyImage();
    if ( OslIsTcbLaunchEnabled() )
    {
      started = BlImgStartBootApplication();
      v9 = 102;
      v8 = started;
      v3 = 2;
    }
    else
    {
      if ( OslIsHhrPrepare == 0 )
        BlArchKernelSetup();
      LOBYTE(v10) = 1;
      BlIpmiLogCheckPoint(3, 4, v10);
      v8 = VlpSetupLaunchPhase(v1);
      if ( v8 >= 0 )
      {
        LOBYTE(v12) = 1;
        BlIpmiLogCheckPoint(3, 5, v12);
        v13 = *(_QWORD *)(v1 + 240);
        v8 = 0;
        if ( (*(_DWORD *)(v13 + 132) & 0x200) == 0 )
          v8 = OslRevertHotPatches(v13 + 3784);
        if ( v8 >= 0 )
        {
          if ( Base != nullptr )
          {
            LOBYTE(v13) = 1;
            OslHcCanGetBootZeroedMemory(v13);
          }
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))RtlpFcUsageProviderSubscription)(1, 0, 0);
          OslPrepareDebugger(v1);
          BlIpmiLogCheckPoint(4, 0, 0);
          v14 = BlArchGetPerformanceCounter();
          v15 = OslEntryPoint;
          *(_QWORD *)(*(_QWORD *)(OslLoaderBlock + 240) + 208LL) = v14;
          OslArchTransferToKernel(v1, v15);
          v9 = 100;
          v3 = 0;
        }
        else
        {
          v9 = 105;
          v3 = 5;
        }
      }
      else
      {
        v9 = 104;
        v3 = 4;
      }
    }
  }
  else
  {
    v9 = 101;
  }
  BlIpmiLogCheckPoint(v9, (unsigned int)v8, 0);
  OslFatalErrorEx(21, v8, v3, 0, v16);
}


// ==================== 0x18001cfa0: OslpVsmValidateAndParseOemPkFirmwareUpdate ====================
__int64 __fastcall OslpVsmValidateAndParseOemPkFirmwareUpdate(
        unsigned __int16 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        unsigned int a5,
        _QWORD *a6,
        _DWORD *a7,
        _OWORD *a8)
{
  unsigned int v8; // r10d
  unsigned int v9; // r13d
  char v10; // r15
  void *v11; // r14
  __int16 v12; // r12
  _QWORD *v13; // rsi
  _DWORD *v14; // rdi
  char v15; // al
  int *v16; // r8
  char v17; // al
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  char v20; // al
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // al
  int TcgLogDigestAlgID; // eax
  char v26; // r11
  unsigned int v27; // r9d
  char v28; // al
  __int64 v29; // r9
  char v30; // al
  char v31; // al
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // al
  char v35; // al
  char v36; // al
  __int64 v37; // r9
  char v38; // al
  char v39; // al
  __int64 v40; // r9
  char v41; // al
  __int64 v42; // rcx
  void *Heap; // rax
  char v45; // al
  char v46; // al
  char v47; // al
  int v50; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int Current; // [rsp+3Ch] [rbp-CCh] BYREF
  void *Src; // [rsp+40h] [rbp-C8h] BYREF
  _WORD v53[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v54; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v55; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v56; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v57[32]; // [rsp+68h] [rbp-A0h] BYREF
  void **p_Src; // [rsp+88h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-78h]
  int *v60; // [rsp+98h] [rbp-70h]
  __int64 v61; // [rsp+A0h] [rbp-68h]
  const char *v62; // [rsp+A8h] [rbp-60h]
  __int64 v63; // [rsp+B0h] [rbp-58h]
  __int64 *v64; // [rsp+B8h] [rbp-50h]
  __int64 v65; // [rsp+C0h] [rbp-48h]
  unsigned int v66; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v67; // [rsp+CCh] [rbp-3Ch] BYREF
  int v68; // [rsp+D0h] [rbp-38h] BYREF
  int v69; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v70; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v71; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v72; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v75; // [rsp+100h] [rbp-8h]
  __int128 v76; // [rsp+110h] [rbp+8h] BYREF
  __int64 v77; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v78[4]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v79; // [rsp+148h] [rbp+40h]
  char v80[32]; // [rsp+158h] [rbp+50h] BYREF
  __int64 *v81; // [rsp+178h] [rbp+70h]
  int v82; // [rsp+180h] [rbp+78h]
  int v83; // [rsp+184h] [rbp+7Ch]
  int *v84; // [rsp+188h] [rbp+80h]
  int v85; // [rsp+190h] [rbp+88h]
  int v86; // [rsp+194h] [rbp+8Ch]
  int *v87; // [rsp+198h] [rbp+90h]
  int v88; // [rsp+1A0h] [rbp+98h]
  int v89; // [rsp+1A4h] [rbp+9Ch]
  _DWORD *v90; // [rsp+1A8h] [rbp+A0h]
  int v91; // [rsp+1B0h] [rbp+A8h]
  int v92; // [rsp+1B4h] [rbp+ACh]
  __int64 v93; // [rsp+1B8h] [rbp+B0h]
  _DWORD v94[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int *v95; // [rsp+1C8h] [rbp+C0h]
  int v96; // [rsp+1D0h] [rbp+C8h]
  int v97; // [rsp+1D4h] [rbp+CCh]
  unsigned __int16 **v98; // [rsp+1D8h] [rbp+D0h]
  int v99; // [rsp+1E0h] [rbp+D8h]
  int v100; // [rsp+1E4h] [rbp+DCh]
  int *v101; // [rsp+1E8h] [rbp+E0h]
  int v102; // [rsp+1F0h] [rbp+E8h]
  int v103; // [rsp+1F4h] [rbp+ECh]
  int *v104; // [rsp+1F8h] [rbp+F0h]
  int v105; // [rsp+200h] [rbp+F8h]
  int v106; // [rsp+204h] [rbp+FCh]
  int *v107; // [rsp+208h] [rbp+100h]
  int v108; // [rsp+210h] [rbp+108h]
  int v109; // [rsp+214h] [rbp+10Ch]
  char *v110; // [rsp+218h] [rbp+110h]
  int v111; // [rsp+220h] [rbp+118h]
  int v112; // [rsp+224h] [rbp+11Ch]
  __int128 *v113; // [rsp+228h] [rbp+120h]
  int v114; // [rsp+230h] [rbp+128h]
  int v115; // [rsp+234h] [rbp+12Ch]
  int *v116; // [rsp+238h] [rbp+130h]
  int v117; // [rsp+240h] [rbp+138h]
  int v118; // [rsp+244h] [rbp+13Ch]
  unsigned int *v119; // [rsp+248h] [rbp+140h]
  int v120; // [rsp+250h] [rbp+148h]
  int v121; // [rsp+254h] [rbp+14Ch]
  __int64 *v122; // [rsp+258h] [rbp+150h]
  int v123; // [rsp+260h] [rbp+158h]
  int v124; // [rsp+264h] [rbp+15Ch]
  __int64 *v125; // [rsp+268h] [rbp+160h]
  int v126; // [rsp+270h] [rbp+168h]
  int v127; // [rsp+274h] [rbp+16Ch]
  _WORD *v128; // [rsp+278h] [rbp+170h]
  int v129; // [rsp+280h] [rbp+178h]
  int v130; // [rsp+284h] [rbp+17Ch]
  __int128 *v131; // [rsp+288h] [rbp+180h]
  int v132; // [rsp+290h] [rbp+188h]
  int v133; // [rsp+294h] [rbp+18Ch]
  void **v134; // [rsp+298h] [rbp+190h]
  int v135; // [rsp+2A0h] [rbp+198h]
  int v136; // [rsp+2A4h] [rbp+19Ch]
  unsigned int *v137; // [rsp+2A8h] [rbp+1A0h]
  int v138; // [rsp+2B0h] [rbp+1A8h]
  int v139; // [rsp+2B4h] [rbp+1ACh]
  __int16 *v140; // [rsp+2B8h] [rbp+1B0h]
  int v141; // [rsp+2C0h] [rbp+1B8h]
  int v142; // [rsp+2C4h] [rbp+1BCh]
  unsigned __int16 *v143; // [rsp+308h] [rbp+200h] BYREF
  int v144; // [rsp+310h] [rbp+208h]

  v144 = a2;
  v143 = a1;
  v68 = -1;
  Current = 0;
  v79 = 0;
  v53[0] = 0;
  v67 = 0;
  v8 = 0;
  v66 = 0;
  v55 = 0;
  Src = nullptr;
  v9 = 0;
  LOWORD(v54) = 0;
  v10 = 0;
  v56 = 0;
  v11 = nullptr;
  v12 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  memset(v78, 0, sizeof(v78));
  if ( a1 == nullptr || a3 == 0 || (v13 = a6, a6 == nullptr) || (v14 = a7, a7 == nullptr) )
  {
    Current = 0xC000000D;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v47 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v47 = 0;
      }
      if ( v47 != 0 )
      {
        v50 = -1073741811;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 415;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F590A,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 415);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 415;
    goto LABEL_149;
  }
  if ( *(_QWORD *)(a3 + 72) == 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v15 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v15 = 0;
      }
      if ( v15 != 0 )
      {
        Src = (void *)0x1000000;
        p_Src = &Src;
        v59 = 8;
        v60 = &v54;
        v54 = 0;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 425;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5CA7,
          0,
          0,
          6,
          (__int64)v57);
        v8 = Current;
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 425, v8);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v54 = 425;
LABEL_13:
    v16 = &v54;
LABEL_150:
    BlBsdLogEntry(1, 55, v16);
    BlBsdLogEntry(1, 55, &Current);
    goto LABEL_151;
  }
  if ( a5 < 0x30 )
  {
    Current = 0xC000000D;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v17 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v17 = 0;
      }
      if ( v17 != 0 )
      {
        v54 = -1073741811;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v54;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 431;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5C62,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 431);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v54 = 431;
    goto LABEL_13;
  }
  v18 = a4[1];
  v19 = a4[2];
  v74 = *a4;
  v75 = v18;
  v76 = v19;
  if ( (_QWORD)v74 != 0x20202054465050LL )
  {
    Current = 0xC000000D;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v20 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v20 = 0;
      }
      if ( v20 != 0 )
      {
        v54 = -1073741811;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v54;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 442;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5E8A,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 442);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v54 = 442;
    goto LABEL_13;
  }
  if ( (_DWORD)v75 != a5
    || WORD4(v74) != 2
    || WORD5(v74) == 0
    || DWORD1(v75) != 1
    || HIDWORD(v74) < 0x30
    || HIDWORD(v74) > (unsigned int)v75
    || *((_QWORD *)&v75 + 1) == 0 )
  {
    Current = 0xC000000D;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v46 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v46 = 0;
      }
      if ( v46 != 0 )
      {
        v50 = -1073741811;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 455;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F58C5,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 455);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 455;
    goto LABEL_149;
  }
  if ( (__int128 *)((char *)a4 + HIDWORD(v74)) < a4 )
  {
    Current = 0xC0000095;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v45 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v45 = 0;
      }
      if ( v45 != 0 )
      {
        v50 = -1073741675;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 464;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5F14,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 464);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 464;
    goto LABEL_149;
  }
  v9 = a5 - HIDWORD(v74);
  v21 = PpfEvtLogIteratorInitialize((char *)a4 + HIDWORD(v74), a5 - HIDWORD(v74), v78, (char *)v53 + 1);
  Current = v21;
  v23 = (unsigned int)v21;
  if ( v21 < 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v24 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v24 = 0;
      }
      if ( v24 != 0 )
      {
        v54 = v23;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v54;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 476;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F52A8,
          0,
          0,
          6,
          (__int64)v57);
        v23 = Current;
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 476, v23);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v54 = 476;
    goto LABEL_13;
  }
  TcgLogDigestAlgID = SipaGetTcgLogDigestAlgID(&v54, &v56, v22, (unsigned int)v21);
  v27 = TcgLogDigestAlgID & 0xAFFFFFFF | 0x40000000;
  Current = v27;
  if ( TcgLogDigestAlgID < 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v28 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v28 = v26;
      }
      if ( v28 != 0 )
      {
        v50 = v27;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 488;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5880,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 488);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 488;
    BlBsdLogEntry(1, 55, &v50);
    BlBsdLogEntry(1, 55, &Current);
    v12 = v54;
    goto LABEL_151;
  }
  v12 = v54;
  Current = PpfEvtLogIteratorSetPreferredHashAlgID(v78, (unsigned __int16)v54);
  v29 = Current;
  if ( (Current & 0x80000000) != 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v30 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v30 = 0;
      }
      if ( v30 != 0 )
      {
        v50 = Current;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 496;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5CEC,
          0,
          0,
          6,
          (__int64)v57);
        v29 = Current;
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 496, v29);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 496;
    goto LABEL_149;
  }
  if ( HIBYTE(v53[0]) == 0 )
  {
    Current = 0xC0000272;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v31 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v31 = 0;
      }
      if ( v31 != 0 )
      {
        v50 = -1073741198;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 506;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5A00,
          0,
          0,
          6,
          (__int64)v57);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 506);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 506;
    goto LABEL_149;
  }
  Current = PpfEvtLogIteratorGetCurrent(
              (unsigned int)v78,
              (unsigned int)&v68,
              (unsigned int)&v67,
              (unsigned int)&Src,
              (__int64)&v66,
              (__int64)&v55);
  v33 = Current;
  if ( (Current & 0x80000000) == 0 )
  {
    v11 = Src;
    if ( Src == nullptr )
    {
      Current = 0xC000000D;
      if ( (unsigned int)dword_180315B60 > 4 )
      {
        if ( (qword_180315B70 & 0x400000000000LL) == 0
          || (v35 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
        {
          v35 = 0;
        }
        if ( v35 != 0 )
        {
          v50 = -1073741811;
          p_Src = &Src;
          Src = (void *)0x1000000;
          v60 = &v50;
          v59 = 8;
          v64 = &v55;
          v61 = 4;
          v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
          v63 = 43;
          v55 = 524;
          v65 = 8;
          tlgWriteTransfer_BlLogEtwWriteTransfer(
            (unsigned int)&dword_180315B60,
            (unsigned int)&unk_1802F57F6,
            0,
            0,
            6,
            (__int64)v57);
        }
      }
      BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 524);
      Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
      BlBsdLogEntry(1, 55, &Src);
      BlBsdLogEntry(1, 55, Src);
      v50 = 524;
      goto LABEL_149;
    }
    if ( v68 != 7 )
    {
      Current = 0xC0000272;
      if ( (unsigned int)dword_180315B60 > 4 )
      {
        if ( (qword_180315B70 & 0x400000000000LL) == 0
          || (v36 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
        {
          v36 = 0;
        }
        if ( v36 != 0 )
        {
          v50 = -1073741198;
          p_Src = &Src;
          Src = (void *)0x1000000;
          v60 = &v50;
          v59 = 8;
          v64 = &v55;
          v61 = 4;
          v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
          v63 = 43;
          v55 = 530;
          v65 = 8;
          tlgWriteTransfer_BlLogEtwWriteTransfer(
            (unsigned int)&dword_180315B60,
            (unsigned int)&unk_1802F5D76,
            0,
            0,
            6,
            (__int64)v57);
        }
      }
      BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 530);
      Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
      BlBsdLogEntry(1, 55, &Src);
      BlBsdLogEntry(1, 55, Src);
      v50 = 530;
      goto LABEL_149;
    }
    Current = PpfEvtLogIteratorTryGetNext(v78, v53, v32, Current);
    v37 = Current;
    if ( (Current & 0x80000000) == 0 )
    {
      v10 = v53[0];
      if ( LOBYTE(v53[0]) != 0 )
      {
        Current = 0xC000000D;
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v39 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v39 = 0;
          }
          if ( v39 != 0 )
          {
            v50 = -1073741811;
            p_Src = &Src;
            Src = (void *)0x1000000;
            v60 = &v50;
            v59 = 8;
            v64 = &v55;
            v61 = 4;
            v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
            v63 = 43;
            v55 = 546;
            v65 = 8;
            tlgWriteTransfer_BlLogEtwWriteTransfer(
              (unsigned int)&dword_180315B60,
              (unsigned int)&unk_1802F576C,
              0,
              0,
              6,
              (__int64)v57);
          }
        }
        BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 546);
        Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        BlBsdLogEntry(1, 55, &Src);
        BlBsdLogEntry(1, 55, Src);
        v50 = 546;
      }
      else
      {
        Current = BlValidateOemPkEvent(v67, v55, v66, Current);
        v40 = Current;
        if ( (Current & 0x80000000) == 0 )
        {
          v42 = WORD1(v79);
          *v14 = WORD1(v79);
          Heap = (void *)BlMmAllocateHeap(v42);
          *v13 = Heap;
          if ( Heap != nullptr )
          {
            memmove(Heap, v11, (unsigned int)*v14);
            *a8 = v76;
            goto LABEL_151;
          }
          Current = 0xC0000017;
          if ( (unsigned int)dword_180315B60 > 4
            && (qword_180315B70 & 0x400000000000LL) != 0
            && (qword_180315B78 & 0x400000000000LL) == qword_180315B78 )
          {
            p_Src = &Src;
            v60 = &v50;
            v64 = &v55;
            v59 = 8;
            v50 = -1073741801;
            v65 = 8;
            Src = (void *)0x1000000;
            v61 = 4;
            v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
            v63 = 43;
            v55 = 564;
            tlgWriteTransfer_BlLogEtwWriteTransfer(
              (unsigned int)&dword_180315B60,
              (unsigned int)&unk_1802F5A45,
              0,
              0,
              6,
              (__int64)v57);
          }
          BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 564);
          Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
          BlBsdLogEntry(1, 55, &Src);
          BlBsdLogEntry(1, 55, Src);
          v50 = 564;
        }
        else
        {
          if ( (unsigned int)dword_180315B60 > 4 )
          {
            if ( (qword_180315B70 & 0x400000000000LL) == 0
              || (v41 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
            {
              v41 = 0;
            }
            if ( v41 != 0 )
            {
              v50 = Current;
              p_Src = &Src;
              Src = (void *)0x1000000;
              v60 = &v50;
              v59 = 8;
              v64 = &v55;
              v61 = 4;
              v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
              v63 = 43;
              v55 = 555;
              v65 = 8;
              tlgWriteTransfer_BlLogEtwWriteTransfer(
                (unsigned int)&dword_180315B60,
                (unsigned int)&unk_1802F594F,
                0,
                0,
                6,
                (__int64)v57);
              v40 = Current;
            }
          }
          BlLogString(
            L"function: %hs, line %d, status:0x%08x\n\r",
            "OslpVsmValidateAndParseOemPkFirmwareUpdate",
            555,
            v40);
          Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
          BlBsdLogEntry(1, 55, &Src);
          BlBsdLogEntry(1, 55, Src);
          v50 = 555;
        }
      }
LABEL_149:
      v16 = &v50;
      goto LABEL_150;
    }
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v38 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v38 = 0;
      }
      if ( v38 != 0 )
      {
        v50 = Current;
        p_Src = &Src;
        Src = (void *)0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v55;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v55 = 540;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F514F,
          0,
          0,
          6,
          (__int64)v57);
        v37 = Current;
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 540, v37);
    Src = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &Src);
    BlBsdLogEntry(1, 55, Src);
    v50 = 540;
    BlBsdLogEntry(1, 55, &v50);
    BlBsdLogEntry(1, 55, &Current);
    v10 = v53[0];
  }
  else
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v34 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v34 = 0;
      }
      if ( v34 != 0 )
      {
        v50 = Current;
        p_Src = (void **)&v55;
        v55 = 0x1000000;
        v60 = &v50;
        v59 = 8;
        v64 = &v73;
        v61 = 4;
        v62 = "OslpVsmValidateAndParseOemPkFirmwareUpdate";
        v63 = 43;
        v73 = 518;
        v65 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F57B1,
          0,
          0,
          6,
          (__int64)v57);
        v33 = Current;
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmValidateAndParseOemPkFirmwareUpdate", 518, v33);
    v55 = (__int64)"OslpVsmValidateAndParseOemPkFirmwareUpdate";
    BlBsdLogEntry(1, 55, &v55);
    BlBsdLogEntry(1, 55, v55);
    v50 = 518;
    BlBsdLogEntry(1, 55, &v50);
    BlBsdLogEntry(1, 55, &Current);
    v11 = Src;
  }
LABEL_151:
  if ( (unsigned int)dword_180315B60 > 4
    && (qword_180315B70 & 0x400000000000LL) != 0
    && (qword_180315B78 & 0x400000000000LL) == qword_180315B78 )
  {
    v83 = 0;
    v86 = 0;
    v89 = 0;
    v92 = 0;
    v94[1] = 0;
    v97 = 0;
    v100 = 0;
    v103 = 0;
    v106 = 0;
    v109 = 0;
    v112 = 0;
    v115 = 0;
    v118 = 0;
    v121 = 0;
    v81 = &v77;
    v50 = Current;
    v84 = &v50;
    v69 = v144;
    v87 = &v69;
    v90 = v94;
    v93 = *((_QWORD *)v143 + 1);
    v94[0] = *v143;
    v95 = &v70;
    LOBYTE(v143) = HIBYTE(v53[0]);
    v98 = &v143;
    v71 = v67;
    v101 = (int *)&v71;
    v72 = v66;
    v104 = (int *)&v72;
    v107 = &v68;
    v110 = (char *)v53 + 1;
    v113 = &v74;
    LOWORD(v54) = WORD4(v74);
    v116 = &v54;
    LOWORD(v66) = WORD5(v74);
    v119 = &v66;
    LODWORD(v73) = HIDWORD(v74);
    v77 = 0x1000000;
    v82 = 8;
    v85 = 4;
    v88 = 4;
    v91 = 2;
    v70 = v9;
    v96 = 4;
    v99 = 1;
    v102 = 4;
    v105 = 4;
    v108 = 4;
    HIBYTE(v53[0]) = v10;
    v111 = 1;
    v114 = 8;
    v117 = 2;
    v120 = 2;
    v124 = 0;
    v127 = 0;
    v130 = 0;
    v133 = 0;
    v136 = 0;
    v139 = 0;
    v142 = 0;
    v122 = &v73;
    LODWORD(v55) = v75;
    v125 = &v55;
    LOBYTE(v53[0]) = BYTE4(v75);
    v128 = v53;
    v131 = &v76;
    LODWORD(Src) = DWORD2(v75);
    v134 = &Src;
    v137 = &v67;
    v140 = &v56;
    v138 = 2;
    v141 = 2;
    v123 = 4;
    v126 = 4;
    v129 = 1;
    v132 = 16;
    v135 = 4;
    LOWORD(v67) = v12;
    tlgWriteTransfer_BlLogEtwWriteTransfer(
      (unsigned int)&dword_180315B60,
      (unsigned int)&unk_1802F5542,
      0,
      0,
      23,
      (__int64)v80);
  }
  if ( v11 != nullptr )
    BlMmFreeHeap(v11);
  return Current;
}


// ==================== 0x18001e988: OslpVsmSealToFirmwareUpdateMeasurement ====================
__int64 __fastcall OslpVsmSealToFirmwareUpdateMeasurement(unsigned __int16 *a1, int a2, __int64 a3)
{
  unsigned __int16 *v3; // r15
  char v7; // si
  __int64 v8; // rdx
  __int64 v9; // r9
  char v10; // al
  __int64 v11; // r9
  char v12; // al
  int v13; // ecx
  unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // al
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  char v29; // al
  __int64 v30; // r9
  char v31; // al
  __int64 v32; // r9
  char v33; // al
  __int64 v34; // r9
  char v35; // al
  char v36; // al
  char v37; // al
  unsigned __int16 *v38; // rax
  char v39; // al
  int v40; // edi
  _WORD *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ecx
  _WORD *v45; // rcx
  __int64 v46; // rdx
  int v47; // edx
  _WORD *v48; // rcx
  int v50; // [rsp+70h] [rbp-90h] BYREF
  unsigned int FirmwareBinaryPath; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  char v54; // [rsp+88h] [rbp-78h] BYREF
  char v55; // [rsp+89h] [rbp-77h] BYREF
  char v56; // [rsp+8Ah] [rbp-76h] BYREF
  char v57; // [rsp+8Bh] [rbp-75h] BYREF
  _BYTE v58[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v59; // [rsp+B0h] [rbp-50h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  int *v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  const char *v63; // [rsp+D0h] [rbp-30h]
  __int64 v64; // [rsp+D8h] [rbp-28h]
  __int64 *v65; // [rsp+E0h] [rbp-20h]
  __int64 v66; // [rsp+E8h] [rbp-18h]
  int v67; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v68; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v69; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v70; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v71; // [rsp+108h] [rbp+8h] BYREF
  int v72; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v73; // [rsp+110h] [rbp+10h] BYREF
  __int128 *v74; // [rsp+118h] [rbp+18h] BYREF
  unsigned int *v75; // [rsp+120h] [rbp+20h] BYREF
  __int128 v76; // [rsp+128h] [rbp+28h] BYREF
  __int64 v77; // [rsp+138h] [rbp+38h] BYREF
  __m128i v78; // [rsp+140h] [rbp+40h] BYREF
  char v79[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v80; // [rsp+170h] [rbp+70h]
  __int64 v81; // [rsp+178h] [rbp+78h]
  unsigned int *v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  int *v84; // [rsp+190h] [rbp+90h]
  __int64 v85; // [rsp+198h] [rbp+98h]
  _DWORD *v86; // [rsp+1A0h] [rbp+A0h]
  __int64 v87; // [rsp+1A8h] [rbp+A8h]
  __int64 v88; // [rsp+1B0h] [rbp+B0h]
  _DWORD v89[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v90; // [rsp+1C0h] [rbp+C0h]
  __int64 v91; // [rsp+1C8h] [rbp+C8h]
  __int64 v92; // [rsp+1D0h] [rbp+D0h]
  _DWORD v93[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  int *v94; // [rsp+1E0h] [rbp+E0h]
  __int64 v95; // [rsp+1E8h] [rbp+E8h]
  __int64 v96; // [rsp+1F0h] [rbp+F0h]
  int v97; // [rsp+1F8h] [rbp+F8h]
  int v98; // [rsp+1FCh] [rbp+FCh]
  int *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  __int64 *v101; // [rsp+210h] [rbp+110h]
  __int64 v102; // [rsp+218h] [rbp+118h]
  char *v103; // [rsp+220h] [rbp+120h]
  __int64 v104; // [rsp+228h] [rbp+128h]
  char *v105; // [rsp+230h] [rbp+130h]
  __int64 v106; // [rsp+238h] [rbp+138h]
  char *v107; // [rsp+240h] [rbp+140h]
  __int64 v108; // [rsp+248h] [rbp+148h]
  char *v109; // [rsp+250h] [rbp+150h]
  __int64 v110; // [rsp+258h] [rbp+158h]
  __int64 *v111; // [rsp+260h] [rbp+160h]
  __int64 v112; // [rsp+268h] [rbp+168h]
  _DWORD *v113; // [rsp+270h] [rbp+170h]
  __int64 v114; // [rsp+278h] [rbp+178h]
  __int64 v115; // [rsp+280h] [rbp+180h]
  _DWORD v116[2]; // [rsp+288h] [rbp+188h] BYREF
  _WORD *v117; // [rsp+290h] [rbp+190h]
  int v118; // [rsp+298h] [rbp+198h]
  int v119; // [rsp+29Ch] [rbp+19Ch]
  _WORD *v120; // [rsp+2A0h] [rbp+1A0h]
  int v121; // [rsp+2A8h] [rbp+1A8h]
  int v122; // [rsp+2ACh] [rbp+1ACh]
  _WORD *v123; // [rsp+2B0h] [rbp+1B0h]
  int v124; // [rsp+2B8h] [rbp+1B8h]
  int v125; // [rsp+2BCh] [rbp+1BCh]
  __m128i *v126; // [rsp+2C0h] [rbp+1C0h]
  __int64 v127; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v128[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v129; // [rsp+2F0h] [rbp+1F0h] BYREF
  __m128i v130; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v131[80]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v132[128]; // [rsp+360h] [rbp+260h] BYREF
  char v133; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v134; // [rsp+400h] [rbp+300h] BYREF
  char v135; // [rsp+408h] [rbp+308h] BYREF

  v3 = (unsigned __int16 *)&v129;
  v70 = 0;
  v68 = 0;
  v129 = 0;
  v76 = 0;
  memset(v131, 0, 0x44u);
  v75 = nullptr;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  v78 = 0;
  v7 = 0;
  v67 = 0;
  memset(v132, 0, 0x50u);
  v74 = nullptr;
  v69 = 0;
  memset(v128, 0, sizeof(v128));
  if ( a1 != nullptr && a3 != 0 )
  {
    v8 = *(_QWORD *)(a3 + 72);
    if ( v8 != 0 )
    {
      FirmwareBinaryPath = OslpGetFirmwareBinaryPath(a1, v8, &v76);
      v11 = FirmwareBinaryPath;
      if ( (FirmwareBinaryPath & 0x80000000) == 0 )
      {
        v13 = *(_DWORD *)(a3 + 40);
        if ( v13 == -1 || (v14 = *(unsigned __int16 **)(a3 + 48)) == nullptr )
        {
          v13 = a2;
          v14 = a1;
        }
        FirmwareBinaryPath = BlImgVsmLostPkValidateUpdatePackage(
                               v13,
                               *((_QWORD *)v14 + 1),
                               DWORD2(v76),
                               *(_QWORD *)(a3 + 56),
                               (__int64)&v74,
                               (__int64)&v69);
        v15 = FirmwareBinaryPath;
        if ( (FirmwareBinaryPath & 0x80000000) == 0 )
        {
          FirmwareBinaryPath = OslpVsmValidateAndParseOemPkFirmwareUpdate(a1, a2, a3, v74, v69, &v70, &v68, &v78);
          v19 = FirmwareBinaryPath;
          if ( (FirmwareBinaryPath & 0x80000000) == 0 )
          {
            FirmwareBinaryPath = OslpValidateFimwareUpdateEsrt(&v78, v17, v18, FirmwareBinaryPath);
            v23 = FirmwareBinaryPath;
            if ( (FirmwareBinaryPath & 0x80000000) == 0 )
            {
              FirmwareBinaryPath = BlVsmKeysInitializeVsmKeysUnsealSubstatusStruct(v132, v21, v22, FirmwareBinaryPath);
              v28 = FirmwareBinaryPath;
              if ( (FirmwareBinaryPath & 0x80000000) == 0 )
              {
                if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(
                                     v26,
                                     v25,
                                     v27,
                                     FirmwareBinaryPath) != 0
                  && (int)VsmProvisionLKeyPkgIdTpmCounter() >= 0 )
                {
                  v7 = 1;
                  FirmwareBinaryPath = 0xC0000002;
                  goto LABEL_99;
                }
                FirmwareBinaryPath = BlVsmKeysReadAndUnsealLKeyPkgEx(
                                       (unsigned int)L"VsmLocalKey2",
                                       (unsigned int)L"VsmLocalKeyProtector",
                                       (unsigned int)L"VsmLocalKeyKickbackProtector",
                                       0,
                                       (__int64)&v75,
                                       (__int64)&v133,
                                       (__int64)&v134,
                                       (__int64)&v135,
                                       (__int64)&v67,
                                       (__int64)v128,
                                       0,
                                       0,
                                       0,
                                       (__int64)v132);
                v30 = FirmwareBinaryPath;
                if ( (FirmwareBinaryPath & 0x80000000) == 0 )
                {
                  if ( v67 != 0 )
                  {
                    FirmwareBinaryPath = BlCalculateCustomOemPkCodeIntegrityPcr(v68, v70, v131, FirmwareBinaryPath);
                    v34 = FirmwareBinaryPath;
                    if ( (FirmwareBinaryPath & 0x80000000) == 0 )
                    {
                      FirmwareBinaryPath = I_CreateSealedEncryptionKeyStoreInUefi(
                                             (unsigned int)L"VsmLocalKeyLostOemPkProtector",
                                             (unsigned int)v128,
                                             v67,
                                             (unsigned int)v131,
                                             0,
                                             0,
                                             0);
                      if ( (FirmwareBinaryPath & 0x80000000) == 0 )
                        goto LABEL_99;
                      if ( (unsigned int)dword_180315B60 > 4 )
                      {
                        if ( (qword_180315B70 & 0x400000000000LL) == 0
                          || (v36 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                        {
                          v36 = 0;
                        }
                        if ( v36 != 0 )
                        {
                          v52 = 0x1000000;
                          v59 = &v52;
                          v50 = FirmwareBinaryPath;
                          v60 = 8;
                          v61 = &v50;
                          v62 = 4;
                          v65 = &v53;
                          v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                          v64 = 39;
                          v53 = 849;
                          v66 = 8;
                          tlgWriteTransfer_BlLogEtwWriteTransfer(
                            (unsigned int)&dword_180315B60,
                            (unsigned int)&unk_1802F5ACF,
                            0,
                            0,
                            6,
                            (__int64)v58);
                        }
                      }
                      BlLogString(
                        L"function: %hs, line %d, status:0x%08x\n\r",
                        "OslpVsmSealToFirmwareUpdateMeasurement",
                        849,
                        FirmwareBinaryPath);
                      v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
                      BlBsdLogEntry(1, 55, &v52);
                      BlBsdLogEntry(1, 55, v52);
                      v50 = 849;
                    }
                    else
                    {
                      if ( (unsigned int)dword_180315B60 > 4 )
                      {
                        if ( (qword_180315B70 & 0x400000000000LL) == 0
                          || (v35 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                        {
                          v35 = 0;
                        }
                        if ( v35 != 0 )
                        {
                          v50 = FirmwareBinaryPath;
                          v59 = &v52;
                          v52 = 0x1000000;
                          v61 = &v50;
                          v60 = 8;
                          v65 = &v53;
                          v62 = 4;
                          v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                          v64 = 39;
                          v53 = 831;
                          v66 = 8;
                          tlgWriteTransfer_BlLogEtwWriteTransfer(
                            (unsigned int)&dword_180315B60,
                            (unsigned int)&unk_1802F5C1D,
                            0,
                            0,
                            6,
                            (__int64)v58);
                          v34 = FirmwareBinaryPath;
                        }
                      }
                      BlLogString(
                        L"function: %hs, line %d, status:0x%08x\n\r",
                        "OslpVsmSealToFirmwareUpdateMeasurement",
                        831,
                        v34);
                      v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
                      BlBsdLogEntry(1, 55, &v52);
                      BlBsdLogEntry(1, 55, v52);
                      v50 = 831;
                    }
                  }
                  else
                  {
                    v32 = 0;
                    FirmwareBinaryPath = 0;
                    if ( (unsigned int)dword_180315B60 > 4 )
                    {
                      if ( (qword_180315B70 & 0x400000000000LL) == 0
                        || (v33 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                      {
                        v33 = 0;
                      }
                      if ( v33 != 0 )
                      {
                        v52 = 0x1000000;
                        v59 = &v52;
                        v60 = 8;
                        v61 = &v50;
                        v50 = 0;
                        v65 = &v53;
                        v62 = 4;
                        v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                        v64 = 39;
                        v53 = 822;
                        v66 = 8;
                        tlgWriteTransfer_BlLogEtwWriteTransfer(
                          (unsigned int)&dword_180315B60,
                          (unsigned int)&unk_1802F51D9,
                          0,
                          0,
                          6,
                          (__int64)v58);
                        v32 = FirmwareBinaryPath;
                      }
                    }
                    BlLogString(
                      L"function: %hs, line %d, status:0x%08x\n\r",
                      "OslpVsmSealToFirmwareUpdateMeasurement",
                      822,
                      v32);
                    v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
                    BlBsdLogEntry(1, 55, &v52);
                    BlBsdLogEntry(1, 55, v52);
                    v50 = 822;
                  }
                  BlBsdLogEntry(1, 55, &v50);
                  BlBsdLogEntry(1, 55, &FirmwareBinaryPath);
                }
                else
                {
                  if ( (unsigned int)dword_180315B60 > 4 )
                  {
                    if ( (qword_180315B70 & 0x400000000000LL) == 0
                      || (v31 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                    {
                      v31 = 0;
                    }
                    if ( v31 != 0 )
                    {
                      v50 = FirmwareBinaryPath;
                      v59 = &v52;
                      v52 = 0x1000000;
                      v61 = &v50;
                      v60 = 8;
                      v65 = &v53;
                      v62 = 4;
                      v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                      v64 = 39;
                      v53 = 800;
                      v66 = 8;
                      tlgWriteTransfer_BlLogEtwWriteTransfer(
                        (unsigned int)&dword_180315B60,
                        (unsigned int)&unk_1802F5ECF,
                        0,
                        0,
                        6,
                        (__int64)v58);
                      v30 = FirmwareBinaryPath;
                    }
                  }
                  BlLogString(
                    L"function: %hs, line %d, status:0x%08x\n\r",
                    "OslpVsmSealToFirmwareUpdateMeasurement",
                    800,
                    v30);
                  v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
                  BlBsdLogEntry(1, 55, &v52);
                  BlBsdLogEntry(1, 55, v52);
                  v50 = 800;
                  BlBsdLogEntry(1, 55, &v50);
                  BlBsdLogEntry(1, 55, &FirmwareBinaryPath);
                  FirmwareBinaryPath = 0;
                }
                v7 = 0;
                goto LABEL_99;
              }
              if ( (unsigned int)dword_180315B60 > 4 )
              {
                if ( (qword_180315B70 & 0x400000000000LL) == 0
                  || (v29 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                {
                  v29 = 0;
                }
                if ( v29 != 0 )
                {
                  v50 = FirmwareBinaryPath;
                  v59 = &v52;
                  v52 = 0x1000000;
                  v61 = &v50;
                  v60 = 8;
                  v65 = &v53;
                  v62 = 4;
                  v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                  v64 = 39;
                  v53 = 758;
                  v66 = 8;
                  tlgWriteTransfer_BlLogEtwWriteTransfer(
                    (unsigned int)&dword_180315B60,
                    (unsigned int)&unk_1802F5DBB,
                    0,
                    0,
                    6,
                    (__int64)v58);
                  v28 = FirmwareBinaryPath;
                }
              }
              BlLogString(
                L"function: %hs, line %d, status:0x%08x\n\r",
                "OslpVsmSealToFirmwareUpdateMeasurement",
                758,
                v28);
              v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
              BlBsdLogEntry(1, 55, &v52);
              BlBsdLogEntry(1, 55, v52);
              v50 = 758;
            }
            else
            {
              if ( (unsigned int)dword_180315B60 > 4 )
              {
                if ( (qword_180315B70 & 0x400000000000LL) == 0
                  || (v24 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
                {
                  v24 = 0;
                }
                if ( v24 != 0 )
                {
                  v50 = FirmwareBinaryPath;
                  v59 = &v52;
                  v52 = 0x1000000;
                  v61 = &v50;
                  v60 = 8;
                  v65 = &v53;
                  v62 = 4;
                  v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                  v64 = 39;
                  v53 = 752;
                  v66 = 8;
                  tlgWriteTransfer_BlLogEtwWriteTransfer(
                    (unsigned int)&dword_180315B60,
                    (unsigned int)&unk_1802F5194,
                    0,
                    0,
                    6,
                    (__int64)v58);
                  v23 = FirmwareBinaryPath;
                }
              }
              BlLogString(
                L"function: %hs, line %d, status:0x%08x\n\r",
                "OslpVsmSealToFirmwareUpdateMeasurement",
                752,
                v23);
              v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
              BlBsdLogEntry(1, 55, &v52);
              BlBsdLogEntry(1, 55, v52);
              v50 = 752;
            }
          }
          else
          {
            if ( (unsigned int)dword_180315B60 > 4 )
            {
              if ( (qword_180315B70 & 0x400000000000LL) == 0
                || (v20 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
              {
                v20 = 0;
              }
              if ( v20 != 0 )
              {
                v50 = FirmwareBinaryPath;
                v59 = &v52;
                v52 = 0x1000000;
                v61 = &v50;
                v60 = 8;
                v65 = &v53;
                v62 = 4;
                v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
                v64 = 39;
                v53 = 741;
                v66 = 8;
                tlgWriteTransfer_BlLogEtwWriteTransfer(
                  (unsigned int)&dword_180315B60,
                  (unsigned int)&unk_1802F5727,
                  0,
                  0,
                  6,
                  (__int64)v58);
                v19 = FirmwareBinaryPath;
              }
            }
            BlLogString(
              L"function: %hs, line %d, status:0x%08x\n\r",
              "OslpVsmSealToFirmwareUpdateMeasurement",
              741,
              v19);
            v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
            BlBsdLogEntry(1, 55, &v52);
            BlBsdLogEntry(1, 55, v52);
            v50 = 741;
          }
        }
        else
        {
          if ( (unsigned int)dword_180315B60 > 4 )
          {
            if ( (qword_180315B70 & 0x400000000000LL) == 0
              || (v16 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
            {
              v16 = 0;
            }
            if ( v16 != 0 )
            {
              v50 = FirmwareBinaryPath;
              v59 = &v52;
              v52 = 0x1000000;
              v61 = &v50;
              v60 = 8;
              v65 = &v53;
              v62 = 4;
              v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
              v64 = 39;
              v53 = 723;
              v66 = 8;
              tlgWriteTransfer_BlLogEtwWriteTransfer(
                (unsigned int)&dword_180315B60,
                (unsigned int)&unk_1802F54B8,
                0,
                0,
                6,
                (__int64)v58);
              v15 = FirmwareBinaryPath;
            }
          }
          BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmSealToFirmwareUpdateMeasurement", 723, v15);
          v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
          BlBsdLogEntry(1, 55, &v52);
          BlBsdLogEntry(1, 55, v52);
          v50 = 723;
        }
      }
      else
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v12 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v12 = 0;
          }
          if ( v12 != 0 )
          {
            v50 = FirmwareBinaryPath;
            v59 = &v52;
            v52 = 0x1000000;
            v61 = &v50;
            v60 = 8;
            v65 = &v53;
            v62 = 4;
            v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
            v64 = 39;
            v53 = 689;
            v66 = 8;
            tlgWriteTransfer_BlLogEtwWriteTransfer(
              (unsigned int)&dword_180315B60,
              (unsigned int)&unk_1802F583B,
              0,
              0,
              6,
              (__int64)v58);
            v11 = FirmwareBinaryPath;
          }
        }
        BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmSealToFirmwareUpdateMeasurement", 689, v11);
        v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
        BlBsdLogEntry(1, 55, &v52);
        BlBsdLogEntry(1, 55, v52);
        v50 = 689;
      }
    }
    else
    {
      v9 = 0;
      FirmwareBinaryPath = 0;
      if ( (unsigned int)dword_180315B60 > 4 )
      {
        if ( (qword_180315B70 & 0x400000000000LL) == 0
          || (v10 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
        {
          v10 = 0;
        }
        if ( v10 != 0 )
        {
          v62 = 4;
          v59 = &v52;
          v52 = 0x1000000;
          v61 = &v50;
          v60 = 8;
          v65 = &v53;
          v50 = 0;
          v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
          v64 = 39;
          v53 = 680;
          v66 = 8;
          tlgWriteTransfer_BlLogEtwWriteTransfer(
            (unsigned int)&dword_180315B60,
            (unsigned int)&unk_1802F5E45,
            0,
            0,
            6,
            (__int64)v58);
          v9 = FirmwareBinaryPath;
        }
      }
      BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmSealToFirmwareUpdateMeasurement", 680, v9);
      v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
      BlBsdLogEntry(1, 55, &v52);
      BlBsdLogEntry(1, 55, v52);
      v50 = 680;
    }
  }
  else
  {
    FirmwareBinaryPath = 0xC000000D;
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v37 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v37 = 0;
      }
      if ( v37 != 0 )
      {
        v50 = -1073741811;
        v59 = &v52;
        v62 = 4;
        v61 = &v50;
        v52 = 0x1000000;
        v65 = &v53;
        v60 = 8;
        v63 = "OslpVsmSealToFirmwareUpdateMeasurement";
        v64 = 39;
        v53 = 669;
        v66 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F52ED,
          0,
          0,
          6,
          (__int64)v58);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpVsmSealToFirmwareUpdateMeasurement", 669);
    v52 = (__int64)"OslpVsmSealToFirmwareUpdateMeasurement";
    BlBsdLogEntry(1, 55, &v52);
    BlBsdLogEntry(1, 55, v52);
    v50 = 669;
  }
  BlBsdLogEntry(1, 55, &v50);
  BlBsdLogEntry(1, 55, &FirmwareBinaryPath);
LABEL_99:
  v38 = *(unsigned __int16 **)(a3 + 48);
  v130 = v78;
  if ( v38 != nullptr )
    v3 = v38;
  if ( (unsigned int)dword_180315B60 > 4 )
  {
    if ( (qword_180315B70 & 0x800000000000LL) == 0 || (v39 = 1, (qword_180315B78 & 0x800000000000LL) != qword_180315B78) )
      v39 = 0;
    if ( v39 != 0 )
    {
      v80 = &v77;
      v40 = 2;
      v71 = FirmwareBinaryPath;
      v82 = &v71;
      v84 = &v72;
      v86 = v89;
      v88 = *((_QWORD *)a1 + 1);
      v89[0] = *a1;
      v90 = v93;
      v92 = *((_QWORD *)&v76 + 1);
      v93[0] = (unsigned __int16)v76;
      v94 = &v50;
      v96 = v70;
      v97 = (unsigned __int16)v68;
      v99 = (int *)&v73;
      LODWORD(v53) = v69;
      v101 = &v53;
      v54 = v133;
      v103 = &v54;
      v55 = v134;
      v105 = &v55;
      v56 = v135;
      v107 = &v56;
      v109 = &v57;
      LODWORD(v52) = v67;
      v111 = &v52;
      v113 = v116;
      v115 = *((_QWORD *)v3 + 1);
      v116[0] = *v3;
      v77 = 0x1000000;
      v81 = 8;
      v83 = 4;
      v72 = a2;
      v85 = 4;
      v87 = 2;
      v89[1] = 0;
      v91 = 2;
      v93[1] = 0;
      LOWORD(v50) = v68;
      v95 = 2;
      v98 = 0;
      v73 = v68;
      v100 = 4;
      v102 = 4;
      v104 = 1;
      v106 = 1;
      v108 = 1;
      v57 = v7;
      v110 = 1;
      v112 = 4;
      v114 = 2;
      v116[1] = 0;
      v41 = *(_WORD **)(a3 + 56);
      v42 = -1;
      if ( v41 != nullptr )
      {
        v43 = -1;
        do
          ++v43;
        while ( v41[v43] != 0 );
        v44 = 2 * v43 + 2;
      }
      else
      {
        v41 = &unk_1802BFC00;
        v44 = 2;
      }
      v118 = v44;
      v45 = *(_WORD **)(a3 + 72);
      v117 = v41;
      v119 = 0;
      if ( v45 != nullptr )
      {
        v46 = -1;
        do
          ++v46;
        while ( v45[v46] != 0 );
        v47 = 2 * v46 + 2;
      }
      else
      {
        v45 = &unk_1802BFC00;
        v47 = 2;
      }
      v120 = v45;
      v48 = (_WORD *)(a3 + 96);
      v121 = v47;
      v122 = 0;
      if ( a3 == -96 )
      {
        v48 = &unk_1802BFC00;
      }
      else
      {
        do
          ++v42;
        while ( v48[v42] != 0 );
        v40 = 2 * v42 + 2;
      }
      v123 = v48;
      v126 = &v130;
      v124 = v40;
      v125 = 0;
      v127 = 16;
      tlgWriteTransfer_BlLogEtwWriteTransfer(
        (unsigned int)&dword_180315B60,
        (unsigned int)&unk_1802F5332,
        0,
        0,
        24,
        (__int64)v79);
    }
  }
  if ( v70 != 0 )
    BlMmFreeHeap(v70);
  if ( v74 != nullptr )
    BlMmFreeHeap(v74);
  if ( v75 != nullptr )
  {
    memset(v75, 0, v75[2]);
    BlMmFreeHeap(v75);
  }
  memset(v128, 0, sizeof(v128));
  return FirmwareBinaryPath;
}


// ==================== 0x180024e90: OslpReportVsmKeyPreloadResult ====================
__int64 __fastcall OslpReportVsmKeyPreloadResult(const char *a1, unsigned int a2, void *a3, int a4, int a5, int a6)
{
  __int64 v6; // rbx
  int v7; // r10d
  char v10; // al
  void *v11; // r8
  int v12; // ecx
  const char *v13; // r9
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rax
  char v17; // al
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+6Ch] [rbp-94h]
  int *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  int *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  const char *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  void *v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+CCh] [rbp-34h]
  int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  int *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+160h] [rbp+60h] BYREF
  int v51; // [rsp+168h] [rbp+68h] BYREF
  __int64 v52; // [rsp+170h] [rbp+70h] BYREF
  int v53; // [rsp+178h] [rbp+78h] BYREF

  v53 = a4;
  v51 = a2;
  v6 = -1;
  v7 = a4;
  if ( (unsigned int)dword_180315B60 > 4 )
  {
    if ( (qword_180315B70 & 0x400000000000LL) == 0 || (v10 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      v10 = 0;
    if ( v10 != 0 )
    {
      v25[0] = 0x1000000;
      v31 = v25;
      v33 = (int *)"Preload";
      v11 = &unk_1802BFC00;
      v32 = 8;
      v12 = 2;
      v34 = 8;
      if ( a1 != nullptr )
      {
        v13 = a1;
        v14 = -1;
        do
          ++v14;
        while ( *(_WORD *)&a1[2 * v14] != 0 );
        v15 = 2 * v14 + 2;
      }
      else
      {
        v13 = (const char *)&unk_1802BFC00;
        v15 = 2;
      }
      v36 = v15;
      v37 = &v52;
      v35 = v13;
      LODWORD(v52) = a2;
      v38 = 4;
      if ( a3 != nullptr )
      {
        v11 = a3;
        v16 = -1;
        do
          ++v16;
        while ( *((_WORD *)a3 + v16) != 0 );
        v12 = 2 * v16 + 2;
      }
      v40 = v12;
      v42 = &v22;
      v39 = v11;
      v44 = &v23;
      LOBYTE(v50) = a5 != -1;
      v24 = a6;
      v23 = a5;
      v46 = &v24;
      v41 = 0;
      v48 = &v50;
      v22 = v7;
      v43 = 4;
      v45 = 4;
      v47 = 4;
      v49 = 1;
      tlgWriteTransfer_BlLogEtwWriteTransfer(
        (unsigned int)&dword_180315B60,
        (unsigned int)&unk_1802F5FEC,
        0,
        0,
        11,
        (__int64)&v26);
      v7 = v53;
      a2 = v51;
    }
  }
  LODWORD(v21) = a5;
  LODWORD(v20) = v7;
  BlLogString(
    L"VSM key preload result: blob=%ls, status=0x%08x, path=%ls, os=0x%08x, osdata=0x%08x, source=0x%08x\r\n",
    a1,
    a2,
    a3,
    v20,
    v21,
    a6);
  if ( v51 < 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v17 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v17 = 0;
      }
      if ( v17 != 0 )
      {
        v50 = v51;
        v31 = &v52;
        v35 = "OslpReportVsmKeyPreloadResult";
        v33 = &v50;
        v52 = 0x1000000;
        v37 = v25;
        v32 = 8;
        v34 = 4;
        v36 = 30;
        v25[0] = 626;
        v38 = 8;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F5FA7,
          0,
          0,
          6,
          (__int64)&v26);
      }
    }
    BlLogString(L"function: %hs, line %d, status:0x%08x\n\r", "OslpReportVsmKeyPreloadResult", 626);
    v52 = (__int64)"OslpReportVsmKeyPreloadResult";
    BlBsdLogEntry(1, 55, &v52);
    BlBsdLogEntry(1, 55, v52);
    v50 = 626;
    BlBsdLogEntry(1, 55, &v50);
    BlBsdLogEntry(1, 55, &v51);
  }
  v26 = a1;
  v18 = -1;
  do
    ++v18;
  while ( *(_WORD *)&a1[2 * v18] != 0 );
  v28 = 0;
  v27 = 2 * v18 + 2;
  v29 = &v51;
  v30 = 4;
  v31 = (__int64 *)a3;
  do
    ++v6;
  while ( *((_WORD *)a3 + v6) != 0 );
  v32 = (unsigned int)(2 * v6 + 2);
  v34 = 4;
  v33 = &v53;
  v36 = 4;
  v35 = (const char *)&a5;
  v38 = 4;
  v37 = (__int64 *)&a6;
  return BlLogEtwWrite(
           (unsigned int)&BOOTENV_ETW_PROVIDER,
           (unsigned int)&BOOT_VSM_KEY_PRELOAD_RESULT,
           0,
           6,
           (__int64)&v26);
}


// ==================== 0x180025240: OslpPreloadVsmKeys ====================
__int64 __fastcall OslpPreloadVsmKeys(unsigned int a1, int a2)
{
  unsigned int v4; // ebx
  int DrtmAuthFilename; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r14d
  unsigned int v8; // r14d
  __int16 v9; // r15
  __int16 v10; // r14
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  __int16 v13; // [rsp+70h] [rbp+30h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  v4 = a2;
  if ( a2 == -1 )
    v4 = a1;
  if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) == 0
    || (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\config\\VSMIDK") == 0 )
  {
    goto LABEL_4;
  }
  v6 = BlLdrPreloadFile(v4, DestinationString.Buffer);
  if ( (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0 )
    OslpReportVsmKeyPreloadResult((const char *)L"Idk", v6, DestinationString.Buffer, a1, a2, v4);
  RtlFreeAnsiString(&DestinationString);
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) == 0
    || (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\config\\vsmlkey") == 0 )
  {
    goto LABEL_4;
  }
  v7 = BlLdrPreloadFile(v4, DestinationString.Buffer);
  if ( (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0 )
    OslpReportVsmKeyPreloadResult((const char *)L"LegacyLkey", v7, DestinationString.Buffer, a1, a2, v4);
  RtlFreeAnsiString(&DestinationString);
  if ( (unsigned int)Feature_3379165498__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    RtlInitUnicodeString(&DestinationString, nullptr);
    if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) != 0
      && (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\config\\VsmDrtmEncLkeyPkg") != 0 )
    {
      v8 = BlLdrPreloadFile(v4, DestinationString.Buffer);
      if ( (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0 )
        OslpReportVsmKeyPreloadResult((const char *)L"EncLkeyPkg", v8, DestinationString.Buffer, a1, a2, v4);
      RtlFreeAnsiString(&DestinationString);
      goto LABEL_19;
    }
LABEL_4:
    RtlFreeAnsiString(&DestinationString);
    return (unsigned int)-1073741801;
  }
LABEL_19:
  v13 = 1;
  v9 = 1;
  v10 = 1;
  do
  {
    RtlInitUnicodeString(&DestinationString, nullptr);
    DrtmAuthFilename = OslpVsmLKeyGetDrtmAuthFilename(OslSystemRoot);
    if ( DrtmAuthFilename < 0 )
      break;
    DrtmAuthFilename = BlLdrPreloadFile(a1, DestinationString.Buffer);
    RtlFreeAnsiString(&DestinationString);
    if ( DrtmAuthFilename < 0 )
    {
      if ( DrtmAuthFilename == -1073741809 )
      {
        DrtmAuthFilename = 0;
        if ( v10 < 99 )
        {
          DrtmAuthFilename = OslpPreloadDrtmBlobsFromWim(a1, &v13);
          if ( (int)(DrtmAuthFilename + 0x80000000) >= 0 && DrtmAuthFilename != -1073741595 && v13 > 1 )
            return 0;
        }
      }
      return (unsigned int)DrtmAuthFilename;
    }
    v10 = ++v9;
    v13 = v9;
  }
  while ( v9 <= 99 );
  return (unsigned int)DrtmAuthFilename;
}


// ==================== 0x1800254bc: OslpVsmPreloadSk ====================
__int64 __fastcall OslpVsmPreloadSk(unsigned int a1, int a2)
{
  int SecureKernelPath; // ebx
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  UnicodeString = 0;
  SecureKernelPath = OslpVsmGetSecureKernelPath(&UnicodeString);
  if ( SecureKernelPath >= 0 )
  {
    SecureKernelPath = OslPreloadImage(a1, UnicodeString.Buffer, 513);
    if ( SecureKernelPath >= 0 )
    {
      RtlFreeAnsiString(&UnicodeString);
      if ( (int)OslVsmGetCrashDumpKeyFilePath(1, &UnicodeString) >= 0 )
      {
        BlLdrPreloadFile(a1, UnicodeString.Buffer);
        RtlFreeAnsiString(&UnicodeString);
      }
      if ( (int)OslVsmGetCrashDumpKeyFilePath(2, &UnicodeString) >= 0 )
      {
        BlLdrPreloadFile(a1, UnicodeString.Buffer);
        RtlFreeAnsiString(&UnicodeString);
      }
      SecureKernelPath = OslpPreloadVsmKeys(a1, a2);
    }
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)SecureKernelPath;
}


// ==================== 0x180025584: OslpVsmRemapDirectoryPage ====================
__int64 __fastcall OslpVsmRemapDirectoryPage(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( a1 != *a2 )
  {
    if ( *a3 != 0 )
    {
      BlMmUnmapVirtualAddressEx(*a3, 4096, 0);
      *a2 = -1;
      *a3 = 0;
    }
    if ( a1 != -1 )
    {
      result = BlMmMapPhysicalAddressEx((_DWORD)a3, (_DWORD)a1 << 12, 4096, 0, 0);
      if ( (int)result < 0 )
        return result;
      *a2 = a1;
    }
  }
  return 0;
}


// ==================== 0x1800255fc: OslpVsmAllocatePhysicalMemory ====================
__int64 __fastcall OslpVsmAllocatePhysicalMemory(_QWORD *a1)
{
  _UNKNOWN **i; // rcx
  __int64 Heap; // rbx
  __int64 *v4; // rax
  bool v5; // zf
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

LABEL_1:
  for ( i = (_UNKNOWN **)OslpVsmSlabList; ; i = (_UNKNOWN **)*i )
  {
    if ( i == &OslpVsmSlabList )
    {
      Heap = BlMmAllocateHeap(48);
      if ( Heap == 0 )
        return 3221225495LL;
      if ( (int)BlMmAllocatePhysicalPagesInRangeNuma((_DWORD)a1, 512, 0, -536870878, 0x100000, 512, 0, -2, 8) < 0 )
      {
        BlMmFreeHeap(Heap);
        return 3221225495LL;
      }
      *(_QWORD *)(Heap + 32) = *a1 >> 12;
      *(_QWORD *)(Heap + 40) = 512;
      v4 = (__int64 *)off_180315798;
      if ( *off_180315798 != (_UNKNOWN *)&OslpVsmSlabList )
        goto LABEL_14;
      *(_QWORD *)Heap = &OslpVsmSlabList;
      *(_QWORD *)(Heap + 8) = v4;
      *v4 = Heap;
      off_180315798 = (_UNKNOWN **)Heap;
      goto LABEL_1;
    }
    if ( i[5] != nullptr )
      break;
  }
  *a1 = (_QWORD)i[4] << 12;
  i[4] = (_UNKNOWN *)((char *)i[4] + 1);
  v5 = i[5] == (_UNKNOWN *)1;
  i[5] = (_UNKNOWN *)((char *)i[5] - 1);
  if ( !v5 )
    return 0;
  v6 = *i;
  if ( *((_UNKNOWN ***)*i + 1) != i || (_UNKNOWN **)*(v7 = i[1]) != i )
LABEL_14:
    __fastfail(3u);
  *v7 = v6;
  v6[1] = v7;
  BlMmFreeHeap(i);
  return 0;
}


// ==================== 0x18002571c: OslpVsmCopySlabDescriptors ====================
__int64 OslpVsmCopySlabDescriptors()
{
  unsigned int v0; // ebx
  __int64 Heap; // rdi
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _UNKNOWN **v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rdi
  __int64 *v10; // r8
  __int64 v11; // rax
  __int64 **v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v0 = 0;
  v17 = 0;
  v15 = 0;
  v16 = 0;
  Heap = BlMmAllocateHeap(48);
  if ( Heap == 0 )
    return 3221225495LL;
  while ( 1 )
  {
    BlObtainUnusedSlabPages(&v16, &v15, 0x20000, 3758096418LL);
    v2 = v15;
    if ( v15 == 0 )
      break;
    *(_QWORD *)(Heap + 32) = v16 >> 12;
    *(_QWORD *)(Heap + 40) = v2;
    v3 = (__int64 *)off_180315798;
    if ( *off_180315798 != (_UNKNOWN *)&OslpVsmSlabList )
      goto LABEL_18;
    *(_QWORD *)Heap = &OslpVsmSlabList;
    *(_QWORD *)(Heap + 8) = v3;
    *v3 = Heap;
    off_180315798 = (_UNKNOWN **)Heap;
    Heap = BlMmAllocateHeap(48);
    if ( Heap == 0 )
      return 3221225495LL;
  }
  BlMmFreeHeap(Heap);
  LODWORD(v5) = 0;
  v6 = (_QWORD *)(OslVsmLoaderBlock + 32);
  *(_QWORD *)(OslVsmLoaderBlock + 40) = OslVsmLoaderBlock + 32;
  *v6 = v6;
  v7 = (_UNKNOWN **)OslpVsmSlabList;
  if ( OslpVsmSlabList == (_UNKNOWN *)&OslpVsmSlabList )
    return 0;
  do
  {
    v7 = (_UNKNOWN **)*v7;
    v5 = (unsigned int)(v5 + 1);
  }
  while ( v7 != &OslpVsmSlabList );
  if ( (_DWORD)v5 == 0 )
    return 0;
  result = BlMmAllocatePagesInRange(
             (unsigned int)&v17,
             (unsigned int)((unsigned __int64)(48 * v5) >> 12) + (((48 * v5) & 0xFFF) != 0),
             -536870889,
             0x20000,
             0,
             0,
             0);
  if ( (int)result >= 0 )
  {
    v8 = OslpVsmSlabList;
    if ( OslpVsmSlabList != (_UNKNOWN *)&OslpVsmSlabList )
    {
      v9 = v17;
      while ( 1 )
      {
        v10 = (__int64 *)(v9 + 48LL * v0);
        v10[4] = v8[4];
        v10[5] = v8[5];
        v11 = OslVsmLoaderBlock + 32;
        v12 = *(__int64 ***)(OslVsmLoaderBlock + 40);
        if ( *v12 != (__int64 *)(OslVsmLoaderBlock + 32) )
          break;
        *v10 = v11;
        v10[1] = (__int64)v12;
        *v12 = v10;
        *(_QWORD *)(v11 + 8) = v10;
        v13 = *v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 )
          break;
        v14 = (_QWORD *)v8[1];
        if ( (_QWORD *)*v14 != v8 )
          break;
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        BlMmFreeHeap(v8);
        v8 = OslpVsmSlabList;
        ++v0;
        if ( OslpVsmSlabList == (_UNKNOWN *)&OslpVsmSlabList )
          return 0;
      }
LABEL_18:
      __fastfail(3u);
    }
    return 0;
  }
  return result;
}


// ==================== 0x1800258d8: OslpVsmMapPages ====================
__int64 __fastcall OslpVsmMapPages(unsigned __int64 a1, _QWORD *a2, unsigned int a3, int a4, int a5)
{
  __int64 v5; // rbx
  unsigned __int64 *v7; // r13
  int v9; // edi
  unsigned int v10; // r12d
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned int v13; // esi
  unsigned __int64 v14; // r15
  unsigned __int64 *v15; // rsi
  unsigned int v16; // r12d
  void **v17; // rdi
  unsigned __int64 *v18; // rdx
  unsigned __int64 *v19; // r12
  unsigned int v20; // esi
  unsigned int v21; // esi
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 *v26; // rsi
  __int64 v27; // rax
  unsigned __int64 *v28; // rsi
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  __int64 i; // rsi
  unsigned int v36; // [rsp+28h] [rbp-81h]
  unsigned __int64 *v37; // [rsp+30h] [rbp-79h]
  __int64 v38; // [rsp+38h] [rbp-71h] BYREF
  void **v39; // [rsp+40h] [rbp-69h]
  unsigned __int64 *v40; // [rsp+48h] [rbp-61h]
  unsigned __int64 *v41; // [rsp+50h] [rbp-59h]
  unsigned __int64 *v42; // [rsp+58h] [rbp-51h]
  int v43; // [rsp+60h] [rbp-49h]
  unsigned __int64 *v44; // [rsp+68h] [rbp-41h]
  _QWORD v45[2]; // [rsp+70h] [rbp-39h] BYREF
  __int128 v46; // [rsp+80h] [rbp-29h] BYREF
  __int64 v47; // [rsp+90h] [rbp-19h] BYREF
  __m128i v48; // [rsp+98h] [rbp-11h] BYREF
  __m128i v49; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v50[8]; // [rsp+B8h] [rbp+Fh] BYREF

  v5 = 0;
  v7 = nullptr;
  v38 = 0;
  v44 = nullptr;
  v37 = nullptr;
  v40 = nullptr;
  v41 = nullptr;
  if ( (a5 & 0xFFFFF0FF) != 0 )
    return 3221225485LL;
  v47 = 0;
  v50[0] = _xmm_ffffffffffffffffffffffffffffffff;
  v9 = 0;
  v36 = 0;
  v10 = 0;
  *(_OWORD *)v45 = 0;
  v46 = 0;
  v48 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v49 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  while ( v10 < a3 )
  {
    v11 = *(__int64 *)(OslVsmLoaderBlock + 88) >> 12;
    if ( (unsigned __int8)BlArchIsFiveLevelPagingActive() != 0 )
    {
      v9 = OslpVsmRemapDirectoryPage(v11, v50, &v47);
      if ( v9 < 0 )
        break;
      v12 = *(_QWORD *)(v47 + 8 * (HIWORD(a1) & 0x1FF));
      v41 = (unsigned __int64 *)(v47 + 8 * (HIWORD(a1) & 0x1FF));
      if ( (v12 & 1) == 0 )
      {
        v13 = 4;
        v14 = a1 >> 39;
LABEL_18:
        v16 = 0;
        v39 = (void **)v45;
        do
        {
          v42 = v41;
          v9 = OslpVsmAllocatePhysicalMemory(&v38);
          if ( v9 < 0 )
            goto LABEL_48;
          v43 = OslpVsmRemapDirectoryPage(v38 >> 12, &v48.m128i_i64[v16], &v45[v16]);
          v9 = v43;
          if ( v43 < 0 )
            goto LABEL_48;
          v17 = v39;
          memset(*v39, 0, 0x1000u);
          ++v16;
          v39 = v17 + 1;
        }
        while ( v16 < v13 );
        v18 = v42;
        v19 = v40;
        v9 = v43;
        v41 = v42;
        v20 = v13 - 1;
        if ( v20 != 0 )
        {
          v21 = v20 - 1;
          if ( v21 == 0 )
            goto LABEL_28;
          v22 = v21 - 1;
          if ( v22 == 0 )
            goto LABEL_27;
          if ( v22 == 1 )
          {
            v23 = *((_QWORD *)&v46 + 1);
            *v42 = *v42 & 0xFFF0000000000FFFuLL | ((v49.m128i_i64[1] & 0xFFFFFFFFFFLL) << 12) | 0x63;
            v7 = (unsigned __int64 *)(v23 + 8 * (v14 & 0x1FF));
LABEL_27:
            v24 = v46;
            *v7 = *v7 & 0xFFF0000000000FFFuLL | ((v49.m128i_i64[0] & 0xFFFFFFFFFFLL) << 12) | 0x63;
            v19 = (unsigned __int64 *)(v24 + 8 * ((a1 >> 30) & 0x1FF));
            v40 = v19;
LABEL_28:
            v25 = v45[1];
            *v19 = *v19 & 0xFFF0000000000FFFuLL | ((v48.m128i_i64[1] & 0xFFFFFFFFFFLL) << 12) | 0x63;
            v26 = (unsigned __int64 *)(v25 + 8 * ((a1 >> 21) & 0x1FF));
            v37 = v26;
LABEL_30:
            v41 = v18;
            v27 = v45[0];
            *v26 = *v26 & 0xFFF0000000000FFFuLL | ((v48.m128i_i64[0] & 0xFFFFFFFFFFLL) << 12) | 0x63;
            v28 = (unsigned __int64 *)(v27 + 8 * ((a1 >> 12) & 0x1FF));
            v44 = v28;
          }
          else
          {
            v28 = v44;
          }
          v10 = v36;
          goto LABEL_35;
        }
        v26 = v37;
        goto LABEL_30;
      }
      v11 = (v12 >> 12) & 0xFFFFFFFFFFLL;
    }
    v9 = OslpVsmRemapDirectoryPage(v11, &v49.m128i_i64[1], (_QWORD *)&v46 + 1);
    if ( v9 < 0 )
      break;
    v14 = a1 >> 39;
    v7 = (unsigned __int64 *)(*((_QWORD *)&v46 + 1) + 8 * ((a1 >> 39) & 0x1FF));
    if ( (*v7 & 1) == 0 )
    {
      v13 = 3;
      goto LABEL_18;
    }
    v9 = OslpVsmRemapDirectoryPage((*v7 >> 12) & 0xFFFFFFFFFFLL, &v49, &v46);
    if ( v9 < 0 )
      break;
    v40 = (unsigned __int64 *)(v46 + 8 * ((a1 >> 30) & 0x1FF));
    if ( (*v40 & 1) == 0 )
    {
      v13 = 2;
      goto LABEL_18;
    }
    v9 = OslpVsmRemapDirectoryPage((*v40 >> 12) & 0xFFFFFFFFFFLL, &v48.m128i_i64[1], &v45[1]);
    if ( v9 < 0 )
      break;
    v15 = (unsigned __int64 *)(v45[1] + 8 * ((a1 >> 21) & 0x1FF));
    v37 = v15;
    if ( (*v15 & 1) == 0 )
    {
      v13 = 1;
      goto LABEL_18;
    }
    v9 = OslpVsmRemapDirectoryPage((*v15 >> 12) & 0xFFFFFFFFFFLL, &v48, v45);
    if ( v9 < 0 )
      break;
    v28 = (unsigned __int64 *)(v45[0] + 8 * ((a1 >> 12) & 0x1FF));
    v44 = v28;
LABEL_35:
    if ( a4 == 0 )
    {
      if ( a2 != nullptr )
      {
        v29 = *a2 + ((unsigned __int64)v10 << 12);
        v38 = v29;
      }
      else
      {
        if ( (unsigned __int8)BlMmTranslateVirtualAddressEx(a1, &v38, 0) == 0 )
        {
          v9 = -1073741823;
          break;
        }
        v29 = v38;
      }
      v30 = v29 & 0xFFFFFFFFFFFFF000uLL ^ (*v28 ^ v29 & 0xFFFFFFFFFFFFF000uLL) & 0xFFF0000000000FFFuLL | 0x61;
      v31 = v30 | 2;
      v32 = v30 & 0xFFFFFFFFFFFFFFFDuLL;
      if ( (a5 & 0x100) == 0 )
        v31 = v32;
      v33 = v31 | 0x8000000000000000uLL;
      v34 = v31 & 0x7FFFFFFFFFFFFFFFLL;
      if ( (a5 & 0x400) == 0 )
        v34 = v33;
      *v28 = v34 & 0xFFFFFFFFFFFFFEFFuLL;
    }
    ++v10;
    a1 += 4096LL;
    v36 = v10;
  }
LABEL_48:
  for ( i = 5; i != 0; --i )
  {
    OslpVsmRemapDirectoryPage(-1, &v48.m128i_i64[v5], &v45[v5]);
    ++v5;
  }
  return (unsigned int)v9;
}


// ==================== 0x180025df4: OslpVsmMapVirtualAddress ====================
__int64 __fastcall OslpVsmMapVirtualAddress(unsigned __int64 a1, unsigned int a2, int a3)
{
  return OslpVsmMapPages(a1, nullptr, (a2 >> 12) + ((a2 & 0xFFF) != 0), 0, a3);
}


// ==================== 0x180025e28: OslpVsmSkasanTrackAddress ====================
__int64 __fastcall OslpVsmSkasanTrackAddress(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rcx
  int v4; // r9d
  void *v5; // rcx
  unsigned int v6; // eax
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v3 = qword_18035A028 + ((unsigned __int64)(a1 - qword_18035A038) >> 3);
  v4 = v3 & 0xFFF;
  v5 = (void *)(v3 - (v3 & 0xFFF));
  v10 = v5;
  v6 = (v4 + (a2 >> 3) + 4095) & 0xFFFFF000;
  if ( a3 != 0 )
  {
    result = OslpVsmMapVirtualAddress((unsigned __int64)v5, v6, 256);
    if ( (int)result < 0 )
      return result;
    return 0;
  }
  v8 = (v4 + (a2 >> 3) + 4095) & 0xFFFFF000;
  result = BlMmAllocatePhysicalPagesInRange((unsigned int)&v9, v6 >> 12, -536870869, 0x20000, 0, 0, 0);
  if ( (int)result >= 0 )
  {
    result = BlMmMapPhysicalAddressEx((unsigned int)&v10, v9, v8, 0x40000, 0);
    if ( (int)result >= 0 )
    {
      memset(v10, 0, v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180025ef0: OslpVsmBuildPageTablesCommon ====================
__int64 OslpVsmBuildPageTablesCommon()
{
  __int64 v0; // r14
  __int64 v1; // rax
  __int64 *v2; // rdi
  int v3; // ebx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  __int64 result; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = 0;
  v18 = 0;
  v0 = OslVsmLoaderBlock + 1496;
  v1 = OslVsmLoaderBlock + 72;
  v2 = *(__int64 **)(OslVsmLoaderBlock + 72);
  while ( v2 != (__int64 *)v1 )
  {
    v3 = OslpVsmMapVirtualAddress(
           v2[6],
           OslHotPatchTableSize + OslDriverProxyReserveSize + OslKernelScpReserveSize + *((_DWORD *)v2 + 16),
           1792);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v2 = (__int64 *)*v2;
    v1 = OslVsmLoaderBlock + 72;
  }
  v4 = OslGenRandom();
  v5 = ((v4 >> 13)
      - 12582912 * ((unsigned __int64)(((v4 >> 13) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64) >> 23)
      + 0x1FFFFF)
     & 0xFFFFFFFFFFE00000uLL;
  v3 = BlMmAllocateVirtualPages(&v18, v5 >> 12, 0x20000, 512);
  if ( v3 < 0 )
  {
    if ( v5 <= 0x200000 || (v3 = BlMmAllocateVirtualPages(&v18, 512, 0x20000, 512), v5 = 0x200000, v3 < 0) )
    {
      v6 = v18;
      goto LABEL_9;
    }
  }
  if ( v5 <= 0x200000 )
  {
    v6 = v18;
    v9 = v18;
  }
  else
  {
    v8 = OslGenRandom();
    v6 = v18;
    v9 = v18 + ((unsigned int)(v8 % (v5 >> 21)) << 21);
  }
  v3 = OslpVsmMapPages(v9, nullptr, 0x200u, 1, 0);
  if ( v3 < 0 )
    goto LABEL_9;
  *(_QWORD *)(OslVsmLoaderBlock + 2120) = v9;
  v3 = OslpVsmMapPages(*(_QWORD *)(OslVsmLoaderBlock + 8), nullptr, 1u, 1, 0);
  if ( v3 < 0 )
    goto LABEL_9;
  v3 = OslpVsmMapPages(*(_QWORD *)(OslVsmLoaderBlock + 16), nullptr, 6u, 0, 1792);
  if ( v3 < 0 )
    goto LABEL_9;
  v3 = OslpVsmMapPages(OslVsmLoaderBlock, nullptr, 1u, 0, 256);
  if ( v3 < 0 )
    goto LABEL_9;
  v3 = OslpVsmMapPages(*(_QWORD *)(OslVsmLoaderBlock + 1960), nullptr, 0x2Eu, 0, 256);
  if ( v3 < 0 )
    goto LABEL_9;
  v3 = OslpVsmMapVirtualAddress(*(_QWORD *)(OslVsmLoaderBlock + 96), OslpVsmBootStackSize, 256);
  if ( v3 < 0 )
    goto LABEL_9;
  v3 = OslpVsmMapVirtualAddress(*(_QWORD *)(OslVsmLoaderBlock + 1448), *(_DWORD *)(OslVsmLoaderBlock + 1456), 256);
  if ( v3 < 0 )
    goto LABEL_9;
  v10 = *(_QWORD *)(OslVsmLoaderBlock + 1408);
  if ( v10 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v10, *(_DWORD *)(OslVsmLoaderBlock + 1416), 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v11 = *(_QWORD *)(OslVsmLoaderBlock + 1944);
  if ( v11 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v11, *(_DWORD *)(OslVsmLoaderBlock + 1952), 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v12 = *(_QWORD *)(OslVsmLoaderBlock + 1880);
  if ( v12 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v12, *(_DWORD *)OslVsmHvCrashDumpEncryptionKey, 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v13 = *(_QWORD *)(OslVsmLoaderBlock + 1888);
  if ( v13 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v13, *(_DWORD *)OslVsmSkCrashDumpEncryptionKey, 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v14 = *(_QWORD *)(OslVsmLoaderBlock + 1896);
  if ( v14 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v14, *(_DWORD *)OslVsmCrashDumpEncryptionKeyUse, 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v3 = OslpVsmMapPages(*(_QWORD *)(OslVsmLoaderBlock + 112), nullptr, 0x80u, 0, 256);
  if ( v3 < 0 )
    goto LABEL_9;
  v15 = *(_QWORD *)(OslVsmLoaderBlock + 1480);
  if ( v15 != 0 )
  {
    v3 = OslpVsmMapVirtualAddress(v15, *(_DWORD *)(OslVsmLoaderBlock + 1488), 256);
    if ( v3 < 0 )
      goto LABEL_9;
  }
  v3 = OslpVsmMapVirtualAddress(*(_QWORD *)(OslVsmLoaderBlock + 1464), *(_DWORD *)(OslVsmLoaderBlock + 1472), 256);
  if ( v3 < 0 )
    goto LABEL_9;
  if ( OslpVsmSkasanEnabled == 0
    || (result = OslpVsmSkasanTrackAddress(*(_QWORD *)(OslVsmLoaderBlock + 96), (unsigned int)OslpVsmBootStackSize, 1),
        v3 = result,
        (int)result >= 0) )
  {
    v16 = *(_QWORD *)(OslVsmLoaderBlock + 1680);
    if ( v16 == 0
      || (v3 = OslpVsmMapPages(
                 v16,
                 nullptr,
                 (*(_DWORD *)(OslVsmLoaderBlock + 1688) >> 12)
               + (unsigned int)((*(_DWORD *)(OslVsmLoaderBlock + 1688) & 0xFFF) != 0),
                 0,
                 256)) >= 0 )
    {
      if ( v0 == 0 )
        return (unsigned int)v3;
      if ( *(_WORD *)(v0 + 204) != 0x8000 )
        return (unsigned int)v3;
      v17 = *(_QWORD *)(v0 + 32);
      if ( v17 == 0
        || *(_QWORD *)(OslVsmLoaderBlock + 1776) != 0
        || (unsigned __int8)BlMmTranslateVirtualAddressEx(v17, &v19, 0) == 0 )
      {
        return (unsigned int)v3;
      }
      v3 = OslpVsmMapPages(
             *(_QWORD *)(v0 + 32),
             nullptr,
             (*(_DWORD *)(v0 + 40) >> 12) + (unsigned int)((*(_DWORD *)(v0 + 40) & 0xFFF) != 0),
             1,
             0);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(OslVsmLoaderBlock + 1776) = v19;
        return (unsigned int)v3;
      }
    }
LABEL_9:
    if ( v6 != 0 )
      BlMmFreeVirtualPages(v6, v5 >> 12);
    return (unsigned int)v3;
  }
  return result;
}


// ==================== 0x1800263cc: OslpVsmBuildPageTables ====================
__int64 OslpVsmBuildPageTables()
{
  __int64 result; // rax
  _QWORD *v1; // rbx
  void *v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = nullptr;
  result = OslpVsmAllocatePhysicalMemory((_QWORD *)(OslVsmLoaderBlock + 88));
  if ( (int)result >= 0 )
  {
    result = BlMmMapPhysicalAddressEx((unsigned int)&v2, *(_QWORD *)(OslVsmLoaderBlock + 88), 4096, 0, 0);
    if ( (int)result >= 0 )
    {
      v1 = v2;
      memset(v2, 0, 0x1000u);
      v1[493] = *(_QWORD *)(OslVsmLoaderBlock + 88)
              & 0xFFFFFFFFFFFFF000uLL
              ^ (v1[493]
               ^ *(_QWORD *)(OslVsmLoaderBlock + 88)
               & 0xFFFFFFFFFFFFF000uLL)
              & 0xFFF0000000000FFFuLL
              | 0x8000000000000063uLL;
      BlMmUnmapVirtualAddressEx(v1, 4096, 0);
      return OslpVsmBuildPageTablesCommon();
    }
  }
  return result;
}


// ==================== 0x180026490: OslpVsmCopyAcpiTables ====================
__int64 OslpVsmCopyAcpiTables()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  int SlabPages; // edi
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  void *Src; // [rsp+48h] [rbp+10h] BYREF

  Src = nullptr;
  LODWORD(Size) = 0;
  qmemcpy(v3, "MCFGSDEVIVRS", 12);
  result = ((__int64 (__fastcall *)(void **, size_t *, _BYTE *, __int64))BlUtlPopulateAcpiTableCache)(
             &Src,
             &Size,
             v3,
             3);
  if ( (int)result >= 0 )
  {
    v1 = Size;
    if ( (_DWORD)Size != 0 )
    {
      SlabPages = BlAllocateSlabPages(
                    OslVsmLoaderBlock + 1480,
                    ((Size & 0xFFF) != 0) + ((unsigned int)Size >> 12),
                    0x20000,
                    3758096418LL);
      if ( SlabPages >= 0 )
      {
        memmove(*(void **)(OslVsmLoaderBlock + 1480), Src, v1);
        *(_DWORD *)(OslVsmLoaderBlock + 1488) = v1;
      }
      BlMmFreeHeap(Src);
      return (unsigned int)SlabPages;
    }
  }
  return result;
}


// ==================== 0x180026558: OslpVsmLoadModulesAndCrashDumpKeys ====================
__int64 __fastcall OslpVsmLoadModulesAndCrashDumpKeys(unsigned int a1)
{
  _QWORD *v1; // rax
  int SecureKernelPath; // edi
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  _BYTE *v8; // r9
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int128 v12; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v14[128]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+158h] [rbp+58h] BYREF
  __int64 v16; // [rsp+160h] [rbp+60h] BYREF

  v1 = (_QWORD *)(OslVsmLoaderBlock + 72);
  v12 = 0;
  *(_QWORD *)(OslVsmLoaderBlock + 80) = OslVsmLoaderBlock + 72;
  *v1 = v1;
  v15 = 0;
  UnicodeString = 0;
  SecureKernelPath = OslpVsmGetSecureKernelPath(&UnicodeString);
  if ( SecureKernelPath >= 0 )
  {
    v4 = 0;
    v16 = 0;
    v5 = OslGenRandom();
    v6 = (((v5 >> 3) & 0x3FFFFFF) + 0x1FFFFF) & 0x7E00000;
    if ( ((((v5 >> 3) & 0x3FFFFFF) + 0x1FFFFF) & 0x7E00000) != 0 )
    {
      BlMmAllocateVirtualPages(&v16, ((((v5 >> 3) & 0x3FFFFFF) + 0x1FFFFF) & 0x7E00000) >> 12, 0x20000, 0);
      v4 = v16;
    }
    SecureKernelPath = OslLoadImage(
                         a1,
                         0,
                         -536870878,
                         UnicodeString.Buffer,
                         (__int64)L"securekernel.exe",
                         0,
                         0,
                         0,
                         OslVsmLoaderBlock + 72,
                         (__int64)&v15);
    if ( SecureKernelPath >= 0 )
    {
      if ( v6 != 0 && (OslGenRandom() & 1) == 0 )
        SecureKernelPath = BlMmFreeVirtualPages(v4, v6 >> 12);
      v7 = v15;
      v8 = v14;
      v9 = 0;
      v10 = 128;
      OslpVsmDllBase = *(_QWORD *)(v15 + 48);
      OslpVsmSystemStartup = *(_QWORD *)(v15 + 56);
      *((_QWORD *)&v12 + 1) = v14;
      LODWORD(v12) = 0x800000;
      if ( (*(_WORD *)(v15 + 72) & 0xFFFE) != 0 )
      {
        while ( v9 < v10 )
        {
          v8[v9] = *(_BYTE *)(*(_QWORD *)(v7 + 80) + 2LL * v9);
          v7 = v15;
          v9 = v12 + 1;
          LOWORD(v12) = v9;
          if ( v9 >= (unsigned __int16)(*(_WORD *)(v15 + 72) >> 1) )
            break;
          v8 = *((_BYTE **)&v12 + 1);
          v10 = WORD1(v12);
        }
      }
      if ( (unsigned __int8)BlBdDebuggerConnected() != 0 )
        DbgLoadImageSymbols(&v12, *(_QWORD *)(v15 + 48), 0xFFFFFFFFLL);
      BlStatusPrint(
        L"SecureKernel virtual image base = 0x%p Image size = 0x%x Entry point = 0x%p\n",
        *(_QWORD *)(v15 + 48),
        *(unsigned int *)(v15 + 64),
        OslpVsmSystemStartup);
      OslVsmProvisionCrashDumpKeys(a1);
    }
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)SecureKernelPath;
}


// ==================== 0x180026774: OslSetupSkDebuggingDevice ====================
__int64 __fastcall OslSetupSkDebuggingDevice(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _OWORD *v4; // rbx
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rdx
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int128 v12; // xmm1
  _OWORD *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = nullptr;
  v14 = nullptr;
  if ( a1 != 0 )
  {
    if ( a1 != 3 )
      return (unsigned int)-1073741637;
    memset((void *)a2, 0, 0x110u);
    *(_DWORD *)(a2 + 236) = a1;
    *(_DWORD *)(a2 + 200) = -1;
    *(_DWORD *)(a2 + 232) = -1;
    *(_DWORD *)(a2 + 204) = -32765;
    *(_DWORD *)(a2 + 8) = -131073;
    *(_BYTE *)(a2 + 16) = -1;
    *(_DWORD *)(a2 + 220) = 3;
    *(_BYTE *)(a2 + 19) = 1;
    *(_DWORD *)(a2 + 240) = 12328;
    *(_DWORD *)(a2 + 192) = KdNetGetNetDataSize(a2);
  }
  else
  {
    LOBYTE(a4) = 1;
    *(_WORD *)(a2 + 204) = 0x8000;
    v8 = BlBdInitializeDeviceDescriptorEx(&v14, 0, 0, a4);
    v4 = v14;
    v7 = v8;
    if ( v8 < 0 )
      goto LABEL_10;
    v9 = 2;
    v10 = (_OWORD *)a2;
    v11 = v14;
    do
    {
      *v10 = *v11;
      v10[1] = v11[1];
      v10[2] = v11[2];
      v10[3] = v11[3];
      v10[4] = v11[4];
      v10[5] = v11[5];
      v10[6] = v11[6];
      v10 += 8;
      v12 = v11[7];
      v11 += 8;
      *(v10 - 1) = v12;
      --v9;
    }
    while ( v9 != 0 );
    *v10 = *v11;
  }
  v7 = BlBdSetupDebuggingDevice((void *)a2);
LABEL_10:
  if ( v4 != nullptr )
    BlMmFreeHeap(v4);
  return v7;
}


// ==================== 0x1800268cc: OslVsmDebugSetup ====================
__int64 OslVsmDebugSetup()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  int BootOptionString; // edx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int BootOptionInteger; // eax
  __int64 v12; // rcx
  __int64 ApplicationEntry; // rax
  __int128 v14; // xmm0
  wchar_t *v15; // rsi
  unsigned __int8 v16; // di
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *Str; // [rsp+38h] [rbp-18h] BYREF
  __int128 v25; // [rsp+40h] [rbp-10h]
  wchar_t *EndPtr; // [rsp+80h] [rbp+30h] BYREF
  char v27; // [rsp+88h] [rbp+38h] BYREF
  __int64 v28; // [rsp+90h] [rbp+40h] BYREF
  __int64 v29; // [rsp+98h] [rbp+48h] BYREF

  v28 = 0;
  *(_QWORD *)&v25 = 0xFFFF00000000LL;
  v21 = 0;
  v29 = 0;
  v23 = 0;
  v22 = 0;
  v0 = OslVsmLoaderBlock + 1496;
  *(_DWORD *)(OslVsmLoaderBlock + 1856) = -1;
  v27 = 0;
  *((_QWORD *)&v25 + 1) = 0;
  Str = nullptr;
  LOBYTE(EndPtr) = 0;
  SbIsEnabled2(1, &EndPtr);
  if ( (_BYTE)EndPtr != 0 )
  {
    v1 = ((__int64 (*)(void))BlGetApplicationEntry)();
    if ( (int)BlGetBootOptionBoolean(*(_QWORD *)(v1 + 24), 637534368, &v27) < 0 || v27 == 0 )
      return 3221225659LL;
  }
  v2 = ((__int64 (*)(void))BlGetApplicationEntry)();
  if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v2 + 24), 620757306, &v22) < 0 )
    goto LABEL_10;
  if ( (_DWORD)v22 != 0 )
  {
    if ( (_DWORD)v22 != 3 )
      return 3221225659LL;
LABEL_10:
    v7 = ((__int64 (*)(void))BlGetApplicationEntry)();
    if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v7 + 24), 620757245, &v28) < 0 )
      v28 = 0;
    v8 = ((__int64 (*)(void))BlGetApplicationEntry)();
    if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v8 + 24), 620757346, &v21) < 0 )
      v21 = 0;
    v9 = ((__int64 (*)(void))BlGetApplicationEntry)();
    if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v9 + 24), 620757347, &v29) < 0 )
      v29 = 0;
    v10 = ((__int64 (*)(void))BlGetApplicationEntry)();
    BootOptionInteger = BlGetBootOptionInteger(*(_QWORD *)(v10 + 24), 620757246, &v23);
    BootOptionString = BootOptionInteger;
    if ( BootOptionInteger >= 0 )
    {
      ApplicationEntry = BlGetApplicationEntry(v12, (unsigned int)BootOptionInteger);
      BootOptionString = BlGetBootOptionString(*(_QWORD *)(ApplicationEntry + 24), 570425616, &Str);
      if ( BootOptionString >= 0 )
      {
        v14 = v25;
        v15 = Str;
        v16 = 0;
        EndPtr = nullptr;
        *(_OWORD *)(v0 + 304) = v25;
        v17 = v28;
        *(__int128 *)(v0 + 336) = v14;
        *(_DWORD *)(v0 + 304) = v17;
        v18 = v29;
        *(__int128 *)(v0 + 320) = v14;
        *(_DWORD *)(v0 + 336) = v18;
        *(_DWORD *)(v0 + 320) = v21;
        *(_WORD *)(v0 + 352) = v23;
        do
        {
          *(_QWORD *)(v0 + 8LL * v16 + 272) = wcstoui64(v15, &EndPtr, 36);
          if ( v16 < 3u )
          {
            if ( *EndPtr != 46 )
              break;
            v15 = EndPtr + 1;
            if ( EndPtr[1] == 0 )
              break;
          }
          ++v16;
        }
        while ( v16 < 4u );
        BootOptionString = OslSetupSkDebuggingDevice(3, v0, v19, v20);
        if ( BootOptionString >= 0 )
          *(_DWORD *)(OslVsmLoaderBlock + 1856) = 3;
      }
    }
    return (unsigned int)BootOptionString;
  }
  result = OslSetupSkDebuggingDevice(0, v0, v3, v4);
  BootOptionString = result;
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(OslVsmLoaderBlock + 1856) = 0;
    *(_DWORD *)(v0 + 272) = 1;
    *(_DWORD *)(v0 + 276) = 115200;
    return result;
  }
  return (unsigned int)BootOptionString;
}


// ==================== 0x180026b24: OslpVsmKeepNoSecrets ====================
bool OslpVsmKeepNoSecrets()
{
  bool v0; // zf
  bool v1; // sf
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v4 = 0;
  v0 = OslpVsmKeepNoSecretsKnownValue == 0;
  v1 = OslpVsmKeepNoSecretsKnownValue < 0;
  if ( OslpVsmKeepNoSecretsKnownValue == 0 )
  {
    OslpVsmKeepNoSecretsKnownValue = -1;
    if ( (int)OslGetControlSubkeyCell((unsigned int)OslSystemHiveHandle, L"DeviceGuard", &v5) >= 0
      && (int)OslGetDWordValue((unsigned int)OslSystemHiveHandle, v5, L"NoSecrets", &v4) >= 0
      && v4 != 0 )
    {
      OslpVsmKeepNoSecretsKnownValue = 1;
      McTemplateK0_McGenEventWriteBoot(v2, &VsmBootNoSecretsMode);
    }
    v0 = OslpVsmKeepNoSecretsKnownValue == 0;
    v1 = OslpVsmKeepNoSecretsKnownValue < 0;
  }
  return !v1 && !v0;
}


// ==================== 0x180026bac: OslVsmQueryHiberRollbackBootId ====================
__int64 __fastcall OslVsmQueryHiberRollbackBootId(_QWORD *a1)
{
  __int64 result; // rax
  void *v3; // rcx
  unsigned int v4; // eax
  int v5; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+28h] BYREF
  void *Src; // [rsp+50h] [rbp+30h] BYREF
  void *v8; // [rsp+58h] [rbp+38h] BYREF

  if ( dword_1803401A0 != 2 )
    goto LABEL_5;
  v5 = 0;
  Src = nullptr;
  result = TpmApiReadCounterByLabel(&v5, 65539, &v6, &Src);
  v3 = Src;
  v5 = result;
  if ( (_DWORD)result != 0 )
    v3 = nullptr;
  if ( v3 == nullptr )
  {
LABEL_5:
    v8 = nullptr;
    Src = nullptr;
    v6 = 0;
    result = BlSecureBootGetBootPrivateVariable(L"VsmBootId", &Src, &v6);
    if ( (int)result >= 0 )
    {
      v4 = v6;
      if ( v6 > 8 )
        v4 = 8;
      memmove(&v8, Src, v4);
      result = BlMmFreeHeap(Src);
    }
    v3 = v8;
  }
  *a1 = v3;
  return result;
}


// ==================== 0x180026c50: OslpVsmCopyVsmKeys ====================
__int64 __fastcall OslpVsmCopyVsmKeys(int a1)
{
  unsigned int *v2; // rcx
  unsigned int v3; // ecx
  unsigned int SlabPages; // edx
  _DWORD *v5; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  unsigned int *v9; // rdi

  if ( a1 != 0 )
  {
    if ( a1 == 2 )
    {
      v5 = *((_DWORD **)OslContext + 21);
      if ( v5 != nullptr )
      {
        if ( *v5 > *(_DWORD *)(OslVsmLoaderBlock + 1416) )
        {
LABEL_19:
          SlabPages = 0xC0000023;
          goto LABEL_40;
        }
        memmove(*(void **)(OslVsmLoaderBlock + 1408), v5, (unsigned int)*v5);
      }
      v6 = *(_DWORD **)(OslVsmLoaderBlock + 1888);
      if ( v6 != nullptr )
      {
        if ( OslVsmSkCrashDumpEncryptionKey != nullptr && *(_DWORD *)OslVsmSkCrashDumpEncryptionKey != 0 )
          memmove(v6, OslVsmSkCrashDumpEncryptionKey, *(unsigned int *)OslVsmSkCrashDumpEncryptionKey);
        else
          *v6 = 0;
      }
      v7 = *(_DWORD **)(OslVsmLoaderBlock + 1880);
      if ( v7 != nullptr )
      {
        if ( OslVsmHvCrashDumpEncryptionKey != nullptr && *(_DWORD *)OslVsmHvCrashDumpEncryptionKey != 0 )
          memmove(v7, OslVsmHvCrashDumpEncryptionKey, *(unsigned int *)OslVsmHvCrashDumpEncryptionKey);
        else
          *v7 = 0;
      }
      v8 = *(_DWORD **)(OslVsmLoaderBlock + 1896);
      if ( v8 != nullptr )
      {
        if ( OslVsmCrashDumpEncryptionKeyUse != nullptr && *(_DWORD *)OslVsmCrashDumpEncryptionKeyUse != 0 )
          memmove(v8, OslVsmCrashDumpEncryptionKeyUse, *(unsigned int *)OslVsmCrashDumpEncryptionKeyUse);
        else
          *v8 = 0;
      }
      if ( OslVsmTpmBindingInfo != nullptr )
      {
        if ( *(_DWORD *)OslVsmTpmBindingInfo <= *(_DWORD *)(OslVsmLoaderBlock + 1952) )
        {
          memmove(*(void **)(OslVsmLoaderBlock + 1944), OslVsmTpmBindingInfo, *(unsigned int *)OslVsmTpmBindingInfo);
          SlabPages = 0;
          goto LABEL_40;
        }
        goto LABEL_19;
      }
    }
    SlabPages = 0;
    if ( a1 != 2 )
      return SlabPages;
    goto LABEL_40;
  }
  v2 = *((unsigned int **)OslContext + 21);
  if ( v2 == nullptr
    || (v3 = *v2,
        *(_DWORD *)(OslVsmLoaderBlock + 1416) = v3,
        ((SlabPages = BlAllocateSlabPages(
                        OslVsmLoaderBlock + 1408,
                        (v3 >> 12) + ((v3 & 0xFFF) != 0),
                        0x20000,
                        3758096418LL))
       & 0x80000000) == 0) )
  {
    if ( OslVsmTpmBindingInfo == nullptr
      || (*(_DWORD *)(OslVsmLoaderBlock + 1952) = *(_DWORD *)OslVsmTpmBindingInfo,
          ((SlabPages = BlAllocateSlabPages(
                          OslVsmLoaderBlock + 1944,
                          (*(_DWORD *)OslVsmTpmBindingInfo >> 12)
                        + (unsigned int)((*(_DWORD *)OslVsmTpmBindingInfo & 0xFFF) != 0),
                          0x20000,
                          3758096418LL))
         & 0x80000000) == 0) )
    {
      if ( OslVsmHvCrashDumpEncryptionKey != nullptr && *(_DWORD *)OslVsmHvCrashDumpEncryptionKey != 0 )
        BlAllocateSlabPages(
          OslVsmLoaderBlock + 1880,
          (*(_DWORD *)OslVsmHvCrashDumpEncryptionKey >> 12)
        + (unsigned int)((*(_DWORD *)OslVsmHvCrashDumpEncryptionKey & 0xFFF) != 0),
          0x20000,
          3758096418LL);
      if ( OslVsmSkCrashDumpEncryptionKey != nullptr && *(_DWORD *)OslVsmSkCrashDumpEncryptionKey != 0 )
        BlAllocateSlabPages(
          OslVsmLoaderBlock + 1888,
          (*(_DWORD *)OslVsmSkCrashDumpEncryptionKey >> 12)
        + (unsigned int)((*(_DWORD *)OslVsmSkCrashDumpEncryptionKey & 0xFFF) != 0),
          0x20000,
          3758096418LL);
      if ( OslVsmCrashDumpEncryptionKeyUse != nullptr && *(_DWORD *)OslVsmCrashDumpEncryptionKeyUse != 0 )
        BlAllocateSlabPages(
          OslVsmLoaderBlock + 1896,
          (*(_DWORD *)OslVsmCrashDumpEncryptionKeyUse >> 12)
        + (unsigned int)((*(_DWORD *)OslVsmCrashDumpEncryptionKeyUse & 0xFFF) != 0),
          0x20000,
          3758096418LL);
      return 0;
    }
  }
LABEL_40:
  v9 = *((unsigned int **)OslContext + 21);
  if ( v9 != nullptr )
    memset(v9, 0, *v9);
  if ( OslVsmTpmBindingInfo != nullptr )
    memset(OslVsmTpmBindingInfo, 0, *(unsigned int *)OslVsmTpmBindingInfo);
  return SlabPages;
}


// ==================== 0x180026f34: OslpVsmInitializeSkasan ====================
__int64 OslpVsmInitializeSkasan()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdx
  int v3; // eax

  result = RtlFindExportedRoutineByName(OslpVsmDllBase, "SkasanImageInfo");
  v1 = 0;
  if ( result != 0 )
  {
    if ( *(_DWORD *)result == 1 )
    {
      OslpVsmSkasanImageInfo = *(_OWORD *)result;
      OslpVsmSkasanEnabled = 1;
      v2 = (unsigned __int64)(unsigned int)(2 * OslpVsmKernelStackSize) >> 12;
      unk_18035A030 = *(_OWORD *)(result + 16);
      OslpVsmKernelStackSize *= 2;
      OslpVsmSkasanStackSize = OslpVsmKernelStackSize;
      result = BlMmAllocatePagesInRange((unsigned int)&OslpVsmSkasanStack, v2, -536870869, 0x20000, 0, 0, 0);
      if ( (int)result >= 0 )
      {
        v3 = OslpVsmSkasanTrackAddress(OslpVsmSkasanStack, (unsigned int)OslpVsmSkasanStackSize, 0);
        if ( v3 < 0 )
          return (unsigned int)v3;
        return v1;
      }
    }
    else
    {
      return 3221266436LL;
    }
  }
  return result;
}


// ==================== 0x180026fe8: OslpVsmInitializeSecureCoreInfo ====================
__int64 __fastcall OslpVsmInitializeSecureCoreInfo(__int64 a1)
{
  __int64 v1; // r15
  __int16 v2; // r14
  BOOL v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 ApplicationEntry; // rax
  int BootOptionBoolean; // eax
  char v9; // cl
  int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  __int64 v24; // [rsp+50h] [rbp+30h] BYREF
  char v25; // [rsp+58h] [rbp+38h] BYREF
  __int64 v26; // [rsp+60h] [rbp+40h] BYREF

  v24 = a1;
  v1 = OslVsmLoaderBlock;
  v2 = WORD2(BlVsmpSystemPolicy);
  LOBYTE(v24) = 0;
  v26 = 0;
  v25 = 0;
  SbIsEnabled2(1, &v25);
  v3 = v25 != 0;
  if ( (unsigned __int8)BlBdDebuggerConnected() != 0 )
  {
    v6 = 2;
  }
  else
  {
    ApplicationEntry = BlGetApplicationEntry(v5, v4);
    BootOptionBoolean = BlGetBootOptionBoolean(*(_QWORD *)(ApplicationEntry + 24), 369098768, &v24);
    v9 = v24;
    if ( BootOptionBoolean < 0 )
      v9 = 0;
    LOBYTE(v24) = v9;
    v6 = v9 != 0 ? 2 : 0;
  }
  v10 = v6 | v3;
  v11 = BlGetApplicationEntry(v6, v4);
  v12 = BlGetBootOptionBoolean(*(_QWORD *)(v11 + 24), 637534450, &v24);
  v14 = (unsigned __int8)v24;
  if ( v12 < 0 )
    v14 = 0;
  LOBYTE(v24) = v14;
  LOBYTE(v14) = -(char)v14;
  v15 = v10 | ((_BYTE)v14 != 0 ? 8 : 0);
  v16 = BlGetApplicationEntry(v14, v13);
  v17 = BlGetBootOptionBoolean(*(_QWORD *)(v16 + 24), 637534368, &v24);
  v19 = (unsigned __int8)v24;
  if ( v17 < 0 )
    v19 = 0;
  LOBYTE(v19) = -(char)v19;
  v20 = v15 | ((_BYTE)v19 != 0 ? 4 : 0);
  v21 = BlGetApplicationEntry(v19, v18);
  if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v21 + 24), 620757306, &v26) >= 0 )
  {
    v22 = v26;
  }
  else
  {
    v22 = -1;
    v26 = -1;
  }
  if ( (v25 == 0 || (v20 & 4) != 0) && v22 != -1 )
    v20 |= 0x10u;
  if ( (v2 & 0x2000) != 0 && OslIsTcbLaunchEnabled() )
    v20 |= 0x20u;
  *(_DWORD *)(v1 + 1860) = (byte_18031946A != 0 ? 0x40 : 0) | v20 | ((unsigned __int8)dword_1803401A0 << 8);
  return 0;
}


// ==================== 0x180027154: OslpVsmInitializeLoaderBlock ====================
__int64 __fastcall OslpVsmInitializeLoaderBlock(__int64 a1)
{
  int SlabPages; // edi
  __int64 v3; // rcx
  __int128 v5; // [rsp+48h] [rbp-18h] BYREF
  __int64 v6; // [rsp+B0h] [rbp+50h] BYREF
  void *v7; // [rsp+B8h] [rbp+58h] BYREF

  v6 = 0;
  v7 = nullptr;
  *(_QWORD *)&v5 = 0;
  SlabPages = BlpMapSlabPages(&v5, 1, 0x20000, 3758096418LL);
  if ( SlabPages >= 0 )
  {
    OslVsmLoaderBlock = v5;
    memset((void *)v5, 0, 0x8C0u);
    *(_DWORD *)(OslVsmLoaderBlock + 1968) ^= (*(_DWORD *)(a1 + 264) ^ *(_DWORD *)(OslVsmLoaderBlock + 1968)) & 1;
    *(_QWORD *)(OslVsmLoaderBlock + 2088) = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2648LL);
    *(_DWORD *)(OslVsmLoaderBlock + 2096) = 167772176;
    *(_OWORD *)(OslVsmLoaderBlock + 2100) = OslApplicationIdentifier;
    *(_QWORD *)(OslVsmLoaderBlock + 1904) = *((_QWORD *)OslContext + 20);
    *(_DWORD *)(OslVsmLoaderBlock + 1432) = OslHotPatchTableSize;
    *(_DWORD *)(OslVsmLoaderBlock + 2132) = OslDriverProxyReserveSize;
    *(_DWORD *)(OslVsmLoaderBlock + 2116) = OslKernelScpReserveSize;
    if ( (int)BlMmAllocatePagesInRange((unsigned int)&v7, 3, -536870869, 1179648, 0, 0, 0) >= 0 )
    {
      memset(v7, 0, 0x3000u);
      BlMmTranslateVirtualAddressEx(v7, &v6, 0);
      v3 = v6 >> 12;
      *(_DWORD *)(OslVsmLoaderBlock + 1872) = 3;
      *(_QWORD *)(OslVsmLoaderBlock + 1864) = v3;
    }
    SlabPages = BlAllocateSlabPages(
                  OslVsmLoaderBlock + 1464,
                  ((unsigned int)OslApiSetSchemaSize >> 12) + ((OslApiSetSchemaSize & 0xFFF) != 0),
                  0x20000,
                  3758096418LL);
    if ( SlabPages >= 0 )
    {
      *(_DWORD *)(OslVsmLoaderBlock + 1472) = OslApiSetSchemaSize;
      memmove(*(void **)(OslVsmLoaderBlock + 1464), OslApiSetSchema, (unsigned int)OslApiSetSchemaSize);
      *(_QWORD *)(OslVsmLoaderBlock + 8) = qword_180319588;
      HviIsHypervisorVendorMicrosoft();
    }
  }
  return (unsigned int)SlabPages;
}


// ==================== 0x180027904: OslVsmGetCrashDumpKeyFilePath ====================
__int64 __fastcall OslVsmGetCrashDumpKeyFilePath(int a1, UNICODE_STRING *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  unsigned __int16 v6; // ax
  __int64 Heap; // rax
  const WCHAR *v8; // rdx

  v2 = -1;
  v4 = 0;
  do
    ++v2;
  while ( OslSystemRoot[v2] != 0 );
  v6 = 2 * (v2 + 23);
  a2->MaximumLength = v6;
  Heap = BlMmAllocateHeap(v6);
  a2->Buffer = (wchar_t *)Heap;
  if ( Heap != 0 )
  {
    RtlAppendUnicodeToString(a2, OslSystemRoot);
    v8 = L"system32\\skdumpkey.p7b";
    if ( a1 == 1 )
      v8 = L"system32\\hvdumpkey.p7b";
    RtlAppendUnicodeToString(a2, v8);
    a2->Buffer[(unsigned __int64)a2->Length >> 1] = 0;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}


// ==================== 0x1800279a0: OslVsmLoadCrashDumpKey ====================
__int64 __fastcall OslVsmLoadCrashDumpKey(int a1, unsigned int a2, __int64 a3, unsigned int **a4)
{
  void *v6; // rdi
  unsigned int v7; // esi
  __int64 v9; // r14
  int CrashDumpKeyFilePath; // ebx
  int v11; // eax
  unsigned int v12; // r15d
  __int64 Heap; // rax
  __int16 v14; // ax
  __int64 v15; // rbx
  unsigned int v16; // r12d
  unsigned int v17; // r13d
  unsigned int *v18; // rax
  unsigned int *v19; // r15
  unsigned int v21; // [rsp+38h] [rbp-69h] BYREF
  int v22; // [rsp+3Ch] [rbp-65h] BYREF
  void *v23; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v27[80]; // [rsp+88h] [rbp-19h] BYREF

  v22 = 0;
  v6 = nullptr;
  v7 = 0xFFFFFFFF;
  v23 = nullptr;
  DestinationString = 0;
  v21 = 0xFFFFFFFF;
  memset(v26, 0, sizeof(v26));
  v9 = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  memset(v27, 0, 0x48u);
  CrashDumpKeyFilePath = OslVsmGetCrashDumpKeyFilePath(a1, &DestinationString);
  if ( CrashDumpKeyFilePath >= 0 )
  {
    v11 = BlFileOpen(a2, DestinationString.Buffer, 1, &v21);
    v7 = v21;
    CrashDumpKeyFilePath = v11;
    if ( v11 >= 0 )
    {
      CrashDumpKeyFilePath = BlFileGetInformation(v21, v26);
      if ( CrashDumpKeyFilePath >= 0 )
      {
        v12 = v26[0];
        if ( (unsigned __int64)(v26[0] - 1LL) > 0x3FFF )
        {
          CrashDumpKeyFilePath = -1073741672;
        }
        else
        {
          Heap = BlMmAllocateHeap(v26[0]);
          v9 = Heap;
          if ( Heap == 0 )
          {
LABEL_6:
            CrashDumpKeyFilePath = -1073741801;
            goto LABEL_17;
          }
          CrashDumpKeyFilePath = BlFileReadEx(v7, Heap, v12, (unsigned int)&v22, 0);
          if ( CrashDumpKeyFilePath >= 0 )
          {
            if ( a3 != 0 )
            {
              v14 = *(_WORD *)(a3 + 80);
              HIDWORD(v24[0]) = 0;
              WORD1(v24[0]) = v14;
              LOWORD(v24[0]) = v14;
              v24[1] = a3 + 82;
              CrashDumpKeyFilePath = BlValidateCertChain(v9, v12, v24, a3 + 8, &v23, v27);
              v6 = v23;
              if ( CrashDumpKeyFilePath >= 0 )
              {
                if ( v23 != nullptr && *((_DWORD *)v23 + 1) == 4096 )
                {
                  v15 = v27[4];
                  v16 = *((_DWORD *)v23 + 3) + 24 + *((_DWORD *)v23 + 2);
                  v17 = v16 + v27[4] + 9;
                  v18 = (unsigned int *)BlMmAllocateHeap(v17);
                  v19 = v18;
                  if ( v18 == nullptr )
                    goto LABEL_6;
                  memset(v18, 0, v17);
                  *v19 = v17;
                  v19[1] = v16;
                  *((_BYTE *)v19 + 8) = v15;
                  memmove((char *)v19 + 9, &v27[5], (unsigned int)v15);
                  memmove((char *)v19 + v15 + 9, v6, v16);
                  CrashDumpKeyFilePath = 0;
                  *a4 = v19;
                }
                else
                {
                  CrashDumpKeyFilePath = -1073741701;
                }
              }
            }
            else
            {
              CrashDumpKeyFilePath = -1073741637;
            }
          }
        }
      }
    }
  }
LABEL_17:
  RtlFreeAnsiString(&DestinationString);
  if ( v6 != nullptr )
    BlMmFreeHeap(v6);
  if ( v9 != 0 )
    BlMmFreeHeap(v9);
  if ( v7 != -1 )
    BlFileClose(v7);
  return (unsigned int)CrashDumpKeyFilePath;
}


// ==================== 0x180027bec: OslVsmProvisionCrashDumpKeys ====================
__int64 __fastcall OslVsmProvisionCrashDumpKeys(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int ControlSubkeyCell; // ebx
  int BinaryValue; // eax
  void *v7; // rdi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  int CrashDumpKey; // edi
  int v12; // eax
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned int *v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF
  int v17; // [rsp+6Ch] [rbp+24h]

  v17 = HIDWORD(a4);
  OslVsmCrashDumpEncryptionKeyUse = nullptr;
  OslVsmSkCrashDumpEncryptionKey = nullptr;
  OslVsmHvCrashDumpEncryptionKey = nullptr;
  v15 = nullptr;
  v16 = 0;
  v14 = 0;
  ControlSubkeyCell = OslGetControlSubkeyCell((unsigned int)OslSystemHiveHandle, L"DeviceGuard", &v14);
  if ( ControlSubkeyCell >= 0 )
  {
    BinaryValue = OslGetBinaryValue(
                    OslSystemHiveHandle,
                    v14,
                    (unsigned int)L"DumpKeyUse",
                    (unsigned int)&v15,
                    (__int64)&v16);
    v7 = v15;
    ControlSubkeyCell = BinaryValue;
    if ( BinaryValue >= 0 )
    {
      if ( v16 < 0x52
        || (v8 = *v15, v16 < (unsigned int)v8)
        || v15[1] != 1
        || *((_BYTE *)v15 + 12) > 0x40u
        || ((v9 = *((unsigned __int16 *)v15 + 40)) & 1) != 0
        || (unsigned int)v8 < v9 + 82 )
      {
        ControlSubkeyCell = -1073741790;
      }
      else if ( dword_1803401A0 != 0 && (v10 = SipaQueueConfigEntryToQueue(327744, v8, v15, &SipaDataPointers)) < 0 )
      {
        ControlSubkeyCell = v10 & 0xAFFFFFFF | 0x40000000;
      }
      else
      {
        OslVsmCrashDumpEncryptionKeyUse = v7;
        v7 = nullptr;
        ControlSubkeyCell = 0;
      }
    }
    if ( v7 != nullptr )
      BlMmFreeHeap(v7);
  }
  if ( ControlSubkeyCell >= 0 )
  {
    CrashDumpKey = OslVsmLoadCrashDumpKey(
                     1,
                     a1,
                     (__int64)OslVsmCrashDumpEncryptionKeyUse,
                     (unsigned int **)&OslVsmHvCrashDumpEncryptionKey);
    v12 = OslVsmLoadCrashDumpKey(
            2,
            a1,
            (__int64)OslVsmCrashDumpEncryptionKeyUse,
            (unsigned int **)&OslVsmSkCrashDumpEncryptionKey);
    if ( CrashDumpKey >= 0 )
    {
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    else
    {
      return (unsigned int)CrashDumpKey;
    }
  }
  return (unsigned int)ControlSubkeyCell;
}


// ==================== 0x180027d44: OslpVsmPrepareKsrData ====================
__int64 __fastcall OslpVsmPrepareKsrData(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx
  __int64 v4; // r13
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r12d
  void *v8; // rbx
  __int64 v9; // r15
  int v10; // r14d
  size_t v11; // rsi
  __int64 v12; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  bool v20; // zf
  int v21; // eax
  _DWORD *v22; // rdi
  void *v23; // rdx
  unsigned int v24; // esi
  unsigned int v25; // ebx
  unsigned int v26; // esi
  unsigned __int8 *v27; // rdx
  int v28; // ebx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rsi
  unsigned int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  _QWORD *v35; // r15
  int v36; // edx
  _QWORD *v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // r14
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  _OWORD *v43; // rcx
  const void *v44; // rdx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  char *v47; // rax
  __int64 v48; // [rsp+20h] [rbp-A9h] BYREF
  int v49; // [rsp+28h] [rbp-A1h]
  int v50; // [rsp+2Ch] [rbp-9Dh]
  size_t v51; // [rsp+30h] [rbp-99h]
  void *v52; // [rsp+38h] [rbp-91h] BYREF
  _DWORD v53[4]; // [rsp+40h] [rbp-89h] BYREF
  size_t v54; // [rsp+50h] [rbp-79h]
  void *v55; // [rsp+58h] [rbp-71h] BYREF
  void *Src; // [rsp+60h] [rbp-69h] BYREF
  void *v57; // [rsp+68h] [rbp-61h] BYREF
  __int64 v58; // [rsp+70h] [rbp-59h]
  void *v59; // [rsp+78h] [rbp-51h] BYREF
  __int64 v60; // [rsp+80h] [rbp-49h]
  _DWORD v61[16]; // [rsp+90h] [rbp-39h] BYREF
  void *v62; // [rsp+D0h] [rbp+7h]
  int v64; // [rsp+138h] [rbp+6Fh] BYREF
  size_t Size; // [rsp+140h] [rbp+77h] BYREF
  size_t v66; // [rsp+148h] [rbp+7Fh]

  v64 = 0;
  LODWORD(Size) = 0;
  v48 = 0x40162A393960B73DLL;
  v49 = -663378006;
  v50 = 918848409;
  v53[0] = 1870866835;
  v53[1] = 1073762693;
  v53[2] = 1175871128;
  v53[3] = 2025484029;
  qmemcpy(v61, "RSDTXSDTSRATDMARIVRSRASFHPETWAETDBGPDBG2SPCRFACPAPICCSRTWDATPRMT", sizeof(v61));
  if ( !OslVsmIsExtensionHosted(OslApiSetSecureSchema, L"ext-ms-win-ntos-ksr-l1-1-0") )
    return 0;
  v3 = *(_DWORD *)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 240);
  v55 = nullptr;
  v5 = 0;
  LODWORD(v66) = 0;
  v51 = 0;
  v6 = a1 + 272;
  v7 = 0;
  Src = nullptr;
  v8 = nullptr;
  v9 = v6 & -(__int64)((v3 & 1) != 0);
  v52 = nullptr;
  v10 = BlUtlPopulateAcpiTableCache(&Src, &Size, v61, 16, v48, v49);
  if ( v10 < 0 )
    goto LABEL_59;
  v11 = (unsigned int)Size;
  v12 = *(_QWORD *)(v4 + 56);
  v13 = Size + 8 * (*(_DWORD *)(v4 + 328) + 2 * *(_DWORD *)(v4 + 328) + 35);
  if ( v12 != 0 )
    v13 += *(unsigned __int8 *)(v12 + 6);
  result = BlFwGetAcpiMemoryMap(&v52, &v64);
  if ( (int)result >= 0 )
  {
    v14 = 24 * v64 + v13;
    LODWORD(v54) = 24 * v64;
    if ( v9 != 0 )
      v14 += *(_DWORD *)(v9 + 48);
    v62 = OslEfiAttributesTable;
    if ( OslEfiAttributesTable != nullptr )
    {
      v7 = *((_DWORD *)OslEfiAttributesTable + 1) * *((_DWORD *)OslEfiAttributesTable + 2) + 16;
      v14 += v7;
    }
    v57 = nullptr;
    v58 = 0;
    v15 = BlPdQueryDataAll(0, &v48, &v57);
    v10 = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -1073741275 )
        goto LABEL_58;
    }
    else
    {
      v14 += HIDWORD(v58);
      LODWORD(v66) = HIDWORD(v58);
    }
    v59 = nullptr;
    v60 = 0;
    v16 = BlPdQueryDataAll(0, v53, &v59);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v14 += HIDWORD(v60);
      LODWORD(v51) = HIDWORD(v60);
    }
    else if ( v16 != -1073741275 )
    {
LABEL_58:
      v8 = v52;
LABEL_59:
      if ( Src != nullptr )
        BlMmFreeHeap(Src);
      if ( v8 != nullptr )
        BlMmFreeHeap(v8);
      return (unsigned int)v10;
    }
    if ( v9 != 0 )
    {
      v17 = *(_QWORD **)(v9 + 24);
      if ( v17 != (_QWORD *)(v9 + 24) )
      {
        do
        {
          v17 = (_QWORD *)*v17;
          v5 += 40;
        }
        while ( v17 != (_QWORD *)(v9 + 24) );
        HIDWORD(v51) = v5;
      }
    }
    v48 = *(_QWORD *)(v4 + 2904);
    v18 = v14 + v5 + *(_DWORD *)(v48 + 44) + *(_DWORD *)(v48 + 36);
    v19 = v18 + 32;
    if ( *(_QWORD *)(v4 + 3704) == 0 )
      v19 = v18;
    v20 = *(_QWORD *)(v4 + 3584) == 0;
    LODWORD(Size) = v19;
    if ( !v20 )
    {
      v19 += 24 * *(_DWORD *)(v4 + 3592);
      LODWORD(Size) = v19;
    }
    v21 = BlAllocateSlabPages(&v55, ((v19 & 0xFFF) != 0) + (v19 >> 12), 0x20000, 3758096418LL);
    v22 = v55;
    v10 = v21;
    if ( v21 >= 0 )
    {
      memset(v55, 0, v19);
      if ( (*(_DWORD *)(v4 + 132) & 4) != 0 )
        v22[68] |= 1u;
      v23 = Src;
      v22[4] = 280;
      v22[5] = v11;
      memmove(v22 + 70, v23, v11);
      v24 = v11 + 280;
      v25 = 24 * *(_DWORD *)(v4 + 328);
      memmove((char *)v22 + v24, *(const void **)(v4 + 336), v25);
      v22[6] = v24;
      v26 = v25 + v24;
      v22[7] = *(_DWORD *)(v4 + 328);
      v27 = *(unsigned __int8 **)(v4 + 56);
      if ( v27 != nullptr )
      {
        v28 = v27[6];
        memmove((char *)v22 + v26, v27, v27[6]);
        v22[8] = v26;
        v26 += v28;
      }
      if ( (int)BlFwGetSystemTable(1, v22 + 10) >= 0 )
      {
        v29 = v54;
        memmove((char *)v22 + v26, v52, (unsigned int)v54);
        v30 = v64;
        v22[13] = v26;
        v31 = v29 + v26;
        v22[12] = v30;
        if ( v9 != 0 )
        {
          v32 = *(_DWORD *)(v9 + 48);
          memmove((char *)v22 + (unsigned int)v31, *(const void **)(v9 + 40), v32);
          v22[42] = v31;
          v31 = v32 + (unsigned int)v31;
          v22[43] = *(_DWORD *)(v9 + 48);
          v22[44] = *(_DWORD *)(v9 + 52);
        }
        if ( v7 != 0 )
        {
          memmove((char *)v22 + (unsigned int)v31, v62, v7);
          v22[45] = v31;
          v31 = v7 + (unsigned int)v31;
        }
        v33 = v66;
        if ( (_DWORD)v66 != 0 )
        {
          memmove((char *)v22 + (unsigned int)v31, v57, (unsigned int)v66);
          v22[48] = v31;
          v31 = (unsigned int)(v33 + v31);
          v22[49] = v33;
        }
        v34 = v51;
        if ( (_DWORD)v51 != 0 )
        {
          memmove((char *)v22 + (unsigned int)v31, v59, (unsigned int)v51);
          v22[46] = v31;
          v31 = (unsigned int)(v34 + v31);
          v22[47] = v34;
        }
        if ( HIDWORD(v51) != 0 )
        {
          v35 = (_QWORD *)(v9 + 24);
          v36 = 0;
          v37 = (_QWORD *)*v35;
          if ( (_QWORD *)*v35 != v35 )
          {
            v38 = v31;
            do
            {
              v39 = v38;
              v36 += 40;
              v38 += 40;
              *(_OWORD *)((char *)v22 + v39) = *((_OWORD *)v37 + 1);
              *(_OWORD *)((char *)v22 + v39 + 16) = *((_OWORD *)v37 + 2);
              *(_QWORD *)((char *)v22 + v39 + 32) = v37[6];
              v37 = (_QWORD *)*v37;
            }
            while ( v37 != v35 );
          }
          v22[54] = v31;
          v31 = (unsigned int)(v36 + v31);
          v22[55] = v36;
        }
        v40 = v48;
        v41 = *(_DWORD *)(v48 + 36);
        if ( v41 != 0 )
        {
          memmove((char *)v22 + (unsigned int)v31, (const void *)(v48 + *(unsigned int *)(v48 + 32) + 136LL), v41);
          v22[50] = v31;
          v31 = v41 + (unsigned int)v31;
          v22[51] = v41;
        }
        v42 = *(_DWORD *)(v40 + 44);
        if ( v42 != 0 )
        {
          memmove((char *)v22 + (unsigned int)v31, (const void *)(v40 + *(unsigned int *)(v40 + 40) + 136LL), v42);
          v22[52] = v31;
          v31 = v42 + (unsigned int)v31;
          v22[53] = v42;
        }
        v43 = *(_OWORD **)(v4 + 3704);
        if ( v43 != nullptr )
        {
          *(_OWORD *)((char *)v22 + v31) = *v43;
          *(_OWORD *)((char *)v22 + v31 + 16) = v43[1];
          v22[64] = v31;
          LODWORD(v31) = v31 + 32;
          v22[65] = 32;
        }
        v44 = *(const void **)(v4 + 3584);
        if ( v44 != nullptr )
        {
          v45 = 24 * *(_DWORD *)(v4 + 3592);
          memmove((char *)v22 + (unsigned int)v31, v44, v45);
          v22[66] = v31;
          v22[67] = v45;
        }
        v46 = Size;
        *v22 = 2;
        v22[1] = HIDWORD(BlVsmpSystemPolicy) | 2;
        v22[3] = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 2936LL);
        v10 = OslpVsmMapVirtualAddress((unsigned __int64)v22, v46, 256);
        if ( v10 >= 0 )
        {
          v47 = (char *)KdDebugDevice;
          if ( KdDebugDevice != nullptr )
          {
            *((_OWORD *)v22 + 14) = *(_OWORD *)((char *)KdDebugDevice + 168);
            *((_OWORD *)v22 + 15) = *(_OWORD *)(v47 + 184);
          }
          *(_QWORD *)(OslVsmLoaderBlock + 1912) = v22;
          v22 = nullptr;
          v10 = 0;
          *(_DWORD *)(OslVsmLoaderBlock + 1920) = v46;
        }
      }
    }
    if ( v22 != nullptr )
      BlMmFreePages(v22);
    goto LABEL_58;
  }
  return result;
}


// ==================== 0x180028368: OslpVsmEfiRuntimeSetup ====================
__int64 __fastcall OslpVsmEfiRuntimeSetup(__int64 a1, unsigned __int64 a2)
{
  const void *v3; // rbp
  size_t v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // edi
  __int64 v10; // r14
  unsigned int v11; // r8d
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v3 = OslEfiAttributesTable;
  v4 = (unsigned int)OslEfiAttributesTableSize;
  *(_DWORD *)(OslVsmLoaderBlock + 1968) ^= (*(_DWORD *)(a1 + 264) ^ *(_DWORD *)(OslVsmLoaderBlock + 1968)) & 4;
  if ( v3 != nullptr )
  {
    v13 = 0;
    if ( (int)v4 + 136 < (unsigned int)v4 )
      return 3221225485LL;
    result = BlAllocateSlabPages(
               &v13,
               ((((_DWORD)v4 + 136) & 0xFFF) != 0) + ((unsigned int)(v4 + 136) >> 12),
               0x20000,
               3758096418LL);
    if ( (int)result < 0 )
      return result;
    v6 = v13;
    result = OslpVsmMapVirtualAddress(v13, (int)v4 + 136, 256);
    if ( (int)result < 0 )
      return result;
    *(_QWORD *)(OslVsmLoaderBlock + 1928) = v6;
    *(_DWORD *)(OslVsmLoaderBlock + 1936) = v4;
    memmove(*(void **)(OslVsmLoaderBlock + 1928), v3, v4);
  }
  if ( (*(_DWORD *)(OslVsmLoaderBlock + 1440) & 1) == 0 || (*(_DWORD *)(OslLoaderBlock + 264) & 4) != 0 )
    return 0;
  if ( (BlpEnvironmentState & 2) != 0 )
    return 3221225659LL;
  *(_DWORD *)(OslVsmLoaderBlock + 1968) |= 2u;
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 320);
  v9 = *(_DWORD *)(a1 + 324);
  v10 = *(_QWORD *)(a1 + 312);
  if ( v9 > v8 )
    return 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v7 + v10 + 24);
    v12 = *(_QWORD *)(v7 + v10 + 16);
    v13 = *(_QWORD *)(v7 + v10 + 8);
    result = OslpVsmMapPages(v12, &v13, v11, 0, 1280);
    if ( (int)result < 0 )
      break;
    v7 = v9 + (unsigned int)v7;
    if ( (unsigned int)v7 + v9 > v8 )
      return 0;
  }
  return result;
}


// ==================== 0x1800284f8: OslVsmScrubSecrets ====================
void *OslVsmScrubSecrets()
{
  void *result; // rax
  unsigned int *v1; // rdi

  result = OslContext;
  v1 = *((unsigned int **)OslContext + 21);
  if ( v1 != nullptr )
  {
    result = nullptr;
    memset(v1, 0, *v1);
  }
  if ( OslVsmTpmBindingInfo != nullptr )
  {
    result = nullptr;
    memset(OslVsmTpmBindingInfo, 0, *(unsigned int *)OslVsmTpmBindingInfo);
  }
  if ( OslVsmHvCrashDumpEncryptionKey != nullptr )
  {
    result = nullptr;
    memset(OslVsmHvCrashDumpEncryptionKey, 0, *(unsigned int *)OslVsmHvCrashDumpEncryptionKey);
  }
  if ( OslVsmSkCrashDumpEncryptionKey != nullptr )
  {
    result = nullptr;
    memset(OslVsmSkCrashDumpEncryptionKey, 0, *(unsigned int *)OslVsmSkCrashDumpEncryptionKey);
  }
  if ( OslVsmCrashDumpEncryptionKeyUse != nullptr )
  {
    memset(OslVsmCrashDumpEncryptionKeyUse, 0, *(unsigned int *)OslVsmCrashDumpEncryptionKeyUse);
    return nullptr;
  }
  return result;
}


// ==================== 0x180028568: OslVsmSetup ====================
__int64 __fastcall OslVsmSetup(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // r15d
  int v7; // r13d
  __int64 ApplicationEntry; // rax
  __int16 v10; // bx
  int v11; // eax
  int v12; // ecx
  int Schema; // ebx
  unsigned int Counter; // eax
  unsigned int v15; // ebx
  bool *v16; // r14
  int ModulesAndCrashDumpKeys; // eax
  __int64 v18; // rcx
  unsigned int v19; // edx
  int v20; // eax
  __int64 v21; // r9
  _DWORD *v22; // rax
  unsigned int v23; // [rsp+28h] [rbp-39h]
  unsigned int *v24; // [rsp+30h] [rbp-31h]
  unsigned __int64 *v25; // [rsp+38h] [rbp-29h]
  __int128 v26; // [rsp+48h] [rbp-19h] BYREF
  __int64 v27; // [rsp+58h] [rbp-9h] BYREF
  __int128 v28; // [rsp+60h] [rbp-1h] BYREF
  int v29; // [rsp+70h] [rbp+Fh]
  __int128 v30; // [rsp+78h] [rbp+17h] BYREF
  __int64 v31; // [rsp+88h] [rbp+27h]
  int v32; // [rsp+C8h] [rbp+67h]

  v32 = a1;
  v6 = a2;
  v27 = 0;
  v7 = a1;
  if ( OslIsHhrPrepare != 0 )
    return 0;
  if ( (_DWORD)a1 != 0 )
  {
    if ( OslpVsmInitialized != 0 )
    {
      if ( (_DWORD)a1 != 1 )
      {
        Schema = BlVsmCheckSystemPolicy(1);
        if ( Schema >= 0 )
          HviIsHypervisorMicrosoftCompatible();
        *((_DWORD *)OslContext + 38) = 4;
        goto LABEL_64;
      }
      *(_QWORD *)OslVsmLoaderBlock = qword_18035A092;
      if ( (*(_DWORD *)(a4 + 264) & 1) != 0 )
      {
        Schema = OslpVsmEfiRuntimeSetup(a4, a2);
        if ( Schema < 0 )
          goto LABEL_64;
      }
      OslpVsmPrepareKsrData(a4);
      Schema = OslpVsmCopySlabDescriptors();
      if ( Schema < 0 )
        goto LABEL_64;
    }
    return 0;
  }
  ApplicationEntry = BlGetApplicationEntry(a1, a2);
  if ( (int)BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757314, &v27) < 0 || v27 != 1 )
    return 0;
  v10 = WORD2(BlVsmpSystemPolicy);
  if ( byte_180319457 == 0 )
  {
    v26 = 0;
    HviGetHypervisorFeatures(&v26);
  }
  LODWORD(v26) = 0;
  if ( (BlpEnvironmentState & 1) == 0 )
  {
    SymCryptRngAesGenerate(&SymCryptRng, (char *)OslContext + 160, 8);
    v11 = BlTcgFwSetAndLockMemoryOverwriteRequestControl(*((_QWORD *)OslContext + 20), &v26);
    v12 = v26;
    if ( v11 < 0 )
      v12 = 0;
    if ( (v10 & 0x1000) != 0 && v12 == 0 )
    {
      Schema = -1073741637;
      goto LABEL_64;
    }
    if ( v12 != 2 )
      *((_QWORD *)OslContext + 20) = 0;
  }
  Schema = OslpVsmProvisionLKey(v6, a3);
  if ( Schema < 0 )
    goto LABEL_64;
  if ( dword_1803401A0 == 2 )
  {
    LODWORD(v26) = 0;
    v29 = 0;
    LODWORD(v31) = 0;
    v28 = 0;
    v30 = 0;
    Counter = TpmW8ApiCreateCounter(
                (struct HTPMCONTEXT__ *)&v26,
                (const struct _TPM_API_HASH_DATA *)&v30,
                (const struct _TPM_API_HASH_DATA *)&v28,
                0x10003u,
                v23,
                v24,
                v25);
    LODWORD(v26) = Counter;
    if ( Counter != -2144861876 && Counter != -2144796409 )
      BlLogDiagWrite(3145735, Counter);
  }
  v15 = 0;
  v16 = (bool *)&OslpVsmSecureKernelExtensionsHosted;
  do
    *v16++ = OslVsmIsExtensionHosted((int)OslApiSetSchema, OslpVsmSecureKernelExtensions[2 * v15++]);
  while ( v15 < 3 );
  v7 = v32;
  Schema = ApiSetCreateSchema(
             &OslApiSetSecureSchema,
             OslpVsmSecureKernelExtensions,
             &OslpVsmSecureKernelExtensionsHosted,
             3);
  if ( Schema < 0 )
    goto LABEL_64;
  if ( !OslIsTcbLaunchEnabled() )
  {
    Schema = OslpVsmInitializeLoaderBlock(a4);
    if ( Schema >= 0 )
    {
      ModulesAndCrashDumpKeys = OslpVsmLoadModulesAndCrashDumpKeys(v6);
      Schema = ModulesAndCrashDumpKeys;
      if ( ModulesAndCrashDumpKeys < 0 )
      {
        v18 = 1076887598;
LABEL_30:
        BlLogDiagWrite(v18, (unsigned int)ModulesAndCrashDumpKeys);
        goto LABEL_64;
      }
      Schema = OslpVsmInitializeSkasan();
      if ( Schema < 0 )
        goto LABEL_64;
      v19 = OslpVsmKernelStackSize + 53248;
      *(_DWORD *)(OslVsmLoaderBlock + 2128) = OslpVsmKernelStackSize;
      OslpVsmBootStackSize = v19;
      Schema = BlAllocateSlabPages(OslVsmLoaderBlock + 96, ((v19 & 0xFFF) != 0) + (v19 >> 12), 0x20000, 3758096418LL);
      if ( Schema < 0 )
        goto LABEL_64;
      if ( OslpVsmSkasanEnabled != 0 )
      {
        Schema = OslpVsmSkasanTrackAddress(*(_QWORD *)(OslVsmLoaderBlock + 96), (unsigned int)OslpVsmBootStackSize, 0);
        if ( Schema < 0 )
          goto LABEL_64;
      }
      if ( !OslpVsmKeepNoSecrets() && (BlpEnvironmentState & 2) != 0 )
      {
        v20 = VsmProvisionHbk(OslVsmLoaderBlock + 1376);
        if ( v20 < 0 )
        {
          if ( v20 != -1073741822 )
          {
            ModulesAndCrashDumpKeys = BlVsmCheckSystemPolicy(7);
            Schema = ModulesAndCrashDumpKeys;
            if ( ModulesAndCrashDumpKeys < 0 )
            {
              v18 = 1076887613;
              goto LABEL_30;
            }
          }
        }
        else
        {
          *(_QWORD *)(OslVsmLoaderBlock + 1368) = 32;
        }
      }
      if ( !OslIsTcbLaunchEnabled() )
        VsmPopulateTpmBindingInfo();
      ModulesAndCrashDumpKeys = OslpVsmCopyVsmKeys(0);
      Schema = ModulesAndCrashDumpKeys;
      if ( ModulesAndCrashDumpKeys < 0 )
      {
        v18 = 1076887600;
        goto LABEL_30;
      }
      ModulesAndCrashDumpKeys = OslpVsmCopyAcpiTables();
      Schema = ModulesAndCrashDumpKeys;
      if ( ModulesAndCrashDumpKeys < 0 )
      {
        v18 = 1076887601;
        goto LABEL_30;
      }
      LOBYTE(v21) = 1;
      ModulesAndCrashDumpKeys = OslApplyHotPatches(v6, OslVsmLoaderBlock + 72, *(_QWORD *)(a4 + 240) + 3784LL, v21);
      Schema = ModulesAndCrashDumpKeys;
      if ( ModulesAndCrashDumpKeys < 0 )
      {
        v18 = 1076887624;
        goto LABEL_30;
      }
      OslVsmDebugSetup();
      ModulesAndCrashDumpKeys = OslpVsmBuildPageTables();
      Schema = ModulesAndCrashDumpKeys;
      if ( ModulesAndCrashDumpKeys < 0 )
      {
        v18 = 1076887603;
        goto LABEL_30;
      }
      Schema = OslCheckAndIndicateVsmSupport();
      if ( Schema >= 0 )
      {
        OslpVsmInitialized = 1;
        return (unsigned int)Schema;
      }
    }
LABEL_64:
    v22 = OslContext;
    if ( *((_DWORD *)OslContext + 38) >= 0x64u )
    {
      *((_DWORD *)OslContext + 38) = 6;
      v22[39] = Schema;
    }
    if ( v7 == 2 )
    {
      Schema = BlVsmCheckSystemPolicy(2);
      if ( Schema >= 0 )
        HviIsHypervisorMicrosoftCompatible();
    }
    OslVsmScrubSecrets();
    return (unsigned int)Schema;
  }
  Schema = OslpVsmPreloadSk(v6, a3);
  if ( Schema < 0 )
    goto LABEL_64;
  Schema = OslCheckAndIndicateVsmSupport();
  if ( Schema < 0 )
    goto LABEL_64;
  return (unsigned int)Schema;
}


// ==================== 0x180028b6c: OslpVsmProvisionLKey ====================
__int64 __fastcall OslpVsmProvisionLKey(int a1, int a2)
{
  int v5; // ebx
  int v6; // eax
  _BYTE v7[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF

  if ( OslpVsmKeepNoSecrets() )
    return 0;
  SymCryptRngAesGenerate(&SymCryptRng, v7, 64);
  v5 = VsmProvisionLKey(
         a1,
         a2,
         (_DWORD)OslSystemRoot,
         (unsigned int)v7,
         (__int64)v8,
         (__int64)OslContext + 168,
         (char)&OslVsmTpmBindingInfo);
  *((_BYTE *)OslContext + 178) = (byte_18031946A != 0 ? 0x10 : 0) | *((_BYTE *)OslContext + 178) & 0xEF;
  if ( v5 < 0 )
  {
    v6 = BlVsmCheckSystemPolicy(6);
    v5 = v6;
    if ( v6 < 0 )
      BlLogDiagWrite(1076887576, (unsigned int)v6);
  }
  return (unsigned int)v5;
}


// ==================== 0x180028c44: OslVsmProvisionIdk ====================
__int64 __fastcall OslVsmProvisionIdk(int a1)
{
  int v1; // r8d
  int v2; // r9d
  __int64 v3; // rdx
  int v4; // ebx
  unsigned int *v5; // r14
  unsigned int *v6; // rsi
  void *Src; // [rsp+58h] [rbp+10h] BYREF
  void *v9; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = *((_QWORD *)OslContext + 21);
  if ( v3 != 0 && *(_WORD *)(v3 + 6) != 0 )
  {
    v1 = v3 + 12;
    v2 = 32;
  }
  Src = nullptr;
  v9 = nullptr;
  v4 = VsmProvisionIdk(a1, (_DWORD)OslSystemRoot, v1, v2, (__int64)&Src, (__int64)&v9);
  if ( v4 < 0 )
    return (unsigned int)BlVsmCheckSystemPolicy(7);
  v5 = (unsigned int *)Src;
  v6 = (unsigned int *)v9;
  if ( *(_DWORD *)Src > 0x248u || *(_DWORD *)v9 > 0x248u )
  {
    v4 = -1073741595;
  }
  else
  {
    memmove((void *)(OslVsmLoaderBlock + 192), Src, *(unsigned int *)Src);
    *(_QWORD *)(OslVsmLoaderBlock + 184) = *v5;
    memmove((void *)(OslVsmLoaderBlock + 784), v6, *v6);
    *(_QWORD *)(OslVsmLoaderBlock + 776) = *v6;
    memset(v5, 0, *v5);
    memset(v6, 0, *v6);
  }
  BlMmFreeHeap(v5);
  if ( v6 != nullptr )
    BlMmFreeHeap(v6);
  if ( v4 < 0 )
    return (unsigned int)BlVsmCheckSystemPolicy(7);
  return (unsigned int)v4;
}


// ==================== 0x180028d78: OslpVsmGetSecureKernelPath ====================
__int64 __fastcall OslpVsmGetSecureKernelPath(PUNICODE_STRING UnicodeString)
{
  unsigned int v2; // ebx
  char IsFiveLevelPagingActive; // al
  const WCHAR *v4; // rdx

  RtlInitUnicodeString(UnicodeString, nullptr);
  v2 = 0;
  if ( (unsigned __int8)BlAppendUnicodeToString(UnicodeString, OslSystemRoot) == 0
    || (unsigned __int8)BlAppendUnicodeToString(UnicodeString, L"system32\\") == 0 )
  {
    goto LABEL_6;
  }
  IsFiveLevelPagingActive = BlArchIsFiveLevelPagingActive();
  v4 = L"securekernella57.exe";
  if ( IsFiveLevelPagingActive == 0 )
    v4 = L"securekernel.exe";
  if ( (unsigned __int8)BlAppendUnicodeToString(UnicodeString, v4) == 0 )
  {
LABEL_6:
    v2 = 0xC0000017;
    RtlFreeAnsiString(UnicodeString);
  }
  return v2;
}


// ==================== 0x18002b84c: OslEnumerateDisks ====================
__int64 __fastcall OslEnumerateDisks(__int64 a1)
{
  int *v1; // r15
  int *Device; // rsi
  __int64 v3; // r14
  _QWORD *Heap; // rax
  _QWORD *v6; // rdi
  int BootOptionBoolean; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r13d
  __int64 ApplicationEntry; // rax
  __int64 i; // r12
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  int v15; // eax
  int *v16; // rax
  unsigned int v17; // r12d
  int v18; // ecx
  unsigned int v19; // ebx
  int *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  int *VirtualParent; // rax
  bool v25; // zf
  int v26; // eax
  unsigned int v27; // ebx
  int *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // [rsp+20h] [rbp-69h] BYREF
  __int64 v36; // [rsp+28h] [rbp-61h] BYREF
  __int64 v37; // [rsp+30h] [rbp-59h] BYREF
  __int64 v38; // [rsp+38h] [rbp-51h]
  __int64 v39; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v40[36]; // [rsp+50h] [rbp-39h] BYREF
  char v42; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v43; // [rsp+100h] [rbp+77h]
  unsigned int v44; // [rsp+108h] [rbp+7Fh]

  v39 = 0;
  memset(v40, 0, 0x48u);
  v1 = nullptr;
  Device = (int *)OslLoadDevice;
  v3 = 0;
  v43 = 0;
  v35 = 0;
  v37 = 0;
  v38 = 0;
  v36 = 0;
  v42 = 0;
  if ( OslIsHhrPrepare != 0 )
    return 0;
  Heap = (_QWORD *)BlMmAllocateHeap(16);
  v6 = Heap;
  if ( Heap != nullptr )
  {
    Heap[1] = Heap;
    *Heap = Heap;
    v40[2] = 72;
    v40[0] = 0;
    v40[4] = 0;
    BootOptionBoolean = BlDeviceEnumerateDeviceClass(v40, &v37);
    if ( BootOptionBoolean < 0 )
      goto LABEL_56;
    v10 = (unsigned int)v38 >> 2;
    ApplicationEntry = BlGetApplicationEntry(v9, v8);
    BootOptionBoolean = BlGetBootOptionBoolean(*(_QWORD *)(ApplicationEntry + 24), 637534242, &v42);
    if ( (int)(BootOptionBoolean + 0x80000000) >= 0 && BootOptionBoolean != -1073741275 )
      goto LABEL_54;
    for ( i = 0; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
    {
      v44 = *(_DWORD *)(v37 + 4 * i);
      v43 = v44;
      BootOptionBoolean = BlGetDeviceIdentifier(v44, &v39);
      if ( BootOptionBoolean < 0 )
        goto LABEL_56;
      if ( (int)OslpCreateArcDiskSignature(v44, &v35) >= 0 )
      {
        v13 = (_QWORD *)v35;
        if ( v42 != 0 && *(_BYTE *)(v35 + 36) == 0 )
          OslpStampSignature(v39, v35, v6);
        v14 = (_QWORD *)v6[1];
        if ( (_QWORD *)*v14 != v6 )
          goto LABEL_67;
        *v13 = v6;
        v13[1] = v14;
        *v14 = v13;
        v6[1] = v13;
      }
    }
    if ( *Device == 0 && Device[4] == 5 )
    {
      Device = (int *)BlGetDevice(Device + 5);
      if ( Device == nullptr )
      {
        BootOptionBoolean = -1073741810;
        goto LABEL_56;
      }
    }
    v15 = *Device;
    if ( *Device == 2 || v15 == 6 )
    {
      v16 = Device + 8;
      v17 = 32;
    }
    else
    {
      if ( v15 != 0 )
        goto LABEL_40;
      v16 = Device + 4;
      v17 = 16;
    }
    if ( v16 != nullptr )
    {
      v18 = *v16;
      if ( *v16 != 0 && v18 != 3 )
      {
        if ( v18 == 6 )
        {
          v19 = *((_DWORD *)OslLoadDevice + 2) - v17 + 16;
          v20 = (int *)BlMmAllocateHeap(v19);
          v1 = v20;
          if ( v20 == nullptr )
          {
            BootOptionBoolean = -1073741801;
            goto LABEL_56;
          }
          *(_OWORD *)v20 = 0;
          memmove(v20 + 4, (char *)OslLoadDevice + v17, *((_DWORD *)OslLoadDevice + 2) - v17);
          *v1 = 0;
          v1[2] = v19;
          Device = v1;
          BootOptionBoolean = OslpCreateVhdSignature(v21, &v36);
          if ( BootOptionBoolean < 0 )
          {
LABEL_53:
            v3 = v36;
            goto LABEL_54;
          }
          v3 = v36;
        }
        BootOptionBoolean = BlDeviceOpen(Device);
        if ( BootOptionBoolean < 0
          || (BootOptionBoolean = OslpCreateArcDiskSignature(v43, &v35), BlDeviceClose(v43), BootOptionBoolean < 0) )
        {
LABEL_54:
          if ( v3 != 0 )
            BlMmFreeHeap(v3);
LABEL_56:
          v31 = (_QWORD *)*v6;
          while ( v31 != v6 )
          {
            v32 = (_QWORD *)*v31;
            v33 = v31;
            v31 = v32;
            if ( (_QWORD *)v32[1] != v33 )
              goto LABEL_67;
            v34 = (_QWORD *)v33[1];
            if ( (_QWORD *)*v34 != v33 )
              goto LABEL_67;
            *v34 = v32;
            v32[1] = v34;
            BlMmFreeHeap(v33);
          }
          BlMmFreeHeap(v6);
          goto LABEL_62;
        }
        v22 = (_QWORD *)v35;
        if ( v3 != 0 )
        {
          *(_QWORD *)(v35 + 56) = v3;
          OslpSqmVhdBootData(Device);
        }
        v23 = (_QWORD *)v6[1];
        if ( (_QWORD *)*v23 != v6 )
          goto LABEL_67;
        *v22 = v6;
        v22[1] = v23;
        *v23 = v22;
        v6[1] = v22;
      }
    }
LABEL_40:
    if ( Device == nullptr )
      goto LABEL_43;
    while ( 1 )
    {
      VirtualParent = (int *)BlDeviceGetVirtualParent(Device);
      v25 = *Device == 11;
      Device = VirtualParent;
      if ( v25 )
        break;
      if ( VirtualParent == nullptr )
        goto LABEL_43;
    }
    v26 = *VirtualParent;
    if ( v26 != 2 && v26 != 6 )
      goto LABEL_43;
    v27 = Device[2] - 16;
    v28 = (int *)BlMmAllocateHeap(v27);
    v1 = v28;
    if ( v28 == nullptr )
    {
      BootOptionBoolean = -1073741801;
      goto LABEL_54;
    }
    *(_OWORD *)v28 = 0;
    memmove(v28 + 4, Device + 8, (unsigned int)(Device[2] - 32));
    *v1 = 0;
    v1[2] = v27;
    BootOptionBoolean = BlDeviceOpen(v1);
    if ( BootOptionBoolean >= 0 )
    {
      BootOptionBoolean = OslpCreateArcDiskSignature(v43, &v35);
      BlDeviceClose(v43);
      if ( BootOptionBoolean >= 0 )
      {
        BootOptionBoolean = OslpCreateCimfsParentSignature(Device);
        if ( BootOptionBoolean >= 0 )
        {
          v29 = (_QWORD *)v35;
          *(_QWORD *)(v35 + 56) = v36;
          v30 = (_QWORD *)v6[1];
          if ( (_QWORD *)*v30 == v6 )
          {
            *v29 = v6;
            v29[1] = v30;
            *v30 = v29;
            v6[1] = v29;
LABEL_43:
            BootOptionBoolean = 0;
            *(_QWORD *)(a1 + 232) = v6;
            goto LABEL_62;
          }
LABEL_67:
          __fastfail(3u);
        }
        goto LABEL_53;
      }
    }
    goto LABEL_54;
  }
  BootOptionBoolean = -1073741801;
LABEL_62:
  if ( HIDWORD(v38) != 0 )
    BlMmFreeHeap(v37);
  if ( v1 != nullptr )
    BlMmFreeHeap(v1);
  return (unsigned int)BootOptionBoolean;
}


// ==================== 0x18002c21c: OslpCreateArcDiskSignature ====================
__int64 __fastcall OslpCreateArcDiskSignature(unsigned int a1, _QWORD *a2)
{
  char *Heap; // rax
  char *v5; // rdi
  int Information; // ebx
  int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rax
  _DWORD *v10; // r14
  unsigned int v11; // esi
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 i; // rdx
  __int64 v15; // r8
  STRING DestinationString_8; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v18[72]; // [rsp+48h] [rbp-C0h] BYREF

  DestinationString_8 = 0;
  memset(v18, 0, 0x11Cu);
  Heap = (char *)BlMmAllocateHeap(64);
  v5 = Heap;
  if ( Heap == nullptr )
    return (unsigned int)-1073741801;
  memset(Heap, 0, 0x40u);
  Information = BlDeviceGetInformation(a1, v18);
  if ( Information < 0 )
  {
LABEL_24:
    BlMmFreeHeap(v5);
    return (unsigned int)Information;
  }
  if ( v18[2] != 0 )
  {
    if ( v18[2] == 2 )
    {
      v7 = 16 * v18[6];
      goto LABEL_14;
    }
    if ( v18[2] != 6 )
    {
      Information = -1073741621;
      goto LABEL_24;
    }
  }
  if ( v18[5] != 0 )
  {
    if ( v18[5] == 1 )
    {
      v5[36] = 1;
      *((_DWORD *)v5 + 4) = v18[19];
    }
  }
  else
  {
    v5[36] = 1;
    v5[38] = 1;
    *(_OWORD *)(v5 + 40) = *(_OWORD *)&v18[19];
  }
  v7 = 0;
LABEL_14:
  v5[37] = v18[14];
  v8 = v18[6];
  v9 = BlMmAllocateHeap(v18[6]);
  v10 = (_DWORD *)v9;
  if ( v9 == 0 )
  {
    Information = -1073741801;
    goto LABEL_24;
  }
  Information = BlDeviceReadAtOffsetEx(a1, v7, v8, v9, 0, 0);
  if ( Information >= 0 )
  {
    v11 = v8 >> 2;
    v12 = 0;
    if ( v11 != 0 )
    {
      v13 = v10;
      for ( i = v11; i != 0; --i )
        v12 += *v13++;
    }
    *((_DWORD *)v5 + 8) = -v12;
    RtlInitAnsiString(&DestinationString_8, nullptr);
    LOBYTE(v15) = 1;
    Information = AhGetArcDevice(a1, &DestinationString_8, v15);
    if ( Information >= 0 )
    {
      Information = 0;
      *((_QWORD *)v5 + 3) = DestinationString_8.Buffer;
      *a2 = v5;
    }
    else
    {
      BlMmFreeHeap(v5);
    }
  }
  BlMmFreeHeap(v10);
  if ( Information < 0 )
    goto LABEL_24;
  return (unsigned int)Information;
}


// ==================== 0x18002d910: OslGetHypervisorLaunchType ====================
__int64 __fastcall OslGetHypervisorLaunchType(_QWORD *a1, __int64 a2)
{
  int BootOptionInteger; // esi
  char v3; // bl
  __int64 ApplicationEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  BootOptionInteger = 0;
  v3 = BYTE4(BlVsmpSystemPolicy);
  if ( (BlVsmpSystemPolicy & 0x1000000000000LL) != 0 )
  {
    *a1 = 2;
  }
  else
  {
    *a1 = 0;
    ApplicationEntry = BlGetApplicationEntry(a1, a2);
    if ( (int)BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757120, &v11) < 0 || (v3 & 1) != 0 )
    {
      v8 = BlGetApplicationEntry(v7, v6);
      BootOptionInteger = BlGetBootOptionInteger(*(_QWORD *)(v8 + 24), 620757232, a1);
      if ( BootOptionInteger >= 0 && *a1 == 1 )
      {
        v10 = 0;
        HviGetHypervisorFeatures(&v10);
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)BootOptionInteger;
}


// ==================== 0x18002d9f4: OslArchHypervisorSetup ====================
__int64 __fastcall OslArchHypervisorSetup(int a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v7; // rdx
  int HypervisorLaunchType; // ebx
  __int64 v9; // r8
  int HvLoader; // eax
  __int64 v11; // rsi
  __int64 *i; // rdi
  __int64 v13; // rdi
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-288h] BYREF
  _QWORD v18[78]; // [rsp+30h] [rbp-278h] BYREF

  v17 = 0;
  if ( a1 != 0 )
  {
    HypervisorLaunchType = 0;
    if ( byte_180319457 != 0 )
    {
      v11 = a2 + 32;
      for ( i = *(__int64 **)(a2 + 32); i != (__int64 *)v11; i = (__int64 *)*i )
      {
        if ( (unsigned int)(*((_DWORD *)i + 6) - 30) <= 1 )
        {
          HypervisorLaunchType = ((__int64 (__fastcall *)(__int64, __int64))qword_1803195A8)(i[4], i[5]);
          if ( HypervisorLaunchType < 0 )
            break;
        }
      }
      v13 = *(_QWORD *)(a2 + 240);
      if ( HypervisorLaunchType < 0 )
      {
        *(_QWORD *)(v13 + 2528) = 38;
        return 0;
      }
      memset(v18, 0, 0x26Cu);
      ((void (__fastcall *)(_QWORD, _QWORD *))qword_1803195A0)(0, v18);
      v15 = v18[1];
      *(_QWORD *)(v13 + 2528) = v18[2];
      *(_QWORD *)(v13 + 2536) = v18[3];
      v16 = v18[0];
      *(_DWORD *)(v13 + 2508) = v18[0];
      *(_DWORD *)(v13 + 2504) = v16;
      *(_QWORD *)(v13 + 2520) = v15;
      *(_QWORD *)(v13 + 2512) = v15;
    }
  }
  else
  {
    HypervisorLaunchType = OslGetHypervisorLaunchType(&v17, a2);
    if ( HypervisorLaunchType >= 0 )
    {
      if ( v17 != 0 )
      {
        LOBYTE(v9) = 4;
        byte_180319468 = 1;
        HvLoader = HvlpLoadHvLoader(a3, v7, v9);
        HypervisorLaunchType = HvLoader;
        if ( HvLoader < 0 )
        {
          BlLogDiagWrite(1076887640, (unsigned int)HvLoader);
        }
        else
        {
          HypervisorLaunchType = HvlpLoadHypervisor(a3, a2, a4);
          if ( HypervisorLaunchType >= 0 )
          {
            byte_180319457 = 1;
            BlSiHandleHypervisorLaunchEvent();
          }
        }
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  return (unsigned int)HypervisorLaunchType;
}


// ==================== 0x18002db74: OslArchPreloadHypervisor ====================
__int64 __fastcall OslArchPreloadHypervisor(unsigned int a1, __int64 a2)
{
  __int64 v3; // rdx
  int HypervisorLaunchType; // ebx
  __int64 v5; // r8
  int HvLoader; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v8; // edx
  _DWORD v10[158]; // [rsp+30h] [rbp-278h] BYREF
  __int64 v11; // [rsp+2B8h] [rbp+10h] BYREF

  v11 = 0;
  v10[1] = 0;
  HypervisorLaunchType = OslGetHypervisorLaunchType(&v11, a2);
  if ( HypervisorLaunchType >= 0 )
  {
    if ( v11 != 0 )
    {
      LOBYTE(v5) = 5;
      byte_180319468 = 1;
      HvLoader = HvlpLoadHvLoader(a1, v3, v5);
      HypervisorLaunchType = HvLoader;
      if ( HvLoader >= 0 )
      {
        memset(v10, 0, 0x270u);
        IsEnabledDeviceUsageNoInline = Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline();
        HypervisorLaunchType = ((__int64 (__fastcall *)(_QWORD, _QWORD, bool, _DWORD *))qword_1803195B0)(
                                 a1,
                                 (unsigned int)OslSystemHiveHandle,
                                 IsEnabledDeviceUsageNoInline != 0,
                                 v10);
        if ( HypervisorLaunchType >= 0 )
        {
          if ( (v10[4] & 1) != 0 )
          {
            v8 = 5;
            if ( (v10[4] & 2) == 0 )
              v8 = 4;
            BlSiEnterInsecureStateEx(0, v8, 0, 0, 0);
          }
          byte_180319457 = 1;
          return 0;
        }
      }
      else
      {
        BlLogDiagWrite(1076887640, (unsigned int)HvLoader);
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)HypervisorLaunchType;
}


// ==================== 0x18002dc60: OslGetHypervisorDebuggerOverrides ====================
char __fastcall OslGetHypervisorDebuggerOverrides(__int64 a1, _QWORD *a2)
{
  char v2; // bl
  int v4; // edi
  __int64 ApplicationEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  char v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  v19 = -1;
  v2 = 0;
  v4 = a1;
  v23 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( byte_180319457 != 0 )
  {
    ApplicationEntry = BlGetApplicationEntry(a1, a2);
    if ( (int)BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757232, &v23) >= 0 && v23 != 0 )
    {
      v8 = BlGetApplicationEntry(v7, v6);
      if ( (int)BlGetBootOptionBoolean(*(_QWORD *)(v8 + 24), 637534450, &v22) >= 0 && v22 != 0 )
      {
        v11 = BlGetApplicationEntry(v10, v9);
        if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v11 + 24), 620757235, &v19) >= 0 && v4 == 0 && v19 == 0 )
        {
          v14 = BlGetApplicationEntry(v13, v12);
          if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v14 + 24), 620757236, &v20) >= 0 )
          {
            v17 = BlGetApplicationEntry(v16, v15);
            if ( (int)BlGetBootOptionInteger(*(_QWORD *)(v17 + 24), 352321555, &v21) >= 0 && v21 == v20 )
            {
              v2 = 1;
              *a2 = L"kdhvcom.dll";
            }
          }
        }
      }
    }
  }
  return v2;
}


// ==================== 0x18002dd60: HvlpLoadHypervisor ====================
__int64 __fastcall HvlpLoadHypervisor(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 ApplicationEntry; // rax
  int appended; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  int v12; // eax
  int v13; // edx
  _QWORD v15[3]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 DestinationString; // [rsp+50h] [rbp-B8h]
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  size_t v18[78]; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t Dst[256]; // [rsp+2D8h] [rbp+1D0h] BYREF

  LODWORD(DestinationString) = 0;
  HIDWORD(v15[0]) = 0;
  HIDWORD(v18[0]) = 0;
  DestinationString_8 = 0;
  RtlInitUnicodeString(&DestinationString_8, nullptr);
  if ( (int)OslHiveFindSkuType(a3, (__int64)&DestinationString_8) < 0
    || (ApplicationEntry = BlGetApplicationEntry(v7, v6),
        (appended = BlAppendBootOptionString(ApplicationEntry, 570425618, DestinationString_8.Buffer)) >= 0) )
  {
    memset(v18, 0, sizeof(v18));
    DestinationString = 0;
    v15[1] = (unsigned int)OslSystemHiveHandle;
    v15[2] = a2 + 32;
    v15[0] = a1;
    LODWORD(DestinationString) = (8 * (OslIsHhrPrepare & 1))
                               ^ ((unsigned __int8)(8 * (OslIsHhrPrepare & 1))
                                ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a2 + 240) + 3492LL) >> 11))
                               & 4;
    LODWORD(DestinationString) = ((unsigned int)Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline() != 0
                                ? 0x20
                                : 0)
                               | DestinationString & 0xFFFFFFDF;
    if ( (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline() != 0 )
      LODWORD(DestinationString) = DestinationString | 0x80;
    appended = ((__int64 (__fastcall *)(_QWORD *, __int64 *, char *, size_t *))qword_1803195B8)(
                 v15,
                 &qword_180319590,
                 &byte_180319455,
                 v18);
    if ( appended >= 0 )
    {
      if ( HIDWORD(v18[77]) != 0 )
      {
        v10 = (_QWORD *)(*(_QWORD *)(a2 + 240) + 3784LL);
        v11 = (_QWORD *)*v10;
        if ( (_QWORD *)*v10 != v10 )
        {
          while ( v11[4] != *(size_t *)((char *)&v18[74] + 4) )
          {
            v11 = (_QWORD *)*v11;
            if ( v11 == v10 )
              goto LABEL_11;
          }
          *((_DWORD *)v11 + 18) = HIDWORD(v18[75]);
          *((_DWORD *)v11 + 19) = v18[76];
          *((_DWORD *)v11 + 12) = HIDWORD(v18[76]);
          *((_DWORD *)v11 + 13) = v18[77];
          v12 = HIDWORD(v18[77]);
          *((_DWORD *)v11 + 10) |= 3u;
          *((_DWORD *)v11 + 17) = v12;
        }
      }
LABEL_11:
      if ( LOBYTE(v18[4]) != 0 )
      {
        if ( LODWORD(v18[72]) != 0 )
        {
          if ( HIDWORD(v18[7]) != -1 )
            swprintf_s(Dst, 0x100u, L"%d");
          if ( LODWORD(v18[72]) <= 0x100 )
          {
            memmove(Dst, &v18[8], LODWORD(v18[72]));
            HvlpAddStringBootOption(a2, 570425696, Dst);
          }
        }
        else if ( v18[5] == 3 )
        {
          if ( LODWORD(v18[6]) != 0 || __PAIR64__(HIDWORD(v18[6]), 0) != LODWORD(v18[7]) )
            swprintf_s(Dst, 0x100u, L"%d.%d.%d");
          if ( HIDWORD(v18[7]) != -1 )
            swprintf_s(Dst, 0x100u, L"%d");
        }
      }
      byte_180319456 = LODWORD(v18[74]) != 0;
      if ( LODWORD(v18[74]) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 240) + 2552LL) = v18[74];
        *(_QWORD *)(*(_QWORD *)(a2 + 240) + 2544LL) = v18[73];
      }
      if ( (v18[2] & 1) != 0 )
      {
        v13 = 5;
        if ( (v18[2] & 2) == 0 )
          v13 = 4;
        BlSiEnterInsecureStateEx(0, v13, 0, 0, 0);
      }
    }
  }
  return (unsigned int)appended;
}


// ==================== 0x18002e070: HvlpAddStringBootOption ====================
__int64 __fastcall HvlpAddStringBootOption(__int64 a1, int a2, _WORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  size_t v8; // rbp
  _DWORD *Heap; // rax
  _DWORD *v10; // rdi
  int updated; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 ApplicationEntry; // rax
  __int64 v16; // rdx

  v3 = -1;
  v5 = -1;
  do
    ++v5;
  while ( a3[v5] != 0 );
  v8 = (unsigned int)(2 * v5 + 26);
  Heap = (_DWORD *)BlMmAllocateHeap(v8);
  v10 = Heap;
  if ( Heap != nullptr )
  {
    memset(Heap, 0, v8);
    *v10 = a2;
    v10[1] = 24;
    do
      ++v3;
    while ( a3[v3] != 0 );
    v12 = 2 * v3 + 2;
    v10[2] = v12;
    memmove(v10 + 6, a3, v12);
    ApplicationEntry = BlGetApplicationEntry(v14, v13);
    updated = BlUpdateBootOptions(ApplicationEntry, v10);
    if ( updated >= 0 )
    {
      LOBYTE(v16) = 1;
      updated = OslUpdateLoadOptions(a1, v16);
    }
    BlMmFreeHeap(v10);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)updated;
}


// ==================== 0x18002e150: HvlpLoadHvLoader ====================
__int64 __fastcall HvlpLoadHvLoader(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 ExportedRoutineByName; // rbx
  char v4; // si
  int HvLoaderDll; // edi

  ExportedRoutineByName = 0;
  v4 = a3;
  if ( (a3 & 4) != 0 )
  {
    HvLoaderDll = ((__int64 (*)(void))HvlpLoadHvLoaderDll)();
    if ( HvLoaderDll < 0 )
      return (unsigned int)HvLoaderDll;
    v4 &= ~4u;
  }
  LOBYTE(a3) = v4;
  HvLoaderDll = HvlpLoadHvLoaderDll(a1, a2, a3);
  if ( HvLoaderDll >= 0 )
  {
    if ( (v4 & 1) == 0 )
    {
      if ( qword_180319598 != 0 )
      {
        qword_1803195C0 = RtlFindExportedRoutineByName(qword_180319598, "HvlRescindVsm");
        if ( qword_1803195C0 != 0 )
        {
          if ( qword_180319598 != 0 )
          {
            qword_1803195A0 = RtlFindExportedRoutineByName(qword_180319598, "HvlLaunchHypervisor");
            if ( qword_1803195A0 != 0 )
            {
              if ( qword_180319598 != 0 )
              {
                qword_1803195B8 = RtlFindExportedRoutineByName(qword_180319598, "HvlLoadHypervisor");
                if ( qword_1803195B8 != 0 )
                {
                  if ( qword_180319598 != 0 )
                  {
                    qword_1803195A8 = RtlFindExportedRoutineByName(qword_180319598, "HvlRegisterRuntimeRange");
                    if ( qword_1803195A8 != 0 )
                    {
                      if ( qword_180319598 != 0 )
                      {
                        qword_1803195C8 = RtlFindExportedRoutineByName(qword_180319598, "HvlExchangeDispatchInterface");
                        if ( qword_1803195C8 != 0 )
                          return (unsigned int)HvLoaderDll;
                      }
                      else
                      {
                        qword_1803195C8 = 0;
                      }
                    }
                  }
                  else
                  {
                    qword_1803195A8 = 0;
                  }
                }
              }
              else
              {
                qword_1803195B8 = 0;
              }
            }
          }
          else
          {
            qword_1803195A0 = 0;
          }
        }
      }
      else
      {
        qword_1803195C0 = 0;
      }
      return (unsigned int)-1073741702;
    }
    if ( qword_180319598 != 0 )
      ExportedRoutineByName = RtlFindExportedRoutineByName(qword_180319598, "HvlPreloadHypervisor");
    qword_1803195B0 = ExportedRoutineByName;
    return ExportedRoutineByName == 0 ? 0xC000007A : 0;
  }
  return (unsigned int)HvLoaderDll;
}


// ==================== 0x18002e2d8: HvlpLoadHvLoaderDll ====================
__int64 __fastcall HvlpLoadHvLoaderDll(unsigned int a1, __int64 a2, char a3)
{
  char v5; // di
  int v6; // ebx
  unsigned int v8; // esi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  v11 = 0;
  DestinationString = 0;
  UnicodeString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  RtlInitUnicodeString(&UnicodeString, nullptr);
  v5 = a3 & 4;
  if ( (a3 & 4) != 0 && (unsigned int)OslArchDetectUpdateLibrary(&UnicodeString) == -1073741637 )
    goto LABEL_9;
  if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) == 0 )
  {
    v6 = -1073741823;
    goto LABEL_5;
  }
  if ( v5 == 0 )
  {
    if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\hvloader.dll") != 0 )
    {
      v8 = 2130032;
      goto LABEL_18;
    }
LABEL_16:
    v6 = -1073741823;
    goto LABEL_10;
  }
  if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\") == 0
    || (unsigned __int8)BlAppendUnicodeToString(&DestinationString, UnicodeString.Buffer) == 0 )
  {
    goto LABEL_16;
  }
  v8 = 32880;
LABEL_18:
  if ( (a3 & 1) == 0 || (v6 = BlLdrPreloadImage(a1, DestinationString.Buffer, 0, 0, 0, 0, 0)) >= 0 )
  {
    if ( (a3 & 2) != 0 )
    {
      v6 = -1073741702;
    }
    else
    {
      v6 = BlLdrLoadDll(a1, DestinationString.Buffer, v8, &v11);
      if ( v6 >= 0 )
      {
        if ( v5 != 0 )
          HvlpSecureFirmwareDllBase = v11;
        else
          qword_180319598 = v11;
        goto LABEL_10;
      }
    }
  }
LABEL_5:
  if ( v5 != 0 && (v6 == -1073741809 || v6 == -1073740760 || v6 == -1073740283) )
LABEL_9:
    v6 = 0;
LABEL_10:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v6;
}


// ==================== 0x18002e870: OslVsmGetHvciConfigurationFromCiPolicy ====================
__int64 __fastcall OslVsmGetHvciConfigurationFromCiPolicy(char *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r10
  char v3; // r8
  unsigned int i; // r9d
  int v5; // eax

  v1 = 0;
  v2 = g_SiPolicyHandles;
  v3 = 0;
  for ( i = 0; i < g_NumberOfSiPolicies; v2 += 8 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)v2 + 48LL);
    if ( (v5 & 1) != 0 )
    {
      if ( (v5 & 8) != 0 )
        v3 = 1;
      if ( (v5 & 2) != 0 )
      {
        v1 = 2;
        break;
      }
      v1 = 1;
    }
    ++i;
  }
  if ( a1 != nullptr )
    *a1 = v3;
  return v1;
}


// ==================== 0x18002e8d4: OslGetEffectiveHvciConfiguration ====================
char __fastcall OslGetEffectiveHvciConfiguration(__int64 a1, int *a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // edi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  int HvciConfigurationFromCiPolicy; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 ApplicationEntry; // rax
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+80h] [rbp+30h] BYREF

  v20 = 0;
  v16 = 0;
  v19 = 0;
  v21 = 0;
  v6 = 0;
  *a3 = 0;
  v22 = 0;
  v8 = a1;
  if ( (int)OslGetControlSubkeyCell(a1, L"DeviceGuard", &v19) >= 0 )
  {
    if ( (int)OslGetSubkey(v8, v19, L"Scenarios", &v21) >= 0
      && (v17 = 0, v18 = 0, (int)OslGetSubkey(v8, v21, L"HypervisorEnforcedCodeIntegrity", &v18) >= 0)
      && (int)OslGetDWordValue(v8, v18, L"Enabled", &v17) >= 0
      && v17 != 0 )
    {
      if ( (int)OslGetDWordValue(v8, v18, L"Level", &v16) < 0 || (v9 = v16, v16 == 0) )
      {
        v9 = 1;
        v16 = 1;
      }
      v6 = 2;
      if ( v9 < 2 )
        v6 = v9;
      if ( (int)OslGetDWordValue(v8, v18, L"Locked", &v16) >= 0 && v16 != 0 )
        *a3 = 1;
    }
    else if ( (int)OslGetDWordValue(v8, v19, L"HypervisorEnforcedCodeIntegrity", &v16) >= 0 && v16 != 0 )
    {
      v6 = 2;
      if ( v16 < 2 )
        v6 = v16;
    }
  }
  HvciConfigurationFromCiPolicy = OslVsmGetHvciConfigurationFromCiPolicy(&v22);
  v13 = HvciConfigurationFromCiPolicy;
  if ( HvciConfigurationFromCiPolicy == 0 )
  {
    ApplicationEntry = BlGetApplicationEntry(v12, v11);
    HvciConfigurationFromCiPolicy = BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757316, &v20);
    if ( HvciConfigurationFromCiPolicy >= 0 )
    {
      v13 = 2;
      if ( v20 < 2 )
        v13 = v20;
    }
  }
  if ( v6 <= v13 )
  {
    LOBYTE(HvciConfigurationFromCiPolicy) = v22;
    v6 = v13;
    *a4 = v22;
  }
  else
  {
    *a4 = 0;
  }
  *a2 = v6;
  return HvciConfigurationFromCiPolicy;
}


// ==================== 0x18002ea7c: OslpAreVsmScenariosEnabled ====================
char __fastcall OslpAreVsmScenariosEnabled(unsigned int a1, int a2, char *a3)
{
  int v3; // r15d
  char v4; // r14
  char v5; // di
  int v7; // r12d
  int v8; // r8d
  unsigned int v9; // esi
  wchar_t *Str1; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v12 = 0;
  v3 = 0;
  v13 = 0;
  v4 = 0;
  Str1 = nullptr;
  v5 = 0;
  v7 = a2;
  v8 = 0;
  v9 = a1;
  while ( (int)OslGetSubkeyByNumber(a1, a2, v8, (unsigned int)&v13, (__int64)&Str1) >= 0 )
  {
    ++v3;
    if ( wcsnicmp(Str1, L"KernelShadowStacks", 0x12u) != 0
      && (int)OslGetDWordValue(v9, v13, L"Enabled", &v12) >= 0
      && v12 != 0 )
    {
      v4 = 1;
      if ( (int)OslGetDWordValue(v9, v13, L"Locked", &v12) >= 0 && v12 != 0 )
      {
        v5 = 1;
        break;
      }
    }
    v8 = v3;
    a2 = v7;
    a1 = v9;
  }
  if ( a3 != nullptr )
    *a3 = v5;
  return v4;
}


// ==================== 0x18002eb60: OslGetVsmEnabled ====================
__int64 __fastcall OslGetVsmEnabled(__int64 a1, int *a2, char *a3)
{
  char v3; // bl
  unsigned int v6; // esi
  char v7; // al
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 ApplicationEntry; // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h] BYREF
  char v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0;
  v3 = 0;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  v6 = a1;
  *a3 = 0;
  v18 = 0;
  if ( (int)OslGetControlSubkeyCell(a1, L"DeviceGuard", &v15) >= 0 )
  {
    if ( (int)OslGetSubkey(v6, v15, L"Scenarios", &v17) >= 0
      && (v7 = OslpAreVsmScenariosEnabled(v6, v17, &v18), v3 = v18, v7 != 0)
      || (int)OslGetDWordValue(v6, v15, L"EnableVirtualizationBasedSecurity", &v19) >= 0 && v19 != 0 )
    {
      if ( v3 == 0 && (int)OslGetDWordValue(v6, v15, L"Locked", &v19) >= 0 )
        v3 = v19 != 0;
      *a2 = 100;
      *a3 = v3;
      return 0;
    }
  }
  if ( (unsigned int)OslVsmGetHvciConfigurationFromCiPolicy(nullptr) != 0 )
  {
    *a2 = 103;
    return 0;
  }
  ApplicationEntry = BlGetApplicationEntry(v10, v9);
  result = BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757232, &v16);
  if ( (int)result >= 0 )
  {
    v12 = v16;
  }
  else
  {
    v12 = 0;
    v16 = 0;
  }
  if ( v12 != 0 )
  {
    if ( (int)OslHiveReadWriteControlDword(v6, 0, L"DeviceGuard", L"HyperVVirtualizationBasedSecurityOptOut", &v14) < 0
      || (v13 = 1, v14 == 0) )
    {
      v13 = 101;
    }
    *a2 = v13;
    return 0;
  }
  *a2 = 0;
  return result;
}


// ==================== 0x18002eccc: OslSetHvciRegistryConfigurationDisabled ====================
char OslSetHvciRegistryConfigurationDisabled()
{
  unsigned int v0; // ebx
  int ControlSubkeyCell; // eax
  unsigned int v2; // esi
  int Subkey; // edi
  int DWordValue; // eax
  __int64 v5; // rdx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-71h] BYREF
  __int64 v10; // [rsp+40h] [rbp-69h] BYREF
  char v11[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v12; // [rsp+70h] [rbp-39h]
  __int64 v13; // [rsp+78h] [rbp-31h]
  unsigned int *v14; // [rsp+80h] [rbp-29h]
  __int64 v15; // [rsp+88h] [rbp-21h]
  __int64 *v16; // [rsp+90h] [rbp-19h]
  __int64 v17; // [rsp+98h] [rbp-11h]
  __int64 *v18; // [rsp+A0h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp-1h]
  __int64 *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  unsigned int *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  __int64 *v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]
  unsigned int v26; // [rsp+110h] [rbp+67h] BYREF
  __int64 v27; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+120h] [rbp+77h] BYREF
  __int64 v29; // [rsp+128h] [rbp+7Fh] BYREF

  v0 = OslSystemHiveHandle;
  v26 = 0;
  v27 = 0;
  v29 = 0;
  v8 = 0;
  v28 = 0;
  ControlSubkeyCell = OslGetControlSubkeyCell((unsigned int)OslSystemHiveHandle, L"DeviceGuard", &v27);
  if ( ControlSubkeyCell >= 0 )
  {
    ControlSubkeyCell = OslGetSubkey(v0, v27, L"Scenarios", &v8);
    if ( ControlSubkeyCell >= 0 )
    {
      ControlSubkeyCell = OslGetSubkey(v0, v8, L"HypervisorEnforcedCodeIntegrity", &v29);
      if ( ControlSubkeyCell >= 0 )
      {
        ControlSubkeyCell = OslGetDWordValue(v0, v29, L"WasEnabledBy", &v26);
        if ( (ControlSubkeyCell >= 0
           || (ControlSubkeyCell = OslGetDWordValue(v0, v29, L"WasEnabledBySysprep", &v26)) >= 0)
          && v26 != 0 )
        {
          v26 = 0;
          LODWORD(v27) = 0;
          v2 = 0;
          Subkey = OslGetControlSubkeyCell(v0, L"Session Manager", &v28);
          if ( Subkey >= 0 )
          {
            Subkey = OslGetSubkey(v0, v28, L"Memory Management", &v28);
            if ( Subkey >= 0 )
            {
              Subkey = OslGetSubkey(v0, v28, L"PrefetchParameters", &v28);
              if ( Subkey >= 0 )
              {
                DWordValue = OslGetDWordValue(v0, v28, L"BootId", &v26);
                v2 = v26;
                Subkey = DWordValue;
              }
            }
          }
          ControlSubkeyCell = OslGetDWordValue(v0, v29, L"EnabledBootId", &v27);
          if ( Subkey >= 0 && ControlSubkeyCell >= 0 )
          {
            v6 = v27;
            if ( v2 >= (unsigned int)v27 )
            {
              LOBYTE(ControlSubkeyCell) = v27 + 3;
              if ( v2 < (int)v27 + 3 )
              {
                LOBYTE(v5) = 1;
                v26 = 0;
                LOBYTE(ControlSubkeyCell) = (int)OslHiveReadWriteDword(v0, v5, v29, L"Enabled", &v26) >= 0;
                if ( (_BYTE)ControlSubkeyCell != 0 )
                {
                  BlLogString(L"DisabledHvci\r\n");
                  ControlSubkeyCell = ImgpVerifyMinimalCodeIntegrityInitialization();
                  if ( ControlSubkeyCell >= 0 && (unsigned int)dword_180315BE0 > 5 )
                  {
                    if ( (qword_180315BF0 & 0x800000000000LL) == 0
                      || (LOBYTE(ControlSubkeyCell) = 1, (qword_180315BF8 & 0x800000000000LL) != qword_180315BF8) )
                    {
                      LOBYTE(ControlSubkeyCell) = 0;
                    }
                    if ( (_BYTE)ControlSubkeyCell != 0 )
                    {
                      v13 = 8;
                      v10 = 0x80000000LL;
                      v15 = 1;
                      v12 = &v10;
                      LOBYTE(v26) = byte_18031569F;
                      v17 = 1;
                      v14 = &v26;
                      LOBYTE(v27) = byte_1803156A0;
                      v16 = &v27;
                      v18 = &v28;
                      v20 = &v29;
                      v22 = &v9;
                      v24 = &v8;
                      LODWORD(v28) = 0;
                      v19 = 4;
                      LODWORD(v29) = v6;
                      v21 = 4;
                      v9 = v2;
                      v23 = 4;
                      LODWORD(v8) = 1;
                      v25 = 4;
                      LOBYTE(ControlSubkeyCell) = tlgWriteTransfer_BlLogEtwWriteTransfer(
                                                    (unsigned int)&dword_180315BE0,
                                                    (unsigned int)&unk_1802F61E5,
                                                    0,
                                                    0,
                                                    9,
                                                    (__int64)v11);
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
  return ControlSubkeyCell;
}


// ==================== 0x18002efa4: OslSetVsmRegistryConfigurationDisabled ====================
__int64 __fastcall OslSetVsmRegistryConfigurationDisabled(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  v8 = 0;
  v9 = 0;
  v1 = a1;
  result = OslGetControlSubkeyCell(a1, L"DeviceGuard", &v6);
  if ( (int)result >= 0 )
  {
    v7 = 0;
    LOBYTE(v3) = 1;
    OslHiveReadWriteControlDword(v1, v3, L"DeviceGuard", L"EnableVirtualizationBasedSecurity", &v7);
    result = OslGetSubkey(v1, v6, L"Scenarios", &v9);
    if ( (int)result >= 0 )
    {
      v4 = 0;
      for ( result = OslGetSubkeyByNumber(v1, v9, 0, (unsigned int)&v8, 0);
            (int)result >= 0;
            result = OslGetSubkeyByNumber(v1, v9, v4, (unsigned int)&v8, 0) )
      {
        v7 = 0;
        LOBYTE(v5) = 1;
        ++v4;
        OslHiveReadWriteDword(v1, v5, v8, L"Enabled", &v7);
      }
    }
  }
  return result;
}


// ==================== 0x18002f2c8: OslpSetVsmPolicy ====================
__int64 __fastcall OslpSetVsmPolicy(unsigned int a1)
{
  int v2; // edi
  char v3; // r14
  int v4; // edi
  int v5; // edx
  int v6; // edx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r15
  __int64 ApplicationEntry; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  int v18; // edx
  _DWORD *v19; // rcx
  int v20; // eax
  char v22; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v23[3]; // [rsp+31h] [rbp-4Fh] BYREF
  unsigned int v24; // [rsp+34h] [rbp-4Ch] BYREF
  int v25; // [rsp+38h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+70h] [rbp-10h] BYREF
  int v33; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+50h] BYREF
  char v35; // [rsp+D8h] [rbp+58h] BYREF

  v29 = 0;
  v32 = 0;
  v24 = 0;
  v23[0] = 0;
  LOBYTE(v34) = 0;
  v2 = 1;
  v22 = 0;
  v3 = 0;
  v35 = 0;
  v26 = 0;
  v25 = 0;
  LOBYTE(v33) = 0;
  v27 = 0;
  if ( (int)BlSecureBootGetBootPrivateVariable(L"VbsPolicyDisabled", &v29, &v28) < 0 )
  {
    if ( (int)OslGetVsmEnabled(a1, &v25, (char *)&v33) < 0 || v25 < 100 )
    {
      v12 = v33;
    }
    else
    {
      LODWORD(v26) = 1;
      v7 = OslHiveReadWriteControlDword(a1, 0, L"DeviceGuard", L"RequirePlatformSecurityFeatures", &v24);
      v8 = DWORD1(v26);
      v28 = 0;
      v29 = 0;
      if ( v7 >= 0 )
        v8 = v24;
      DWORD1(v26) = v8;
      v31 = 0;
      v30 = 0;
      if ( (int)OslGetControlSubkeyCell(a1, L"DeviceGuard", &v29) >= 0
        && (int)OslGetSubkey(a1, v29, L"Scenarios", &v30) >= 0
        && (int)OslGetSubkey(a1, v30, L"SystemGuard", &v31) >= 0
        && (int)OslGetDWordValue(a1, v31, L"Enabled", &v28) >= 0
        && v28 == 1 )
      {
        DWORD1(v26) = v8 | 8;
      }
      if ( (int)OslHiveReadWriteControlDword(a1, 0, L"DeviceGuard", L"Mandatory", &v24) >= 0 )
      {
        v9 = 1;
        if ( v24 != 0 )
          v9 = 3;
        LODWORD(v26) = v9;
      }
      OslGetEffectiveHvciConfiguration(a1, (int *)&v26 + 2, &v34, v23);
      if ( v25 == 101 )
      {
        v12 = 0;
        *(_QWORD *)((char *)&v26 + 4) = 0;
        ApplicationEntry = BlGetApplicationEntry(v11, v10);
        if ( (int)BlGetBootOptionInteger(*(_QWORD *)(ApplicationEntry + 24), 620757272, &v32) < 0 )
        {
          v16 = BlGetApplicationEntry(v15, v14);
          BlAppendBootOptionInteger(v16, 620757272, 0);
        }
      }
      else
      {
        v3 = v34;
        v12 = v33;
      }
      if ( (int)OslHiveReadWriteControlDword(a1, 0, L"DeviceGuard", L"RequireMicrosoftSignedBootChain", &v24) >= 0 )
      {
        v2 = 2;
        if ( v24 < 2 )
          v2 = v24;
      }
    }
    v34 = 0;
    v31 = 0;
    v33 = 0;
    v30 = 0;
    if ( (int)OslGetControlSubkeyCell(a1, L"DeviceGuard", &v34) >= 0
      && (int)OslGetSubkey(a1, v34, L"Scenarios", &v31) >= 0
      && (int)OslGetSubkey(a1, v31, L"WindowsHello", &v30) >= 0
      && (int)OslGetDWordValue(a1, v30, L"Enabled", &v33) >= 0
      && v33 != 0 )
    {
      v17 = v26 | 0x100;
    }
    else
    {
      v17 = v26;
    }
    if ( DWORD2(v26) != 0 )
    {
      OslGetEffectiveKernelShadowStacksConfiguration(a1, &v22, &v35);
      v33 = 0;
      v34 = 0;
      v17 = v17 & 0xFFFFFF9F | (v22 != 0 ? 0x20 : 0) | (v35 != 0 ? 0x40 : 0);
      if ( (int)OslGetControlSubkeyCell(a1, L"DeviceGuard", &v34) >= 0
        && (int)OslGetDWordValue(a1, v34, L"DisableHypervisorEnforcedPagingTranslation", &v33) >= 0
        && v33 != 0 )
      {
        v17 |= 0x80u;
      }
    }
    v18 = 0;
    HIDWORD(v26) = v2;
    if ( v25 == 105 )
      v18 = 512;
    LODWORD(v26) = v17 & 0xFFFFFDE3 | (v23[0] != 0 ? 0x10 : 0) | (v3 != 0 ? 8 : 0) | (v12 != 0 ? 4 : 0) | v18;
    v6 = BlVsmSetSystemPolicy(&v26, &v27);
    if ( v27 == 101 )
    {
      v4 = 102;
    }
    else
    {
      v4 = v25;
      if ( v27 == 1 )
        v4 = 3;
    }
  }
  else
  {
    BlMmFreeHeap(v29);
    v4 = 2;
    OslSetVsmRegistryConfigurationDisabled(a1);
    BlSecureBootEFISetVariable((unsigned int)L"VbsPolicyDisabled", v5, 0, 0, 0);
    v6 = 0;
  }
  v19 = OslContext;
  *((_DWORD *)OslContext + 38) = v4;
  if ( (unsigned int)(v4 - 3) > 0x60 )
  {
    v19[39] = 0;
  }
  else
  {
    v20 = v6;
    if ( v6 >= 0 )
      v20 = -1073741637;
    v19[39] = v20;
  }
  return (unsigned int)v6;
}


// ==================== 0x18002f6b4: OslSetVsmPolicy ====================
__int64 __fastcall OslSetVsmPolicy(unsigned int a1)
{
  char v2; // di
  int active; // ebx
  _DWORD *v4; // rax
  __int64 Policy; // rax
  __int64 v6; // r11
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // r8
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0;
  v2 = 0;
  v15 = 0;
  active = OslpSetVsmPolicy(OslSystemHiveHandle);
  if ( active < 0 )
    goto LABEL_23;
  SIPolicyIsPolicyActive(&SiPolicyIDVbs, &v15);
  if ( (BlVsmpSystemPolicy & 0x100000000LL) != 0 )
  {
    if ( v15 != 0 )
    {
      if ( *(_QWORD *)(v15 + 32) >= 0xA000073E20000uLL )
        goto LABEL_23;
LABEL_12:
      active = -1058471935;
      BlLogDiagWrite(1076887641, 3236495361LL);
      if ( (unsigned __int8)BlBdDebuggerConnected() != 0 )
        active = 0;
      goto LABEL_23;
    }
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, nullptr);
    if ( (unsigned __int8)BlAppendUnicodeToString(&DestinationString, OslSystemRoot) != 0
      && (unsigned __int8)BlAppendUnicodeToString(&DestinationString, L"system32\\skci.dll") != 0 )
    {
      v2 = BlFileExists(a1, DestinationString.Buffer);
      active = 0;
    }
    else
    {
      active = -1073741801;
    }
    RtlFreeAnsiString(&DestinationString);
    if ( active >= 0 )
    {
      if ( v2 == 0 )
      {
        v4 = OslContext;
        *((_DWORD *)OslContext + 38) = 8;
        v4[39] = -1069350898;
        goto LABEL_23;
      }
      goto LABEL_12;
    }
  }
  else if ( v15 != 0 )
  {
    active = SIPolicyCloneActiveState(&v14);
    if ( active >= 0 )
    {
      Policy = SIPolicyStateFindPolicy(v14, &SiPolicyIDVbs);
      if ( Policy != 0 )
      {
        v7 = (_QWORD *)(Policy + 1896);
        v8 = *(_QWORD *)(Policy + 1896);
        if ( *(_QWORD *)(v8 + 8) != Policy + 1896
          || (_QWORD *)*(v9 = *(_QWORD **)(Policy + 1904)) != v7
          || (*v9 = v8,
              *(_QWORD *)(v8 + 8) = v9,
              v10 = (_QWORD *)(v6 + 80),
              *(_QWORD *)((v11 = *(_QWORD *)(v6 + 80)) + 8) != v6 + 80) )
        {
          __fastfail(3u);
        }
        *v7 = v11;
        *(_QWORD *)(Policy + 1904) = v10;
        *(_QWORD *)(v11 + 8) = v7;
        *v10 = v7;
        *(_DWORD *)(Policy + 1704) |= 0x10u;
      }
      active = SIPolicyFinalizeInternal(v6);
      if ( active >= 0 )
        SIPolicyCommitState(&v14);
    }
  }
LABEL_23:
  SIPolicyReleaseState(&v14);
  return (unsigned int)active;
}


// ==================== 0x18002fbec: OslEnumerateEnclavePageRegions ====================
__int64 OslEnumerateEnclavePageRegions()
{
  int v0; // edi
  unsigned int v1; // ebx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v3 = 0;
  v1 = 2;
  if ( (unsigned int)BlArchGetCpuVendor() == 2 && (unsigned __int8)BlArchIsCpuIdFunctionSupported(18) != 0 )
  {
    BlArchCpuId(7, 0, &v3);
    if ( (BYTE4(v3) & 4) != 0 )
    {
      while ( 1 )
      {
        BlArchCpuId(18, v1, &v3);
        if ( (v3 & 0xF) == 0 )
          break;
        if ( (v3 & 0xF) == 1 && (BYTE8(v3) & 0xF) != 0 )
        {
          v0 = BlpMmAddPageRange(
                 ((unsigned __int64)(unsigned int)v3 >> 12) | ((unsigned __int64)(DWORD1(v3) & 0xFFFFF) << 20),
                 ((unsigned __int64)DWORD2(v3) >> 12) | ((unsigned __int64)(HIDWORD(v3) & 0xFFFFF) << 20),
                 4026531855LL);
          if ( v0 < 0 )
            break;
        }
        ++v1;
      }
    }
  }
  return (unsigned int)v0;
}


// ==================== 0x1800324f8: OslpVsmLogSrtmPcrs ====================
__int64 OslpVsmLogSrtmPcrs()
{
  unsigned int v0; // ebx
  unsigned int v1; // esi
  __int64 v2; // rdi
  __int64 Heap; // r14
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // eax
  __int64 v7; // r12
  __int64 v8; // rdi
  char *v9; // rsi
  char v10; // al
  __int64 v11; // rax
  _DWORD v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  int *v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  unsigned int *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  __int16 *v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  wchar_t *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+BCh] [rbp-44h]
  wchar_t v26[142]; // [rsp+C0h] [rbp-40h] BYREF
  char v27; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v28; // [rsp+360h] [rbp+260h] BYREF
  __int16 v29; // [rsp+368h] [rbp+268h] BYREF
  int v30; // [rsp+370h] [rbp+270h] BYREF
  __int64 v31; // [rsp+378h] [rbp+278h] BYREF

  v0 = 0;
  v13[1] = 2;
  v13[0] = 0;
  v13[3] = 7;
  v1 = 0;
  v13[4] = 11;
  v2 = 5;
  v13[2] = 4;
  v28 = 5;
  Heap = BlMmAllocateHeap(360);
  if ( Heap != 0 )
  {
    v4 = v13;
    do
    {
      v5 = 1 << *v4++;
      v1 |= v5;
      --v2;
    }
    while ( v2 != 0 );
    v6 = SipaReadPcrsByMask(0, v1, Heap, &v28);
    if ( v6 >= 0 )
    {
      if ( v28 != 0 )
      {
        v7 = v28;
        v8 = Heap + 6;
        v9 = &v27;
        do
        {
          if ( *(_WORD *)v8 != 0 )
            swprintf_s(v26, 4u, L"%02X", *(unsigned __int8 *)(v8 + 2));
          *(_QWORD *)(v9 - 4) = 2;
          v26[0] = 0;
          *(_QWORD *)(v9 - 12) = v8 - 6 + 4;
          *(_QWORD *)(v9 + 4) = v8;
          *(_QWORD *)(v9 + 12) = 2;
          *(_QWORD *)(v9 + 20) = v8 - 6;
          *(_QWORD *)(v9 + 28) = 4;
          *(_QWORD *)(v9 + 36) = v26;
          *(_QWORD *)(v9 + 44) = 258;
          BlLogEtwWrite(
            (unsigned int)&BOOTENV_ETW_PROVIDER,
            (unsigned int)&BOOT_LKEY_SRTM_PCRS,
            0,
            4,
            (__int64)(v9 - 12));
          if ( (unsigned int)dword_180315B60 > 4 )
          {
            if ( (qword_180315B70 & 0x400000000000LL) == 0
              || (v10 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
            {
              v10 = 0;
            }
            if ( v10 != 0 )
            {
              v31 = 0x1000000;
              v15 = &v31;
              v30 = *(_DWORD *)(v8 - 6);
              v17 = &v30;
              LOWORD(v28) = *(_WORD *)(v8 - 2);
              v19 = &v28;
              v29 = *(_WORD *)v8;
              v21 = &v29;
              v11 = -1;
              v16 = 8;
              v18 = 4;
              v20 = 2;
              v22 = 2;
              do
                ++v11;
              while ( v26[v11] != 0 );
              v25 = 0;
              v24 = 2 * v11 + 2;
              v23 = v26;
              tlgWriteTransfer_BlLogEtwWriteTransfer(
                (unsigned int)&dword_180315B60,
                (unsigned int)&unk_1802F6307,
                0,
                0,
                7,
                (__int64)v14);
            }
          }
          v9 += 64;
          v8 += 72;
          --v7;
        }
        while ( v7 != 0 );
      }
    }
    else
    {
      v0 = v6 & 0xAFFFFFFF | 0x40000000;
    }
    BlMmFreeHeap(Heap);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v0;
}


// ==================== 0x180033698: OslpVsmLKeySealAndStoreOnDisk ====================
__int64 __fastcall OslpVsmLKeySealAndStoreOnDisk(
        int a1,
        char *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  _DWORD *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r13
  int EncryptedLKeyPkg; // eax
  char v17; // al
  void *v18; // rdx
  int FileFromDisk; // eax
  __int64 v20; // rcx
  char v21; // cl
  char v22; // al
  char v23; // al
  char v24; // r15
  char v25; // al
  char v26; // al
  int v27; // eax
  char v28; // al
  __int64 v29; // rax
  char v30; // al
  char v31; // al
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // al
  char v37; // al
  __int64 v39; // rdi
  char *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // eax
  int v44; // edx
  int v45; // eax
  int v46; // edx
  int v47; // edx
  void *v48; // rdx
  int UnsealPolicy; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v51[2]; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v52; // [rsp+70h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v54; // [rsp+80h] [rbp-88h] BYREF
  char v55; // [rsp+84h] [rbp-84h] BYREF
  __int16 v56; // [rsp+85h] [rbp-83h] BYREF
  char v57[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v58; // [rsp+A8h] [rbp-60h]
  __int64 v59; // [rsp+B0h] [rbp-58h]
  __int64 *v60; // [rsp+B8h] [rbp-50h]
  __int64 v61; // [rsp+C0h] [rbp-48h]
  const char *v62; // [rsp+C8h] [rbp-40h]
  __int64 v63; // [rsp+D0h] [rbp-38h]
  __int64 *v64; // [rsp+D8h] [rbp-30h]
  __int64 v65; // [rsp+E0h] [rbp-28h]
  int v66; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v67; // [rsp+ECh] [rbp-1Ch] BYREF
  __int16 *Heap; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v69; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v70[4]; // [rsp+100h] [rbp-8h] BYREF
  void *v71; // [rsp+110h] [rbp+8h] BYREF
  int v72; // [rsp+118h] [rbp+10h] BYREF
  int v73; // [rsp+11Ch] [rbp+14h] BYREF
  int v74; // [rsp+120h] [rbp+18h] BYREF
  int v75; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v76; // [rsp+128h] [rbp+20h] BYREF
  void *v77; // [rsp+130h] [rbp+28h] BYREF
  void *v78; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v79; // [rsp+140h] [rbp+38h]
  unsigned int v80; // [rsp+144h] [rbp+3Ch]
  _QWORD v81[4]; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v82; // [rsp+168h] [rbp+60h]
  __int64 v83; // [rsp+170h] [rbp+68h]
  int *v84; // [rsp+178h] [rbp+70h]
  __int64 v85; // [rsp+180h] [rbp+78h]
  char *v86; // [rsp+188h] [rbp+80h]
  __int64 v87; // [rsp+190h] [rbp+88h]
  char *v88; // [rsp+198h] [rbp+90h]
  __int64 v89; // [rsp+1A0h] [rbp+98h]
  int *v90; // [rsp+1A8h] [rbp+A0h]
  __int64 v91; // [rsp+1B0h] [rbp+A8h]
  __int64 *v92; // [rsp+1B8h] [rbp+B0h]
  __int64 v93; // [rsp+1C0h] [rbp+B8h]
  char *v94; // [rsp+1C8h] [rbp+C0h]
  __int64 v95; // [rsp+1D0h] [rbp+C8h]
  int *v96; // [rsp+1D8h] [rbp+D0h]
  __int64 v97; // [rsp+1E0h] [rbp+D8h]
  void **v98; // [rsp+1E8h] [rbp+E0h]
  __int64 v99; // [rsp+1F0h] [rbp+E8h]
  int *v100; // [rsp+1F8h] [rbp+F0h]
  __int64 v101; // [rsp+200h] [rbp+F8h]
  unsigned int *v102; // [rsp+208h] [rbp+100h]
  __int64 v103; // [rsp+210h] [rbp+108h]
  __int64 *v104; // [rsp+218h] [rbp+110h]
  __int64 v105; // [rsp+220h] [rbp+118h]
  __int16 *v106; // [rsp+228h] [rbp+120h]
  unsigned __int64 v107; // [rsp+230h] [rbp+128h]
  unsigned __int64 v108; // [rsp+238h] [rbp+130h]
  __int64 v109; // [rsp+240h] [rbp+138h]
  __int64 *v110; // [rsp+248h] [rbp+140h]
  unsigned __int64 v111; // [rsp+250h] [rbp+148h]
  char *v112; // [rsp+258h] [rbp+150h]
  unsigned __int64 v113; // [rsp+260h] [rbp+158h]
  unsigned __int64 v114; // [rsp+268h] [rbp+160h]
  __int64 v115; // [rsp+270h] [rbp+168h]
  unsigned __int64 v116; // [rsp+278h] [rbp+170h]
  int v117; // [rsp+280h] [rbp+178h]
  int v118; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v119; // [rsp+288h] [rbp+180h]
  int v120; // [rsp+290h] [rbp+188h]
  int v121; // [rsp+294h] [rbp+18Ch]
  unsigned __int64 v122; // [rsp+298h] [rbp+190h]
  int v123; // [rsp+2A0h] [rbp+198h]
  int v124; // [rsp+2A4h] [rbp+19Ch]
  unsigned __int64 v125; // [rsp+2A8h] [rbp+1A0h]
  int v126; // [rsp+2B0h] [rbp+1A8h]
  int v127; // [rsp+2B4h] [rbp+1ACh]
  _DWORD *v128; // [rsp+2B8h] [rbp+1B0h]
  int v129; // [rsp+2C0h] [rbp+1B8h]
  int v130; // [rsp+2C4h] [rbp+1BCh]
  __int64 v131; // [rsp+2C8h] [rbp+1C0h]
  int v132; // [rsp+2D0h] [rbp+1C8h]
  int v133; // [rsp+2D4h] [rbp+1CCh]
  __int64 v134; // [rsp+2D8h] [rbp+1D0h]
  int v135; // [rsp+2E0h] [rbp+1D8h]
  int v136; // [rsp+2E4h] [rbp+1DCh]
  __int64 v137; // [rsp+2E8h] [rbp+1E0h]
  int v138; // [rsp+2F0h] [rbp+1E8h]
  int v139; // [rsp+2F4h] [rbp+1ECh]
  __int64 v140; // [rsp+2F8h] [rbp+1F0h]
  int v141; // [rsp+300h] [rbp+1F8h]
  int v142; // [rsp+304h] [rbp+1FCh]
  __int64 v143; // [rsp+308h] [rbp+200h]
  int v144; // [rsp+310h] [rbp+208h]
  int v145; // [rsp+314h] [rbp+20Ch]
  __int64 v146; // [rsp+318h] [rbp+210h]
  int v147; // [rsp+320h] [rbp+218h]
  int v148; // [rsp+324h] [rbp+21Ch]
  __int64 v149; // [rsp+328h] [rbp+220h]
  int v150; // [rsp+330h] [rbp+228h]
  int v151; // [rsp+334h] [rbp+22Ch]
  __int64 v152; // [rsp+338h] [rbp+230h]
  int v153; // [rsp+340h] [rbp+238h]
  int v154; // [rsp+344h] [rbp+23Ch]
  __int64 v155; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v156[160]; // [rsp+358h] [rbp+250h] BYREF
  int v157; // [rsp+408h] [rbp+300h] BYREF
  char v158; // [rsp+410h] [rbp+308h] BYREF
  int v159; // [rsp+420h] [rbp+318h] BYREF

  v159 = a4;
  v157 = a1;
  v70[0] = -803352790;
  v66 = 0;
  v71 = nullptr;
  v69 = 0;
  v77 = nullptr;
  v70[1] = 1105263145;
  v70[2] = 487354897;
  v70[3] = 663023232;
  v13 = nullptr;
  v52 = 0;
  v54 = 0;
  v51[0] = 0;
  Heap = nullptr;
  v67 = 0;
  memset(v156, 0, 0x68u);
  v14 = a11;
  v158 = 0;
  if ( a11 != 0 && a10 != 0 )
  {
    v15 = a9;
    EncryptedLKeyPkg = BlCreateEncryptedLKeyPkg(a3, *(_DWORD *)(a3 + 8), a9, (unsigned int)&v77, (__int64)&v69);
    v66 = EncryptedLKeyPkg;
    if ( EncryptedLKeyPkg < 0 )
    {
      UnsealPolicy = EncryptedLKeyPkg;
      if ( (unsigned int)dword_180315B60 > 4 )
      {
        if ( (qword_180315B70 & 0x400000000000LL) == 0
          || (v17 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
        {
          v17 = 0;
        }
        if ( v17 != 0 )
        {
          v53 = 1632;
          v58 = &v52;
          v18 = &unk_1802F65CD;
          LODWORD(a11) = v66;
LABEL_123:
          v60 = &a11;
          v62 = "OslpVsmLKeySealAndStoreOnDisk";
          v64 = &v53;
          v52 = 0x1000000;
          v59 = 8;
          v61 = 4;
          v63 = 30;
          v65 = 8;
          tlgWriteTransfer_BlLogEtwWriteTransfer((unsigned int)&dword_180315B60, (_DWORD)v18, 0, 0, 6, (__int64)v57);
          goto LABEL_124;
        }
      }
      goto LABEL_124;
    }
    FileFromDisk = VsmReadFileFromDisk(
                     v157,
                     (_DWORD)a2,
                     (unsigned int)L"system32\\config\\VsmSrtmUnlatchedUnsealPolicy",
                     (unsigned int)&v52,
                     (__int64)&v54);
    v13 = (_DWORD *)v52;
    if ( FileFromDisk < 0 || v52 == 0 || *(_DWORD *)(v52 + 4) != 104 || (v21 = 8, v54 != 104) )
      v21 = 0;
    v22 = v21 | v158 & 0xF7;
    v158 = v22;
    if ( a6 != 0 )
    {
      LOBYTE(v20) = a7;
      UnsealPolicy = OslpLatchTheUnlatched(v20, &Heap, &v67, v52, &v54, &v71, &v158);
      if ( UnsealPolicy < 0 )
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v23 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v23 = 0;
          }
          if ( v23 != 0 )
          {
            v53 = 1665;
            v58 = &v52;
            v18 = &unk_1802F83A1;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
LABEL_124:
        if ( Heap != nullptr )
          goto LABEL_126;
        goto LABEL_125;
      }
      v22 = v158;
    }
    v24 = a8;
    if ( a8 != 0 )
    {
      v158 = v22 | 5;
      if ( Heap == nullptr )
      {
        v67 = 104;
        Heap = (__int16 *)BlMmAllocateHeap(104);
        if ( Heap == nullptr )
        {
          UnsealPolicy = -1073741801;
          if ( (unsigned int)dword_180315B60 <= 4 )
            goto LABEL_124;
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v25 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v25 = 0;
          }
          if ( v25 == 0 )
            goto LABEL_124;
          LODWORD(a11) = -1073741801;
          v18 = &unk_1802F75AF;
          v53 = 1698;
          goto LABEL_122;
        }
      }
      UnsealPolicy = VsmCreateUnsealPolicy(Heap);
      if ( UnsealPolicy < 0 )
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v26 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v26 = 0;
          }
          if ( v26 != 0 )
          {
            v53 = 1705;
            v58 = &v52;
            v18 = &unk_1802F67B0;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
        goto LABEL_124;
      }
      v22 = v158 | 0x10;
      v158 = v22;
      if ( (v22 & 8) != 0 )
      {
        v13[1] = 0;
        v22 = v158 & 0xF5 | 2;
        v158 = v22;
      }
    }
    if ( (v22 & 1) != 0 )
    {
      v27 = VsmAntiRollbackIncrementCounter(&v71);
      UnsealPolicy = v27;
      *(_DWORD *)(v14 + 104) = v27;
      if ( v27 < 0 )
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v28 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v28 = 0;
          }
          if ( v28 != 0 )
          {
            v53 = 1732;
            v58 = &v52;
            v18 = &unk_1802F835C;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
        goto LABEL_124;
      }
    }
    if ( a7 != 0 && v24 == 0 )
    {
      if ( v13 != nullptr )
      {
        memset(v13, 0, v54);
        BlMmFreeHeap(v13);
        v158 &= ~8u;
      }
      v54 = 104;
      v29 = BlMmAllocateHeap(104);
      v13 = (_DWORD *)v29;
      if ( v29 == 0 )
      {
        UnsealPolicy = -1073741801;
        if ( (unsigned int)dword_180315B60 <= 4 )
          goto LABEL_124;
        if ( (qword_180315B70 & 0x400000000000LL) == 0
          || (v30 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
        {
          v30 = 0;
        }
        if ( v30 == 0 )
          goto LABEL_124;
        LODWORD(a11) = -1073741801;
        v18 = &unk_1802F66E1;
        v53 = 1759;
LABEL_122:
        v58 = &v52;
        goto LABEL_123;
      }
      UnsealPolicy = VsmCreateUnsealPolicy(v29);
      if ( UnsealPolicy < 0 )
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v31 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v31 = 0;
          }
          if ( v31 != 0 )
          {
            v53 = 1765;
            v58 = &v52;
            v18 = &unk_1802F78EB;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
        goto LABEL_124;
      }
      v158 |= 0xAu;
    }
    UnsealPolicy = BlSecureBootCheckBootPrivateVariableExists(L"VsmLKeyPrimaryProtectorV2", (char *)v51 + 1);
    if ( UnsealPolicy >= 0 )
    {
      if ( (v24 != 0 || (v158 & 4) != 0 || HIBYTE(v51[0]) != 0 || (v158 & 0x10) != 0)
        && (UnsealPolicy = OslpUpdateLatchedProtectorsAndUnsealPolicy(
                             v157,
                             (_DWORD)a2,
                             v159,
                             a5,
                             (__int64)v71,
                             v24,
                             v15,
                             (__int64)&Heap,
                             (__int64)&v67,
                             a10,
                             (__int64)&v158,
                             v14)) < 0 )
      {
        if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v33 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v33 = 0;
          }
          if ( v33 != 0 )
          {
            v53 = 1810;
            v58 = &v52;
            v18 = &unk_1802F756A;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
      }
      else
      {
        UnsealPolicy = BlSecureBootCheckBootPrivateVariableExists(L"VsmLKeyPrimaryProtectorV2Unlatched", v51);
        if ( UnsealPolicy >= 0 )
        {
          if ( ((v158 & 2) != 0 || LOBYTE(v51[0]) != 0 || (v158 & 8) != 0)
            && (UnsealPolicy = OslpUpdateUnlatchedProtectorsAndUnsealPolicy(
                                 v159,
                                 a5,
                                 v15,
                                 (_DWORD)v13,
                                 v54,
                                 (__int64)&v158,
                                 v14)) < 0 )
          {
            if ( (unsigned int)dword_180315B60 > 4 )
            {
              if ( (qword_180315B70 & 0x400000000000LL) == 0
                || (v35 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
              {
                v35 = 0;
              }
              if ( v35 != 0 )
              {
                v53 = 1848;
                v58 = &v52;
                v18 = &unk_1802F84B5;
                LODWORD(a11) = UnsealPolicy;
                goto LABEL_123;
              }
            }
          }
          else
          {
            v78 = v77;
            v80 = v69;
            v79 = v69;
            UnsealPolicy = BlpPdSaveData(0, v70, 2, &v78);
            if ( UnsealPolicy >= 0 )
            {
              v37 = v158;
              if ( (v158 & 0x10) != 0 )
                *(_QWORD *)(v14 + 120) = *((_QWORD *)Heap + 1);
              if ( (v37 & 8) != 0 )
                *(_QWORD *)(v14 + 128) = *((_QWORD *)v13 + 1);
            }
            else if ( (unsigned int)dword_180315B60 > 4 )
            {
              if ( (qword_180315B70 & 0x400000000000LL) == 0
                || (v36 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
              {
                v36 = 0;
              }
              if ( v36 != 0 )
              {
                v53 = 1872;
                v58 = &v52;
                v18 = &unk_1802F63EA;
                LODWORD(a11) = UnsealPolicy;
                goto LABEL_123;
              }
            }
          }
        }
        else if ( (unsigned int)dword_180315B60 > 4 )
        {
          if ( (qword_180315B70 & 0x400000000000LL) == 0
            || (v34 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
          {
            v34 = 0;
          }
          if ( v34 != 0 )
          {
            v53 = 1829;
            v58 = &v52;
            v18 = &unk_1802F7639;
            LODWORD(a11) = UnsealPolicy;
            goto LABEL_123;
          }
        }
      }
    }
    else if ( (unsigned int)dword_180315B60 > 4 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0
        || (v32 = 1, (qword_180315B78 & 0x400000000000LL) != qword_180315B78) )
      {
        v32 = 0;
      }
      if ( v32 != 0 )
      {
        v53 = 1786;
        v58 = &v52;
        v18 = &unk_1802F7411;
        LODWORD(a11) = UnsealPolicy;
        goto LABEL_123;
      }
    }
    goto LABEL_124;
  }
  UnsealPolicy = -1073741811;
  if ( (unsigned int)dword_180315B60 > 4
    && (qword_180315B70 & 0x400000000000LL) != 0
    && (qword_180315B78 & 0x400000000000LL) == qword_180315B78 )
  {
    LODWORD(a11) = -1073741811;
    v18 = &unk_1802F6CCD;
    v53 = 1611;
    goto LABEL_122;
  }
LABEL_125:
  Heap = (__int16 *)v156;
  BlVsmKeysInitializeDefaultUnsealPolicy(v156);
LABEL_126:
  if ( v13 == nullptr )
  {
    v13 = v156;
    BlVsmKeysInitializeDefaultUnsealPolicy(v156);
  }
  v39 = -1;
  if ( UnsealPolicy < 0
    && (unsigned int)dword_180315B60 > 2
    && (qword_180315B70 & 0x400000000000LL) != 0
    && (qword_180315B78 & 0x400000000000LL) == qword_180315B78 )
  {
    v155 = 0x1000000;
    v82 = &v155;
    v72 = UnsealPolicy;
    v84 = &v72;
    v73 = v157;
    v86 = (char *)&v73;
    v83 = 8;
    v85 = 4;
    v87 = 4;
    if ( a2 != nullptr )
    {
      v41 = a2;
      v42 = -1;
      do
        ++v42;
      while ( *(_WORD *)&a2[2 * v42] != 0 );
      v43 = 2 * v42 + 2;
    }
    else
    {
      v41 = (char *)&unk_1802BFC00;
      v43 = 2;
    }
    v89 = v43;
    v74 = v159;
    v88 = v41;
    v90 = &v74;
    LOBYTE(a11) = a6;
    v92 = &a11;
    v55 = a7;
    v94 = &v55;
    v75 = v66;
    v96 = &v75;
    v78 = v71;
    v98 = &v78;
    v76 = v69;
    v100 = (int *)&v76;
    v102 = v70;
    LODWORD(v53) = v54;
    v104 = &v53;
    v56 = v51[0];
    v106 = &v56;
    LODWORD(v52) = v67;
    v110 = &v52;
    v112 = (char *)&v56 + 1;
    v114 = (unsigned __int64)Heap;
    v91 = 4;
    v93 = 1;
    v95 = 1;
    v97 = 4;
    v99 = 8;
    v101 = 4;
    v103 = 16;
    v105 = 4;
    v107 = 1;
    v108 = (unsigned __int64)v13;
    v109 = 104;
    v111 = 4;
    v113 = 1;
    v115 = 104;
    tlgWriteTransfer_BlLogEtwWriteTransfer(
      (unsigned int)&dword_180315B60,
      (unsigned int)&unk_1802F6909,
      0,
      0,
      19,
      (__int64)v81);
  }
  v81[1] = 4;
  v81[0] = &UnsealPolicy;
  v81[2] = &v157;
  v81[3] = 4;
  v82 = (__int64 *)a2;
  do
    ++v39;
  while ( *(_WORD *)&a2[2 * v39] != 0 );
  v83 = (unsigned int)(2 * v39 + 2);
  v84 = &v159;
  v86 = &a6;
  v85 = 4;
  v88 = &a7;
  v90 = &v66;
  v92 = (__int64 *)&v71;
  v94 = (char *)&v69;
  v96 = v70;
  v98 = (void **)&v54;
  v100 = (int *)v51;
  v102 = &v67;
  v104 = (__int64 *)((char *)v51 + 1);
  v87 = 1;
  v89 = 1;
  v91 = 4;
  v93 = 8;
  v107 = Heap != nullptr ? 2uLL : 0;
  v109 = v107;
  v95 = 4;
  v97 = 16;
  v99 = 4;
  v108 = (unsigned __int64)(Heap + 1) & -(__int64)(Heap != nullptr);
  v101 = 1;
  v103 = 4;
  v105 = 1;
  v106 = Heap;
  v110 = (__int64 *)((unsigned __int64)(Heap + 2) & -(__int64)(Heap != nullptr));
  v111 = Heap != nullptr ? 4uLL : 0;
  v112 = (char *)((unsigned __int64)(Heap + 4) & -(__int64)(Heap != nullptr));
  v113 = Heap != nullptr ? 8uLL : 0;
  v126 = Heap != nullptr ? 8 : 0;
  v115 = v111;
  v117 = Heap != nullptr ? 4 : 0;
  v120 = v117;
  v123 = v117;
  v128 = v13;
  v114 = (unsigned __int64)(Heap + 8) & -(__int64)(Heap != nullptr);
  v118 = 0;
  v116 = (unsigned __int64)(Heap + 10) & -(__int64)(Heap != nullptr);
  v121 = 0;
  v119 = (unsigned __int64)(Heap + 12) & -(__int64)(Heap != nullptr);
  v124 = 0;
  v122 = (unsigned __int64)(Heap + 14) & -(__int64)(Heap != nullptr);
  v125 = (unsigned __int64)(Heap + 16) & -(__int64)(Heap != nullptr);
  v127 = 0;
  v130 = 0;
  v129 = v13 != nullptr ? 2 : 0;
  v132 = v129;
  v133 = 0;
  v131 = ((unsigned __int64)v13 + 2) & -(__int64)(v13 != nullptr);
  v134 = (unsigned __int64)(v13 + 1) & -(__int64)(v13 != nullptr);
  v136 = 0;
  v135 = v13 != nullptr ? 4 : 0;
  v137 = (unsigned __int64)(v13 + 2) & -(__int64)(v13 != nullptr);
  v141 = v135;
  v144 = v135;
  v147 = v135;
  v150 = v135;
  v139 = 0;
  v138 = v13 != nullptr ? 8 : 0;
  v153 = v138;
  v142 = 0;
  v140 = (unsigned __int64)(v13 + 4) & -(__int64)(v13 != nullptr);
  v145 = 0;
  v143 = (unsigned __int64)(v13 + 5) & -(__int64)(v13 != nullptr);
  v148 = 0;
  v146 = (unsigned __int64)(v13 + 6) & -(__int64)(v13 != nullptr);
  v151 = 0;
  v149 = (unsigned __int64)(v13 + 7) & -(__int64)(v13 != nullptr);
  v154 = 0;
  v152 = (unsigned __int64)(v13 + 8) & -(__int64)(v13 != nullptr);
  BlLogEtwWrite(
    (unsigned int)&BOOTENV_ETW_PROVIDER,
    (unsigned int)&BOOT_LKEY_SEAL_AND_STORE_ON_DISK,
    0,
    32,
    (__int64)v81);
  v45 = v66;
  if ( v66 < 0 || *(int *)(v14 + 136) < 0 )
  {
    BlSecureBootEFISetVariable((unsigned int)L"VsmLKeySecondaryProtectorV2", v44, 0, 0, 0);
    BlSecureBootEFISetVariable((unsigned int)L"VsmLKeyKickbackProtectorV2", v46, 0, 0, 0);
    v45 = v66;
  }
  if ( v45 < 0 || *(int *)(v14 + 152) < 0 )
  {
    BlSecureBootEFISetVariable((unsigned int)L"VsmLKeySecondaryProtectorV2Unlatched", v44, 0, 0, 0);
    BlSecureBootEFISetVariable((unsigned int)L"VsmLKeyKickbackProtectorV2Unlatched", v47, 0, 0, 0);
  }
  v48 = v77;
  if ( v77 != nullptr )
  {
    memset(v77, 0, v69);
    BlMmFreeHeap(v48);
  }
  if ( Heap != nullptr && Heap != (__int16 *)v156 )
  {
    memset(Heap, 0, v67);
    BlMmFreeHeap(Heap);
  }
  if ( v13 != nullptr && v13 != (_DWORD *)v156 )
  {
    memset(v13, 0, v54);
    BlMmFreeHeap(v13);
  }
  return (unsigned int)UnsealPolicy;
}


// ==================== 0x180037848: OslpVsmLKeyValidateTpmAndPrebootStateOld ====================
SIZE_T __fastcall OslpVsmLKeyValidateTpmAndPrebootStateOld(_BYTE *a1, _BYTE *a2)
{
  SIZE_T result; // rax
  _WORD v5[40]; // [rsp+28h] [rbp-E0h] BYREF
  _WORD v6[40]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v7[128]; // [rsp+C8h] [rbp-40h] BYREF
  int v8; // [rsp+168h] [rbp+60h] BYREF

  memset(v5, 0, 0x44u);
  memset(v6, 0, 0x44u);
  v8 = 16;
  memset(v7, 0, sizeof(v7));
  result = (unsigned int)(dword_1803401A0 - 1);
  *a2 = 0;
  if ( (unsigned int)result <= 1 )
  {
    *a1 = 1;
    result = SipaCreateHash(&v8, 4, v5);
    if ( (result & 0x80000000) == 0LL )
    {
      memcpy_s(&v7[v5[1]], 128LL - v5[1], &v5[2], v5[1]);
      result = SipaCreateHash(v7, 2 * (unsigned int)v5[1], v5);
      if ( (result & 0x80000000) == 0LL )
      {
        result = TpmApiReadPCR20(0, v5[0], 11, v6);
        if ( (result & 0x80000000) == 0LL )
        {
          result = v5[0];
          if ( v6[0] == v5[0] )
          {
            result = v5[1];
            if ( v6[1] == v5[1] )
            {
              result = RtlCompareMemory(&v6[2], &v5[2], v5[1]);
              if ( result == v5[1] )
                *a2 = 1;
            }
          }
        }
      }
    }
  }
  else
  {
    *a1 = 0;
  }
  return result;
}


// ==================== 0x180037980: OslpVsmLKeySealAndStore ====================
__int64 __fastcall OslpVsmLKeySealAndStore(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // edx

  if ( a5 != 0 && a6 != 0 && a7 != 0 && a8 != 0 )
  {
    if ( a2 == 0 || ((v10 = BlVsmKeysSealAndStoreLKeyPkg(a1, a2, a4, a5, a6, a7, a8)) & 0x80000000) != 0 && a3 == 0 )
    {
      v10 = BlSecureBootEFISetVariable((unsigned int)L"VsmLocalKey2", a2, 3, *(_DWORD *)(a1 + 8), a1);
      BlSecureBootEFISetVariable((unsigned int)L"VsmLocalKeyProtector", v11, 0, 0, 0);
      BlSecureBootEFISetVariable((unsigned int)L"VsmLocalKeyKickbackProtector", v12, 0, 0, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v10;
}


// ==================== 0x180037a64: OslpVsmLKeyReportEtw ====================
__int64 __fastcall OslpVsmLKeyReportEtw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // al
  char v10; // al
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  void *v65; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 result; // rax
  int v73; // [rsp+30h] [rbp-D0h] BYREF
  int v74; // [rsp+34h] [rbp-CCh] BYREF
  int v75; // [rsp+38h] [rbp-C8h] BYREF
  int v76; // [rsp+3Ch] [rbp-C4h] BYREF
  int v77; // [rsp+40h] [rbp-C0h] BYREF
  int v78; // [rsp+44h] [rbp-BCh] BYREF
  int v79; // [rsp+48h] [rbp-B8h] BYREF
  int v80; // [rsp+4Ch] [rbp-B4h] BYREF
  int v81; // [rsp+50h] [rbp-B0h] BYREF
  int v82; // [rsp+54h] [rbp-ACh] BYREF
  int v83; // [rsp+58h] [rbp-A8h] BYREF
  int v84; // [rsp+5Ch] [rbp-A4h] BYREF
  int v85; // [rsp+60h] [rbp-A0h] BYREF
  int v86; // [rsp+64h] [rbp-9Ch] BYREF
  int v87; // [rsp+68h] [rbp-98h] BYREF
  int v88; // [rsp+6Ch] [rbp-94h] BYREF
  int v89; // [rsp+70h] [rbp-90h] BYREF
  int v90; // [rsp+74h] [rbp-8Ch] BYREF
  int v91; // [rsp+78h] [rbp-88h] BYREF
  int v92; // [rsp+7Ch] [rbp-84h] BYREF
  int v93; // [rsp+80h] [rbp-80h] BYREF
  int v94; // [rsp+84h] [rbp-7Ch] BYREF
  int v95; // [rsp+88h] [rbp-78h] BYREF
  int v96; // [rsp+8Ch] [rbp-74h] BYREF
  int v97; // [rsp+90h] [rbp-70h] BYREF
  int v98; // [rsp+94h] [rbp-6Ch] BYREF
  int v99; // [rsp+98h] [rbp-68h] BYREF
  int v100; // [rsp+9Ch] [rbp-64h] BYREF
  int v101; // [rsp+A0h] [rbp-60h] BYREF
  int v102; // [rsp+A4h] [rbp-5Ch] BYREF
  int v103; // [rsp+A8h] [rbp-58h] BYREF
  int v104; // [rsp+ACh] [rbp-54h] BYREF
  int v105; // [rsp+B0h] [rbp-50h] BYREF
  int v106; // [rsp+B4h] [rbp-4Ch] BYREF
  int v107; // [rsp+B8h] [rbp-48h] BYREF
  int v108; // [rsp+BCh] [rbp-44h] BYREF
  int v109; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v110; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v111; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v112[3]; // [rsp+D8h] [rbp-28h]
  __int64 *v113; // [rsp+F0h] [rbp-10h]
  __int64 v114; // [rsp+F8h] [rbp-8h]
  int *v115; // [rsp+100h] [rbp+0h]
  __int64 v116; // [rsp+108h] [rbp+8h]
  int *v117; // [rsp+110h] [rbp+10h]
  __int64 v118; // [rsp+118h] [rbp+18h]
  int *v119; // [rsp+120h] [rbp+20h]
  __int64 v120; // [rsp+128h] [rbp+28h]
  int *v121; // [rsp+130h] [rbp+30h]
  __int64 v122; // [rsp+138h] [rbp+38h]
  int *v123; // [rsp+140h] [rbp+40h]
  __int64 v124; // [rsp+148h] [rbp+48h]
  int *v125; // [rsp+150h] [rbp+50h]
  __int64 v126; // [rsp+158h] [rbp+58h]
  int *v127; // [rsp+160h] [rbp+60h]
  __int64 v128; // [rsp+168h] [rbp+68h]
  int *v129; // [rsp+170h] [rbp+70h]
  __int64 v130; // [rsp+178h] [rbp+78h]
  int *v131; // [rsp+180h] [rbp+80h]
  __int64 v132; // [rsp+188h] [rbp+88h]
  int *v133; // [rsp+190h] [rbp+90h]
  __int64 v134; // [rsp+198h] [rbp+98h]
  int *v135; // [rsp+1A0h] [rbp+A0h]
  __int64 v136; // [rsp+1A8h] [rbp+A8h]
  int *v137; // [rsp+1B0h] [rbp+B0h]
  __int64 v138; // [rsp+1B8h] [rbp+B8h]
  int *v139; // [rsp+1C0h] [rbp+C0h]
  __int64 v140; // [rsp+1C8h] [rbp+C8h]
  int *v141; // [rsp+1D0h] [rbp+D0h]
  __int64 v142; // [rsp+1D8h] [rbp+D8h]
  int *v143; // [rsp+1E0h] [rbp+E0h]
  __int64 v144; // [rsp+1E8h] [rbp+E8h]
  int *v145; // [rsp+1F0h] [rbp+F0h]
  __int64 v146; // [rsp+1F8h] [rbp+F8h]
  int *v147; // [rsp+200h] [rbp+100h]
  __int64 v148; // [rsp+208h] [rbp+108h]
  int *v149; // [rsp+210h] [rbp+110h]
  __int64 v150; // [rsp+218h] [rbp+118h]
  int *v151; // [rsp+220h] [rbp+120h]
  __int64 v152; // [rsp+228h] [rbp+128h]
  int *v153; // [rsp+230h] [rbp+130h]
  __int64 v154; // [rsp+238h] [rbp+138h]
  int *v155; // [rsp+240h] [rbp+140h]
  __int64 v156; // [rsp+248h] [rbp+148h]
  int *v157; // [rsp+250h] [rbp+150h]
  __int64 v158; // [rsp+258h] [rbp+158h]
  int *v159; // [rsp+260h] [rbp+160h]
  __int64 v160; // [rsp+268h] [rbp+168h]
  int *v161; // [rsp+270h] [rbp+170h]
  __int64 v162; // [rsp+278h] [rbp+178h]
  int *v163; // [rsp+280h] [rbp+180h]
  __int64 v164; // [rsp+288h] [rbp+188h]
  int *v165; // [rsp+290h] [rbp+190h]
  __int64 v166; // [rsp+298h] [rbp+198h]
  int *v167; // [rsp+2A0h] [rbp+1A0h]
  __int64 v168; // [rsp+2A8h] [rbp+1A8h]
  int *v169; // [rsp+2B0h] [rbp+1B0h]
  __int64 v170; // [rsp+2B8h] [rbp+1B8h]
  int *v171; // [rsp+2C0h] [rbp+1C0h]
  __int64 v172; // [rsp+2C8h] [rbp+1C8h]
  int *v173; // [rsp+2D0h] [rbp+1D0h]
  __int64 v174; // [rsp+2D8h] [rbp+1D8h]
  int *v175; // [rsp+2E0h] [rbp+1E0h]
  __int64 v176; // [rsp+2E8h] [rbp+1E8h]
  int *v177; // [rsp+2F0h] [rbp+1F0h]
  __int64 v178; // [rsp+2F8h] [rbp+1F8h]
  int *v179; // [rsp+300h] [rbp+200h]
  __int64 v180; // [rsp+308h] [rbp+208h]
  __int64 *v181; // [rsp+310h] [rbp+210h]
  __int64 v182; // [rsp+318h] [rbp+218h]
  __int64 *v183; // [rsp+320h] [rbp+220h]
  __int64 v184; // [rsp+328h] [rbp+228h]
  __int64 *v185; // [rsp+330h] [rbp+230h]
  __int64 v186; // [rsp+338h] [rbp+238h]
  int *v187; // [rsp+340h] [rbp+240h]
  __int64 v188; // [rsp+348h] [rbp+248h]
  int *v189; // [rsp+350h] [rbp+250h]
  __int64 v190; // [rsp+358h] [rbp+258h]
  int *v191; // [rsp+360h] [rbp+260h]
  __int64 v192; // [rsp+368h] [rbp+268h]
  int *v193; // [rsp+370h] [rbp+270h]
  __int64 v194; // [rsp+378h] [rbp+278h]
  int *v195; // [rsp+380h] [rbp+280h]
  __int64 v196; // [rsp+388h] [rbp+288h]
  int *v197; // [rsp+390h] [rbp+290h]
  __int64 v198; // [rsp+398h] [rbp+298h]
  int *v199; // [rsp+3A0h] [rbp+2A0h]
  __int64 v200; // [rsp+3A8h] [rbp+2A8h]
  int *v201; // [rsp+3B0h] [rbp+2B0h]
  __int64 v202; // [rsp+3B8h] [rbp+2B8h]
  __int64 v203; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v204; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v205; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v206; // [rsp+430h] [rbp+330h] BYREF
  int v207; // [rsp+438h] [rbp+338h] BYREF
  int v208; // [rsp+440h] [rbp+340h] BYREF
  int v209; // [rsp+448h] [rbp+348h] BYREF

  if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4) != 0 )
  {
    if ( (unsigned int)dword_180315B60 > 4 )
    {
      v5 = 0x800000000000LL;
      if ( (qword_180315B70 & 0x800000000000LL) == 0
        || (v9 = 1, (qword_180315B78 & 0x800000000000LL) != qword_180315B78) )
      {
        v9 = 0;
      }
      if ( v9 != 0 )
      {
        v205 = 0x1000000;
        v113 = &v205;
        v206 = *(_DWORD *)a1;
        v115 = &v206;
        v207 = *(_DWORD *)(a1 + 4);
        v117 = &v207;
        v208 = *(_DWORD *)(a1 + 8);
        v119 = &v208;
        v209 = *(_DWORD *)(a1 + 12);
        v121 = &v209;
        v95 = *(_DWORD *)(a1 + 20);
        v123 = &v95;
        v96 = *(_DWORD *)(a1 + 24);
        v125 = &v96;
        v97 = *(_DWORD *)(a1 + 28);
        v127 = &v97;
        v98 = *(_DWORD *)(a1 + 32);
        v129 = &v98;
        v100 = *(_DWORD *)(a1 + 36);
        v131 = &v100;
        v94 = *(_DWORD *)(a1 + 40);
        v133 = &v94;
        v101 = *(_DWORD *)(a1 + 44);
        v135 = &v101;
        v102 = *(_DWORD *)(a1 + 48);
        v137 = &v102;
        v103 = *(_DWORD *)(a1 + 52);
        v139 = &v103;
        v104 = *(_DWORD *)(a1 + 56);
        v141 = &v104;
        v105 = *(_DWORD *)(a1 + 60);
        v143 = &v105;
        v106 = *(_DWORD *)(a1 + 64);
        v114 = 8;
        v116 = 4;
        v118 = 4;
        v120 = 4;
        v122 = 4;
        v124 = 4;
        v126 = 4;
        v128 = 4;
        v130 = 4;
        v132 = 4;
        v134 = 4;
        v136 = 4;
        v138 = 4;
        v140 = 4;
        v142 = 4;
        v144 = 4;
        v146 = 4;
        v145 = &v106;
        v107 = *(_DWORD *)(a1 + 68);
        v147 = &v107;
        v108 = *(_DWORD *)(a1 + 72);
        v149 = &v108;
        v88 = *(unsigned __int8 *)(a1 + 76);
        v151 = &v88;
        v89 = *(unsigned __int8 *)(a1 + 77);
        v153 = &v89;
        v109 = *(unsigned __int8 *)(a1 + 78);
        v155 = &v109;
        v90 = *(_DWORD *)(a1 + 80);
        v157 = &v90;
        v91 = *(_DWORD *)(a1 + 84);
        v159 = &v91;
        v92 = *(unsigned __int8 *)(a1 + 88);
        v161 = &v92;
        v93 = *(unsigned __int8 *)(a1 + 89);
        v163 = &v93;
        v99 = *(_DWORD *)(a1 + 92);
        v165 = &v99;
        v75 = *(unsigned __int8 *)(a1 + 96);
        v167 = &v75;
        v76 = *(unsigned __int8 *)(a1 + 97);
        v169 = &v76;
        v77 = *(unsigned __int8 *)(a1 + 98);
        v171 = &v77;
        v78 = *(unsigned __int8 *)(a1 + 99);
        v173 = &v78;
        v73 = *(unsigned __int8 *)(a1 + 100);
        v175 = &v73;
        v79 = *(unsigned __int8 *)(a1 + 101);
        v148 = 4;
        v150 = 4;
        v152 = 4;
        v154 = 4;
        v156 = 4;
        v158 = 4;
        v160 = 4;
        v162 = 4;
        v164 = 4;
        v166 = 4;
        v168 = 4;
        v170 = 4;
        v172 = 4;
        v174 = 4;
        v176 = 4;
        v177 = &v79;
        v80 = *(_DWORD *)(a1 + 104);
        v179 = &v80;
        v203 = *(_QWORD *)(a1 + 112);
        v181 = &v203;
        v204 = *(_QWORD *)(a1 + 120);
        v183 = &v204;
        v110 = *(_QWORD *)(a1 + 128);
        v185 = &v110;
        v81 = *(_DWORD *)(a1 + 136);
        v187 = &v81;
        v82 = *(_DWORD *)(a1 + 140);
        v189 = &v82;
        v83 = *(_DWORD *)(a1 + 144);
        v191 = &v83;
        v84 = *(_DWORD *)(a1 + 148);
        v193 = &v84;
        v85 = *(_DWORD *)(a1 + 152);
        v195 = &v85;
        v86 = *(_DWORD *)(a1 + 156);
        v197 = &v86;
        v87 = *(_DWORD *)(a1 + 160);
        v199 = &v87;
        v74 = *(_DWORD *)(a1 + 164);
        v201 = &v74;
        v178 = 4;
        v180 = 4;
        v182 = 8;
        v184 = 8;
        v186 = 8;
        v188 = 4;
        v190 = 4;
        v192 = 4;
        v194 = 4;
        v196 = 4;
        v198 = 4;
        v200 = 4;
        v202 = 4;
        tlgWriteTransfer_BlLogEtwWriteTransfer(
          (unsigned int)&dword_180315B60,
          (unsigned int)&unk_1802F7E0F,
          0,
          0,
          47,
          (__int64)&v111);
      }
    }
  }
  else if ( (unsigned int)dword_180315B60 > 4 )
  {
    v5 = 0x800000000000LL;
    if ( (qword_180315B70 & 0x800000000000LL) == 0 || (v10 = 1, (qword_180315B78 & 0x800000000000LL) != qword_180315B78) )
      v10 = 0;
    if ( v10 != 0 )
    {
      v110 = 0x1000000;
      v113 = &v110;
      v206 = *(_DWORD *)a1;
      v115 = &v206;
      v207 = *(_DWORD *)(a1 + 4);
      v117 = &v207;
      v208 = *(_DWORD *)(a1 + 8);
      v119 = &v208;
      v209 = *(_DWORD *)(a1 + 12);
      v121 = &v209;
      v74 = *(_DWORD *)(a1 + 16);
      v123 = &v74;
      v87 = *(_DWORD *)(a1 + 20);
      v125 = &v87;
      v86 = *(_DWORD *)(a1 + 24);
      v127 = &v86;
      v85 = *(_DWORD *)(a1 + 28);
      v129 = &v85;
      v84 = *(_DWORD *)(a1 + 32);
      v131 = &v84;
      v83 = *(_DWORD *)(a1 + 36);
      v133 = &v83;
      v82 = *(_DWORD *)(a1 + 40);
      v135 = &v82;
      v81 = *(_DWORD *)(a1 + 44);
      v137 = &v81;
      v80 = *(_DWORD *)(a1 + 48);
      v139 = &v80;
      v79 = *(_DWORD *)(a1 + 52);
      v141 = &v79;
      v73 = *(_DWORD *)(a1 + 56);
      v143 = &v73;
      v78 = *(_DWORD *)(a1 + 60);
      v114 = 8;
      v116 = 4;
      v118 = 4;
      v120 = 4;
      v122 = 4;
      v124 = 4;
      v126 = 4;
      v128 = 4;
      v130 = 4;
      v132 = 4;
      v134 = 4;
      v136 = 4;
      v138 = 4;
      v140 = 4;
      v142 = 4;
      v144 = 4;
      v146 = 4;
      v145 = &v78;
      v77 = *(_DWORD *)(a1 + 64);
      v147 = &v77;
      v76 = *(_DWORD *)(a1 + 68);
      v149 = &v76;
      v75 = *(_DWORD *)(a1 + 72);
      v151 = &v75;
      v148 = 4;
      v150 = 4;
      v152 = 4;
      tlgWriteTransfer_BlLogEtwWriteTransfer(
        (unsigned int)&dword_180315B60,
        (unsigned int)&unk_1802F7B1A,
        0,
        0,
        22,
        (__int64)&v111);
    }
  }
  v111 = a1;
  v112[1] = a1 + 4;
  v11 = 4;
  v112[0] = 4;
  v113 = (__int64 *)(a1 + 8);
  v115 = (int *)(a1 + 12);
  v112[2] = 4;
  v114 = 4;
  v116 = 4;
  if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v6, v5, v7, v8) == 0
    && (unsigned int)Feature_Servicing_VsmSrtmLostOemPk__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v118 = 4;
    v117 = (int *)(a1 + 16);
    v11 = 5;
  }
  v15 = 2LL * v11;
  v112[v15 - 1] = a1 + 20;
  v112[v15] = 4;
  v16 = v11 + 1;
  v17 = v11 + 2;
  v16 *= 2;
  v112[v16 - 1] = a1 + 24;
  v112[v16] = 4;
  v18 = 2LL * v17;
  v112[v18 - 1] = a1 + 28;
  v112[v18] = 4;
  v19 = v17 + 1;
  v17 += 2;
  v19 *= 2;
  v112[v19 - 1] = a1 + 32;
  v112[v19] = 4;
  v20 = 2LL * v17;
  v112[v20 - 1] = a1 + 36;
  v112[v20] = 4;
  v21 = v17 + 1;
  v17 += 2;
  v21 *= 2;
  v112[v21 - 1] = a1 + 40;
  v112[v21] = 4;
  v22 = 2LL * v17;
  v112[v22 - 1] = a1 + 44;
  v112[v22] = 4;
  v23 = v17 + 1;
  v17 += 2;
  v23 *= 2;
  v24 = 2LL * v17;
  v112[v23 - 1] = a1 + 48;
  v112[v23] = 4;
  v112[v24 - 1] = a1 + 52;
  v112[v24] = 4;
  v25 = v17 + 1;
  v17 += 2;
  v25 *= 2;
  v112[v25 - 1] = a1 + 56;
  v112[v25] = 4;
  v26 = 2LL * v17;
  v112[v26 - 1] = a1 + 60;
  v112[v26] = 4;
  v27 = v17 + 1;
  v17 += 2;
  v27 *= 2;
  v112[v27 - 1] = a1 + 64;
  v112[v27] = 4;
  v28 = v17++;
  v28 *= 2;
  v112[v28 - 1] = a1 + 68;
  v112[v28] = 4;
  v29 = 2LL * v17;
  v112[v29 - 1] = a1 + 72;
  v30 = v17 + 1;
  v112[v29] = 4;
  if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v29, v12, v13, v14) != 0 )
  {
    v35 = 2LL * v30;
    v112[v35 - 1] = a1 + 76;
    v112[v35] = 1;
    v36 = v30 + 1;
    v37 = v30 + 2;
    v36 *= 2;
    v112[v36 - 1] = a1 + 77;
    v112[v36] = 1;
    v38 = 2LL * v37;
    v112[v38 - 1] = a1 + 78;
    v112[v38] = 1;
    v39 = v37 + 1;
    v37 += 2;
    v39 *= 2;
    v112[v39 - 1] = a1 + 80;
    v112[v39] = 4;
    v40 = 2LL * v37;
    v112[v40 - 1] = a1 + 84;
    v112[v40] = 4;
    v41 = v37 + 1;
    v37 += 2;
    v41 *= 2;
    v112[v41 - 1] = a1 + 88;
    v112[v41] = 1;
    v42 = 2LL * v37;
    v112[v42 - 1] = a1 + 89;
    v112[v42] = 1;
    v43 = v37 + 1;
    v37 += 2;
    v43 *= 2;
    v112[v43 - 1] = a1 + 92;
    v112[v43] = 4;
    v44 = 2LL * v37;
    v112[v44 - 1] = a1 + 96;
    v112[v44] = 1;
    v45 = v37 + 1;
    v37 += 2;
    v45 *= 2;
    v112[v45 - 1] = a1 + 97;
    v112[v45] = 1;
    v46 = 2LL * v37;
    v112[v46 - 1] = a1 + 98;
    v112[v46] = 1;
    v47 = v37 + 1;
    v37 += 2;
    v47 *= 2;
    v112[v47 - 1] = a1 + 99;
    v112[v47] = 1;
    v48 = v37++;
    v48 *= 2;
    v112[v48 - 1] = a1 + 100;
    v112[v48] = 1;
    v49 = 2LL * v37;
    v112[v49 - 1] = a1 + 101;
    v112[v49] = 1;
    v50 = v37 + 1;
    v37 += 2;
    v50 *= 2;
    v112[v50 - 1] = a1 + 104;
    v112[v50] = 4;
    v51 = 2LL * v37;
    v112[v51 - 1] = a1 + 112;
    v112[v51] = 8;
    v52 = v37 + 1;
    v37 += 2;
    v52 *= 2;
    v112[v52 - 1] = a1 + 120;
    v112[v52] = 8;
    v53 = 2LL * v37;
    v112[v53 - 1] = a1 + 128;
    v112[v53] = 8;
    v54 = v37 + 1;
    v37 += 2;
    v54 *= 2;
    v112[v54 - 1] = a1 + 136;
    v112[v54] = 4;
    v55 = 2LL * v37;
    v112[v55 - 1] = a1 + 140;
    v112[v55] = 4;
    v56 = v37 + 1;
    v37 += 2;
    v56 *= 2;
    v112[v56 - 1] = a1 + 144;
    v112[v56] = 4;
    v57 = 2LL * v37;
    v112[v57 - 1] = a1 + 148;
    v112[v57] = 4;
    v58 = v37 + 1;
    v37 += 2;
    v58 *= 2;
    v112[v58 - 1] = a1 + 152;
    v112[v58] = 4;
    v59 = 2LL * v37;
    v112[v59 - 1] = a1 + 156;
    v112[v59] = 4;
    v60 = v37 + 1;
    v37 += 2;
    v60 *= 2;
    v112[v60 - 1] = a1 + 160;
    v112[v60] = 4;
    v32 = 2LL * v37;
    v30 = v37 + 1;
    v112[v32 - 1] = a1 + 164;
    v112[v32] = 4;
  }
  if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v32, v31, v33, v34) == 0 )
    Feature_Servicing_VsmSrtmLostOemPk__private_IsEnabledDeviceUsageNoInline();
  if ( *(int *)a1 >= 0 || *(int *)(a1 + 48) >= 0 )
  {
    if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v62, v61, v63, v64) != 0 )
    {
      v65 = &BOOT_LKEY_PROVISION_STATUS_V2;
      goto LABEL_31;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_VsmSrtmLostOemPk__private_IsEnabledDeviceUsageNoInline();
    v65 = &BOOT_LKEY_PROVISION_STATUS;
    v67 = &BOOT_LKEY_PROVISION_STATUS_V1;
  }
  else
  {
    if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v62, v61, v63, v64) != 0 )
    {
      v65 = &BOOT_LKEY_PROVISION_FAILURE_V2;
      goto LABEL_31;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_VsmSrtmLostOemPk__private_IsEnabledDeviceUsageNoInline();
    v65 = &BOOT_LKEY_PROVISION_FAILURE;
    v67 = &BOOT_LKEY_PROVISION_FAILURE_V1;
  }
  if ( IsEnabledDeviceUsageNoInline == 0 )
    LODWORD(v65) = (_DWORD)v67;
LABEL_31:
  BlLogEtwWrite((unsigned int)&BOOTENV_ETW_PROVIDER, (_DWORD)v65, 0, v30, (__int64)&v111);
  result = Feature_1855570234__private_IsEnabledDeviceUsageNoInline(v69, v68, v70, v71);
  if ( (_DWORD)result != 0 )
    return OslpVsmLogSrtmPcrs();
  return result;
}


// ==================== 0x1800386f4: OslpVsmLKeyLogEnvironmentCheckStatus ====================
__int64 __fastcall OslpVsmLKeyLogEnvironmentCheckStatus(unsigned __int8 *a1, __int64 a2)
{
  int *v2; // rsi
  int *v3; // r14
  unsigned __int8 *v4; // r15
  char v5; // r8
  int *v6; // r12
  int *v7; // r13
  __int64 v9; // r11
  unsigned int v10; // edi
  __int64 v11; // rbx
  void *v12; // rdx
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  int *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  int *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  _DWORD *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F0h] [rbp-10h]
  _DWORD v38[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  _DWORD v42[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v43[12]; // [rsp+120h] [rbp+20h] BYREF
  int *v44; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  __int64 v46; // [rsp+190h] [rbp+90h]
  __int64 v47; // [rsp+198h] [rbp+98h]
  int *v48; // [rsp+1A0h] [rbp+A0h]
  __int64 v49; // [rsp+1A8h] [rbp+A8h]
  __int64 v50; // [rsp+1B0h] [rbp+B0h]
  __int64 v51; // [rsp+1B8h] [rbp+B8h]
  unsigned int v52; // [rsp+210h] [rbp+110h] BYREF
  int v53; // [rsp+218h] [rbp+118h] BYREF
  int v54; // [rsp+220h] [rbp+120h] BYREF
  int v55; // [rsp+228h] [rbp+128h] BYREF

  v43[0] = a1;
  v52 = 0;
  v2 = (int *)(a1 + 4);
  v53 = 0;
  v3 = (int *)(a1 + 8);
  v43[2] = a1 + 4;
  v4 = a1 + 12;
  v43[3] = 4;
  v5 = 1;
  v43[1] = 1;
  v6 = (int *)(a1 + 16);
  v43[7] = 1;
  v7 = (int *)(a1 + 20);
  v43[4] = a1 + 8;
  v43[5] = 4;
  v43[6] = a1 + 12;
  v43[8] = a1 + 16;
  v43[9] = 4;
  v43[10] = a1 + 20;
  v43[11] = 4;
  v45 = 4;
  v49 = 4;
  if ( a2 != 0 )
  {
    v46 = a2;
    v9 = *(unsigned int *)(a2 + 28);
    v44 = (int *)(a2 + 28);
    v47 = (unsigned int)v9;
    v10 = *(_DWORD *)(v9 + a2);
    v11 = a2 + (unsigned int)(v9 + 4);
    v52 = v10;
    v48 = (int *)&v52;
    v50 = v11;
    v51 = v10;
    if ( (unsigned int)dword_180315B60 > 5 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0 || (qword_180315B78 & 0x400000000000LL) != qword_180315B78 )
        v5 = 0;
      if ( v5 != 0 )
      {
        v38[1] = 0;
        v21 = v19;
        v54 = *a1;
        v23 = &v54;
        v55 = *v2;
        v25 = &v55;
        v15 = *v3;
        v27 = &v15;
        v16 = *v4;
        v29 = &v16;
        v17 = *v6;
        v31 = &v17;
        v18 = *v7;
        v33 = &v18;
        v35 = v38;
        v39 = v42;
        v42[1] = 0;
        v12 = &unk_1802F6FC4;
        v14 = 13;
        v19[0] = 0x1000000;
        v22 = 8;
        v24 = 4;
        v26 = 4;
        v36 = 2;
        v37 = a2;
        v38[0] = v9;
        v40 = 2;
        v41 = v11;
        v42[0] = v10;
LABEL_14:
        v30 = 4;
        v28 = 4;
        v32 = 4;
        v34 = 4;
        tlgWriteTransfer_BlLogEtwWriteTransfer((unsigned int)&dword_180315B60, (_DWORD)v12, 0, 0, v14, (__int64)v20);
      }
    }
  }
  else
  {
    v44 = &v53;
    v48 = &v53;
    v46 = 0;
    v47 = 0;
    v50 = 0;
    v51 = 0;
    if ( (unsigned int)dword_180315B60 > 5 )
    {
      if ( (qword_180315B70 & 0x400000000000LL) == 0 || (qword_180315B78 & 0x400000000000LL) != qword_180315B78 )
        v5 = 0;
      if ( v5 != 0 )
      {
        v19[0] = 0x1000000;
        v21 = v19;
        v12 = &unk_1802F7930;
        v54 = *a1;
        v23 = &v54;
        v55 = *v2;
        v25 = &v55;
        v18 = *v3;
        v27 = &v18;
        v17 = *v4;
        v29 = &v17;
        v16 = *v6;
        v31 = &v16;
        v15 = *v7;
        v33 = &v15;
        v14 = 9;
        v22 = 8;
        v24 = 4;
        v26 = 4;
        goto LABEL_14;
      }
    }
  }
  return BlLogEtwWrite(
           (unsigned int)&BOOTENV_ETW_PROVIDER,
           (unsigned int)&BOOT_LKEY_ENVIRONMENT_CHECK_STATUS,
           0,
           10,
           (__int64)v43);
}


// ==================== 0x180038ab8: OslpVsmLKeyCreateNewInstanceKeyMapCntrEpochHint ====================
__int64 __fastcall OslpVsmLKeyCreateNewInstanceKeyMapCntrEpochHint(__int64 *a1)
{
  __int64 Heap; // rax

  Heap = BlMmAllocateHeap(44);
  *a1 = Heap;
  if ( Heap == 0 )
    return 3221225495LL;
  *(_OWORD *)Heap = 0;
  *(_OWORD *)(Heap + 16) = 0;
  *(_QWORD *)(Heap + 32) = 0;
  *(_DWORD *)(Heap + 40) = 0;
  *(_DWORD *)Heap = 44;
  *(_DWORD *)(Heap + 4) = 2;
  return 0;
}


// ==================== 0x180038b04: OslpVsmLKeyBootmgrAuthorityEnforced ====================
__int64 __fastcall OslpVsmLKeyBootmgrAuthorityEnforced(int a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        return (a1 & 0x20000000) == 0 ? 0xC0000022 : 0;
      else
        return (unsigned int)-1073741811;
    }
    else if ( (a1 & 0x30000000) == 0x10000000 )
    {
      return (unsigned int)-1073741790;
    }
  }
  return v2;
}


// ==================== 0x180038b50: OslpVsmLKeyCheckEnvironmentOld ====================
__int64 __fastcall OslpVsmLKeyCheckEnvironmentOld(int *a1)
{
  char v1; // r14
  __int64 v2; // rsi
  int v3; // r15d
  __int16 v6; // r12
  int IsEnabled2; // ebx
  unsigned int v8; // eax
  int v9; // eax
  char v10; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v11[3]; // [rsp+21h] [rbp-2Fh] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+44h] [rbp-Ch]
  char v17; // [rsp+90h] [rbp+40h] BYREF
  char v18; // [rsp+98h] [rbp+48h] BYREF
  char v19; // [rsp+A0h] [rbp+50h] BYREF
  char v20; // [rsp+A8h] [rbp+58h] BYREF

  v1 = 0;
  v19 = 0;
  v2 = 0;
  v17 = 0;
  v18 = 0;
  v3 = 0;
  v16 = -1;
  v14 = 0;
  DWORD1(v14) = 1;
  v15 = 1;
  v20 = 0;
  v10 = 0;
  v12 = 0;
  v11[0] = 0;
  v13 = 0;
  if ( *a1 < 0 )
    return 0;
  v6 = WORD2(BlVsmpSystemPolicy);
  IsEnabled2 = SbIsEnabled2(1, &v19);
  if ( IsEnabled2 >= 0 )
  {
    OslpVsmLKeyValidateTpmAndPrebootStateOld(&v17, &v18);
    v8 = *a1 | 0x80000000;
    *a1 = v8;
    if ( v17 == 0 )
      goto LABEL_14;
    v9 = v8 | 0x40000000;
    *a1 = v9;
    if ( v18 != 0 )
      *a1 = v9 | 0x8000000;
    if ( v19 == 0 || (v6 & 0x600) == 0 )
      goto LABEL_14;
    IsEnabled2 = BlpVsmLKeyCheckBootmgrAuthorityInTcgLog(&v20, &v10, &v12);
    if ( IsEnabled2 >= 0 )
    {
      v1 = v20;
      if ( v20 != 0 )
        *a1 |= 0x20000000u;
      v3 = v12;
      if ( v10 != 0 )
        *a1 |= 0x10000000u;
LABEL_14:
      DWORD2(v14) = v3;
      BYTE12(v14) = v1;
      IsEnabled2 = OslpCheckFasrCertPresence(v11, &v13);
      LOBYTE(v14) = v11[0];
      if ( IsEnabled2 >= 0 && v11[0] != 0 )
        OslpValidateFasrCertSignature(v13);
      v2 = v13;
    }
  }
  OslpVsmLKeyLogEnvironmentCheckStatus((unsigned __int8 *)&v14, v2);
  if ( v2 != 0 )
    BlMmFreeHeap(v2);
  return (unsigned int)IsEnabled2;
}


// ==================== 0x180038ce8: OslpVsmLKeyCheckEnvironment ====================
__int64 __fastcall OslpVsmLKeyCheckEnvironment(char a1, int *a2)
{
  char v4; // r14
  int v5; // r15d
  __int64 v6; // rsi
  __int16 v8; // r12
  int IsEnabled2; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  _BYTE v13[4]; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]
  char v19; // [rsp+98h] [rbp+48h] BYREF
  char v20; // [rsp+A0h] [rbp+50h] BYREF
  char v21; // [rsp+A8h] [rbp+58h] BYREF

  v18 = -1;
  v19 = 0;
  v4 = 0;
  v20 = 0;
  v21 = 0;
  v5 = 0;
  v17 = 1;
  v6 = 0;
  v14 = 0;
  v16 = 0;
  DWORD1(v16) = 1;
  v13[0] = 0;
  v15 = 0;
  if ( *a2 < 0 )
    return 0;
  v8 = WORD2(BlVsmpSystemPolicy);
  IsEnabled2 = SbIsEnabled2(1, &v19);
  if ( IsEnabled2 >= 0 )
  {
    v10 = *a2 | 0x80000000;
    v11 = dword_1803401A0 - 1;
    *a2 = v10;
    if ( v11 > 1 )
      goto LABEL_14;
    v12 = v10 | 0x40000000;
    *a2 = v12;
    if ( a1 != 0 )
      *a2 = v12 | 0x8000000;
    if ( v19 == 0 || (v8 & 0x600) == 0 )
      goto LABEL_14;
    IsEnabled2 = BlpVsmLKeyCheckBootmgrAuthorityInTcgLog(&v20, &v21, &v14);
    if ( IsEnabled2 >= 0 )
    {
      v4 = v20;
      if ( v20 != 0 )
        *a2 |= 0x20000000u;
      v5 = v14;
      if ( v21 != 0 )
        *a2 |= 0x10000000u;
LABEL_14:
      DWORD2(v16) = v5;
      BYTE12(v16) = v4;
      IsEnabled2 = OslpCheckFasrCertPresence(v13, &v15);
      LOBYTE(v16) = v13[0];
      if ( IsEnabled2 >= 0 && v13[0] != 0 )
        OslpValidateFasrCertSignature(v15);
      v6 = v15;
    }
  }
  OslpVsmLKeyLogEnvironmentCheckStatus((unsigned __int8 *)&v16, v6);
  if ( v6 != 0 )
    BlMmFreeHeap(v6);
  return (unsigned int)IsEnabled2;
}


// ==================== 0x180038e7c: OslpVsmLKeyGetPolicyActionWhenNoKeyAvailableOld ====================
__int64 __fastcall OslpVsmLKeyGetPolicyActionWhenNoKeyAvailableOld(int *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int IsEnabled2; // r10d
  int v6; // eax
  int v7; // r9d
  int v8; // ebx
  int v9; // r9d
  int v10; // r9d
  char v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = HIDWORD(BlVsmpSystemPolicy);
  v12 = 0;
  IsEnabled2 = SbIsEnabled2(1, &v12);
  if ( IsEnabled2 < 0 )
    return (unsigned int)IsEnabled2;
  if ( *a1 >= 0 )
  {
    IsEnabled2 = OslpVsmLKeyCheckEnvironmentOld(a1);
    if ( IsEnabled2 < 0 )
      return (unsigned int)IsEnabled2;
  }
  v6 = *a1;
  *a2 = 0;
  v7 = *a1;
  if ( (v6 & 0x40000000) == 0 )
  {
    v7 &= ~8u;
  }
  else if ( v12 != 0 )
  {
    if ( (v7 & 0x8000000) == 0 || (v8 = (v2 >> 9) & 3, (int)OslpVsmLKeyBootmgrAuthorityEnforced(v7, v8) < 0) )
    {
      v10 = v7 | 1;
LABEL_16:
      *a1 = v10;
      return (unsigned int)IsEnabled2;
    }
    v9 = v7 | 0xA;
    *a2 = 2048;
    *a1 = v9;
    if ( v8 != 0 && (v9 & 0x20000000) != 0 )
      *a2 = 2176;
    if ( (v9 & 0x4000000) != 0 )
      *a2 = 2181;
    return (unsigned int)IsEnabled2;
  }
  v10 = v7 | 2;
  goto LABEL_16;
}


// ==================== 0x180038f4c: OslpVsmLKeyGetPolicyActionWhenNoKeyAvailable ====================
__int64 __fastcall OslpVsmLKeyGetPolicyActionWhenNoKeyAvailable(char a1, int *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int IsEnabled2; // r10d
  int v8; // eax
  int v9; // r9d
  int v10; // ebx
  int v11; // r9d
  int v12; // r9d
  char v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = HIDWORD(BlVsmpSystemPolicy);
  v14 = 0;
  IsEnabled2 = SbIsEnabled2(1, &v14);
  if ( IsEnabled2 < 0 )
    return (unsigned int)IsEnabled2;
  if ( *a2 >= 0 )
  {
    IsEnabled2 = OslpVsmLKeyCheckEnvironment(a1, a2);
    if ( IsEnabled2 < 0 )
      return (unsigned int)IsEnabled2;
  }
  v8 = *a2;
  *a3 = 0;
  v9 = *a2;
  if ( (v8 & 0x40000000) == 0 )
  {
    v9 &= ~8u;
  }
  else if ( v14 != 0 )
  {
    if ( (v9 & 0x8000000) == 0 || (v10 = (v3 >> 9) & 3, (int)OslpVsmLKeyBootmgrAuthorityEnforced(v9, v10) < 0) )
    {
      v12 = v9 | 1;
LABEL_16:
      *a2 = v12;
      return (unsigned int)IsEnabled2;
    }
    v11 = v9 | 0xA;
    *a3 = 2048;
    *a2 = v11;
    if ( v10 != 0 && (v11 & 0x20000000) != 0 )
      *a3 = 2176;
    if ( (v11 & 0x4000000) != 0 )
      *a3 = 2181;
    return (unsigned int)IsEnabled2;
  }
  v12 = v9 | 2;
  goto LABEL_16;
}


// ==================== 0x18003902c: OslpVsmLKeyGetPolicyActionWhenKeyIsAvailableOld ====================
__int64 __fastcall OslpVsmLKeyGetPolicyActionWhenKeyIsAvailableOld(int a1, char a2, int *a3, int *a4)
{
  unsigned int v4; // ebx
  int v7; // esi
  bool v10; // bp
  __int64 result; // rax
  int v12; // r9d
  int v13; // ebx
  int v14; // esi
  char v15; // al
  char v16; // cl
  _BYTE v17[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = HIDWORD(BlVsmpSystemPolicy);
  v17[0] = 0;
  v7 = 0;
  v10 = false;
  result = SbIsEnabled2(1, v17);
  if ( (int)result >= 0 && (*a3 < 0 || (int)(result = OslpVsmLKeyCheckEnvironmentOld(a3)) >= 0) )
  {
    v12 = *a3;
    if ( (*a3 & 0x40000000) == 0 || v17[0] == 0 )
    {
      *a4 = 0;
      return 0;
    }
    v13 = (v4 >> 9) & 3;
    if ( v13 != 0 )
    {
      if ( (int)OslpVsmLKeyBootmgrAuthorityEnforced(v12, v13) < 0 )
      {
LABEL_11:
        *a4 = 0;
        *a3 = v12 | 1;
        return 0;
      }
      if ( (v12 & 0x20000000) != 0 )
      {
        v7 = 128;
        v10 = (a1 & 0x80u) == 0;
      }
    }
    if ( (v12 & 0x8000000) != 0 )
    {
      v14 = v7 | 0x800;
      v15 = v10;
      if ( (a1 & 0x800) == 0 )
        v15 = 1;
      v16 = v15;
      if ( a2 == 0 )
        v16 = 1;
      if ( (v12 & 0x4000000) != 0 && (a1 != 2181 || a2 == 0) || v16 != 0 )
      {
        v12 |= 0xCu;
        *a3 = v12;
      }
      if ( (v12 & 0x4000000) != 0 )
        v14 = 2181;
      *a4 = v14;
      return 0;
    }
    goto LABEL_11;
  }
  return result;
}


// ==================== 0x18003915c: OslpVsmLKeyGetPolicyActionWhenKeyIsAvailable ====================
__int64 __fastcall OslpVsmLKeyGetPolicyActionWhenKeyIsAvailable(int a1, char a2, char a3, int *a4, int *a5)
{
  unsigned int v5; // ebx
  int v8; // esi
  bool v11; // bp
  __int64 result; // rax
  int v13; // r9d
  int v14; // ebx
  int v15; // esi
  char v16; // al
  char v17; // cl
  _BYTE v18[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = HIDWORD(BlVsmpSystemPolicy);
  v18[0] = 0;
  v8 = 0;
  v11 = false;
  result = SbIsEnabled2(1, v18);
  if ( (int)result >= 0 && (*a4 < 0 || (int)(result = OslpVsmLKeyCheckEnvironment(a3, a4)) >= 0) )
  {
    v13 = *a4;
    if ( (*a4 & 0x40000000) == 0 || v18[0] == 0 )
    {
      *a5 = 0;
      return 0;
    }
    v14 = (v5 >> 9) & 3;
    if ( v14 != 0 )
    {
      if ( (int)OslpVsmLKeyBootmgrAuthorityEnforced(v13, v14) < 0 )
      {
LABEL_11:
        *a4 = v13 | 1;
        *a5 = 0;
        return 0;
      }
      if ( (v13 & 0x20000000) != 0 )
      {
        v8 = 128;
        v11 = (a1 & 0x80u) == 0;
      }
    }
    if ( (v13 & 0x8000000) != 0 )
    {
      v15 = v8 | 0x800;
      v16 = v11;
      if ( (a1 & 0x800) == 0 )
        v16 = 1;
      v17 = v16;
      if ( a2 == 0 )
        v17 = 1;
      if ( (v13 & 0x4000000) != 0 && (a1 != 2181 || a2 == 0) || v17 != 0 )
      {
        v13 |= 0xCu;
        *a4 = v13;
      }
      if ( (v13 & 0x4000000) != 0 )
        v15 = 2181;
      *a5 = v15;
      return 0;
    }
    goto LABEL_11;
  }
  return result;
}


// ==================== 0x18003929c: OslpVsmLKeyAddNewKeyMaps ====================
__int64 __fastcall OslpVsmLKeyAddNewKeyMaps(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        unsigned __int16 *a7)
{
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v12; // r14
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  _DWORD *v15; // r14
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  unsigned __int16 v20; // r11
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // cx
  __int64 v23; // r12
  __int64 v24; // r8
  __int64 v25; // rdx
  _DWORD *v26; // [rsp+40h] [rbp-59h] BYREF
  __int64 v27; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h] BYREF
  wchar_t Str2[8]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v31; // [rsp+78h] [rbp-21h]
  __int128 v32; // [rsp+88h] [rbp-11h]
  __int128 v33; // [rsp+98h] [rbp-1h]
  __int64 v34; // [rsp+A8h] [rbp+Fh]
  int v35; // [rsp+B0h] [rbp+17h]
  __int16 v36; // [rsp+B4h] [rbp+1Bh]

  v7 = a3;
  v26 = nullptr;
  v27 = 0;
  v29 = 0;
  v28 = 0;
  result = BlVsmKeysFindKeyMapByType(a2, a3, 1, (unsigned int)&v26, 0);
  if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741275 )
    return result;
  *a5 = 0;
  if ( (_DWORD)result == -1073741275 )
  {
    if ( (unsigned __int16)v7 >= 8u )
      return 3221225485LL;
    result = OslpVsmLKeyCreateNewInstanceKeyMapGP(&v27, 0x80000000LL, 3221226021LL);
    if ( (int)result < 0 )
      return result;
    v12 = v27;
    if ( a1 != 0 )
    {
      *(_DWORD *)(v27 + 86) = *(_DWORD *)(a1 + 8);
    }
    else if ( (int)OslpVsmLKeyReadCompareGPToken((wchar_t *)(v27 + 8), Str2) >= 0 )
    {
      *(_OWORD *)(v12 + 8) = *(_OWORD *)Str2;
      *(_OWORD *)(v12 + 24) = v31;
      *(_OWORD *)(v12 + 40) = v32;
      *(_OWORD *)(v12 + 56) = v33;
      *(_QWORD *)(v12 + 72) = v34;
      *(_DWORD *)(v12 + 80) = v35;
      *(_WORD *)(v12 + 84) = v36;
    }
    a4[v7] = v12;
    *a5 = v7 + 1;
  }
  result = BlVsmKeysFindKeyMapByType(a2, (unsigned __int16)v7, 2, (unsigned int)&v26, 0);
  if ( (int)result >= 0 )
  {
    v15 = v26;
    if ( *v26 < 0x2Cu )
      return 3221225701LL;
    v16 = v26[2];
    if ( v16 > 0x40 )
      return 3221225701LL;
    memmove(&unk_1803196A4, v26 + 3, v16);
    word_1803196A2 = *((_WORD *)v15 + 4);
  }
  else
  {
    if ( (_DWORD)result != -1073741275 )
      return result;
    if ( (unsigned __int16)v7 >= 8u || *a5 >= 8u )
      return 3221225485LL;
    result = OslpVsmLKeyCreateNewInstanceKeyMapCntrEpochHint(&v28);
    if ( (int)result < 0 )
      return result;
    v13 = v7;
    if ( *a5 > (unsigned __int16)v7 )
      v13 = *a5;
    v14 = v28;
    *a5 = v13 + 1;
    a4[v13] = v14;
  }
  result = BlVsmKeysFindKeyMapByType(a2, (unsigned __int16)v7, 3, (unsigned int)&v26, 0);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -1073741275 )
      return result;
    if ( (unsigned __int16)v7 < 8u && *a5 < 8u )
    {
      LOBYTE(v17) = a1 == 0;
      result = OslpVsmLKeyCreateNewInstanceKeyMapSvn(v17, &v29);
      if ( (int)result < 0 )
        return result;
      v18 = v7;
      if ( *a5 > (unsigned __int16)v7 )
        v18 = *a5;
      v19 = v29;
      *a5 = v18 + 1;
      a4[v18] = v19;
      goto LABEL_31;
    }
    return 3221225485LL;
  }
LABEL_31:
  v20 = *a5;
  v21 = 0;
  v22 = *a5;
  if ( (unsigned __int16)v7 > *a5 )
    v22 = v7;
  if ( v22 != 0 )
  {
    v23 = a2 - (_QWORD)a4;
    v24 = a6 - (_QWORD)a4;
    do
    {
      if ( v21 >= (unsigned __int16)v7 )
      {
        v25 = *a4;
      }
      else if ( v21 >= v20 || (v25 = *a4, *a4 == 0) )
      {
        v25 = *(__int64 *)((char *)a4 + v23);
      }
      *(__int64 *)((char *)a4++ + v24) = v25;
      ++v21;
    }
    while ( v21 < v22 );
  }
  *a7 = v22;
  return 0;
}


// ==================== 0x18003957c: OslpVsmLKeyCheckKeyRollTriggers ====================
__int64 __fastcall OslpVsmLKeyCheckKeyRollTriggers(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        _WORD *a5,
        _QWORD *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  _WORD *v11; // rdi
  int KeyMapByType; // edx
  _BYTE *v13; // r15
  wchar_t *v14; // rcx
  _QWORD *v15; // rax
  int v16; // edx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rdx
  char v22; // bl
  int v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rax
  BOOL v32; // ebx
  __int64 v34; // [rsp+30h] [rbp-59h] BYREF
  __int64 v35; // [rsp+38h] [rbp-51h] BYREF
  __int64 v36; // [rsp+40h] [rbp-49h] BYREF
  __int64 v37; // [rsp+48h] [rbp-41h] BYREF
  wchar_t Str2[8]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v39; // [rsp+60h] [rbp-29h]
  __int128 v40; // [rsp+70h] [rbp-19h]
  __int128 v41; // [rsp+80h] [rbp-9h]
  __int64 v42; // [rsp+90h] [rbp+7h]
  int v43; // [rsp+98h] [rbp+Fh]
  __int16 v44; // [rsp+9Ch] [rbp+13h]
  __int64 v45; // [rsp+D0h] [rbp+47h] BYREF
  char v46; // [rsp+E0h] [rbp+57h] BYREF

  v45 = a1;
  v34 = 0;
  v36 = 0;
  v35 = 0;
  v37 = 0;
  LOWORD(v45) = -1;
  if ( a3 <= 8u )
  {
    v11 = a5;
    if ( *a5 <= 8u )
    {
      KeyMapByType = BlVsmKeysFindKeyMapByType(a2, a3, 1, (unsigned int)&v34, (__int64)&v45);
      if ( KeyMapByType >= 0 )
      {
        v13 = a7;
        v14 = (wchar_t *)(v34 + 8);
        v46 = 0;
        *a8 = 0;
        v15 = a6;
        *v13 = 0;
        *v15 = 0;
        OslpVsmLKeyReadCompareGPToken(v14, Str2);
        if ( v46 != 0 )
        {
          v16 = (unsigned __int16)*v11;
          *v13 = 1;
          v17 = BlVsmKeysFindKeyMapByType(a4, v16, 1, (unsigned int)&v34, (__int64)&v46);
          KeyMapByType = v17;
          if ( (int)(v17 + 0x80000000) >= 0 && v17 != -1073741275 )
            return (unsigned int)KeyMapByType;
          if ( v17 == -1073741275 )
          {
            KeyMapByType = OslpVsmLKeyCreateNewInstanceKeyMapGP(&v36, 3221226021LL, v18);
            if ( KeyMapByType < 0 )
              return (unsigned int)KeyMapByType;
            v19 = (unsigned __int16)v45;
            v20 = (unsigned __int16)*v11;
            v21 = v36;
            *(_QWORD *)(a4 + 8LL * (unsigned __int16)v45) = v36;
            *(_QWORD *)(a2 + 8 * v19) = v21;
            if ( v20 <= (unsigned int)(unsigned __int16)v45 + 1 )
              LOWORD(v20) = v45 + 1;
            *v11 = v20;
          }
          else
          {
            v21 = v34;
          }
          *(_OWORD *)(v21 + 8) = *(_OWORD *)Str2;
          *(_OWORD *)(v21 + 24) = v39;
          *(_OWORD *)(v21 + 40) = v40;
          *(_OWORD *)(v21 + 56) = v41;
          *(_QWORD *)(v21 + 72) = v42;
          *(_DWORD *)(v21 + 80) = v43;
          *(_WORD *)(v21 + 84) = v44;
        }
        KeyMapByType = BlVsmKeysFindKeyMapByType(a2, a3, 3, (unsigned int)&v35, (__int64)&v45);
        if ( KeyMapByType >= 0 )
        {
          v22 = BlpEnvironmentState;
          v23 = *(_DWORD *)(v35 + 8);
          if ( (BlpEnvironmentState & 2) != 0 )
          {
            if ( v23 == 0 )
              goto LABEL_20;
            v24 = 0;
          }
          else
          {
            v24 = 1;
            if ( v23 != 0 )
              return 0;
          }
          KeyMapByType = 0;
          if ( v24 > *(_DWORD *)(v35 + 12) )
          {
LABEL_20:
            v25 = (unsigned __int16)*v11;
            *v13 = 1;
            v26 = BlVsmKeysFindKeyMapByType(a4, v25, 3, (unsigned int)&v35, (__int64)&v46);
            v27 = 0x80000000LL;
            KeyMapByType = v26;
            if ( (int)(v26 + 0x80000000) >= 0 && v26 != -1073741275 )
              return (unsigned int)KeyMapByType;
            if ( v26 == -1073741275 )
            {
              LOBYTE(v27) = 1;
              KeyMapByType = OslpVsmLKeyCreateNewInstanceKeyMapSvn(v27, &v37);
              if ( KeyMapByType >= 0 )
              {
                v28 = (unsigned __int16)v45;
                v29 = v37;
                *(_QWORD *)(a4 + 8LL * (unsigned __int16)v45) = v37;
                *(_QWORD *)(a2 + 8 * v28) = v29;
                v30 = (unsigned __int16)*v11;
                if ( v30 <= (unsigned int)(unsigned __int16)v45 + 1 )
                  LOWORD(v30) = v45 + 1;
                *v11 = v30;
              }
              return (unsigned int)KeyMapByType;
            }
            v31 = v35;
            v32 = (v22 & 2) != 0;
            *(_DWORD *)(v35 + 8) = v32;
            *(_DWORD *)(v31 + 12) = !v32;
            return 0;
          }
        }
      }
      return (unsigned int)KeyMapByType;
    }
  }
  return 3221225485LL;
}


// ==================== 0x1800397f8: OslpVsmLKeyReadCompareGPToken ====================
__int64 __fastcall OslpVsmLKeyReadCompareGPToken(wchar_t *Str1, wchar_t *Str2, _BYTE *a3)
{
  int Subkey; // ebx
  int Value; // eax
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  Subkey = OslGetSubkey((unsigned int)OslSystemHiveHandle, 0, 0, &v12);
  if ( Subkey >= 0 )
  {
    Subkey = OslGetSubkey((unsigned int)OslSystemHiveHandle, v12, L"Control", &v9);
    if ( Subkey >= 0 )
    {
      Subkey = OslGetSubkey((unsigned int)OslSystemHiveHandle, v9, L"DeviceGuard", &v10);
      if ( Subkey >= 0 )
      {
        LODWORD(v12) = 78;
        Value = OslGetValue((unsigned int)OslSystemHiveHandle, v10, L"MasterKeyRolloverTrigger", &v11, &v12, Str2);
        Subkey = Value;
        if ( Value >= 0 )
        {
          if ( v11 == 1 )
          {
            if ( wcsncmp(Str1, Str2, 0x27u) != 0 )
            {
              *a3 = 1;
              Str2[38] = 0;
            }
          }
          else
          {
            return (unsigned int)-1073741823;
          }
        }
        else if ( Value == -1073741275 )
        {
          *Str2 = 0;
          return 0;
        }
      }
    }
  }
  return (unsigned int)Subkey;
}


// ==================== 0x180039910: OslpVsmLKeyCreateNewInstanceKeyMapGP ====================
__int64 __fastcall OslpVsmLKeyCreateNewInstanceKeyMapGP(__int64 *a1)
{
  __int64 Heap; // rax
  _DWORD *v3; // rdi

  Heap = BlMmAllocateHeap(90);
  *a1 = Heap;
  v3 = (_DWORD *)Heap;
  if ( Heap == 0 )
    return 3221225495LL;
  memset((void *)(Heap + 8), 0, 0x52u);
  *v3 = 90;
  v3[1] = 1;
  return 0;
}


// ==================== 0x180039964: OslpVsmLKeyCreateNewInstanceKeyMapSvn ====================
__int64 __fastcall OslpVsmLKeyCreateNewInstanceKeyMapSvn(char a1, __int64 *a2)
{
  __int64 Heap; // rax
  __int64 v5; // r8
  BOOL v7; // eax

  Heap = BlMmAllocateHeap(16);
  v5 = Heap;
  if ( Heap == 0 )
    return 3221225495LL;
  *(_QWORD *)(Heap + 8) = 0;
  *(_DWORD *)Heap = 16;
  *(_DWORD *)(Heap + 4) = 3;
  if ( a1 != 0 )
  {
    v7 = (BlpEnvironmentState & 2) != 0;
    *(_DWORD *)(v5 + 8) = v7;
    *(_DWORD *)(v5 + 12) = !v7;
  }
  *a2 = v5;
  return 0;
}


// ==================== 0x1800399cc: OslpVsmLKeyGetDrtmAuthFilename ====================
__int64 __fastcall OslpVsmLKeyGetDrtmAuthFilename(PCWSTR Source, __int16 a2, UNICODE_STRING *a3)
{
  int v4; // ebx
  __int16 v6; // cx
  wchar_t Dst[17]; // [rsp+20h] [rbp-218h] BYREF
  __int16 v9; // [rsp+42h] [rbp-1F6h]
  __int16 v10; // [rsp+44h] [rbp-1F4h]
  __int16 v11; // [rsp+46h] [rbp-1F2h]

  v4 = a2;
  wcscpy_s(Dst, 0x104u, L"system32\\");
  if ( wcscat_s(Dst, 0x104u, L"DrtmAuth") != 0 )
    return 3221225701LL;
  if ( v4 >= 10 )
  {
    v11 = 0;
    v9 = v4 / 0xAu + 48;
    v6 = v4 % 0xAu + 48;
  }
  else
  {
    v6 = 0;
    v9 = v4 + 48;
  }
  v10 = v6;
  if ( wcscat_s(Dst, 0x104u, L".bin") != 0 )
    return 3221225701LL;
  RtlInitUnicodeString(a3, nullptr);
  if ( (unsigned __int8)BlAppendUnicodeToString(a3, Source) == 0 )
    return 3221225495LL;
  if ( (unsigned __int8)BlAppendUnicodeToString(a3, Dst) == 0 )
  {
    RtlFreeAnsiString(a3);
    return 3221225495LL;
  }
  return 0;
}


// ==================== 0x18003a8a0: OslVsmpGenerateNewIdk ====================
__int64 __fastcall OslVsmpGenerateNewIdk(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int *v5; // rbx
  int v9; // ebp
  unsigned int *v10; // rsi
  unsigned int *v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int *v13; // [rsp+28h] [rbp-20h] BYREF

  v12 = nullptr;
  v5 = nullptr;
  v13 = nullptr;
  v9 = OslVsmpGenerateOneIdk(&v12);
  if ( v9 < 0 )
    goto LABEL_8;
  v9 = OslVsmpGenerateOneIdk(&v13);
  if ( v9 < 0 )
  {
    v5 = v13;
LABEL_8:
    v10 = v12;
    goto LABEL_9;
  }
  *a1 = v12;
  v10 = nullptr;
  *a2 = v13;
  if ( a3 != 0 )
    SymCryptRngAesGenerate(&SymCryptRng, a3, 32);
  if ( a4 != 0 )
  {
    SymCryptRngAesGenerate(&SymCryptRng, a4, 12);
LABEL_9:
    if ( v10 != nullptr )
    {
      memset(v10, 0, *v10);
      BlMmFreeHeap(v10);
    }
    if ( v5 != nullptr )
    {
      memset(v5, 0, *v5);
      BlMmFreeHeap(v5);
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x18003a988: OslVsmpGenerateOneIdk ====================
__int64 OslVsmpGenerateOneIdk()
{
  __int64 v0; // rax
  _QWORD v2[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v3[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v4[54]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v5; // [rsp+2C0h] [rbp+1C0h] BYREF

  v5 = 65537;
  memset(&v4[16], 0, 0x100u);
  memset(v3, 0, sizeof(v3));
  memset(v4, 0, 0x80u);
  v2[0] = 0x80000000001LL;
  v2[1] = 0x100000002LL;
  v0 = SymCryptRsakeyAllocate(v2, 0);
  if ( v0 != 0 )
    SymCryptRsakeyGenerate(v0, &v5, 1, 12288);
  memset(v3, 0, sizeof(v3));
  memset(v4, 0, 0x80u);
  return 3221225495LL;
}


// ==================== 0x18003aca8: OslVsmpVerifyIdkRollbackHash ====================
void __fastcall __noreturn OslVsmpVerifyIdkRollbackHash(__int64 a1, __int64 a2)
{
  _BYTE v4[88]; // [rsp+30h] [rbp-58h] BYREF

  memset(v4, 0, 0x44u);
  OslVsmpIdkComputeRollbackHash(a1, a2, v4);
}


// ==================== 0x18003ad80: OslVsmpUpdateHbkRollbackHash ====================
void __fastcall __noreturn OslVsmpUpdateHbkRollbackHash(__int64 a1)
{
  _WORD v2[44]; // [rsp+30h] [rbp-58h] BYREF

  memset(v2, 0, 0x44u);
  SymCryptSha256(a1, 32, &v2[2]);
}


// ==================== 0x18003ae2c: OslVsmpIdkComputeRollbackHash ====================
void __fastcall __noreturn OslVsmpIdkComputeRollbackHash(__int64 a1)
{
  _DWORD v2[32]; // [rsp+28h] [rbp-29h] BYREF
  int v3; // [rsp+B8h] [rbp+67h] BYREF

  memset(v2, 0, 0x7Cu);
  SymCryptSha256Init(v2);
  v3 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 36);
  SymCryptSha256Append(v2, &v3, 4);
}


// ==================== 0x18003af0c: OslVsmpEncryptAndSealIdk ====================
__int64 __fastcall OslVsmpEncryptAndSealIdk(
        unsigned int *Src,
        unsigned int *a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v10; // ecx
  int v11; // ebx
  unsigned int *v12; // rsi
  unsigned int v13; // r13d
  const void *v14; // r15
  int v15; // eax
  unsigned int *Heap; // rax
  unsigned int *v17; // rdi
  _WORD *v18; // rax
  _QWORD *v19; // r12
  _WORD *v20; // r12
  _DWORD *v21; // rdi
  _QWORD *v22; // rax
  __int128 v24; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v25[112]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v26[2624]; // [rsp+C8h] [rbp-40h] BYREF
  size_t Size; // [rsp+B48h] [rbp+A40h] BYREF
  _QWORD *v28; // [rsp+B60h] [rbp+A58h]

  v28 = a4;
  memset(v25, 0, sizeof(v25));
  v24 = 0;
  memset(v26, 0, 0xA30u);
  v10 = *Src;
  LODWORD(Size) = 2048;
  v11 = 0;
  v12 = nullptr;
  v13 = 0;
  v14 = nullptr;
  if ( v10 > 0x1000 )
    goto LABEL_25;
  v15 = *a2;
  if ( *a2 > 0x1000 )
    goto LABEL_25;
  if ( v28 != nullptr )
  {
    if ( a3 != 0 )
      goto LABEL_8;
LABEL_7:
    if ( a5 == 0 )
    {
LABEL_8:
      v13 = v15 + v10;
      Heap = (unsigned int *)BlMmAllocateHeap(v15 + v10);
      v12 = Heap;
      if ( Heap == nullptr )
      {
LABEL_9:
        v11 = -1073741801;
        goto LABEL_26;
      }
      memmove(Heap, Src, *Src);
      memmove((char *)v12 + *Src, a2, *a2);
      if ( a3 != 0 )
        SymCryptGcmExpandKey(v26, SymCryptAesBlockCipher_Fast, a3, 32);
      memset((char *)v12 + v12[7] + v12[6] + 40, 0, v12[8] + v12[9]);
      v17 = (unsigned int *)((char *)v12 + *v12);
      memset((char *)v17 + v17[7] + v17[6] + 40, 0, v17[8] + v17[9]);
      if ( a5 != 0 )
      {
        v14 = (const void *)BlMmAllocateHeap(2048);
        if ( v14 == nullptr )
          goto LABEL_9;
        v11 = BlSealSecretToPcrValues(0, 32, 7761845, 0, 0, (__int64)v14, (__int64)&Size);
        if ( v11 < 0 )
        {
LABEL_26:
          if ( a3 == 0 )
            goto LABEL_28;
          goto LABEL_27;
        }
      }
      else
      {
        LODWORD(Size) = 0;
      }
      v18 = (_WORD *)BlMmAllocateHeap(v13 + 8);
      v19 = a6;
      *a6 = v18;
      if ( v18 == nullptr )
        goto LABEL_9;
      *a7 = v13 + 8;
      *v18 = Size;
      v18[1] = 0;
      v18[2] = 0;
      v20 = (_WORD *)*v19;
      v20[3] = v13;
      v21 = v20 + 4;
      if ( (_DWORD)Size != 0 )
      {
        memmove(v20 + 4, v14, (unsigned int)Size);
        v21 = (_DWORD *)((char *)v21 + (unsigned int)Size);
      }
      if ( v20[1] != 0 )
      {
        v22 = v28;
        *(_QWORD *)v21 = *v28;
        v21[2] = *((_DWORD *)v22 + 2);
        v21 += 3;
      }
      if ( v20[2] != 0 )
      {
        *(__m128i *)v21 = (__m128i)0LL;
        v21 += 4;
      }
      memmove(v21, v12, v13);
      goto LABEL_26;
    }
LABEL_25:
    v11 = -1073741811;
    goto LABEL_26;
  }
  if ( a3 == 0 )
    goto LABEL_7;
  v11 = -1073741811;
LABEL_27:
  memset(v26, 0, 0xA30u);
  memset(v25, 0, sizeof(v25));
  memset(&v24, 0, sizeof(v24));
LABEL_28:
  if ( v12 != nullptr )
  {
    memset(v12, 0, v13);
    BlMmFreeHeap(v12);
  }
  if ( v14 != nullptr )
    BlMmFreeHeap(v14);
  return (unsigned int)v11;
}


// ==================== 0x18003b2e8: OslVsmpSealHbk ====================
__int64 __fastcall OslVsmpSealHbk(int a1, __int64 *a2, _DWORD *a3)
{
  const void *Heap; // rdi
  int v7; // ebx
  int v8; // esi
  __int64 v9; // rax
  size_t v10; // r8
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(Size) = 2048;
  Heap = (const void *)BlMmAllocateHeap(2048);
  if ( Heap != nullptr )
  {
    v7 = BlSealSecretToPcrValues(a1, 32, 4587521, 0, 0, (__int64)Heap, (__int64)&Size);
    if ( v7 >= 0 )
    {
      v8 = Size + 8;
      v9 = BlMmAllocateHeap((unsigned int)(Size + 8));
      *a2 = v9;
      if ( v9 != 0 )
      {
        *(_WORD *)v9 = Size;
        *(_DWORD *)(v9 + 2) = 0;
        *(_WORD *)(v9 + 6) = 0;
        v10 = (unsigned int)Size;
        *a3 = v8;
        memmove((void *)(v9 + 8), Heap, v10);
      }
      else
      {
        v7 = -1073741801;
      }
    }
    BlMmFreeHeap(Heap);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}


// ==================== 0x18003b3c0: OslpVsmDecryptIdkPayloadBlob ====================
__int64 __fastcall OslpVsmDecryptIdkPayloadBlob(unsigned __int16 *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // r12d
  unsigned int *v7; // rdi
  void *Heap; // r14
  unsigned int *v9; // r13
  unsigned int v10; // ebx
  __int64 v11; // r13
  unsigned int *v12; // r15
  void *v13; // rsi
  _BYTE v15[112]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[2672]; // [rsp+B8h] [rbp-50h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0xA30u);
  v3 = a1[2];
  v4 = (__int64)a1 + *a1 + 8;
  v5 = a1[1];
  v6 = a1[3];
  v7 = (unsigned int *)(v4 + v5 + v3);
  Heap = nullptr;
  v9 = nullptr;
  if ( (unsigned int)OslVsmIdkSanityCheck(v7, v6) != 0 )
  {
    v11 = *v7;
    if ( (unsigned int)OslVsmIdkSanityCheck((char *)v7 + v11, v6 - (unsigned int)v11) != 0 )
    {
      v12 = (unsigned int *)((char *)v7 + v11);
      Heap = (void *)BlMmAllocateHeap(v11);
      if ( Heap != nullptr )
      {
        v13 = (void *)BlMmAllocateHeap(*v12);
        if ( v13 != nullptr )
        {
          memmove(Heap, v7, *v7);
          memmove(v13, (char *)v7 + v11, *v12);
          SymCryptGcmExpandKey(v16, SymCryptAesBlockCipher_Fast, a2, 32);
        }
      }
      v10 = 0xC0000017;
    }
    else
    {
      v10 = 0xC000000D;
    }
    v9 = v7;
  }
  else
  {
    v10 = 0xC000000D;
  }
  memset(v16, 0, 0xA30u);
  memset(v15, 0, sizeof(v15));
  if ( Heap != nullptr )
  {
    memset(Heap, 0, *v9);
    BlMmFreeHeap(Heap);
  }
  return v10;
}


// ==================== 0x18003b62c: OslpVsmPersistIdkPayload ====================
__int64 __fastcall OslpVsmPersistIdkPayload(void *Src, size_t Size)
{
  size_t v2; // rdi
  int v4; // esi
  __int64 Heap; // rbx
  unsigned int v6; // edi
  _DWORD v8[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+38h] [rbp-8h]
  int v11; // [rsp+3Ch] [rbp-4h]

  v2 = (unsigned int)Size;
  v8[0] = -937207777;
  v8[1] = 1254716583;
  v8[2] = -1274918465;
  v4 = Size + 16;
  v8[3] = 1271024649;
  Heap = BlMmAllocateHeap((unsigned int)(Size + 16));
  if ( Heap != 0 )
  {
    *(_DWORD *)(Heap + 8) = 0x20000;
    *(_QWORD *)Heap = 0x2C262B24292D3336LL;
    *(_DWORD *)(Heap + 12) = v2;
    memmove((void *)(Heap + 16), Src, v2);
    v9 = Heap;
    v11 = v4;
    v10 = v4;
    v6 = BlpPdSaveData(0, v8, 1, &v9);
    BlMmFreeHeap(Heap);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}


// ==================== 0x18003b6f0: OslpVsmPersistHbkPayload ====================
__int64 __fastcall OslpVsmPersistHbkPayload(void *Src, size_t Size)
{
  size_t v2; // rdi
  int v4; // esi
  __int64 Heap; // rbx
  unsigned int v6; // edi
  _DWORD v8[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+38h] [rbp-8h]
  int v11; // [rsp+3Ch] [rbp-4h]

  v2 = (unsigned int)Size;
  v8[0] = 1759588193;
  v8[1] = 1265287039;
  v8[2] = 1264598702;
  v4 = Size + 16;
  v8[3] = 1186665675;
  Heap = BlMmAllocateHeap((unsigned int)(Size + 16));
  if ( Heap != 0 )
  {
    *(_DWORD *)(Heap + 8) = 0x10000;
    *(_QWORD *)Heap = 0x4C464B42484D5356LL;
    *(_DWORD *)(Heap + 12) = v2;
    memmove((void *)(Heap + 16), Src, v2);
    v9 = Heap;
    v11 = v4;
    v10 = v4;
    v6 = BlpPdSaveData(0, v8, 1, &v9);
    BlMmFreeHeap(Heap);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}


// ==================== 0x18003b7b4: OslpVsmpCheckKeyBlobFileExists ====================
__int64 __fastcall OslpVsmpCheckKeyBlobFileExists(
        unsigned int a1,
        unsigned int a2,
        wchar_t *a3,
        wchar_t *a4,
        _BYTE *a5)
{
  int VsmKeyFilePathName; // ebx
  int v9; // eax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h]

  v12 = 0;
  v11 = 0xFFFFFFFF;
  if ( a2 != -1 )
    a3 = (wchar_t *)L"\\Windows\\";
  VsmKeyFilePathName = OslpVsmGetVsmKeyFilePathName(a3, a4);
  if ( VsmKeyFilePathName >= 0 )
  {
    if ( a2 != -1 )
      a1 = a2;
    v9 = BlFileOpen(a1, v12, 1, &v11);
    VsmKeyFilePathName = v9;
    if ( v9 == -1073741809 )
    {
      VsmKeyFilePathName = 0;
      *a5 = 0;
    }
    else if ( v9 >= 0 )
    {
      *a5 = 1;
    }
  }
  if ( v12 != 0 )
    BlMmFreeHeap(v12);
  if ( v11 != -1 )
    BlFileClose(v11);
  return (unsigned int)VsmKeyFilePathName;
}


// ==================== 0x18003b86c: OslpVsmpReadVsmKeyBlobFromDisk ====================
__int64 __fastcall OslpVsmpReadVsmKeyBlobFromDisk(
        unsigned int a1,
        wchar_t *a2,
        __int64 a3,
        _OWORD *a4,
        __int64 *a5,
        _DWORD *a6)
{
  unsigned int v7; // r14d
  unsigned int v8; // edi
  wchar_t *v9; // r12
  __int64 v10; // rsi
  char v11; // bl
  __int64 ApplicationEntry; // rax
  int v13; // eax
  int Information; // ebx
  int VsmKeyFilePathName; // eax
  __int64 v16; // r12
  int v17; // eax
  int v18; // ebx
  __int64 Heap; // rax
  int v20; // ecx
  unsigned int v22; // [rsp+30h] [rbp-50h] BYREF
  void *v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int128 v25; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v26[4]; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+C0h] [rbp+40h] BYREF
  int v28; // [rsp+D0h] [rbp+50h]
  int v29; // [rsp+D4h] [rbp+54h]
  _OWORD *v30; // [rsp+D8h] [rbp+58h]

  v30 = a4;
  v29 = HIDWORD(a3);
  v23 = nullptr;
  v24 = 0;
  v7 = 0xFFFFFFFF;
  v28 = -1;
  v8 = 0xFFFFFFFF;
  v22 = 0xFFFFFFFF;
  v9 = a2;
  v27 = 0;
  memset(v26, 0, sizeof(v26));
  v10 = 0;
  v11 = 0;
  v25 = 0;
  ApplicationEntry = BlGetApplicationEntry(0xFFFFFFFFLL, a2);
  if ( (int)BlGetBootOptionDevice(*(_QWORD *)(ApplicationEntry + 24), 553648467, &v23, 0) >= 0 && v23 != nullptr )
  {
    v13 = BlDeviceOpen(v23);
    v7 = v28;
    Information = v13;
    if ( v13 < 0 )
      goto LABEL_30;
    a1 = v28;
    v11 = 1;
  }
  if ( v11 != 0 )
    v9 = (wchar_t *)L"\\Windows\\";
  VsmKeyFilePathName = OslpVsmGetVsmKeyFilePathName(v9, (wchar_t *)L"system32\\config\\VSMIDK");
  v16 = v24;
  Information = VsmKeyFilePathName;
  if ( VsmKeyFilePathName >= 0 )
  {
    v17 = BlFileOpen(a1, v24, 1, &v22);
    v8 = v22;
    Information = v17;
    if ( v17 >= 0 )
    {
      Information = BlFileGetInformation(v22, v26);
      if ( Information >= 0 )
      {
        if ( v26[0] < 0x10u )
        {
          v18 = (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0
              ? 0x97
              : 0;
LABEL_23:
          Information = v18 - 0x3FFFFFFF;
          goto LABEL_24;
        }
        Information = BlFileReadEx(v8, (unsigned int)&v25, 16, (unsigned int)&v27, 0);
        if ( Information >= 0 )
        {
          if ( v27 == 16 && (unsigned int)(HIDWORD(v25) - 1) <= 0x1FEF && v26[0] >= (unsigned __int64)HIDWORD(v25) + 16 )
          {
            Heap = BlMmAllocateHeap(HIDWORD(v25));
            v10 = Heap;
            if ( Heap != 0 )
            {
              Information = BlFileReadEx(v8, Heap, HIDWORD(v25), (unsigned int)&v27, 0);
              if ( Information >= 0 )
              {
                v20 = HIDWORD(v25);
                if ( v27 == HIDWORD(v25) )
                {
                  *v30 = v25;
                  *a5 = v10;
                  v10 = 0;
                  *a6 = v20;
                }
                else
                {
                  Information = (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0
                              ? -1073741807
                              : -1073741823;
                }
              }
            }
            else
            {
              Information = -1073741801;
            }
            goto LABEL_24;
          }
          v18 = (unsigned int)Feature_Servicing_DrtmMekLoadDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0
              ? 0x7A
              : 0;
          goto LABEL_23;
        }
      }
    }
  }
LABEL_24:
  if ( v16 != 0 )
    BlMmFreeHeap(v16);
  if ( v10 != 0 )
    BlMmFreeHeap(v10);
  if ( v8 != -1 )
    BlFileClose(v8);
LABEL_30:
  if ( v23 != nullptr )
  {
    if ( v7 != -1 )
      BlDeviceClose(v7);
    BlMmFreeHeap(v23);
  }
  return (unsigned int)Information;
}


// ==================== 0x18003baa0: OslpVsmpReadIdkPayloadFromDisk ====================
__int64 __fastcall OslpVsmpReadIdkPayloadFromDisk(unsigned int a1, wchar_t *a2, _QWORD *a3, unsigned int *a4)
{
  int v6; // ebx
  unsigned int v7; // r8d
  int v8; // r9d
  unsigned int v9; // eax
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  v11 = 0;
  v12 = nullptr;
  v13 = 0;
  v6 = OslpVsmpReadVsmKeyBlobFromDisk(a1, a2, (__int64)a3, &v13, (__int64 *)&v12, &v11);
  if ( v6 >= 0 )
  {
    if ( (_QWORD)v13 == 0x2C262B24292D3336LL && DWORD2(v13) == 0x20000 && (unsigned int)(HIDWORD(v13) - 18) <= 0x1FDE )
    {
      v7 = v11;
      if ( v11 >= 9 )
      {
        v8 = *v12;
        if ( (unsigned __int16)v8 <= 0x1000u && v12[1] == 12 && v12[2] == 16 )
        {
          v9 = v12[3];
          if ( v9 >= 0x52 && v11 == v8 + v9 + 36 )
          {
            *a3 = v12;
            *a4 = v7;
            return (unsigned int)v6;
          }
        }
      }
    }
    v6 = -1073741823;
  }
  if ( v12 != nullptr )
    BlMmFreeHeap(v12);
  return (unsigned int)v6;
}


// ==================== 0x18003bb80: OslpVsmGetVsmKeyFilePathName ====================
__int64 __fastcall OslpVsmGetVsmKeyFilePathName(wchar_t *Src, wchar_t *a2, wchar_t **a3)
{
  unsigned int v3; // edi
  __int64 v5; // rax
  __int64 v7; // rbp
  rsize_t v9; // rsi
  wchar_t *Heap; // rax
  wchar_t *v11; // rbx

  v3 = 0;
  v5 = -1;
  v7 = -1;
  do
    ++v7;
  while ( Src[v7] != 0 );
  do
    ++v5;
  while ( a2[v5] != 0 );
  v9 = v7 + v5 + 2;
  Heap = (wchar_t *)BlMmAllocateHeap(2 * v9);
  v11 = Heap;
  if ( Heap != nullptr )
  {
    wcscpy_s(Heap, v9, Src);
    if ( v11[v7 - 1] != 92 )
      wcscat_s(v11, v9, L"\\");
    wcscat_s(v11, v9, a2);
    *a3 = v11;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}


// ==================== 0x18003bc3c: OslVsmIdkSanityCheck ====================
__int64 __fastcall OslVsmIdkSanityCheck(unsigned int *a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 result; // rax
  unsigned int v5; // r9d
  unsigned int v6; // edx
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  unsigned int v9; // edx

  if ( a2 < 0x29 )
    return 0;
  v3 = *a1;
  if ( *a1 <= 0x29 )
    return 0;
  result = 1;
  if ( a1[1] != 1 )
    return 0;
  if ( a1[5] != 2048 )
    return 0;
  v5 = a1[6];
  if ( v5 > 8 )
    return 0;
  v6 = a1[7];
  if ( v6 > 0x108 )
    return 0;
  v7 = a1[8];
  if ( v7 > v6 )
    return 0;
  v8 = a1[9];
  if ( v8 > v6 )
    return 0;
  v9 = v5 + v7 + v8 + v6 + 40;
  if ( a2 < v9 || v3 < v9 )
    return 0;
  return result;
}


// ==================== 0x18003bca0: OslVsmpMeasureOneIdk ====================
__int64 __fastcall OslVsmpMeasureOneIdk(unsigned int a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // r14d
  _DWORD *Heap; // rax
  _DWORD *v9; // rsi
  int v10; // ecx
  int v11; // eax
  int v12; // eax

  v2 = 0;
  if ( a2[1] == 1
    && (a1 == 327712 || a1 == 327715)
    && a2[5] == 2048
    && (unsigned int)(v5 = a2[6]) <= 8
    && (unsigned int)(v6 = a2[7]) <= 0x108 )
  {
    v7 = v6 + v5 + 16;
    Heap = (_DWORD *)BlMmAllocateHeap(v7);
    v9 = Heap;
    if ( Heap != nullptr )
    {
      *Heap = 1;
      Heap[1] = a2[5];
      v10 = a2[6];
      Heap[2] = v10;
      v11 = a2[7];
      v9[3] = v11;
      memmove(v9 + 4, a2 + 10, (unsigned int)(v10 + v11));
      v12 = SipaQueueConfigEntryToQueue(a1, v7, v9, &SipaDataPointers);
      if ( v12 < 0 )
        v2 = v12 & 0xAFFFFFFF | 0x40000000;
      BlMmFreeHeap(v9);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}

