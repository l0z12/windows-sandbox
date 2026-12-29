// Binary: ci.dll
// Group:  ci.c
// Functions: 90

// ==================== 0x18000cd84: CiCheckNtHeaderForHvciCompliance ====================
__int64 __fastcall CiCheckNtHeaderForHvciCompliance(__int64 a1, int *a2)
{
  int *v2; // r15
  __int16 v4; // cx
  int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // rcx
  int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // r9d
  unsigned int v11; // r11d
  unsigned int v12; // ebx
  unsigned int *v13; // r8
  int v14; // r13d
  __int64 i; // r14
  unsigned int v16; // r11d
  int v17; // edx
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // esi
  unsigned int v21; // ebp
  unsigned int v22; // esi
  unsigned int v23; // edx
  int v24; // ecx
  int v26; // r11d

  v2 = a2;
  v4 = *(_WORD *)(a1 + 24);
  v5 = 0;
  v6 = 0;
  if ( v4 == 523 )
  {
    v7 = 232;
  }
  else
  {
    if ( v4 != 267 )
      return 3221225595LL;
    v5 = 1;
    v7 = 216;
  }
  v8 = *(_DWORD *)(a1 + 56);
  v9 = *(_DWORD *)(a1 + 84);
  if ( v8 == 0 || (v8 & 0xFFF) != 0 )
    v5 |= 2u;
  v10 = *(_DWORD *)(v7 + a1);
  if ( v10 != 0 )
  {
    v26 = *(_DWORD *)(v7 + a1 + 4);
    if ( v26 != 0 )
    {
      v6 = v26 + v10 - 1;
      if ( v6 < v10 )
      {
        v5 |= 0x40u;
        v6 = 0;
      }
    }
  }
  v11 = *(unsigned __int16 *)(a1 + 6);
  v12 = (*(_DWORD *)(a1 + 84) >> 12) + ((*(_DWORD *)(a1 + 84) & 0xFFF) != 0);
  if ( (_WORD)v11 != 0 )
  {
    v13 = (unsigned int *)(*(unsigned __int16 *)(a1 + 20) + 36LL + a1);
    v14 = v8 - 1;
    for ( i = v11; i != 0; --i )
    {
      v16 = *v13;
      v17 = v5 | 4;
      if ( (v14 & *v13) == 0 )
        v17 = v5;
      v18 = *v13 >> 12;
      v19 = 0;
      v20 = v17 | 0x200;
      if ( v18 >= v12 )
        v20 = v17;
      v21 = v13[6];
      LOBYTE(v19) = (*(v13 - 1) & 0xFFF) != 0;
      v12 = v18 + v19 + (*(v13 - 1) >> 12);
      v5 = v20;
      if ( (v21 & 0xA0000000) == 0xA0000000 )
      {
        if ( (v21 & 0x2000000) == 0 )
          v5 = v20 | 8;
        if ( (v21 & 0x10000000) != 0 )
          v5 |= 0x10u;
      }
      v22 = v13[1];
      if ( v22 != 0 )
      {
        v23 = v13[2];
        v24 = v5 | 0x100;
        if ( v23 == v9 )
          v24 = v5;
        v9 = v23 + v22;
        v5 = v24;
        if ( v23 + v22 < v23 )
          v5 = v24 | 0x400;
      }
      if ( v6 != 0 && (v21 & 0x20000000) != 0 && (v10 >= v16 && v10 < *(v13 - 1) + v16 || v6 >= v16 && v10 < v16) )
        v5 |= 0x20u;
      v13 += 10;
    }
    v2 = a2;
  }
  *v2 = v5;
  return 0;
}


// ==================== 0x18000d484: CipHvciFindImageLoadConfig ====================
NTSTATUS __fastcall CipHvciFindImageLoadConfig(char *BaseAddress, ULONGLONG Size, char **a3, ULONG *a4)
{
  __int64 v7; // r15
  NTSTATUS result; // eax
  NTSTATUS v9; // ebx
  char *v10; // rax
  ULONG v11; // edx
  char *v12; // r8
  ULONG Sizea; // [rsp+60h] [rbp+18h] BYREF
  PIMAGE_NT_HEADERS v14; // [rsp+68h] [rbp+20h] BYREF

  Sizea = 0;
  v14 = nullptr;
  *a3 = nullptr;
  *a4 = 0;
  v7 = (unsigned int)Size;
  result = RtlImageNtHeaderEx(0, BaseAddress, (unsigned int)Size, &v14);
  v9 = result;
  if ( result >= 0 )
  {
    if ( v14->OptionalHeader.Magic == 523 )
    {
      v10 = (char *)RtlImageDirectoryEntryToData(BaseAddress, 1u, 0xAu, &Sizea);
      if ( v10 != nullptr )
      {
        v11 = Sizea;
        v12 = &v10[Sizea];
        if ( v12 >= v10 && v12 <= &BaseAddress[v7] && *(_DWORD *)v10 == Sizea )
        {
          *a3 = v10;
          *a4 = v11;
          return 0;
        }
        else
        {
          return -1073741701;
        }
      }
      else
      {
        return v9;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000d974: CiCreateHvciComplianceStatusCode ====================
__int64 __fastcall CiCreateHvciComplianceStatusCode(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result != 0 )
  {
    if ( (result & 6) != 0 )
      return 3221226016LL;
    else
      return (result & 0x18) != 0 ? -1073741746 : -1073741637;
  }
  return result;
}


// ==================== 0x18000dd9c: CiHvciFindHotPatchMetadataOffset ====================
__int64 __fastcall CiHvciFindHotPatchMetadataOffset(char *BaseAddress, unsigned int *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int *v7; // rbp
  unsigned int *v8; // r14
  WORD Machine; // dx
  bool v10; // cf
  char *v11; // rcx
  __int64 SizeOfImage; // r8
  unsigned int v13; // edi
  char *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // r8
  PIMAGE_NT_HEADERS v21; // [rsp+58h] [rbp+20h] BYREF

  v21 = nullptr;
  v4 = a3;
  v7 = nullptr;
  v8 = nullptr;
  RtlImageNtHeaderEx(1u, BaseAddress, 0, &v21);
  Machine = v21->FileHeader.Machine;
  if ( Machine == 0x8664 || Machine == 0xAA64 )
  {
    if ( v4 <= 4 )
      return 0;
    v8 = a2;
    if ( v4 != *a2 )
      return 0;
    v10 = v4 < 0xF4;
  }
  else
  {
    if ( Machine != 332 || v4 <= 4 )
      return 0;
    v7 = a2;
    if ( v4 == 64 )
    {
      v4 = *a2;
    }
    else if ( a3 != *a2 )
    {
      return 0;
    }
    v10 = v4 < 0x98;
  }
  if ( v10 )
    return 0;
  v11 = (char *)a2 + v4;
  if ( v11 < (char *)a2 )
    return 0;
  SizeOfImage = v21->OptionalHeader.SizeOfImage;
  if ( a2 >= (unsigned int *)&BaseAddress[SizeOfImage] || v11 > &BaseAddress[SizeOfImage] )
    return 0;
  v13 = Machine == 0x8664 || Machine == 0xAA64 ? v8[60] : v7[37];
  if ( v13 >= 0xFFFFFFF8 || v13 == 0 || v13 + 8 > (unsigned int)SizeOfImage )
    return 0;
  v14 = &BaseAddress[v13];
  switch ( *(_DWORD *)v14 )
  {
    case 1:
      v15 = 20;
      break;
    case 2:
      v15 = 24;
      break;
    case 3:
      v15 = 28;
      break;
    case 4:
      v15 = 36;
      break;
    default:
      return 0;
  }
  v16 = *((unsigned int *)v14 + 1);
  if ( (unsigned int)v16 >= v15
    && *((_DWORD *)v14 + 2) != 0
    && (unsigned int)v16 + v13 > (unsigned int)v16
    && (unsigned int)v16 + v13 <= (unsigned int)SizeOfImage )
  {
    v17 = *((_DWORD *)v14 + 4);
    if ( v17 <= 0x3FFFFFF7 )
    {
      v18 = 4 * v17;
      v19 = (unsigned int)(v18 + *((_DWORD *)v14 + 3));
      if ( (unsigned int)v19 > (unsigned int)v18
        && (unsigned int)v19 <= (unsigned int)v16
        && ((unsigned int)Feature_Servicing_HotpatchLoaderFixes__private_IsEnabledDeviceUsageNoInline(
                            v18,
                            v16,
                            v19,
                            43620) != 0
         || *((_DWORD *)v14 + 4) == 1) )
      {
        return v13;
      }
    }
  }
  return 0;
}


// ==================== 0x180018c14: CipUpdateCustomKernelSignerEnabledState ====================
NTSTATUS __fastcall CipUpdateCustomKernelSignerEnabledState(HANDLE KeyHandle, unsigned __int8 a2)
{
  int v2; // ebx
  NTSTATUS result; // eax
  __int64 v5; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  int Data; // [rsp+34h] [rbp-3Ch] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+38h] [rbp-38h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+58h] [rbp-18h]

  v2 = a2;
  ResultLength = 0;
  v10 = 0;
  *(_QWORD *)&ValueName.Length = 4194366;
  ValueName.Buffer = L"CustomKernelSignerLockedEnabled";
  KeyValueInformation = 0;
  result = ZwQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( result < 0 )
  {
    if ( result != -1073741772 )
      return result;
    Data = v2;
    ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
    LOBYTE(v5) = v2;
  }
  else
  {
    if ( *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
      return result;
    LOBYTE(v5) = HIDWORD(KeyValueInformation) != 0;
  }
  return SIPolicySetCustomKernelSignersLockedEnabled(v5);
}


// ==================== 0x180019f24: CiLogSIPolicyEvent ====================
__int64 __fastcall CiLogSIPolicyEvent(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        ULONGLONG a5,
        ULONGLONG a6,
        ULONG a7,
        ULONGLONG a8,
        ULONG a9,
        ULONGLONG a10,
        ULONG a11,
        ULONGLONG a12,
        ULONG a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        PCEVENT_DESCRIPTOR EventDescriptor)
{
  const EVENT_DESCRIPTOR *v19; // r14
  __int64 v24; // rdx
  NTSTATUS PolicyHash; // edi
  ULONG v27; // ecx
  ULONG v28; // edx
  ULONG v29; // ecx
  unsigned __int64 v30; // r9
  unsigned __int16 v31; // ax
  ULONG v32; // ecx
  ULONG v33; // ecx
  __int64 v34; // rax
  ULONGLONG v35; // rdx
  ULONG v36; // ecx
  unsigned __int16 v37; // ax
  __int16 *v38; // rax
  __int64 v39; // rax
  const GUID *ActivityIdThread; // rax
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v42; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v44; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v46; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v48; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v49; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v50; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v51; // [rsp+68h] [rbp-98h] BYREF
  BOOL v52; // [rsp+6Ch] [rbp-94h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING v54; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[36]; // [rsp+90h] [rbp-70h] BYREF
  char pszDest[32]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v57[64]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v19 = EventDescriptor;
  memset(UserData, 0, sizeof(UserData));
  v48 = 0;
  v42 = 0;
  v47 = 0;
  v46 = 0;
  v50 = 0;
  memset(v57, 0, sizeof(v57));
  v51 = 64;
  v54 = 0;
  v49 = 0;
  UnicodeString = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v41 = 0;
  v52 = false;
  if ( EtwEventEnabled(g_EtwEventHandle, EventDescriptor) == 0 )
    return 0;
  if ( a1 != 0 )
    v52 = (*(_DWORD *)(a1 + 2392) & 0x200) != 0;
  PolicyHash = CipGetPolicyHash(a2, v24, v57, &v51);
  if ( PolicyHash >= 0 )
  {
    PolicyHash = CiLogSIPolicyGetPolicyIDs(a2, &v54, &UnicodeString);
    if ( PolicyHash >= 0 )
    {
      v27 = *a3;
      v28 = *a4;
      v42 = *a3 >> 1;
      v43 = (unsigned __int16)v28 >> 1;
      UserData[0].Ptr = (ULONGLONG)&v42;
      UserData[1].Ptr = *((_QWORD *)a3 + 1);
      UserData[2].Ptr = (ULONGLONG)&v43;
      UserData[3].Ptr = *((_QWORD *)a4 + 1);
      UserData[4].Ptr = (ULONGLONG)&a16;
      UserData[5].Ptr = (ULONGLONG)&a17;
      UserData[6].Ptr = (ULONGLONG)&a18;
      UserData[7].Ptr = (ULONGLONG)&a7;
      UserData[8].Ptr = a6;
      UserData[8].Size = a7;
      UserData[9].Ptr = (ULONGLONG)&a9;
      UserData[10].Ptr = a8;
      UserData[10].Size = a9;
      UserData[11].Ptr = (ULONGLONG)&a11;
      UserData[12].Ptr = a10;
      UserData[12].Size = a11;
      UserData[13].Ptr = (ULONGLONG)&a13;
      UserData[14].Ptr = a12;
      UserData[14].Size = a13;
      UserData[15].Ptr = (ULONGLONG)&a14;
      UserData[16].Ptr = (ULONGLONG)&a15;
      v44 = UnicodeString.Length >> 1;
      UserData[17].Ptr = (ULONGLONG)&v44;
      UserData[18].Ptr = (ULONGLONG)UnicodeString.Buffer;
      UserData[18].Size = UnicodeString.Length;
      *(_QWORD *)&UserData[0].Size = 2;
      UserData[1].Size = v27;
      UserData[1].Reserved = 0;
      *(_QWORD *)&UserData[2].Size = 2;
      UserData[3].Size = v28;
      UserData[3].Reserved = 0;
      *(_QWORD *)&UserData[4].Size = 1;
      *(_QWORD *)&UserData[5].Size = 1;
      *(_QWORD *)&UserData[6].Size = 4;
      *(_QWORD *)&UserData[7].Size = 4;
      UserData[8].Reserved = 0;
      *(_QWORD *)&UserData[9].Size = 4;
      UserData[10].Reserved = 0;
      *(_QWORD *)&UserData[11].Size = 4;
      UserData[12].Reserved = 0;
      *(_QWORD *)&UserData[13].Size = 4;
      UserData[14].Reserved = 0;
      *(_QWORD *)&UserData[15].Size = 8;
      *(_QWORD *)&UserData[16].Size = 4;
      *(_QWORD *)&UserData[17].Size = 2;
      UserData[18].Reserved = 0;
      v45 = v54.Length >> 1;
      UserData[19].Ptr = (ULONGLONG)&v45;
      UserData[20].Ptr = (ULONGLONG)v54.Buffer;
      UserData[20].Size = v54.Length;
      UserData[21].Ptr = (ULONGLONG)&v51;
      UserData[22].Ptr = (ULONGLONG)v57;
      UserData[22].Size = v51;
      UserData[33].Ptr = (ULONGLONG)&v52;
      *(_QWORD *)&UserData[19].Size = 2;
      UserData[20].Reserved = 0;
      *(_QWORD *)&UserData[21].Size = 4;
      UserData[22].Reserved = 0;
      *(_QWORD *)&UserData[33].Size = 4;
      *(_QWORD *)&UserData[23].Size = 2;
      *(_QWORD *)&UserData[25].Size = 2;
      *(_QWORD *)&UserData[27].Size = 2;
      if ( a1 != 0 )
      {
        v29 = *(unsigned __int16 *)(a1 + 744);
        v30 = *(_QWORD *)(a1 + 840);
        v46 = *(_WORD *)(a1 + 744) >> 1;
        UserData[23].Ptr = (ULONGLONG)&v46;
        UserData[24].Ptr = *(_QWORD *)(a1 + 752);
        UserData[24].Size = v29;
        v31 = *(_WORD *)(a1 + 760);
        UserData[26].Size = v31;
        v32 = *(unsigned __int16 *)(a1 + 776);
        v47 = v31 >> 1;
        UserData[25].Ptr = (ULONGLONG)&v47;
        UserData[26].Ptr = *(_QWORD *)(a1 + 768);
        v48 = (unsigned __int16)v32 >> 1;
        UserData[27].Ptr = (ULONGLONG)&v48;
        UserData[28].Ptr = *(_QWORD *)(a1 + 784);
        UserData[28].Size = v32;
        v33 = *(unsigned __int16 *)(a1 + 792);
        v49 = *(_WORD *)(a1 + 792) >> 1;
        UserData[29].Ptr = (ULONGLONG)&v49;
        UserData[30].Ptr = *(_QWORD *)(a1 + 800);
        UserData[30].Size = v33;
        UserData[24].Reserved = 0;
        UserData[26].Reserved = 0;
        UserData[28].Reserved = 0;
        *(_QWORD *)&UserData[29].Size = 2;
        UserData[30].Reserved = 0;
        if ( RtlStringCchPrintfA(
               pszDest,
               0x18u,
               "%hu.%hu.%hu.%hu",
               HIWORD(v30),
               WORD2(v30),
               WORD1(v30),
               (unsigned __int16)v30) < 0 )
          pszDest[0] = 0;
        UserData[31].Ptr = (ULONGLONG)pszDest;
        v34 = -1;
        do
          ++v34;
        while ( pszDest[v34] != 0 );
        v35 = *(_QWORD *)(a1 + 832);
        UserData[31].Size = v34 + 1;
        UserData[31].Reserved = 0;
        *(_QWORD *)&UserData[34].Size = 2;
        if ( v35 != 0 )
        {
          v36 = *(unsigned __int16 *)(a1 + 824);
          v37 = *(_WORD *)(a1 + 824);
          UserData[35].Ptr = v35;
          v50 = v37 >> 1;
          v38 = &v50;
          UserData[35].Size = v36;
          UserData[35].Reserved = 0;
LABEL_18:
          UserData[34].Ptr = (ULONGLONG)v38;
          UserData[32].Ptr = a5;
          *(_QWORD *)&UserData[32].Size = 16;
          ActivityIdThread = (const GUID *)IoGetActivityIdThread();
          PolicyHash = EtwWrite(g_EtwEventHandle, v19, ActivityIdThread, 0x24u, UserData);
          goto LABEL_19;
        }
      }
      else
      {
        *(_QWORD *)&UserData[29].Size = 2;
        UserData[23].Ptr = (ULONGLONG)&v41;
        pszDest[0] = 0;
        UserData[25].Ptr = (ULONGLONG)&v41;
        UserData[27].Ptr = (ULONGLONG)&v41;
        UserData[29].Ptr = (ULONGLONG)&v41;
        UserData[31].Ptr = (ULONGLONG)pszDest;
        v39 = -1;
        do
          ++v39;
        while ( pszDest[v39] != 0 );
        UserData[31].Reserved = 0;
        UserData[31].Size = v39 + 1;
        *(_QWORD *)&UserData[34].Size = 2;
      }
      v38 = (__int16 *)&v41;
      goto LABEL_18;
    }
  }
LABEL_19:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v54);
  return (unsigned int)PolicyHash;
}


// ==================== 0x18001abf0: CiInitializePolicyFromPolicies ====================
__int64 __fastcall CiInitializePolicyFromPolicies(char a1, __int64 a2, __int64 a3, __int16 a4)
{
  char v5; // bl
  bool v9; // al
  int v10; // ecx
  unsigned int v11; // eax
  __int16 v12; // r15
  int v13; // eax
  __int64 v14; // rcx
  int CustomSigningPolicy; // esi
  size_t v16; // rdx
  int v17; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 (__fastcall **v19)(); // rcx
  int v20; // ebx
  __int64 v21; // rcx
  char v22; // al
  int v23; // eax
  __int64 v24; // rax
  int v25; // ebx
  __int16 v26; // r11
  __int16 v27; // r11
  int v29; // [rsp+30h] [rbp-20h] BYREF
  __int128 v30; // [rsp+38h] [rbp-18h] BYREF
  char v31; // [rsp+90h] [rbp+40h]
  int v32; // [rsp+A0h] [rbp+50h] BYREF

  v5 = 0;
  v31 = 0;
  v30 = 0;
  CipInitializePolicy();
  if ( a3 != 0 )
  {
    v9 = (*(_DWORD *)(a3 + 4) & 2) != 0;
    g_CiUpgradeInProgress = *(_DWORD *)(a3 + 4) & 1;
    v10 = *(_DWORD *)(a3 + 4);
    g_CiIsWinPE = v9;
    g_CiSysDevWhqlEnforcementDateTime = *(_QWORD *)(a3 + 8);
    g_CiDeveloperMode = g_CiDeveloperMode & 0xFFFF7FFF | ((v10 & 0x10) << 11);
  }
  v11 = g_CiDeveloperMode & 0xFFFFFBFF | ((a1 & 1) << 10);
  g_CiDeveloperMode = v11;
  if ( a1 != 0 )
  {
    if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      g_CiOptions |= 0x200u;
    if ( *(_QWORD *)a2 == 0x4754D8390CDAD82ELL && *(_QWORD *)(a2 + 8) == 0x2B3182B24A84A189LL )
    {
      v5 = 1;
      v11 |= 0x4000u;
      v31 = 1;
      g_CiDeveloperMode = v11;
    }
    if ( (*(_DWORD *)(a2 + 20) & 0x10) != 0 )
    {
      if ( (g_CiOptions & 0x40) != 0 )
        v11 |= 1u;
      v11 |= 6u;
    }
    else
    {
      if ( (_BYTE)KdDebuggerEnabled == 0 || (_BYTE)KdDebuggerNotPresent == 1 || (g_CiOptions & 0x40) == 0 )
        goto LABEL_18;
      v11 |= 1u;
    }
    g_CiDeveloperMode = v11;
LABEL_18:
    if ( (*(_DWORD *)(a2 + 20) & 0x20) != 0 )
      g_CiOptions |= 0x100u;
    if ( v5 != 0 && (a4 & 8) == 0 )
    {
      v11 |= 8u;
      g_CiDeveloperMode = v11;
    }
    if ( (*(_DWORD *)(a2 + 20) & 0x40) != 0 )
    {
      v11 |= 0x100u;
      g_CiDeveloperMode = v11;
    }
    if ( (*(_DWORD *)(a2 + 20) & 0x200000) != 0 )
      g_CiDeveloperMode = v11 | 0x200;
  }
  v32 = 0;
  v29 = 0;
  v12 = 2;
  v13 = ((__int64 (__fastcall *)(void *, const wchar_t *, __int64, int *, int, int *))SeQuerySecureBootPolicyValue)(
          &unk_18002E020,
          L",.",
          2,
          &v32,
          4,
          &v29);
  v14 = 4096;
  if ( v13 >= 0 && v32 != 0 )
    g_CiDeveloperMode |= 0x1000u;
  if ( a1 != 0 )
  {
    if ( (*(_DWORD *)(a2 + 20) & 0x40) != 0 )
      g_CiOptions |= 0x1000u;
    CustomSigningPolicy = CipReadCustomSigningPolicy(4096);
    if ( CustomSigningPolicy < 0 )
      return (unsigned int)CustomSigningPolicy;
    if ( (unsigned __int8)CipIsCustomSigningPolicyActive() != 0 )
    {
      CipUpdateTestCertTrustFromCustomSigningPolicy();
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 20) & 0x80u) != 0 )
        g_CiOptions |= 0x20u;
      if ( (*(_DWORD *)(a2 + 20) & 2) != 0 && (a4 & 8) == 0 )
        g_CiDeveloperMode |= 8u;
    }
  }
  if ( a3 == 0
    || *(int *)(a3 + 48) < 0
    || (_DWORD)(v16 = *(unsigned int *)(a3 + 56)) == 0
    || (CustomSigningPolicy = CipDeserializeWeakCryptoPolicies((void *)(a3 + *(unsigned int *)(a3 + 52) + 136LL), v16)) >= 0 )
  {
    g_CiMinimumHashAlgorithm = CipGetMinimumAlgorithmForAllScenarios(v14);
    v17 = v30;
    if ( (g_CiOptions & 1) != 0 )
    {
      v17 = v30 | 4;
      LODWORD(v30) = v30 | 4;
    }
    if ( (g_CiOptions & 0x10) == 0 )
      LODWORD(v30) = v17 | 8;
    IsEnabledDeviceUsageNoInline = Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline();
    v19 = off_18002D2B8;
    if ( IsEnabledDeviceUsageNoInline == 0 )
      v19 = *((__int64 (__fastcall ***)())&v30 + 1);
    *((_QWORD *)&v30 + 1) = v19;
    CustomSigningPolicy = SIPolicyInitSystem(&v30);
    if ( CustomSigningPolicy >= 0 )
    {
      if ( a3 != 0 )
      {
        if ( *(_DWORD *)(a3 + 28) != 0 )
        {
          CustomSigningPolicy = CipInitializeSiPolicy(a3 + *(unsigned int *)(a3 + 24) + 136LL);
          if ( CustomSigningPolicy < 0 )
            return (unsigned int)CustomSigningPolicy;
          if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
          {
            v20 = g_CiDeveloperMode;
            v21 = (unsigned int)g_CiDeveloperMode >> 10;
            LOBYTE(v21) = (g_CiDeveloperMode & 0x400) != 0;
            v22 = SIPolicyAreCustomKernelSignersAllowed(v21);
            v20 &= ~0x2000u;
            g_CiDeveloperMode = v20 | ((v22 & 1) << 13);
            g_CiPolicyState = g_CiPolicyState & 0xFFBFFFFF | ((v20 & 0x2000 | ((v22 & 1) << 13)) << 9);
          }
        }
        v23 = *(_DWORD *)(a3 + 36);
        if ( v23 != 0 )
        {
          if ( v23 != 32 )
            __fastfail(5u);
          v24 = *(unsigned int *)(a3 + 32);
          g_SiPolicyHash = *(_OWORD *)(v24 + a3 + 136);
          xmmword_180046A38 = *(_OWORD *)(v24 + a3 + 152);
        }
      }
      v25 = g_CiOptions;
      if ( (g_CiOptions & 8) != 0 )
      {
        v12 = 6;
        if ( (a4 & 0x80u) == 0 )
          v12 = 1030;
      }
      v26 = v12 | 0x400;
      if ( (g_CiOptions & 0x2000) == 0 )
        v26 = v12;
      if ( (a4 & 0x800) == 0 )
      {
        if ( (v26 & 4) != 0 || v31 != 0 || a1 != 0 && (*(_DWORD *)(a2 + 20) & 1) != 0 )
        {
          g_CiDeveloperMode |= 0x20u;
        }
        else if ( (v26 & 0x400) != 0 && a1 == 0 )
        {
          g_CiDeveloperMode |= 0x20u;
        }
      }
      if ( (unsigned __int8)CiIsFlightRootTrustDisabled() == 0 && (v27 & 0x400) != 0 )
        g_CiDeveloperMode |= 0x40u;
      if ( (v25 & 8) != 0 )
        g_CiOptions = v25 | 0x1000000;
      if ( a3 != 0 && *(_DWORD *)(a3 + 20) != 0 )
      {
        CustomSigningPolicy = CiValidateAndSetRevocationList(a3 + *(unsigned int *)(a3 + 16) + 136LL);
        if ( CustomSigningPolicy >= 0 )
          g_CiDeveloperMode |= 0x800u;
      }
    }
  }
  return (unsigned int)CustomSigningPolicy;
}


// ==================== 0x1800544a4: CipValidateSigningPolicyForSigningLevel ====================
__int64 __fastcall CipValidateSigningPolicyForSigningLevel(int a1, unsigned __int8 a2, __int64 a3, unsigned __int8 *a4)
{
  int v8; // r13d
  int v9; // esi
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int v12; // ecx
  unsigned __int8 i; // di
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int8 v17; // r8
  int v18; // ebp
  int v19; // eax
  unsigned int v21; // [rsp+80h] [rbp+18h] BYREF

  v21 = 0;
  v8 = 19;
  v9 = -1073740760;
  if ( *(_DWORD *)a3 == 0 )
    return (unsigned int)v9;
  v10 = *(_QWORD *)(a3 + 16);
  if ( v10 == 0 || (*(_DWORD *)(a3 + 8) & 0xFFFF0000) != 0 )
    return (unsigned int)v9;
  v11 = g_CiSignerTypeMax;
  v12 = 19;
  if ( (a1 & 0xE41FFF87) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      v12 = 5;
    }
    else
    {
      if ( (a1 & 2) == 0 || a2 > 4u )
        goto LABEL_12;
      v12 = 4;
    }
LABEL_29:
    v9 = CipValidateSigningPolicyForScenario(v12, v10, v11, 0, 0, (__int64)&v21);
    if ( v9 >= 0 )
      *a4 = CipSignerToHighestSigningLevel(v21, v11);
    return (unsigned int)v9;
  }
  if ( (g_CiDeveloperMode & 4) != 0 && g_CiSignerTypeMax <= 1 )
    v11 = 1;
  if ( (a1 & 8) != 0 && a2 == 11 )
    v12 = 7;
  if ( v12 != 19 )
    goto LABEL_29;
LABEL_12:
  for ( i = 15; i >= a2 && i <= 0xFu; --i )
  {
    v14 = *((unsigned int *)g_CipWhichLevelComparisons + (a2 & 0xF));
    if ( _bittest((const int *)&v14, i & 0xF) )
    {
      LOBYTE(v14) = i;
      v15 = CipConvertSigningLevelToScenario(v14);
      v18 = v15;
      if ( v15 != v8 && v15 != 19 )
      {
        v8 = v15;
        v19 = g_CipCustomRuntimeCustomizableLevels;
        if ( g_CiSignersCount == 0 )
          v19 = 140;
        if ( _bittest(&v19, v17) )
        {
          LOBYTE(v16) = i;
          v9 = CipValidateSigningPolicyForRuntimeSigners(v16, *(_QWORD *)(a3 + 16), a4);
          if ( v9 >= 0 )
            return (unsigned int)v9;
        }
        v9 = CipValidateSigningPolicyForScenario(v18, *(_QWORD *)(a3 + 16), v11, 0, 0, (__int64)&v21);
        if ( v9 >= 0 )
        {
          *a4 = i;
          return (unsigned int)v9;
        }
      }
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x180054f38: CiHvciIsImageDisallowed ====================
char __fastcall CiHvciIsImageDisallowed(__int64 a1)
{
  unsigned int i; // ebx
  const UNICODE_STRING *v3; // rdx
  WCHAR *v4; // rcx
  WCHAR *v5; // r8
  UNICODE_STRING String1; // [rsp+20h] [rbp-18h] BYREF

  String1 = 0;
  for ( i = 0; i < g_CiHvciDisallowedImagesCount; ++i )
  {
    v3 = (const UNICODE_STRING *)(g_CiHvciDisallowedImages + 16LL * i);
    if ( v3->Length <= *(_WORD *)a1 )
    {
      v4 = *(WCHAR **)(a1 + 8);
      v5 = &v4[(unsigned __int64)(unsigned __int16)(*(_WORD *)a1 - v3->Length) >> 1];
      String1.Buffer = v5;
      String1.Length = v3->Length;
      String1.MaximumLength = String1.Length;
      if ( (v5 == v4 || *(v5 - 1) == 92) && RtlEqualUnicodeString(&String1, v3, 1u) != 0 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x180055720: CiDoesFilenameHavePerAppPolicyRules ====================
char __fastcall CiDoesFilenameHavePerAppPolicyRules(PCUNICODE_STRING String2)
{
  const UNICODE_STRING *v1; // rdi
  __int64 v2; // rbx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[1] = L" ";
  v4[0] = 262146;
  if ( (g_CiPolicyState & 0x80000) == 0 )
    return 0;
  v1 = (const UNICODE_STRING *)v4;
  if ( String2->Buffer != nullptr )
    v1 = String2;
  v2 = 0;
  if ( g_NumberOfSiPolicies == 0 )
    return 0;
  while ( (unsigned __int8)SIPolicyHasPerAppPolicy(*((_QWORD *)g_SiPolicyHandles + v2), v1) == 0 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= g_NumberOfSiPolicies )
      return 0;
  }
  return 1;
}


// ==================== 0x1800558c0: CiFindPageHashesInSignedFile ====================
__int64 __fastcall CiFindPageHashesInSignedFile(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int PageHashesInSignedFile; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&g_CipPolicyLock, 0);
  PageHashesInSignedFile = MinCrypK_FindPageHashesInSignedFile(a1, a2, a3, a4, a5, a6, a7);
  ExReleasePushLockSharedEx(&g_CipPolicyLock, 0);
  KeLeaveCriticalRegion();
  return PageHashesInSignedFile;
}


// ==================== 0x180055ef0: CiInitializePolicy ====================
__int64 __fastcall CiInitializePolicy(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // ebx
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r14
  char v11; // bl
  __int16 v12; // si
  __int64 v13; // rcx
  int v14; // eax
  ULONG Disposition; // [rsp+40h] [rbp-89h] BYREF
  void *KeyHandle; // [rsp+48h] [rbp-81h] BYREF
  int v18; // [rsp+50h] [rbp-79h] BYREF
  int Data; // [rsp+54h] [rbp-75h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-71h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+68h] [rbp-61h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-51h] BYREF
  __int128 SystemInformation; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-11h]
  __int128 v25; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v26; // [rsp+D0h] [rbp+7h]

  v18 = 0;
  SystemInformation = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v6 = CipSetRevocationListRegKey();
  if ( v6 >= 0 )
  {
    CipCheckLicensing(a1);
    v7 = ZwQuerySystemInformation(SystemNonPagedPoolInformation|0x80, &SystemInformation, 0x18u, nullptr);
    v9 = 0x80000000LL;
    v6 = v7;
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -2143092730 )
    {
      v10 = v7 >= 0;
      if ( g_HvciSupported != 0 )
      {
        v11 = (*((__int64 (**)(void))&xmmword_180047610 + 1))();
        if ( (v11 & 2) != 0 )
        {
          g_CiOptions |= 0x8000u;
          memset(&ObjectAttributes.Attributes + 1, 0, 20);
          KeyHandle = nullptr;
          Disposition = 0;
          ObjectAttributes.RootDirectory = nullptr;
          v20[1] = L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\CI\\State";
          *(_QWORD *)&ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v20;
          v20[0] = 7864438;
          ObjectAttributes.Attributes = 576;
          if ( ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, nullptr, 1u, &Disposition) >= 0 )
          {
            if ( Disposition != 2
              || (ZwDeleteKey(KeyHandle),
                  ZwClose(KeyHandle),
                  ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, nullptr, 1u, &Disposition) >= 0) )
            {
              ValueName.Buffer = L"HVCIEnabled";
              *(_QWORD *)&ValueName.Length = 1572886;
              Data = 1;
              ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
              ZwClose(KeyHandle);
            }
          }
        }
        if ( (v11 & 0x20) != 0 )
          g_CiOptions |= 0x10000u;
        if ( (v11 & 4) != 0 )
          g_CiOptions |= 0x4000u;
        if ( (v11 & 0x40) != 0 )
          g_CiOptions |= 0x200000u;
      }
      v6 = CipCheckConfigOptions(v9, v8, &v18);
      if ( v6 >= 0 )
      {
        v12 = v18;
        g_CiTestFlags = v18;
        if ( a1 != 0 )
        {
          v13 = *(unsigned int *)(a1 + 48);
          if ( (int)v13 < 0 )
            CiLogStatusEventWithCorrelationId(v13, &CipLoadWeakCryptoPoliciesFailed, 0);
        }
        v6 = ZwQuerySystemInformation(SystemBootEnvironmentInformation, &v25, 0x20u, nullptr);
        if ( v6 >= 0 )
        {
          g_CiFirmwareType = v26;
          if ( (_DWORD)v26 == 2 )
            g_SiPolicyIsUefiSystem = 1;
          v6 = CiInitializePolicyFromPolicies(v10, (__int64)&SystemInformation, a1, v12);
          if ( v6 >= 0 )
          {
            CiInitializeNightsWatchPolicyStateGlobal();
            CiSetRuntimeUmciSigningLevel();
            if ( (g_CiDeveloperMode & 2) != 0 )
              CipSetUmciExclusionPaths();
            if ( a1 != 0 )
              v14 = *(_DWORD *)(a1 + 68);
            else
              v14 = 0;
            g_CiCurrentBootId = v14;
            v6 = CiBlackBoxInitialize();
            if ( v6 >= 0 )
            {
              CipInitializeRevocationListInfo(a1);
              if ( (g_CiOptions & 0x10) != 0 || (_BYTE)KdDebuggerEnabled != 1 || (_BYTE)KdDebuggerNotPresent != 0 )
                MmProtectDriverSection(&g_CiOptions, 0, 1);
              *a2 = &g_CiProtectedContent;
              *a3 = 8;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x1800563fc: CiSetPolicyInformation ====================
__int64 __fastcall CiSetPolicyInformation(unsigned int *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  char v4; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != 32 || a1 == nullptr )
    return 3221225476LL;
  v2 = *a1;
  if ( (*a1 & 0x10000000) == 0 )
    return 3221225659LL;
  if ( (v2 & 0x1000000) == 0 || ExGetPreviousMode() == 0 )
    return CiUpdatePolicies(v2);
  v4 = 0;
  result = RtlCheckTokenMembership(0, SeExports->SeLocalSystemSid, &v4);
  if ( (int)result < 0 )
    return result;
  if ( v4 == 0 )
    return 3221225506LL;
  else
    return CiUpdatePolicies(v2);
}


// ==================== 0x1800582dc: CipValidateCertAgainstEKU ====================
char __fastcall CipValidateCertAgainstEKU(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char v3; // bl
  size_t v4; // rsi
  unsigned int i; // edi
  char Size; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int Size_4; // [rsp+2Ch] [rbp-DCh] BYREF
  size_t Size_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  void *v10[7]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v11[224]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v12[4]; // [rsp+158h] [rbp+50h] BYREF
  char v13; // [rsp+168h] [rbp+60h] BYREF

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  Size = 0;
  *(_OWORD *)Size_8 = 0;
  Size_4 = 3;
  if ( (int)MinAsn1ParseCertificate(v2, v1, v11) >= 0
    && v12[0] != 0
    && (int)MinAsn1ParseSingleExtensionValue(&unk_18002DA98, v12, &Size, Size_8) > 0
    && Size != 0
    && (int)MinAsn1ParseOIDSequence(Size_8, &Size_4, v10) > 0
    && Size_4 != 0 )
  {
    Size_8[0] = 64;
    Size_8[1] = (size_t)&v13;
    if ( (int)MinAsn1StringToOid("1.3.6.1.4.1.311.10.3.9", Size_8) >= 0 )
    {
      v4 = LODWORD(Size_8[0]);
      for ( i = 0; i < Size_4; ++i )
      {
        if ( LODWORD(v10[2 * i]) == (_DWORD)v4 && memcmp(v10[2 * i + 1], (const void *)Size_8[1], v4) == 0 )
          return 1;
      }
    }
  }
  return v3;
}


// ==================== 0x1800585ac: CiBlackBoxValidateImageDataFailure ====================
void __fastcall CiBlackBoxValidateImageDataFailure(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rbx

  v4 = (unsigned int)((*a1 & 0xA) != 0) + 1;
  _InterlockedIncrement((volatile signed __int32 *)&unk_1800466D0 + v4 + 18);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&qword_1800467B8, 0);
  dword_1800466E0 = v4;
  *((_DWORD *)&unk_1800466D0 + v4 + 14) = a3;
  *((_QWORD *)&unk_1800466D0 + v4 + 3) = MEMORY[0xFFFFF78000000014];
  CipBlackBoxUpdate(&dword_1800466E0, 16, 72);
  ExReleasePushLockExclusiveEx(&qword_1800467B8, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x180058bd0: CipGetValidatedSigningLevels ====================
char __fastcall CipGetValidatedSigningLevels(char a1, __int64 a2, __int64 a3, char a4, int a5, _WORD *a6)
{
  _WORD *v6; // rsi
  unsigned int v7; // r14d
  char HighestSigningLevel; // di
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v15[8]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v16; // [rsp+E0h] [rbp+57h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+5Fh] BYREF
  __int64 v18; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = a6;
  v7 = *(_DWORD *)(a2 + 32);
  HighestSigningLevel = a1;
  LOBYTE(v16) = 0;
  v10 = (unsigned int)(1 << a1);
  LODWORD(v17) = 0;
  v11 = 0;
  v15[0] = 0;
  LOWORD(v18) = 0;
  *a6 = v10;
  if ( v7 != 0 )
  {
    v12 = a2 + 93;
    do
    {
      if ( v11 >= 4 )
        break;
      if ( *(_DWORD *)(v12 + 3) == 0 && *(_BYTE *)v12 != 0 )
      {
        LOBYTE(v10) = HighestSigningLevel;
        *v6 |= 1 << *(_BYTE *)v12;
        HighestSigningLevel = CipGetHighestSigningLevel(v10);
      }
      ++v11;
      v12 += 160;
    }
    while ( v11 < v7 );
  }
  if ( a4 != 0
    && (int)CipGetFileCache(a5, (__int64)v15, (__int64)&v16, (__int64)&v17, 0, 0, 0, 0, 0, 0, 0, (__int64)&v18, 0, 0) >= 0 )
  {
    v13 = (unsigned __int16)*v6 | (unsigned int)(1 << v16);
    LOWORD(v13) = v18 | *v6 | (1 << v16);
    *v6 = v13;
    LOBYTE(v13) = HighestSigningLevel;
    return CipGetHighestSigningLevel(v13);
  }
  return HighestSigningLevel;
}


// ==================== 0x180058d18: CipIsSigningLevelSatisfiedByCachedSigningLevels ====================
char __fastcall CipIsSigningLevelSatisfiedByCachedSigningLevels(char a1, unsigned __int16 a2, unsigned __int8 *a3)
{
  char v3; // r10
  int v4; // r11d
  int v5; // eax
  unsigned __int8 v6; // dl
  int v7; // eax

  v3 = 0;
  v4 = a2;
  v5 = *((_DWORD *)g_CipWhichLevelComparisons + (a1 & 0xF));
  if ( _bittest(&v5, *a3 & 0xF) )
    return 1;
  if ( a2 != 0 )
  {
    v6 = 15;
    while ( 1 )
    {
      if ( _bittest(&v4, v6) )
      {
        v7 = *((_DWORD *)g_CipWhichLevelComparisons + (a1 & 0xF));
        if ( _bittest(&v7, v6 & 0xF) )
          break;
      }
      if ( --v6 < 2u )
        return v3;
    }
    *a3 = v6;
    return 1;
  }
  return v3;
}


// ==================== 0x180058d98: CiAddDynamicCatalog ====================
__int64 __fastcall CiAddDynamicCatalog(WCHAR *a1, ULONG a2)
{
  void *v4; // r15
  __int64 Pool2; // rax
  __int64 v6; // rsi
  HRESULT v7; // ebx
  unsigned __int16 *v8; // rdx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // cx
  __int64 v11; // rax
  __int64 *i; // r14
  _QWORD *v13; // rsi
  _QWORD *v14; // rax
  UNICODE_STRING pusResult; // [rsp+28h] [rbp-40h] BYREF

  v4 = nullptr;
  if ( a1 == nullptr || a2 <= 2 )
    return 3221225476LL;
  KeEnterCriticalRegion();
  CipTryAcquireCatalogStoreLockExclusive();
  Pool2 = ExAllocatePool2(256, 40, 1919109443);
  v6 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)Pool2 = 26;
    *(_WORD *)(Pool2 + 8) = 0;
    v7 = ULongToUShort(a2, (USHORT *)(Pool2 + 10));
    if ( v7 < 0 )
      goto LABEL_26;
    v9 = *v8 + 116;
    v10 = v9 < 0x74u ? -1 : *v8 + 116;
    *v8 = v10;
    v7 = v9 < 0x74u ? 0x80070216 : 0;
    if ( v9 < 0x74u )
      goto LABEL_26;
    v11 = ExAllocatePool2(258, v10, 1919109443);
    v4 = (void *)v11;
    if ( v11 != 0 )
    {
      *(_QWORD *)(v6 + 16) = v11;
      if ( ((unsigned __int8)a1 & 1) != 0 )
        ExRaiseDatatypeMisalignment();
      *(_QWORD *)&pusResult.Length = 0;
      pusResult.Buffer = a1;
      v7 = ULongToUShort(a2, &pusResult.MaximumLength);
      if ( v7 >= 0 )
      {
        pusResult.Length = pusResult.MaximumLength;
        v7 = RtlUnicodeStringValidateEx(&pusResult, 0);
        if ( v7 >= 0 )
        {
          RtlCopyUnicodeString((PUNICODE_STRING)(v6 + 8), &pusResult);
          if ( *(_WORD *)(*(_QWORD *)(v6 + 16) + 2 * ((unsigned __int64)*(unsigned __int16 *)(v6 + 8) >> 1) - 2) != 92 )
            RtlAppendUnicodeStringToString((PUNICODE_STRING)(v6 + 8), &Source);
          RtlAppendUnicodeStringToString((PUNICODE_STRING)(v6 + 8), &stru_18002DAD8);
          for ( i = (__int64 *)qword_1800467C0; i != &qword_1800467C0; i = (__int64 *)*i )
          {
            if ( (*(_DWORD *)(i - 3) & 0x10) != 0
              && RtlEqualUnicodeString((PCUNICODE_STRING)(v6 + 8), (PCUNICODE_STRING)i - 1, 1u) != 0 )
            {
              v7 = 0x40000000;
              goto LABEL_26;
            }
          }
          v13 = (_QWORD *)(v6 + 24);
          v14 = (_QWORD *)qword_1800467C8;
          if ( *(__int64 **)qword_1800467C8 != &qword_1800467C0 )
            __fastfail(3u);
          *v13 = &qword_1800467C0;
          v13[1] = v14;
          *v14 = v13;
          qword_1800467C8 = (__int64)v13;
          v6 = 0;
          v4 = nullptr;
        }
      }
      goto LABEL_26;
    }
  }
  v7 = -1073741801;
LABEL_26:
  ExReleasePushLockExclusiveEx(&g_CatalogStoreListLock, 0);
  KeLeaveCriticalRegion();
  if ( v6 != 0 )
    ExFreePoolWithTag((PVOID)v6, 0x72634943u);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x72634943u);
  return (unsigned int)v7;
}


// ==================== 0x180059138: CiReloadCatalogsForHvci ====================
__int64 __fastcall CiReloadCatalogsForHvci(
        __int64 a1,
        unsigned int a2,
        char a3,
        unsigned __int8 a4,
        struct _UNICODE_STRING *a5)
{
  struct _UNICODE_STRING *SourceString; // r14
  int v6; // r15d
  __int64 v10; // rdx
  __int64 CurrentSiloState; // r13
  int AcceptedRootKeys; // eax
  char v13; // bl
  int FileOrHeaderHashInCatalogs; // r14d
  __int64 CurrentServerSilo; // rax
  __int64 v16; // rbx
  int v17; // edx
  int v19; // [rsp+78h] [rbp-B8h]
  __int64 v20; // [rsp+B0h] [rbp-80h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-78h] BYREF
  __int128 v22; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v23; // [rsp+D8h] [rbp-58h]
  __int128 v24; // [rsp+E8h] [rbp-48h]
  __int64 v25; // [rsp+F8h] [rbp-38h]
  struct _KAPC_STATE ApcState; // [rsp+100h] [rbp-30h] BYREF

  SourceString = a5;
  v6 = a4;
  memset(&ApcState, 0, sizeof(ApcState));
  v25 = 0;
  LODWORD(v20) = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  UnicodeString = 0;
  CurrentSiloState = CiGetCurrentSiloState();
  if ( a5 == nullptr )
  {
    *(_QWORD *)&v22 = a1;
    LOBYTE(v10) = a3;
    DWORD2(v22) = a2;
    BYTE12(v22) = a3;
    AcceptedRootKeys = CipGetAcceptedRootKeys(a2, v10, 0);
    LODWORD(v23) = AcceptedRootKeys;
    v13 = 0;
    while ( 1 )
    {
      FileOrHeaderHashInCatalogs = CiFindFileOrHeaderHashInCatalogs(
                                     (unsigned int)&v22,
                                     0,
                                     0,
                                     0,
                                     v6,
                                     v13 != 0,
                                     0,
                                     0,
                                     AcceptedRootKeys,
                                     nullptr,
                                     0,
                                     0,
                                     v19,
                                     0,
                                     (__int64)&UnicodeString,
                                     0,
                                     0,
                                     0);
      if ( FileOrHeaderHashInCatalogs >= 0 )
        break;
      if ( (unsigned __int8)++v13 >= 2u )
        goto LABEL_8;
      AcceptedRootKeys = v23;
    }
    SourceString = &UnicodeString;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(CurrentSiloState + 24), 1u);
  CurrentServerSilo = PsGetCurrentServerSilo();
  v16 = PsAttachSiloToCurrentThread(CurrentServerSilo);
  KeStackAttachProcess(g_CiSystemProcess, &ApcState);
  LOBYTE(v17) = 1;
  FileOrHeaderHashInCatalogs = I_ReloadCatalog(a1, v17, 0, 0, 0, SourceString, 0, 0, 0, 0, 0, (__int64)&v20);
  KeUnstackDetachProcess(&ApcState);
  PsDetachSiloFromCurrentThread(v16);
  ExReleaseResourceLite((PERESOURCE)(CurrentSiloState + 24));
  KeLeaveCriticalRegion();
LABEL_8:
  if ( UnicodeString.Buffer != nullptr )
    RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)FileOrHeaderHashInCatalogs;
}


// ==================== 0x18005938c: CiRemoveDynamicCatalogs ====================
__int64 __fastcall CiRemoveDynamicCatalogs(__int64 a1, ULONG a2)
{
  HRESULT v4; // edi
  __int64 *i; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rcx
  __int64 **v8; // rax
  USHORT pusResult[8]; // [rsp+28h] [rbp-30h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  DestinationString = 0;
  if ( a1 == 0 || a2 <= 2 )
    return 3221225476LL;
  KeEnterCriticalRegion();
  CipTryAcquireCatalogStoreLockExclusive();
  if ( (a1 & 1) != 0 )
    ExRaiseDatatypeMisalignment();
  *(_QWORD *)pusResult = 0;
  *(_QWORD *)&pusResult[4] = a1;
  v4 = ULongToUShort(a2, &pusResult[1]);
  if ( v4 >= 0 )
  {
    pusResult[0] = *(_WORD *)(*(_QWORD *)&pusResult[4] + 2 * ((unsigned __int64)pusResult[1] >> 1) - 2) == 92
                 ? pusResult[1] - 2
                 : pusResult[1];
    v4 = RtlUnicodeStringValidateEx((PCUNICODE_STRING)pusResult, 0);
    if ( v4 >= 0 )
    {
      for ( i = (__int64 *)qword_1800467C0; i != &qword_1800467C0; i = (__int64 *)*i )
      {
        v6 = i - 3;
        if ( (*(_DWORD *)(i - 3) & 0x10) != 0 && *((_WORD *)v6 + 4) > 0x72u )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v6[2]);
          DestinationString.Length = *((_WORD *)v6 + 4) - 114;
          if ( RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)pusResult, 1u) != 0 )
          {
            v7 = *i;
            v8 = (__int64 **)i[1];
            if ( *(__int64 **)(*i + 8) != i || *v8 != i )
              __fastfail(3u);
            *v8 = (__int64 *)v7;
            *(_QWORD *)(v7 + 8) = v8;
            ExFreePoolWithTag((PVOID)v6[2], 0x72634943u);
            ExFreePoolWithTag(v6, 0x72634943u);
            break;
          }
        }
      }
    }
  }
  ExReleasePushLockExclusiveEx(&g_CatalogStoreListLock, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}


// ==================== 0x180059584: CipCheckSignedFileSignatureButNotAuthenticodeHash ====================
__int64 __fastcall CipCheckSignedFileSignatureButNotAuthenticodeHash(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5)
{
  const __int64 *v6; // rdx
  __int64 result; // rax
  unsigned int v10; // eax
  const void *v11; // rdx
  size_t v12; // r8
  int v13; // [rsp+30h] [rbp-91h] BYREF
  __int64 v14; // [rsp+38h] [rbp-89h] BYREF
  __int64 v15; // [rsp+40h] [rbp-81h]
  _BYTE v16[64]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v17[48]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v18[16]; // [rsp+C0h] [rbp-1h] BYREF
  _BYTE v19[16]; // [rsp+D0h] [rbp+Fh] BYREF
  unsigned int v20; // [rsp+E0h] [rbp+1Fh]
  const void *v21; // [rsp+E8h] [rbp+27h]

  LODWORD(v15) = 0;
  v6 = (const __int64 *)&unk_18002C470;
  v14 = 0;
  if ( (g_CiPolicyState & 0x10000) == 0 )
    v6 = &qword_18002C4F0;
  result = MinCryptVerifySignedFileKMode(a1, v6, a2, v17, a3, 0);
  if ( (int)result >= 0 )
  {
    a5[1] = v20;
    v10 = MinCryptDecodeHashAlgorithmIdentifier(v19);
    v13 = 0;
    *a5 = v10;
    result = HashKGetHashLength(v10, &v13);
    if ( (int)result >= 0 )
    {
      if ( a5[1] != v13 )
        return 3221226536LL;
      if ( a4 != 0 )
      {
        if ( (unsigned __int8)MinAsn1FindPageHashesAttribute(v18, v16) == 0
          || (unsigned int)I_ValidatePageHashesBlob(
                             (unsigned int)v16,
                             *(_QWORD *)a1,
                             *(_DWORD *)(a1 + 8),
                             a5[1],
                             (__int64)&v14) == 0 )
        {
          return 3221226536LL;
        }
        v12 = a5[1];
        v11 = (const void *)(v15 + 4);
      }
      else
      {
        v11 = v21;
        v12 = a5[1];
      }
      memmove(a5 + 2, v11, v12);
      return MinCryptIsFileRevoked(*a5, a5 + 2, a5[1]);
    }
  }
  return result;
}


// ==================== 0x18005b004: CipPrepareDynamicDeveloperSigners ====================
__int64 __fastcall CipPrepareDynamicDeveloperSigners(int *a1, PVOID **a2)
{
  ULONG v2; // r14d
  _DWORD *v3; // rdi
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  NTSTATUS PersistedStateLocation; // ebx
  _WORD *v7; // rax
  __int64 i; // rdx
  ULONG j; // esi
  NTSTATUS v10; // eax
  _DWORD *Pool2; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // rax
  PVOID *v15; // r15
  NTSTATUS v16; // eax
  _DWORD *v17; // rax
  unsigned int v18; // ebx
  char *v19; // r12
  void *v20; // rax
  __int64 v21; // r13
  PVOID *v22; // r14
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h]
  void *KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h]
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  PVOID **v32; // [rsp+78h] [rbp-88h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[528]; // [rsp+B0h] [rbp-50h] BYREF

  v32 = a2;
  v31 = a1;
  memset(v34, 0, 0x20Au);
  v2 = 0;
  v29 = 0;
  KeyHandle = nullptr;
  v30 = 0;
  v3 = nullptr;
  v25 = 0;
  memset(&ObjectAttributes, 0, 44);
  v4 = 0;
  v26 = 0;
  Length = 0;
  v5 = 0;
  v28 = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"CIDeveloperCerts",
                             0,
                             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlockCertificates",
                             0,
                             v34,
                             522,
                             &v29);
  if ( PersistedStateLocation < 0 )
    goto LABEL_52;
  v7 = v34;
  for ( i = 0x7FFF; i != 0; --i )
  {
    if ( *v7 == 0 )
      break;
    ++v7;
  }
  PersistedStateLocation = i == 0 ? 0xC000000D : 0;
  if ( i == 0 )
    goto LABEL_52;
  *((_QWORD *)&v30 + 1) = v34;
  LOWORD(v30) = 2 * (0x7FFF - i);
  WORD1(v30) = v30 + 2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v30;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
  {
    PersistedStateLocation = 0;
    goto LABEL_52;
  }
  for ( j = 0; ; ++j )
  {
    v10 = ZwEnumerateValueKey(KeyHandle, j, KeyValueFullInformation, v3, Length, &Length);
    PersistedStateLocation = v10;
    if ( v10 >= 0 )
      goto LABEL_17;
    if ( v10 == -2147483622 )
      break;
    if ( v10 != -1073741789 && v10 != -2147483643 )
      goto LABEL_52;
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0x63734943u);
    Pool2 = (_DWORD *)ExAllocatePool2(258, Length, 1668499779);
    v3 = Pool2;
    if ( Pool2 == nullptr )
    {
      PersistedStateLocation = -1073741670;
      goto LABEL_52;
    }
    PersistedStateLocation = ZwEnumerateValueKey(KeyHandle, j, KeyValueFullInformation, Pool2, Length, &Length);
    if ( PersistedStateLocation < 0 )
      goto LABEL_52;
LABEL_17:
    if ( v3[1] == 3 && v3[4] != 0 )
    {
      v12 = (unsigned int)v3[3];
      if ( (_DWORD)v12 != 0 && (int)SIPolicyHashSizeToAlgorithm(v12, &v25) >= 0 )
        v26 = ++v4;
    }
  }
  v13 = v4;
  v14 = 112LL * v4;
  if ( v14 > 0xFFFFFFFF )
  {
    PersistedStateLocation = -1073741675;
    goto LABEL_52;
  }
  v15 = (PVOID *)ExAllocatePool2(256, (unsigned int)v14, 1668499779);
  if ( v15 == nullptr )
  {
    PersistedStateLocation = -1073741801;
    goto LABEL_52;
  }
  while ( 2 )
  {
    v16 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueFullInformation, v3, Length, &Length);
    PersistedStateLocation = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -2147483622 )
      {
        PersistedStateLocation = 0;
        *v31 = v26;
        *v32 = v15;
        goto LABEL_52;
      }
      if ( v16 != -1073741789 && v16 != -2147483643 )
        goto LABEL_45;
      if ( v3 != nullptr )
        ExFreePoolWithTag(v3, 0x63734943u);
      v17 = (_DWORD *)ExAllocatePool2(258, Length, 1668499779);
      v3 = v17;
      if ( v17 == nullptr )
      {
        PersistedStateLocation = -1073741670;
        goto LABEL_45;
      }
      PersistedStateLocation = ZwEnumerateValueKey(KeyHandle, v2, KeyValueFullInformation, v17, Length, &Length);
      if ( PersistedStateLocation < 0 )
        goto LABEL_45;
    }
    if ( v3[1] != 3
      || v3[4] == 0
      || (v18 = v3[3]) == 0
      || (v19 = (char *)v3 + (unsigned int)v3[2], (int)SIPolicyHashSizeToAlgorithm(v18, &v25) < 0) )
    {
LABEL_41:
      ++v2;
      continue;
    }
    break;
  }
  v20 = (void *)ExAllocatePool2(256, v18, 1668499779);
  v21 = 14LL * v5;
  v15[v21 + 2] = v20;
  if ( v20 != nullptr )
  {
    memmove(v20, v19, v18);
    HIDWORD(v15[v21]) = v25;
    LODWORD(v15[v21 + 1]) = v18;
    v5 = ++v28;
    goto LABEL_41;
  }
  PersistedStateLocation = -1073741801;
LABEL_45:
  if ( v26 != 0 )
  {
    v22 = v15 + 2;
    do
    {
      if ( *v22 != nullptr )
        ExFreePoolWithTag(*v22, 0x63734943u);
      v22 += 14;
      --v13;
    }
    while ( v13 != 0 );
  }
  ExFreePoolWithTag(v15, 0x63734943u);
LABEL_52:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0x63734943u);
  return (unsigned int)PersistedStateLocation;
}


// ==================== 0x18005ba98: CipGetExpectedPolicyID ====================
NTSTATUS __fastcall CipGetExpectedPolicyID(unsigned __int16 *a1, GUID *a2)
{
  unsigned __int16 v2; // bx
  __int64 v3; // rdi
  unsigned __int16 v5; // r8
  __int16 v7; // r11
  __int16 v8; // cx
  unsigned __int16 v9; // r8
  __int64 v10; // rax
  __int16 v11; // r11
  USHORT v12; // r9
  UNICODE_STRING String2; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-10h] BYREF

  v2 = *a1;
  v3 = *((_QWORD *)a1 + 1);
  *(_QWORD *)&String2.Length = 655368;
  String2.Buffer = L".CIP";
  v5 = v2 >> 1;
  v7 = -1;
  String1 = 0;
  GuidString = 0;
  while ( 1 )
  {
    v8 = *(_WORD *)(v3 + 2LL * v5);
    if ( v8 == 92 || v8 == 47 )
      break;
    if ( v8 == 46 && v7 == -1 )
      v7 = v5;
    --v5;
  }
  v9 = v5 + 1;
  v10 = v7;
  v11 = 2 * v7;
  v12 = a1[1] - v11;
  String1.Length = v2 - v11;
  String1.MaximumLength = v12;
  String1.Buffer = (PWSTR)(v3 + 2 * v10);
  GuidString.Length = v11 - 2 * v9;
  GuidString.MaximumLength = GuidString.Length;
  GuidString.Buffer = (PWSTR)(v3 + 2LL * v9);
  if ( RtlEqualUnicodeString(&String1, &String2, 1u) != 0 )
    return RtlGUIDFromString(&GuidString, a2);
  else
    return -1073741811;
}


// ==================== 0x18005bce0: CipValidateEndpointSecPolicyFile ====================
__int64 __fastcall CipValidateEndpointSecPolicyFile(struct _UNICODE_STRING *a1, __int64 a2, _BYTE *a3, GUID *a4)
{
  int v4; // r14d
  __int64 v5; // rdi
  PVOID v6; // rsi
  NTSTATUS ExpectedPolicyID; // ebx
  NTSTATUS FileAtPath; // eax
  NTSTATUS v12; // eax
  ULONG Length; // ebx
  int v14; // edx
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v18; // eax
  char v20; // [rsp+38h] [rbp-C8h]
  char v21; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[7]; // [rsp+71h] [rbp-8Fh] BYREF
  void *FileHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  PVOID Buffer[2]; // [rsp+90h] [rbp-70h] BYREF
  PVOID Object; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK v31; // [rsp+F0h] [rbp-10h] BYREF
  __int128 FileInformation; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+110h] [rbp+10h]

  *(_QWORD *)&ObjectAttributes.Length = 48;
  v4 = (int)a1;
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.RootDirectory = nullptr;
  v5 = 0;
  FileHandle = nullptr;
  v6 = nullptr;
  v25 = 0;
  v24 = 0;
  v22[0] = 0;
  v21 = 0;
  v28 = 0;
  *a3 = 0;
  v33 = 0;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  FileInformation = 0;
  v31 = 0;
  *(_OWORD *)Buffer = 0;
  ExpectedPolicyID = CipGetExpectedPolicyID(&a1->Length, a4);
  if ( ExpectedPolicyID >= 0 )
  {
    if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      FileAtPath = CiReadFileAtPath(v4, 24, -1, (unsigned int)&Buffer[1], (__int64)Buffer);
    }
    else
    {
      ExpectedPolicyID = ZwOpenFile(&FileHandle, 0x80000000, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
      if ( ExpectedPolicyID < 0 )
        goto LABEL_21;
      Object = nullptr;
      v12 = ObReferenceObjectByHandle(FileHandle, 1u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, nullptr);
      v6 = Object;
      ExpectedPolicyID = v12;
      if ( v12 < 0 )
        goto LABEL_21;
      if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 48LL) & 0x100) == 0 )
      {
        ExpectedPolicyID = -1073741811;
        goto LABEL_21;
      }
      ExpectedPolicyID = ZwQueryInformationFile(
                           FileHandle,
                           &IoStatusBlock,
                           &FileInformation,
                           0x18u,
                           FileStandardInformation);
      if ( ExpectedPolicyID < 0 )
        goto LABEL_21;
      Length = DWORD2(FileInformation);
      if ( *((__int64 *)&FileInformation + 1) > 0xFFFFFFFFLL )
      {
        ExpectedPolicyID = -2147483643;
        goto LABEL_21;
      }
      LODWORD(Buffer[0]) = DWORD2(FileInformation);
      Buffer[1] = (PVOID)ExAllocatePool2(257, DWORD2(FileInformation), 1668499779);
      if ( Buffer[1] == nullptr )
      {
        ExpectedPolicyID = -1073741801;
        goto LABEL_21;
      }
      FileAtPath = ZwReadFile(FileHandle, nullptr, nullptr, nullptr, &v31, Buffer[1], Length, nullptr, nullptr);
    }
    ExpectedPolicyID = FileAtPath;
    if ( FileAtPath >= 0 )
    {
      ExpectedPolicyID = SIPolicyCloneActiveState(&v24);
      if ( ExpectedPolicyID >= 0 )
      {
        ExpectedPolicyID = SIPolicyIsSignedPolicyRequired(v24, v14, (_DWORD)a4, (unsigned int)&v21, (__int64)&v28);
        if ( ExpectedPolicyID >= 0 )
        {
          LOBYTE(v16) = v21;
          LOBYTE(v17) = 1;
          v18 = SIPolicyParsePolicyData(v24, v15, v16, v17, 1, v28, (__int64)a4, v20, (__int64)Buffer, 0, (__int64)v22);
          v5 = v25;
          ExpectedPolicyID = v18;
          if ( v18 >= 0 )
          {
            if ( v25 != 0 )
              ExpectedPolicyID = SIPolicyIsValidEsSiPolicySupplemental(v25, a2, a3);
            else
              ExpectedPolicyID = -1058471934;
          }
        }
      }
    }
  }
LABEL_21:
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() == 0
    && v6 != nullptr )
  {
    ObfDereferenceObject(v6);
  }
  SIPolicyReleaseState(&v24);
  if ( Buffer[1] != nullptr )
    ExFreePoolWithTag(Buffer[1], 0x63734943u);
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() == 0
    && FileHandle != nullptr )
  {
    ZwClose(FileHandle);
    FileHandle = nullptr;
  }
  if ( v5 != 0 )
    SIPolicyUninitialize(v5);
  return (unsigned int)ExpectedPolicyID;
}


// ==================== 0x18005c6cc: CiValidateFileAsImageTypeLocked ====================
__int64 __fastcall CiValidateFileAsImageTypeLocked(unsigned int a1, __int64 a2, int a3)
{
  int v4; // r15d
  unsigned int v6; // esi
  bool v7; // r10
  _QWORD *v8; // rbx
  int v9; // r11d
  int v10; // ebx
  int v11; // r9d
  __int128 v13; // [rsp+80h] [rbp+7h]
  __int128 v14; // [rsp+90h] [rbp+17h]
  __int128 v15; // [rsp+A0h] [rbp+27h]

  v4 = a2;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( a1 >= 4 )
  {
    v10 = -1073741585;
  }
  else
  {
    if ( a1 <= 1 )
    {
      v11 = 1;
    }
    else
    {
      if ( a1 == 2 )
      {
        v6 = g_NumberOfSiPolicies;
        v7 = (g_CiDeveloperMode & 0x400) != 0;
        if ( g_NumberOfSiPolicies == 0 )
        {
LABEL_8:
          v10 = -1058471934;
          goto LABEL_15;
        }
        v8 = g_SiPolicyHandles;
        while ( 1 )
        {
          LOBYTE(a2) = v7;
          if ( (unsigned __int8)SIPolicyIsPolicyPlatformSecured(*v8, a2) != 0 )
            break;
          ++v8;
          if ( v9 + 1 >= v6 )
            goto LABEL_8;
        }
      }
      v11 = 32;
    }
    v10 = CipValidateDataMappedFile(v4, a3, a3, v11);
    if ( v10 >= 0 && a1 == 0 )
      v10 = -1073740760;
  }
LABEL_15:
  if ( (_DWORD)v13 != 0 )
    I_MincryptFreeChainInfo(v14);
  return (unsigned int)v10;
}


// ==================== 0x18005c800: CiValidateImageHeader ====================
__int64 __fastcall CiValidateImageHeader(
        struct _FILE_OBJECT *a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int *a6,
        unsigned __int8 *a7,
        __int64 a8,
        __int64 a9,
        size_t a10,
        _QWORD *a11,
        char a12,
        char a13,
        _BYTE *a14,
        int *a15,
        __int64 a16,
        __int64 a17)
{
  _BYTE *v18; // r15
  unsigned int v19; // ebx
  __int64 v20; // r14
  unsigned int ActionsForImage; // edi
  _DWORD *v22; // r12
  unsigned int v23; // r15d
  UNICODE_STRING *p_FileName; // rcx
  char v25; // si
  __int64 v26; // r9
  int IsTrustedLaunch; // esi
  int v28; // r13d
  struct _FILE_OBJECT *v29; // rbx
  char *v30; // r12
  _QWORD *v31; // rdi
  int fixed; // eax
  char v33; // bl
  char v34; // si
  bool v35; // zf
  int *v36; // rax
  __int64 v37; // r9
  char v38; // si
  int ActionsForImageWithToken; // eax
  int *v40; // rax
  char v41; // r13
  int v42; // r14d
  int v43; // ecx
  int v44; // r8d
  int v45; // ecx
  struct _FILE_OBJECT *v46; // r12
  struct _FILE_OBJECT *v47; // rsi
  char v48; // r8
  int v49; // ecx
  int *v50; // rcx
  int v51; // eax
  char v52; // bl
  __int64 v53; // r12
  int ValidationContext; // eax
  int v55; // eax
  int v56; // r13d
  PVOID v57; // rcx
  int v58; // edx
  char v59; // r12
  int v60; // r12d
  size_t v61; // r8
  int v62; // ecx
  int v63; // eax
  __int64 (__fastcall **v64)(); // rcx
  char v65; // r13
  int v66; // ecx
  int v67; // eax
  bool v68; // zf
  const void *v69; // rdx
  int v70; // ecx
  unsigned int v71; // ebx
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // r11
  __int64 v75; // r8
  int *v76; // r8
  __int64 v77; // r13
  char v78; // cl
  int v79; // r9d
  size_t v80; // rax
  __int64 v81; // rax
  __int64 v82; // r9
  int v83; // ecx
  int v84; // ecx
  _DWORD *v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 (__fastcall *v88)(_QWORD); // rax
  int v90; // [rsp+20h] [rbp-E0h]
  int v91; // [rsp+20h] [rbp-E0h]
  PVOID BaseAddress; // [rsp+28h] [rbp-D8h]
  int BaseAddressa; // [rsp+28h] [rbp-D8h]
  ULONGLONG Size; // [rsp+30h] [rbp-D0h]
  ULONGLONG Sizeb; // [rsp+30h] [rbp-D0h]
  ULONGLONG Sizea; // [rsp+30h] [rbp-D0h]
  int v97; // [rsp+38h] [rbp-C8h]
  int v98; // [rsp+38h] [rbp-C8h]
  int v99; // [rsp+40h] [rbp-C0h]
  int v100; // [rsp+48h] [rbp-B8h]
  __int64 v101; // [rsp+50h] [rbp-B0h]
  __int64 v102; // [rsp+58h] [rbp-A8h]
  __int16 v103; // [rsp+60h] [rbp-A0h]
  int v104; // [rsp+68h] [rbp-98h]
  __int64 v105; // [rsp+70h] [rbp-90h]
  int v106; // [rsp+84h] [rbp-7Ch]
  char *v108; // [rsp+90h] [rbp-70h]
  char v109[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v110; // [rsp+A0h] [rbp-60h]
  char v111; // [rsp+A8h] [rbp-58h] BYREF
  char v112; // [rsp+A9h] [rbp-57h]
  char v113; // [rsp+AAh] [rbp-56h] BYREF
  char v114; // [rsp+ABh] [rbp-55h] BYREF
  char v115; // [rsp+ACh] [rbp-54h]
  char v116; // [rsp+ADh] [rbp-53h]
  ULONGLONG v117; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v118; // [rsp+B8h] [rbp-48h] BYREF
  size_t v119; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v120; // [rsp+C8h] [rbp-38h]
  int v121; // [rsp+CCh] [rbp-34h]
  int *v122; // [rsp+D0h] [rbp-30h]
  PVOID v123; // [rsp+D8h] [rbp-28h]
  int v124[2]; // [rsp+E0h] [rbp-20h]
  int v125; // [rsp+E8h] [rbp-18h] BYREF
  int v126; // [rsp+ECh] [rbp-14h] BYREF
  int v127[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v128; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v129; // [rsp+FCh] [rbp-4h] BYREF
  __int64 v130; // [rsp+100h] [rbp+0h]
  int v131; // [rsp+108h] [rbp+8h] BYREF
  _BYTE *v132; // [rsp+110h] [rbp+10h]
  int *v133; // [rsp+118h] [rbp+18h]
  __int64 v134; // [rsp+120h] [rbp+20h]
  __int64 v135; // [rsp+128h] [rbp+28h]
  __int64 QuadPart; // [rsp+130h] [rbp+30h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+138h] [rbp+38h] BYREF
  __int64 v138; // [rsp+148h] [rbp+48h]
  __int64 v139; // [rsp+150h] [rbp+50h]
  LARGE_INTEGER PerformanceCounter; // [rsp+158h] [rbp+58h]
  _DWORD *v141; // [rsp+160h] [rbp+60h]
  __int64 v142; // [rsp+168h] [rbp+68h]
  GUID ActivityId; // [rsp+170h] [rbp+70h] BYREF
  __int128 v144; // [rsp+180h] [rbp+80h] BYREF

  v18 = a14;
  v123 = a2;
  v110 = a8;
  v122 = a15;
  v138 = a16;
  v130 = a9;
  v19 = *a7;
  v135 = a17;
  v20 = 0;
  v132 = a7;
  *(_QWORD *)v124 = a11;
  ActionsForImage = 0;
  v141 = (_DWORD *)*a11;
  v22 = v141;
  *(_QWORD *)v127 = 0;
  v112 = 0;
  v113 = 0;
  v131 = 0;
  v111 = 0;
  v109[0] = 0;
  v119 = 0;
  v121 = 0;
  v128 = 0;
  v125 = 0;
  v126 = 0;
  v134 = 0;
  v118 = 0;
  v139 = a4;
  v117 = a3;
  v133 = a6;
  v108 = a14;
  v144 = 0;
  v106 = -1073740760;
  ActivityId = 0;
  v120 = v19 >> 2;
  DestinationString = 0;
  v129 = v19 >> 2;
  EtwActivityIdControl(3u, &ActivityId);
  v142 = IoSetActivityIdThread(&ActivityId);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  *v18 = 1;
  CiInitializePhase2();
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&g_CipPolicyLock, 0);
  v23 = a10;
  p_FileName = &a1->FileName;
  v25 = a12;
  LOBYTE(v26) = a12;
  CiLogFileRequestedValidationEvent(p_FileName, v110, (unsigned int)a10, v26, &CiValidateImageHeaderStart);
  if ( (v22 == nullptr || (*v22 & 8) != 0) && (v19 & 3) == 0 )
  {
    ExReleasePushLockSharedEx(&g_CipPolicyLock, 0);
    KeLeaveCriticalRegion();
    IsTrustedLaunch = XciValidateImageHeader(
                        a1,
                        v123,
                        (unsigned int)v117,
                        v110,
                        v23,
                        *(_QWORD *)v124,
                        v25,
                        v108,
                        v122,
                        v138,
                        v135);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&g_CipPolicyLock, 0);
    if ( v22 != nullptr )
    {
LABEL_9:
      v28 = v106;
      LODWORD(v29) = (_DWORD)a1;
LABEL_10:
      v30 = v108;
      goto LABEL_11;
    }
    v22 = **(_DWORD ***)v124;
    if ( IsTrustedLaunch != -1073700607 && IsTrustedLaunch != -1073741637 )
    {
      if ( v22 != nullptr )
      {
        *v22 |= 8u;
        goto LABEL_9;
      }
      LODWORD(v29) = (_DWORD)a1;
      v30 = v108;
      if ( IsTrustedLaunch == -1073741789 )
        *a6 = 2;
      goto LABEL_21;
    }
    LOBYTE(v19) = v19 & 0xFC | 1;
    *v132 = v19;
  }
  fixed = CipFixImageType(
            (_DWORD)v123,
            (unsigned int)&v131,
            (unsigned int)&a10,
            (unsigned int)&v111,
            (__int64)&v125,
            (__int64)&v126);
  v23 = a10;
  IsTrustedLaunch = fixed;
  if ( fixed < 0 )
    goto LABEL_9;
  v116 = 4;
  v115 = v111;
  if ( v111 != 0 && ((a10 & 8) != 0 || (a10 & 0xE41FFF97) == 0 && (PsGetProcessProtection(v110) & 7) == 1) )
  {
    v33 = 1;
LABEL_211:
    v41 = a12;
    goto LABEL_212;
  }
  v34 = a12;
  if ( (v23 & 0xE41FFF87) == 0 )
  {
    if ( a12 != 0 )
    {
      if ( a12 != 2 && a12 != 9 )
        goto LABEL_39;
      v35 = (*((unsigned __int8 (**)(void))&xmmword_180047690 + 1))() == 0;
    }
    else
    {
      if ( (*((unsigned __int8 (**)(void))&xmmword_180047690 + 1))() == 2 )
      {
        v34 = 2;
        a12 = 2;
        goto LABEL_39;
      }
      if ( (*((unsigned __int8 (**)(void))&xmmword_180047690 + 1))() != 0 )
        goto LABEL_39;
      v35 = (v23 & 0x2000000) == 0;
    }
    if ( v35 )
    {
      v30 = v108;
      v36 = v122;
      *v108 = 0;
      *v36 = 0;
LABEL_36:
      LODWORD(v29) = (_DWORD)a1;
      IsTrustedLaunch = 0;
LABEL_21:
      v28 = v106;
      goto LABEL_11;
    }
  }
LABEL_39:
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0
    || (unsigned int)Feature_TrustedLaunchSysAppsOSCatalog__private_IsEnabledDeviceUsageNoInline() != 0
    || (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    ActionsForImageWithToken = CiGetActionsForImageWithToken(v110, v130, (_DWORD)a1, v23, v34, (__int64)&v117 + 4);
    ActionsForImage = HIDWORD(v117);
    IsTrustedLaunch = ActionsForImageWithToken;
    if ( ActionsForImageWithToken < 0 )
      goto LABEL_9;
    v38 = a12;
  }
  else
  {
    v114 = 0;
    IsTrustedLaunch = CipIsTrustedLaunch(v130, v23, &v114, 0);
    if ( IsTrustedLaunch < 0 )
      goto LABEL_9;
    if ( v114 != 0 )
    {
      IsTrustedLaunch = CipGetTrustedLaunchPackage(v130, &DestinationString);
      if ( IsTrustedLaunch < 0 )
        goto LABEL_9;
    }
    v38 = a12;
    LOBYTE(v37) = DestinationString.Buffer != nullptr;
    LOBYTE(v90) = a12;
    ActionsForImage = CiGetActionsForImage(v110, a1, v23, v37, v90);
    HIDWORD(v117) = ActionsForImage;
  }
  if ( (v19 & 3) != 0 && (v19 & 3) != 1 )
  {
    if ( (v19 & 3) == 2 )
    {
LABEL_55:
      ActionsForImage &= ~1u;
      HIDWORD(v117) = ActionsForImage;
      goto LABEL_56;
    }
    if ( (v19 & 3) == 3 )
    {
      ActionsForImage &= 0xFFFFFFDB;
      goto LABEL_55;
    }
  }
LABEL_56:
  if ( (v23 & 0xE41FFF87) == 0 && (unsigned __int8)CipIsFileInUMCIExclusionPaths(a1) != 0 )
  {
    v30 = v108;
    v40 = v122;
    *v108 = v38;
    *v40 = 0;
    goto LABEL_36;
  }
  v41 = a12;
  if ( (ActionsForImage & 1) != 0 )
  {
    v42 = v110;
    IsTrustedLaunch = CipValidateFileInCache(
                        (_DWORD)a1,
                        v110,
                        v130,
                        a12,
                        a13,
                        (__int64)v127,
                        (__int64)&v129,
                        (__int64)v108,
                        (__int64)&v128);
    v121 = v128;
    if ( IsTrustedLaunch >= 0 )
    {
      if ( (ActionsForImage & 0x10) == 0
        || (v43 = *((_DWORD *)g_CipWhichLevelComparisons + 12), !_bittest(&v43, *v108 & 0xF)) )
      {
        if ( (v128 & 0x10) == 0 )
        {
          if ( (unsigned int)PsIsProtectedProcess(v110) == 0
            || (v121 & 0x40) != 0
            || (v23 & 0x10) != 0
            || (unsigned int)PsIsProtectedProcess(v110) != 0
            && (v45 = *((_DWORD *)g_CipWhichLevelComparisons + 12), !_bittest(&v45, *v108 & 0xF)) )
          {
            v46 = a1;
            *v122 = (v121 & 0x40) != 0 ? 7 : 2;
            if ( (g_CiDeveloperMode & 0x10000) != 0 )
            {
              LOBYTE(v44) = v41;
              LODWORD(Size) = v117;
              CiAuditImageForHvci(0, v23, v44, v42, a1, v123, Size, v125, v126);
            }
            v20 = *(_QWORD *)v127;
            v33 = 0;
LABEL_213:
            if ( v115 != 0 && ((IsTrustedLaunch + 1073741793) & 0xFFFFFFFB) != 0 )
            {
              LOBYTE(v90) = v33;
              CipReportSharedSectionFailure(v110, v46, v23, (unsigned int)IsTrustedLaunch, v90);
              if ( v33 != 0 )
              {
                IsTrustedLaunch = -1073741701;
                goto LABEL_9;
              }
            }
            if ( v20 == 0 )
              goto LABEL_9;
            if ( (v23 & 0x20000015) != 0 || (PsGetProcessProtection(v110) & 8) == 0 )
              goto LABEL_235;
            if ( IsTrustedLaunch < 0 )
            {
              if ( IsTrustedLaunch != -1073740760
                && IsTrustedLaunch != -1073740285
                && IsTrustedLaunch != -1058471934
                && (unsigned int)(IsTrustedLaunch + 1058471929) > 6
                && IsTrustedLaunch != -1073741554
                && IsTrustedLaunch != -1073740283
                && IsTrustedLaunch != -1058340861
                && IsTrustedLaunch != -1073741701 )
              {
LABEL_232:
                v41 = (*((__int64 (**)(void))&xmmword_180047690 + 1))();
                if ( v41 == 0 && (v23 & 0xE41FFF87) == 0 )
                {
                  v30 = v108;
                  *v108 = 0;
                  *v122 = 0;
                  goto LABEL_36;
                }
LABEL_235:
                if ( IsTrustedLaunch >= 0 )
                {
                  if ( (v23 & 0xE41FFF87) != 0 )
                  {
LABEL_243:
                    if ( (v23 & 0x20000000) == 0 )
                    {
                      if ( IsTrustedLaunch >= 0 )
                        goto LABEL_269;
                      if ( IsTrustedLaunch == -1073740760
                        || IsTrustedLaunch == -1073740285
                        || IsTrustedLaunch == -1058471934
                        || (unsigned int)(IsTrustedLaunch + 1058471929) <= 6
                        || IsTrustedLaunch == -1073741554
                        || IsTrustedLaunch == -1073740283
                        || IsTrustedLaunch == -1058340861 )
                      {
                        LODWORD(BaseAddress) = IsTrustedLaunch;
                        IsTrustedLaunch = CipReportAndReprieveDriverAndProtectedImageFailure(
                                            v20,
                                            v110,
                                            (_DWORD)v46,
                                            v23,
                                            v41,
                                            (__int64)BaseAddress);
                        if ( IsTrustedLaunch >= 0 )
                          goto LABEL_253;
                      }
                      goto LABEL_268;
                    }
LABEL_254:
                    if ( IsTrustedLaunch < 0 )
                    {
                      if ( IsTrustedLaunch != -1073740760
                        && IsTrustedLaunch != -1073740285
                        && IsTrustedLaunch != -1058471934
                        && (unsigned int)(IsTrustedLaunch + 1058471929) > 6
                        && IsTrustedLaunch != -1073741554
                        && IsTrustedLaunch != -1073740283
                        && IsTrustedLaunch != -1058340861
                        && IsTrustedLaunch != -1073741701 )
                      {
                        goto LABEL_268;
                      }
                    }
                    else
                    {
                      v84 = *((_DWORD *)g_CipWhichLevelComparisons + (v41 & 0xF));
                      if ( _bittest(&v84, *v108 & 0xF) )
                        goto LABEL_269;
                    }
                    v113 = 0;
                    v109[0] = 1;
                    LOBYTE(Size) = *v108;
                    LOBYTE(BaseAddress) = v41;
                    IsTrustedLaunch = CipReportAndReprieveUMCIFailure(
                                        v20,
                                        v110,
                                        v130,
                                        v46,
                                        v23,
                                        (_DWORD)BaseAddress,
                                        Size,
                                        IsTrustedLaunch,
                                        &v113,
                                        v109);
                    if ( IsTrustedLaunch >= 0 )
                    {
                      if ( v113 != 0 )
                      {
                        *v108 = v109[0];
LABEL_253:
                        *v122 = 0;
                      }
LABEL_269:
                      if ( (*(_DWORD *)(v20 + 2392) & 2) != 0 )
                      {
                        QuadPart = KeQueryPerformanceCounter(nullptr).QuadPart;
                        if ( (unsigned __int8)v41 >= 2u || *(_DWORD *)(v20 + 2368) != 0 )
                          v116 = v41;
                        CipProcessSIPolicyLogs(v20, (__int64)&QuadPart, v116, *v108, (__int64)v123, v117);
                        if ( (*(_DWORD *)(v20 + 2392) & 1) == 0
                          && *(__int64 (__fastcall ***)())(v20 + 2792) != &off_18002D240 )
                        {
                          CiInstrumentVbsPolicyFailure(v20);
                        }
                      }
                      goto LABEL_9;
                    }
LABEL_268:
                    CiBlackboxValidateImageHeaderFailure(v20, v110, (_DWORD)v46, v23, v41, IsTrustedLaunch);
                    goto LABEL_269;
                  }
                  if ( (*((_DWORD *)g_CipWhichLevelComparisons + (v41 & 0xF)) & 4) != 0
                    && (g_CiPolicyState & 0x4000) != 0
                    && ((unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() == 0
                     || (*(_DWORD *)(v20 + 2392) & 0x100000) != 0) )
                  {
                    LOBYTE(v90) = v41;
                    CiQueryProcessNameAndInstrumentSmartAppControlDecision(v20, v46, v110, v23, v90, IsTrustedLaunch);
                  }
                }
                if ( (v23 & 0xE41FFF87) == 0 )
                  goto LABEL_254;
                goto LABEL_243;
              }
            }
            else
            {
              v83 = *((_DWORD *)g_CipWhichLevelComparisons + (v41 & 0xF));
              if ( _bittest(&v83, *v108 & 0xF) )
                goto LABEL_232;
            }
            LOBYTE(v82) = v41;
            LOBYTE(v90) = *v108;
            CipReportPPLAuditFailure(v20, v110, v46, v82, v90, IsTrustedLaunch);
            goto LABEL_232;
          }
        }
      }
    }
    v20 = *(_QWORD *)v127;
    v120 = v129;
    LOBYTE(v19) = v19 & 3 | (4 * v129);
    *v132 = v19;
    if ( v20 != 0 && IsTrustedLaunch == -1073741267 )
    {
      ActionsForImage = ActionsForImage & 0xFFFFFEFF | *(_DWORD *)(v20 + 2808) & 0x100;
      HIDWORD(v117) = ActionsForImage;
    }
  }
  if ( (ActionsForImage & 0x40) != 0
    && v22 != nullptr
    && (v23 & 0xE41FFF87) == 0
    && (*v22 & 0x10) != 0
    && (g_CiPolicyState & 0x40) == 0 )
  {
    v47 = a1;
    if ( (g_CiPolicyState & 0x80u) == 0 )
    {
      v48 = ((__int64 (__fastcall *)(struct _FILE_OBJECT *))xmmword_180047690)(a1);
      v109[0] = v48;
      v49 = *((_DWORD *)g_CipWhichLevelComparisons + (v41 & 0xF));
      if ( _bittest(&v49, v48 & 0xF) )
      {
        v50 = v122;
        *v108 = v48;
        *v50 = 7;
        goto LABEL_83;
      }
    }
  }
  else
  {
    v47 = a1;
  }
  v51 = CipMapEntireImage(v23, ActionsForImage);
  if ( v51 > *v133 )
  {
    *v133 = v51;
    if ( (ActionsForImage & 0x100) != 0 )
    {
LABEL_89:
      IsTrustedLaunch = -1073741789;
      goto LABEL_9;
    }
    goto LABEL_87;
  }
  if ( v20 != 0 )
  {
    v53 = v130;
  }
  else
  {
    Sizeb = (ULONGLONG)v22;
    v53 = v130;
    ValidationContext = CipAllocateValidationContext(v23, ActionsForImage, v47, v123, v117, v130, Sizeb, v110, v127);
    v20 = *(_QWORD *)v127;
    IsTrustedLaunch = ValidationContext;
    if ( ValidationContext < 0 )
      goto LABEL_9;
  }
  v55 = v126;
  v56 = v125;
  *(_DWORD *)(v20 + 2808) = ActionsForImage;
  *(_DWORD *)(v20 + 2784) = v56;
  *(_DWORD *)(v20 + 2788) = v55;
  *(_DWORD *)(v20 + 3080) = v120;
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( (ActionsForImage & 0x20000) != 0 )
    {
      IsTrustedLaunch = CipGetTrustedLaunchPackage(v53, v20 + 3184);
      if ( IsTrustedLaunch < 0 )
        goto LABEL_9;
    }
    if ( (ActionsForImage & 0x40000) != 0 )
    {
      IsTrustedLaunch = CiInitializeTrustedLaunchPolicyState();
      if ( IsTrustedLaunch < 0 )
        goto LABEL_9;
    }
  }
  else if ( DestinationString.Buffer != nullptr )
  {
    *(struct _UNICODE_STRING *)(v20 + 3184) = DestinationString;
    RtlInitUnicodeString(&DestinationString, nullptr);
  }
  if ( (unsigned int)Feature_TrustedLaunchSysAppsOSCatalog__private_IsEnabledDeviceUsageNoInline() != 0
    && (*(_DWORD *)(v20 + 2808) & 0xA0000) == 0xA0000 )
  {
    *(_DWORD *)(v20 + 2712) = 32780;
  }
  v57 = v123;
  v58 = v117;
  if ( *v133 >= 1 )
  {
    if ( *v133 == 2 )
    {
      *(_QWORD *)(v20 + 3088) = v123;
      *(_DWORD *)(v20 + 3096) = v58;
    }
    else
    {
      *(_QWORD *)(v20 + 3088) = v139;
      *(_DWORD *)(v20 + 3096) = a5;
    }
  }
  v59 = a13;
  if ( (ActionsForImage & 0x100) != 0 )
  {
    v106 = CipValidateImageHash(
             (unsigned int)&CipValidateFileHash,
             v20,
             (_DWORD)a1,
             v110,
             (__int64)v57,
             v58,
             v23,
             a12,
             a13,
             *(__int64 *)v124,
             (__int64)&v119);
    IsTrustedLaunch = v106;
    if ( v106 >= 0 )
    {
      v112 = 1;
LABEL_112:
      v29 = a1;
      goto LABEL_113;
    }
    if ( *(_QWORD *)(v20 + 2792) == 0 )
    {
      LODWORD(v29) = (_DWORD)a1;
LABEL_121:
      v28 = IsTrustedLaunch;
      *(_QWORD *)(v20 + 2792) = &off_18002D240;
      goto LABEL_10;
    }
    ActionsForImage &= ~0x100u;
    HIDWORD(v117) = ActionsForImage;
    *(_DWORD *)(v20 + 2808) = ActionsForImage;
  }
  if ( (ActionsForImage & 4) == 0 )
  {
LABEL_134:
    if ( *v133 < 2 )
    {
      *v133 = 2;
      v52 = v19 | 3;
      goto LABEL_88;
    }
    v29 = a1;
    IsTrustedLaunch = CipValidateImageHash(
                        (unsigned int)&CipValidateFileHash,
                        v20,
                        (_DWORD)a1,
                        v110,
                        (__int64)v123,
                        v117,
                        v23,
                        a12,
                        v59,
                        *(__int64 *)v124,
                        (__int64)&v119);
    if ( IsTrustedLaunch < 0 )
    {
      if ( *(_QWORD *)(v20 + 2792) == 0 )
        goto LABEL_121;
    }
    else
    {
      v112 = 1;
    }
LABEL_113:
    v60 = IsTrustedLaunch;
    if ( (ActionsForImage & 0x40) != 0 )
    {
      if ( IsTrustedLaunch < 0 )
        goto LABEL_187;
      v61 = v119;
      v62 = *((_DWORD *)g_CipWhichLevelComparisons + 12);
      if ( !_bittest(&v62, *(_BYTE *)(v119 + 52) & 0xF) )
      {
LABEL_142:
        if ( (g_CiDeveloperMode & 0x10000) != 0 || (v23 & 5) != 0 && (g_CiDeveloperMode & 0x80u) != 0 )
        {
          v97 = v56;
          v65 = a12;
          LODWORD(Size) = v117;
          LOBYTE(v61) = a12;
          CiAuditImageForHvci(v20, v23, v61, v110, a1, v123, Size, v97, v126);
          v61 = v119;
        }
        else
        {
          v65 = a12;
        }
        *v108 = *(_BYTE *)(v61 + 52);
        if ( (ActionsForImage & 0x40) == 0
          || (v66 = *((_DWORD *)g_CipWhichLevelComparisons + 12), v67 = 7, !_bittest(&v66, *(_BYTE *)(v61 + 52) & 0xF)) )
        {
          v67 = *(_DWORD *)(v61 + 48);
        }
        *v122 = v67;
        *(_DWORD *)(v20 + 2392) ^= ((unsigned __int8)*(_DWORD *)(v20 + 2392)
                                  ^ (unsigned __int8)~(unsigned __int8)(*(_DWORD *)(v61 + 64) >> 2))
                                 & 1;
        if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
          v68 = (*(_DWORD *)(v20 + 2392) & 0x100000) == 0;
        else
          v68 = (*(_BYTE *)(*(_QWORD *)(v20 + 2472) + 112LL) & 2) == 0;
        if ( !v68 )
        {
          v69 = *(const void **)(v119 + 72);
          if ( v69 != nullptr )
            memmove(*(void **)(v20 + 2376), v69, 4LL * (unsigned int)g_NumberOfSiPolicies);
        }
        if ( (v23 & 5) != 0 )
        {
          CiAuditDriverAllow((int)a1);
          if ( (unsigned int)Feature_Servicing_WhqlOnlyContainment__private_IsEnabledDeviceUsageNoInline() != 0 )
            CipProcessPicrootExceptionsPolicyFailures(v20, 0, v20 + 744);
        }
        if ( v112 != 0 )
        {
          v70 = *((_DWORD *)g_CipWhichLevelComparisons + (v65 & 0xF));
          if ( _bittest(&v70, *v108 & 0xF) )
          {
            if ( (*(_DWORD *)(v20 + 2808) & 2) != 0 && (*(_DWORD *)(v119 + 64) & 4) == 0 && (v121 & 0x10) == 0 )
            {
              v71 = v120;
              if ( (ActionsForImage & 0x100) == 0
                || (v120 != 12 || (*(_DWORD *)(v20 + 2392) & 0x400) != 0)
                && (v120 != 33 || CiDoesFilenameHavePerAppPolicyRules((PCUNICODE_STRING)(v20 + 744)) == 0)
                && v71 != 34
                && ((ActionsForImage & 0x100) == 0 || v71 != 39) )
              {
                CipImageValidityPeriod(v20 + 24, &v144);
                v72 = *(_DWORD *)(v20 + 2392);
                if ( (v72 & 0x400) != 0 )
                {
                  v73 = v20 + 2140;
                }
                else
                {
                  if ( (v72 & 0x1000) == 0 )
                    goto LABEL_177;
                  v73 = v20 + 2218;
                }
                v134 = v73;
LABEL_177:
                CipGetValidatedSigningLevels(*v108, v20, v23, v120 == 25, (int)a1, &v118);
                v74 = v20 + 3100;
                if ( *(int *)(v20 + 2128) >= 0 )
                  v74 = 0;
                v75 = *(_QWORD *)(v119 + 16);
                if ( v75 != 0 && *(_DWORD *)(v75 + 48) != 0 )
                {
                  v76 = *(int **)(v75 + 40);
                  v77 = v110;
                  v105 = v74;
                  v104 = *(_DWORD *)(v20 + 2128);
                  v103 = v118;
                  v102 = v134;
                  v101 = v110;
                  v99 = *(_DWORD *)(v20 + 2712);
                  v98 = *(_DWORD *)(v20 + 2716);
                  Sizea = v20 + 2720;
                  BaseAddressa = *v76;
                  v91 = v76[1];
                }
                else
                {
                  v78 = v65;
                  v77 = v110;
                  if ( (*((_DWORD *)g_CipWhichLevelComparisons + (v78 & 0xF)) & 4) == 0 )
                  {
                    v29 = a1;
                    goto LABEL_188;
                  }
                  v105 = v74;
                  v104 = *(_DWORD *)(v20 + 2128);
                  v103 = v118;
                  v102 = v134;
                  v101 = v110;
                  v99 = 0;
                  v98 = 0;
                  Sizea = 0;
                  BaseAddressa = 0;
                  v91 = 0;
                }
                v29 = a1;
                CipSetFileCache(a1, v91, BaseAddressa, Sizea, v98, v99, v100, v101, v102, v103, v104, v105);
LABEL_188:
                if ( (unsigned __int8)XciSupported() == 0 )
                {
                  if ( IsTrustedLaunch < 0 )
                  {
                    v81 = *(unsigned int *)(v20 + 32);
                    if ( (_DWORD)v81 != 0 )
                      v81 = ((_BYTE)v81 - 1) & 3;
                    v80 = v20 + 160 * v81 + 40;
                  }
                  else
                  {
                    v80 = v119;
                  }
                  IsTrustedLaunch = CipCallPeauth((unsigned int)IsTrustedLaunch, v20 + 4, v77, v23, v80, v29);
                }
                v28 = v60;
                if ( (v23 & 0x2800000) != 0 )
                  goto LABEL_10;
                v106 = v60;
                if ( IsTrustedLaunch >= 0
                  || (v106 = v60, IsTrustedLaunch == -1073740285)
                  || (v106 = v60, IsTrustedLaunch == -1073740283)
                  || (g_CiOptions & 4) != 0 && (v106 = v60, (v23 & 0x80000000) != 0)
                  || (g_CiOptions & 2) != 0 && (v106 = v60, (v23 & 1) != 0)
                  || (v106 = v60, (v23 & 0x40000006) != 0)
                  || (g_CiOptions & 2) == 0
                  && (v23 & 1) != 0
                  && (g_CiPolicyState & 1) != 0
                  && (v106 = v60, (*(_DWORD *)(v20 + 2392) & 1) == 0)
                  || (v106 = v60, (v23 & 0x80000001) == 0) )
                {
                  v33 = 0;
                  goto LABEL_211;
                }
                v41 = a12;
                LOBYTE(v79) = a12;
                CipReportSystemOptionsReprieve((_DWORD)v29, v110, v23, v79, IsTrustedLaunch);
                v106 = v60;
                *v122 = 0;
LABEL_83:
                IsTrustedLaunch = 0;
                v33 = 0;
LABEL_212:
                v46 = a1;
                goto LABEL_213;
              }
            }
          }
        }
        v29 = a1;
LABEL_187:
        v77 = v110;
        goto LABEL_188;
      }
      LOBYTE(v90) = 1;
      IsTrustedLaunch = CipMitigatePPLBypassThroughInterpreters(
                          v29,
                          *(_QWORD *)(v20 + 3088),
                          *(unsigned int *)(v20 + 3096),
                          0,
                          v90);
      if ( IsTrustedLaunch < 0 )
        goto LABEL_187;
      if ( **(_QWORD **)v124 != 0 )
      {
        _InterlockedOr(**(volatile signed __int32 ***)v124, 0x10u);
        v23 = a10;
        v20 = *(_QWORD *)v127;
        ActionsForImage = HIDWORD(v117);
        v56 = v125;
        v115 = v111;
        v121 = v128;
        v120 = v129;
      }
    }
    else if ( IsTrustedLaunch < 0 )
    {
      goto LABEL_187;
    }
    v61 = v119;
    goto LABEL_142;
  }
  v63 = CipValidateImageHash(
          (unsigned int)&CipValidatePageHash,
          v20,
          (_DWORD)a1,
          v110,
          (__int64)v123,
          v117,
          v23,
          a12,
          v59,
          *(__int64 *)v124,
          (__int64)&v119);
  v64 = *(__int64 (__fastcall ***)())(v20 + 2792);
  IsTrustedLaunch = v63;
  v106 = v63;
  if ( v64 != nullptr )
  {
    if ( v63 >= 0 )
      goto LABEL_112;
    if ( (ActionsForImage & 8) == 0 || v64 != &off_18002D240 )
    {
      if ( *v133 == 1 )
      {
        *v133 = 2;
LABEL_87:
        v52 = v19 & 0xFC | 2;
LABEL_88:
        *v132 = v52;
        goto LABEL_89;
      }
      if ( (ActionsForImage & 8) == 0 )
        goto LABEL_112;
    }
    *(_DWORD *)(v20 + 2808) &= ~4u;
    goto LABEL_134;
  }
  LODWORD(v29) = (_DWORD)a1;
  v30 = v108;
  *(_QWORD *)(v20 + 2792) = &off_18002D240;
  if ( v63 >= 0 )
  {
    IsTrustedLaunch = -1073741801;
    goto LABEL_21;
  }
  v28 = v63;
LABEL_11:
  if ( v138 != 0 )
  {
    if ( IsTrustedLaunch < 0 )
    {
      if ( IsTrustedLaunch != -1073741789 && v20 != 0 )
        CipBuildSigningInformation(
          (int)v29,
          v20 + 2720,
          *(_DWORD *)(v20 + 2716),
          *(_DWORD *)(v20 + 2712),
          0,
          v138,
          v135);
      goto LABEL_16;
    }
    if ( v119 == 0 )
    {
      v85 = (_DWORD *)v135;
      *(_QWORD *)v138 = 0;
      *v85 = 0;
      goto LABEL_278;
    }
    IsTrustedLaunch = CipBuildSigningInformation(
                        (int)v29,
                        (int)v20 + 2720,
                        *(_DWORD *)(v20 + 2716),
                        *(_DWORD *)(v20 + 2712),
                        v119,
                        v138,
                        v135);
  }
  if ( IsTrustedLaunch < 0 )
  {
LABEL_16:
    v31 = *(_QWORD **)v124;
    if ( **(_QWORD **)v124 != 0 && v141 == nullptr )
    {
      CiReleaseContext();
      *v31 = 0;
    }
    goto LABEL_286;
  }
LABEL_278:
  if ( *v30 != 0 )
  {
    v86 = *(_QWORD *)v124;
    if ( **(_QWORD **)v124 == 0 )
      **(_QWORD **)v124 = g_CiPolicyGenerationCounter & 0x1FFFFFFFFFFFFFFLL
                        | ((unsigned __int64)(ActionsForImage & 0x18000) << 42);
    v31 = (_QWORD *)v86;
  }
  else
  {
    v31 = *(_QWORD **)v124;
  }
LABEL_286:
  if ( (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline() != 0 && v20 != 0 )
  {
    if ( IsTrustedLaunch < 0 )
      goto LABEL_295;
    if ( *v31 != 0 )
    {
      LOBYTE(v87) = *v30;
      CipApplyWespPolicy(v23, v87, v20, v31);
    }
  }
  else if ( IsTrustedLaunch < 0 )
  {
    goto LABEL_295;
  }
  if ( v28 >= 0 )
  {
    v88 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v20 + 2792) + 8LL);
    if ( v88 != nullptr )
      IsTrustedLaunch = v88(*v31);
  }
LABEL_295:
  if ( v20 != 0 )
    CiFreeValidationContext((PVOID)v20);
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x63734943u);
  CiLogStatusEventWithCorrelationId((unsigned int)IsTrustedLaunch, &CiValidateImageHeaderComplete, 0);
  ExReleasePushLockSharedEx(&g_CipPolicyLock, 0);
  KeLeaveCriticalRegion();
  IoClearActivityIdThread(v142);
  return (unsigned int)IsTrustedLaunch;
}


// ==================== 0x18005dd30: CipIsSigningLevelNotMetOnlyError ====================
char __fastcall CipIsSigningLevelNotMetOnlyError(__int64 a1)
{
  unsigned int v1; // eax
  char v2; // r8
  unsigned int v3; // r10d
  __int64 v4; // rdx
  unsigned int v5; // r9d
  int v6; // ecx
  int v7; // ecx

  v1 = *(_DWORD *)(a1 + 8);
  v2 = 0;
  v3 = 4;
  if ( v1 <= 4 )
  {
    v3 = *(_DWORD *)(a1 + 8);
    if ( v1 == 0 )
      return v2;
  }
  v4 = a1 + 68;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v4 + 4);
    if ( v6 != 0 && *(_BYTE *)v4 != 0 )
    {
      v7 = v6 - 16;
      if ( v7 != 0 && (unsigned int)(v7 - 1) > 1 )
        break;
      v2 = 1;
    }
    ++v5;
    v4 += 160;
    if ( v5 >= v3 )
      return v2;
  }
  return 0;
}


// ==================== 0x18005e764: CipResetEmbeddedSignatureAndFindFirstMatch ====================
__int64 __fastcall CipResetEmbeddedSignatureAndFindFirstMatch(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        char a9,
        __int64 a10,
        _DWORD *a11)
{
  int v14; // r14d
  int v15; // r8d

  v14 = a1;
  CiReinitializeValidationContext(a1, a8);
  LOBYTE(v15) = a3;
  *a11 = 0;
  return CipGetEmbeddedSignatureAndFindFirstMatch(v14, a2, v15, a4, a5, a6, a7, a8, a9, a10, (__int64)a11);
}


// ==================== 0x18005e818: CipResetSIPolicyStatus ====================
__int64 __fastcall CipResetSIPolicyStatus(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 2392) &= ~2u;
  result = Feature_2390291770__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result != 0 )
    *(_DWORD *)(a1 + 2392) |= 1u;
  return result;
}


// ==================== 0x18005e9cc: CipValidateFileObjectWithContext ====================
__int64 __fastcall CipValidateFileObjectWithContext(int a1, struct _FILE_OBJECT *a2, int a3, char a4, __int64 a5)
{
  int v5; // esi
  NTSTATUS FileOpen; // ebx
  int v10; // r9d
  union _LARGE_INTEGER FileSize; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  void *v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h]
  __int128 v16; // [rsp+70h] [rbp-10h]

  v13 = 0;
  FileSize.QuadPart = 0;
  v5 = (int)a2;
  *(_OWORD *)v14 = 0;
  v15 = 0;
  v16 = 0;
  FileOpen = FsRtlGetFileSize(a2, &FileSize);
  if ( FileOpen >= 0 )
  {
    LOBYTE(v10) = 1;
    FileOpen = CiReadFileOpen(v5, 0, FileSize.LowPart, v10, v14, (__int64)&v13);
    if ( FileOpen >= 0 )
      FileOpen = CipValidateDataMappedFileWithContext(a1, v13, FileSize.LowPart, v5, a3, a4, 0, a5);
    if ( v13 != 0 )
      CiReadFileClose(v14);
  }
  return (unsigned int)FileOpen;
}


// ==================== 0x18005ef44: CiCheckIfBlockedByPicrootExceptionsAuditPolicy ====================
char __fastcall CiCheckIfBlockedByPicrootExceptionsAuditPolicy(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  __int64 *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rdx

  v2 = *(_DWORD *)(a1 + 2392);
  if ( (v2 & 2) == 0 )
    return 0;
  if ( (v2 & 1) != 0 )
    return 0;
  v4 = *(__int64 **)(a1 + 2384);
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 2472) + 48LL);
  v6 = 0;
  if ( v5 == 0 )
    return 0;
  while ( 1 )
  {
    v7 = *v4;
    v8 = -(__int64)(*(_DWORD *)(*v4 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL;
    if ( *(_QWORD *)(v8 + *v4 + 1740) == 0x4C3279F4784C4414LL && *(_QWORD *)(v8 + v7 + 1748) == 0xD1DA542FBF0A5A6LL )
      break;
    v6 = (unsigned int)(v6 + 1);
    ++v4;
    if ( (unsigned int)v6 >= v5 )
      return 0;
  }
  if ( *(int *)(*(_QWORD *)(a1 + 2376) + 4 * v6) >= 0 )
    return 0;
  *a2 = *(_QWORD *)(v7 + 32);
  return 1;
}


// ==================== 0x18005f068: CiGetInstrumentSignatureInformationWithPublisherName ====================
__int64 __fastcall CiGetInstrumentSignatureInformationWithPublisherName(
        size_t a1,
        int a2,
        int a3,
        int a4,
        int a5,
        PUNICODE_STRING DestinationString,
        PUNICODE_STRING a7,
        _QWORD *a8,
        _DWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        __int64 *a12,
        _DWORD *a13)
{
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rcx

  *a12 = 0;
  *a13 = 0;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0;
  *a11 = 0;
  RtlInitUnicodeString(DestinationString, nullptr);
  RtlInitUnicodeString(a7, nullptr);
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 != 0 && *(_DWORD *)(v14 + 48) > 1u )
  {
    v15 = *(_QWORD *)(v14 + 40);
    *a8 = v15 + 128;
    *a9 = *(_DWORD *)(v15 + 124);
  }
  result = CipBuildSigningInformation(a2, a3, a4, a5, a1, (__int64)a12, (__int64)a13);
  if ( (int)result >= 0 )
  {
    *DestinationString = *(PUNICODE_STRING)(*a12 + 56);
    *a7 = *(PUNICODE_STRING)(*a12 + 40);
    v17 = *a12;
    *a10 = *(_QWORD *)(*a12 + 80);
    result = *(unsigned int *)(v17 + 100);
    *a11 = result;
  }
  return result;
}


// ==================== 0x18005fcf8: CiInstrumentDriverSignatureRetry ====================
void __fastcall CiInstrumentDriverSignatureRetry(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int8 a5)
{
  _DWORD *v5; // r12
  int v6; // r13d
  __int16 v8; // si
  __int64 v11; // rbx
  _DWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // al
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int128 v29; // [rsp+88h] [rbp-78h] BYREF
  __int128 v30; // [rsp+98h] [rbp-68h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v32; // [rsp+B8h] [rbp-48h] BYREF
  char v33[32]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  _DWORD *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  _DWORD v39[2]; // [rsp+118h] [rbp+18h] BYREF
  char *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  char *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  int v47; // [rsp+158h] [rbp+58h]
  int v48; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  char *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  char *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  int *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  __int64 v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  __int64 *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  __int64 *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  _DWORD *v63; // [rsp+1D0h] [rbp+D0h]
  int v64; // [rsp+1D8h] [rbp+D8h]
  int v65; // [rsp+1DCh] [rbp+DCh]
  _DWORD *v66; // [rsp+1E0h] [rbp+E0h]
  __int64 v67; // [rsp+1E8h] [rbp+E8h]
  PWSTR Buffer; // [rsp+1F0h] [rbp+F0h]
  _DWORD v69[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _DWORD *v70; // [rsp+200h] [rbp+100h]
  __int64 v71; // [rsp+208h] [rbp+108h]
  PWSTR v72; // [rsp+210h] [rbp+110h]
  _DWORD v73[2]; // [rsp+218h] [rbp+118h] BYREF
  __int128 *v74; // [rsp+220h] [rbp+120h]
  __int64 v75; // [rsp+228h] [rbp+128h]
  __int128 *v76; // [rsp+230h] [rbp+130h]
  __int64 v77; // [rsp+238h] [rbp+138h]
  __m128i *v78; // [rsp+240h] [rbp+140h]
  __int64 v79; // [rsp+248h] [rbp+148h]

  v5 = nullptr;
  v25 = a3;
  LODWORD(v20) = 0;
  v26 = 0;
  LOWORD(v6) = 0;
  v8 = 1;
  v31 = 0;
  v30 = 0;
  UnicodeString = 0;
  v29 = 0;
  DestinationString = 0;
  v32 = 0;
  if ( *(_DWORD *)(a1 + 3176) == 1 && (*(_DWORD *)a1 & 5) != 0 )
  {
    CipQueryFileName(*(_QWORD *)(a1 + 984), &v29, &v26);
    v11 = *(_QWORD *)(a2 + 16);
    if ( v11 != 0 && *(_DWORD *)(v11 + 48) != 0 )
    {
      v12 = *(_DWORD **)(v11 + 40);
      v6 = v12[1];
      v5 = v12 + 2;
      LODWORD(v20) = *v12;
      MincryptStringToUnicodeString(&UnicodeString);
      MincryptStringToUnicodeString(&DestinationString);
    }
    v13 = *(_DWORD *)(a1 + 2392);
    if ( (v13 & 2) != 0 && (v13 & 1) == 0 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 2384) + 8LL * *(unsigned int *)(a1 + 968));
      v32 = *(__m128i *)((-(__int64)(*(_DWORD *)(v14 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL) + v14 + 1740);
    }
    CiConvertRtlTimeToSystemTime(a2 + 32, &v30);
    CiConvertRtlTimeToSystemTime(a2 + 40, &v31);
    if ( (unsigned int)dword_1800460B8 > 5 )
    {
      v17 = tlgKeywordOn(&dword_1800460B8, 1);
      v16 = 0;
      if ( v17 != 0 )
      {
        v18 = *(unsigned __int16 *)(a1 + 2716);
        v34 = &v22;
        v36 = v39;
        v38 = *((_QWORD *)&v29 + 1);
        v39[0] = (unsigned __int16)v29;
        v40 = (char *)&v22 + 4;
        LODWORD(v23) = *(_DWORD *)(a1 + 2712);
        v42 = &v23;
        v44 = (char *)&v20 + 4;
        LOWORD(v21) = a5;
        WORD2(v20) = v18;
        v47 = v18;
        v19 = *(_DWORD *)(a2 + 8);
        v49 = &v21;
        LODWORD(v22) = 3;
        v35 = 4;
        v37 = 2;
        v39[1] = 0;
        HIDWORD(v22) = a4;
        v41 = 4;
        v43 = 4;
        v45 = 2;
        v48 = 0;
        v50 = 2;
        if ( a4 != -1073740285 || (v19 & 0x800000) == 0 )
          v8 = 0;
        v24 = v19;
        v51 = (char *)&v21 + 4;
        HIDWORD(v23) = *(_DWORD *)(a2 + 4);
        v61 = &v20;
        v53 = (char *)&v23 + 4;
        WORD2(v21) = v8;
        v55 = &v24;
        v57 = v25;
        LODWORD(v25) = v20;
        v59 = &v25;
        LOWORD(v20) = v6;
        v64 = (unsigned __int16)v6;
        v66 = v69;
        Buffer = UnicodeString.Buffer;
        v69[0] = UnicodeString.Length;
        v70 = v73;
        v72 = DestinationString.Buffer;
        v73[0] = DestinationString.Length;
        v74 = &v30;
        v76 = &v31;
        v78 = &v32;
        v52 = 2;
        v54 = 4;
        v56 = 4;
        v58 = 8;
        v60 = 4;
        v62 = 2;
        v63 = v5;
        v65 = 0;
        v67 = 2;
        v69[1] = 0;
        v71 = 2;
        v73[1] = 0;
        v75 = 8;
        v77 = 8;
        v79 = 16;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1800460B8, &unk_18003A252, 0, 0, 24, v33, v20, v21, v22, v23, v19, v25);
      }
    }
    CipReleaseFileName(v26, v15, v16);
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&DestinationString);
  }
}


// ==================== 0x1800600fc: CiInstrumentHVCI ====================
__int64 __fastcall CiInstrumentHVCI(
        char a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        int a9,
        int *a10,
        int a11)
{
  int v15; // eax
  void *v16; // rbx
  int v17; // ecx
  unsigned int v18; // ecx
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-98h] BYREF
  PVOID P_8[2]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v29[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  _DWORD *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  void *v34; // [rsp+D8h] [rbp-30h]
  _DWORD v35[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  PVOID v38; // [rsp+F8h] [rbp-10h]
  _DWORD v39[2]; // [rsp+100h] [rbp-8h] BYREF
  char *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  __int64 v42; // [rsp+118h] [rbp+10h]
  int v43; // [rsp+120h] [rbp+18h]
  int v44; // [rsp+124h] [rbp+1Ch]
  __int64 *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  char *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  char *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  __int64 *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  char *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  char *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  __int64 *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  char *v61; // [rsp+1A8h] [rbp+A0h]
  __int64 v62; // [rsp+1B0h] [rbp+A8h]

  *(_OWORD *)P_8 = 0;
  v25 = 0;
  v27 = 0;
  LOBYTE(v20) = 0;
  CipQueryProcessName(a6, P_8, &v25);
  v15 = CiSanitizeFileName(a2, &v27, &v20);
  v16 = *((void **)&v27 + 1);
  if ( v15 >= 0
    && (unsigned int)dword_180046000 > 5
    && (unsigned __int8)tlgKeywordOn(&dword_180046000, 0x400000000000LL) != 0 )
  {
    v30 = &v26;
    v32 = v35;
    v35[0] = (unsigned __int16)v27;
    v36 = v39;
    v38 = P_8[1];
    v39[0] = LOWORD(P_8[0]);
    v40 = (char *)&v20 + 4;
    v42 = a7;
    LODWORD(v21) = a9;
    v45 = &v21;
    v26 = 33556480;
    v31 = 8;
    v33 = 2;
    v34 = v16;
    v35[1] = 0;
    v37 = 2;
    v39[1] = 0;
    WORD2(v20) = a8;
    v41 = 2;
    v43 = a8;
    v44 = 0;
    v46 = 4;
    if ( a10 != nullptr )
      v17 = *a10;
    else
      v17 = 0;
    HIDWORD(v21) = v17;
    v47 = (char *)&v21 + 4;
    v48 = 4;
    if ( a10 != nullptr )
      v18 = a10[2];
    else
      v18 = 0;
    v49 = &v22;
    v50 = 4;
    v51 = (char *)&v22 + 4;
    v53 = &v23;
    BYTE1(v20) = a1 == 0;
    v52 = 4;
    v55 = (char *)&v23 + 4;
    v57 = (char *)&v20 + 1;
    v59 = &v24;
    v61 = (char *)&v24 + 4;
    v54 = 4;
    v56 = 4;
    v58 = 1;
    v60 = 4;
    v62 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      &dword_180046000,
      &unk_18003A159,
      0,
      0,
      18,
      v29,
      v20,
      v21,
      __PAIR64__(a4, v18),
      __PAIR64__(a5, a3),
      a11,
      v25);
  }
  if ( (_BYTE)v20 != 0 )
    ExFreePoolWithTag(v16, 0x63734943u);
  return CipReleaseProcessName(v25);
}


// ==================== 0x180060cc4: CiInstrumentSiPolicyInfo ====================
__int64 __fastcall CiInstrumentSiPolicyInfo(char a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v5; // r13d
  char v8; // si
  char IsPolicyActive; // al
  int v10; // r14d
  int v11; // ecx
  int v12; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PVOID v17; // rbx
  unsigned int v18; // r9d
  int v19; // eax
  void *v20; // rdx
  __int64 v21; // r10
  unsigned int v22; // edi
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // rbx
  __int64 v26; // r10
  __int64 v27; // r9
  int PolicyOptionsV2; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rcx
  int v34; // eax
  char v35; // r13
  __int64 v36; // rcx
  bool v37; // cf
  bool v38; // zf
  USHORT Length; // cx
  unsigned int v40; // edx
  PWSTR v41; // rax
  char v42; // bl
  int v44; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  int v49; // [rsp+50h] [rbp-B0h] BYREF
  char v50; // [rsp+54h] [rbp-ACh] BYREF
  char v51; // [rsp+55h] [rbp-ABh]
  char v52; // [rsp+56h] [rbp-AAh]
  bool v53; // [rsp+57h] [rbp-A9h]
  __int64 v54; // [rsp+58h] [rbp-A8h] BYREF
  int v55; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+64h] [rbp-9Ch] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  int v58; // [rsp+6Ch] [rbp-94h] BYREF
  int v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+94h] [rbp-6Ch] BYREF
  int v66; // [rsp+98h] [rbp-68h]
  int v67; // [rsp+9Ch] [rbp-64h] BYREF
  int v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A4h] [rbp-5Ch] BYREF
  int v70; // [rsp+A8h] [rbp-58h] BYREF
  int v71; // [rsp+ACh] [rbp-54h]
  int v72; // [rsp+B0h] [rbp-50h]
  _QWORD v73[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  struct _UNICODE_STRING v75; // [rsp+D8h] [rbp-28h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v78; // [rsp+100h] [rbp+0h] BYREF
  __int64 v79; // [rsp+108h] [rbp+8h]
  __int64 v80; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v81[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  char *v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  int *v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+168h] [rbp+68h]
  char *v88; // [rsp+170h] [rbp+70h]
  __int64 v89; // [rsp+178h] [rbp+78h]
  char *v90; // [rsp+180h] [rbp+80h]
  __int64 v91; // [rsp+188h] [rbp+88h]
  int *v92; // [rsp+190h] [rbp+90h]
  __int64 v93; // [rsp+198h] [rbp+98h]
  char *v94; // [rsp+1A0h] [rbp+A0h]
  __int64 v95; // [rsp+1A8h] [rbp+A8h]
  char *v96; // [rsp+1B0h] [rbp+B0h]
  __int64 v97; // [rsp+1B8h] [rbp+B8h]
  char *v98; // [rsp+1C0h] [rbp+C0h]
  __int64 v99; // [rsp+1C8h] [rbp+C8h]
  char *v100; // [rsp+1D0h] [rbp+D0h]
  __int64 v101; // [rsp+1D8h] [rbp+D8h]
  char *v102; // [rsp+1E0h] [rbp+E0h]
  __int64 v103; // [rsp+1E8h] [rbp+E8h]
  char *v104; // [rsp+1F0h] [rbp+F0h]
  __int64 v105; // [rsp+1F8h] [rbp+F8h]
  char *v106; // [rsp+200h] [rbp+100h]
  __int64 v107; // [rsp+208h] [rbp+108h]
  char *v108; // [rsp+210h] [rbp+110h]
  __int64 v109; // [rsp+218h] [rbp+118h]
  char *v110; // [rsp+220h] [rbp+120h]
  __int64 v111; // [rsp+228h] [rbp+128h]
  char *v112; // [rsp+230h] [rbp+130h]
  __int64 v113; // [rsp+238h] [rbp+138h]
  char *v114; // [rsp+240h] [rbp+140h]
  __int64 v115; // [rsp+248h] [rbp+148h]
  char *v116; // [rsp+250h] [rbp+150h]
  __int64 v117; // [rsp+258h] [rbp+158h]
  char *v118; // [rsp+260h] [rbp+160h]
  __int64 v119; // [rsp+268h] [rbp+168h]
  char *v120; // [rsp+270h] [rbp+170h]
  __int64 v121; // [rsp+278h] [rbp+178h]
  char *v122; // [rsp+280h] [rbp+180h]
  __int64 v123; // [rsp+288h] [rbp+188h]
  char *v124; // [rsp+290h] [rbp+190h]
  __int64 v125; // [rsp+298h] [rbp+198h]
  char *v126; // [rsp+2A0h] [rbp+1A0h]
  __int64 v127; // [rsp+2A8h] [rbp+1A8h]
  char *v128; // [rsp+2B0h] [rbp+1B0h]
  __int64 v129; // [rsp+2B8h] [rbp+1B8h]
  char *v130; // [rsp+2C0h] [rbp+1C0h]
  __int64 v131; // [rsp+2C8h] [rbp+1C8h]
  char *v132; // [rsp+2D0h] [rbp+1D0h]
  __int64 v133; // [rsp+2D8h] [rbp+1D8h]
  char *v134; // [rsp+2E0h] [rbp+1E0h]
  __int64 v135; // [rsp+2E8h] [rbp+1E8h]
  char *v136; // [rsp+2F0h] [rbp+1F0h]
  __int64 v137; // [rsp+2F8h] [rbp+1F8h]
  char *v138; // [rsp+300h] [rbp+200h]
  __int64 v139; // [rsp+308h] [rbp+208h]
  char *v140; // [rsp+310h] [rbp+210h]
  __int64 v141; // [rsp+318h] [rbp+218h]
  char *v142; // [rsp+320h] [rbp+220h]
  __int64 v143; // [rsp+328h] [rbp+228h]
  char *v144; // [rsp+330h] [rbp+230h]
  __int64 v145; // [rsp+338h] [rbp+238h]
  char *v146; // [rsp+340h] [rbp+240h]
  __int64 v147; // [rsp+348h] [rbp+248h]
  char *v148; // [rsp+350h] [rbp+250h]
  __int64 v149; // [rsp+358h] [rbp+258h]
  char *v150; // [rsp+360h] [rbp+260h]
  __int64 v151; // [rsp+368h] [rbp+268h]
  char *v152; // [rsp+370h] [rbp+270h]
  __int64 v153; // [rsp+378h] [rbp+278h]
  char *v154; // [rsp+380h] [rbp+280h]
  __int64 v155; // [rsp+388h] [rbp+288h]
  char *v156; // [rsp+390h] [rbp+290h]
  __int64 v157; // [rsp+398h] [rbp+298h]
  char *v158; // [rsp+3A0h] [rbp+2A0h]
  __int64 v159; // [rsp+3A8h] [rbp+2A8h]
  __int64 *v160; // [rsp+3B0h] [rbp+2B0h]
  __int64 v161; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v162; // [rsp+3C0h] [rbp+2C0h]
  __int64 v163; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v164; // [rsp+3D0h] [rbp+2D0h]
  __int64 v165; // [rsp+3D8h] [rbp+2D8h]
  __int64 *v166; // [rsp+3E0h] [rbp+2E0h]
  __int64 v167; // [rsp+3E8h] [rbp+2E8h]
  __int64 *v168; // [rsp+3F0h] [rbp+2F0h]
  __int64 v169; // [rsp+3F8h] [rbp+2F8h]
  _BYTE v170[16]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v171[16]; // [rsp+410h] [rbp+310h] BYREF
  int *v172; // [rsp+420h] [rbp+320h]
  __int64 v173; // [rsp+428h] [rbp+328h]
  int *v174; // [rsp+430h] [rbp+330h]
  __int64 v175; // [rsp+438h] [rbp+338h]
  __int64 *v176; // [rsp+440h] [rbp+340h]
  __int64 v177; // [rsp+448h] [rbp+348h]
  _BYTE v178[32]; // [rsp+450h] [rbp+350h] BYREF
  _QWORD *v179; // [rsp+470h] [rbp+370h]
  __int64 v180; // [rsp+478h] [rbp+378h]
  const char *v181; // [rsp+480h] [rbp+380h]
  __int64 v182; // [rsp+488h] [rbp+388h]
  char v183[32]; // [rsp+490h] [rbp+390h] BYREF
  __int64 *v184; // [rsp+4B0h] [rbp+3B0h]
  __int64 v185; // [rsp+4B8h] [rbp+3B8h]
  int *v186; // [rsp+4C0h] [rbp+3C0h]
  __int64 v187; // [rsp+4C8h] [rbp+3C8h]
  unsigned int *v188; // [rsp+4D0h] [rbp+3D0h]
  __int64 v189; // [rsp+4D8h] [rbp+3D8h]
  int *v190; // [rsp+4E0h] [rbp+3E0h]
  __int64 v191; // [rsp+4E8h] [rbp+3E8h]
  int *v192; // [rsp+4F0h] [rbp+3F0h]
  __int64 v193; // [rsp+4F8h] [rbp+3F8h]
  int *v194; // [rsp+500h] [rbp+400h]
  __int64 v195; // [rsp+508h] [rbp+408h]
  __int64 *v196; // [rsp+510h] [rbp+410h]
  __int64 v197; // [rsp+518h] [rbp+418h]
  int *v198; // [rsp+520h] [rbp+420h]
  __int64 v199; // [rsp+528h] [rbp+428h]
  __int64 *v200; // [rsp+530h] [rbp+430h]
  __int64 v201; // [rsp+538h] [rbp+438h]
  _DWORD *v202; // [rsp+540h] [rbp+440h]
  __int64 v203; // [rsp+548h] [rbp+448h]
  PWSTR Buffer; // [rsp+550h] [rbp+450h]
  _DWORD v205[2]; // [rsp+558h] [rbp+458h] BYREF
  _DWORD *v206; // [rsp+560h] [rbp+460h]
  __int64 v207; // [rsp+568h] [rbp+468h]
  PWSTR v208; // [rsp+570h] [rbp+470h]
  _DWORD v209[2]; // [rsp+578h] [rbp+478h] BYREF
  __int64 v210; // [rsp+580h] [rbp+480h]
  __int64 v211; // [rsp+588h] [rbp+488h]
  __int64 v212; // [rsp+590h] [rbp+490h]
  __int64 v213; // [rsp+598h] [rbp+498h]
  char *v214; // [rsp+5A0h] [rbp+4A0h]
  __int64 v215; // [rsp+5A8h] [rbp+4A8h]
  char *v216; // [rsp+5B0h] [rbp+4B0h]
  __int64 v217; // [rsp+5B8h] [rbp+4B8h]
  char *v218; // [rsp+5C0h] [rbp+4C0h]
  __int64 v219; // [rsp+5C8h] [rbp+4C8h]
  _DWORD *v220; // [rsp+5D0h] [rbp+4D0h]
  __int64 v221; // [rsp+5D8h] [rbp+4D8h]
  PWSTR v222; // [rsp+5E0h] [rbp+4E0h]
  _DWORD v223[2]; // [rsp+5E8h] [rbp+4E8h] BYREF

  v52 = a1;
  v50 = 0;
  HIDWORD(v73[0]) = 0;
  v5 = 0;
  DestinationString = 0;
  v8 = 1;
  v75 = 0;
  UnicodeString = 0;
  LOBYTE(v45) = SIPolicyIsPolicyActive(&SiPolicyIDEModeBase, 0);
  BYTE1(v45) = SIPolicyIsPolicyActive(&SiPolicyIDNightsWatchDesktop, 0);
  BYTE2(v45) = SIPolicyIsPolicyActive(&SiPolicyIDNightsWatchDesktopEval, 0);
  IsPolicyActive = SIPolicyIsPolicyActive(&qword_180030660, 0);
  v10 = g_CiOptions & 0x8000;
  v51 = IsPolicyActive;
  v72 = v10;
  BYTE6(v54) = SIPolicyIsPolicyActive(&qword_180030630, 0);
  v55 = 0;
  P = nullptr;
  CipGetRegistryValue2(
    v11,
    (unsigned int)L"\\Registry\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\Persisten"
                   "tDynamicInstalled\\RevocationList.amd64",
    (unsigned int)L"Version",
    2,
    (__int64)&P,
    (__int64)&v55);
  CipGetRegistryValue2(
    v12,
    (unsigned int)L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\CI",
    (unsigned int)L"RevocationUpdateVersion",
    2,
    (__int64)&P,
    (__int64)&v55);
  IsEnabledDeviceUsageNoInline = Feature_SAC_LocalLogging__private_IsEnabledDeviceUsageNoInline();
  v17 = P;
  v18 = 0;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( (unsigned int)dword_1800460F0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
    {
      v77 = 2048;
      v83 = 8;
      v82 = &v77;
      BYTE4(v45) = v45;
      v84 = (char *)&v45 + 4;
      v59 = g_NumberOfSiPolicies;
      v86 = &v59;
      BYTE3(v45) = BYTE1(v45);
      v88 = (char *)&v45 + 3;
      HIBYTE(v49) = BYTE2(v45);
      v90 = (char *)&v49 + 3;
      v58 = g_NightsWatchDesktopMinValueSeenDuringThisBootSession;
      v92 = &v58;
      v85 = 1;
      BYTE2(v49) = g_CiDeveloperMode & 1;
      v94 = (char *)&v49 + 2;
      v87 = 4;
      BYTE1(v49) = (g_CiDeveloperMode & 2) != 0;
      v96 = (char *)&v49 + 1;
      v89 = 1;
      LOBYTE(v49) = (g_CiDeveloperMode & 4) != 0;
      v98 = (char *)&v49;
      v91 = 1;
      HIBYTE(v48) = (g_CiDeveloperMode & 8) != 0;
      v100 = (char *)&v48 + 7;
      v93 = 4;
      BYTE6(v48) = (g_CiDeveloperMode & 0x10) != 0;
      v102 = (char *)&v48 + 6;
      v95 = 1;
      BYTE5(v48) = (g_CiDeveloperMode & 0x20) != 0;
      v104 = (char *)&v48 + 5;
      v97 = 1;
      BYTE4(v48) = (g_CiDeveloperMode & 0x40) != 0;
      v106 = (char *)&v48 + 4;
      v99 = 1;
      v101 = 1;
      v103 = 1;
      v105 = 1;
      v107 = 1;
      v109 = 1;
      BYTE3(v48) = (g_CiDeveloperMode & 0x80) != 0;
      v108 = (char *)&v48 + 3;
      v111 = 1;
      BYTE2(v48) = BYTE1(g_CiDeveloperMode) & 1;
      v110 = (char *)&v48 + 2;
      v113 = 1;
      BYTE1(v48) = (g_CiDeveloperMode & 0x200) != 0;
      v112 = (char *)&v48 + 1;
      v115 = 1;
      LOBYTE(v48) = (g_CiDeveloperMode & 0x400) != 0;
      v114 = (char *)&v48;
      v117 = 1;
      HIBYTE(v47) = (g_CiDeveloperMode & 0x800) != 0;
      v116 = (char *)&v47 + 7;
      BYTE6(v47) = (g_CiDeveloperMode & 0x1000) != 0;
      BYTE5(v47) = (g_CiDeveloperMode & 0x2000) != 0;
      v118 = (char *)&v47 + 6;
      v120 = (char *)&v47 + 5;
      v119 = 1;
      BYTE4(v47) = (g_CiPolicyState & 0x400000) != 0;
      v122 = (char *)&v47 + 4;
      v121 = 1;
      BYTE3(v47) = BYTE2(g_CiDeveloperMode) & 1;
      v124 = (char *)&v47 + 3;
      v123 = 1;
      BYTE2(v47) = BYTE2(g_CiPolicyState) & 1;
      v126 = (char *)&v47 + 2;
      v125 = 1;
      BYTE1(v47) = g_CiPolicyState & 1;
      v128 = (char *)&v47 + 1;
      v127 = 1;
      LOBYTE(v47) = (g_CiPolicyState & 2) != 0;
      v130 = (char *)&v47;
      v129 = 1;
      v131 = 1;
      v133 = 1;
      HIBYTE(v46) = (g_CiPolicyState & 4) != 0;
      v132 = (char *)&v46 + 7;
      v135 = 1;
      BYTE6(v46) = (g_CiPolicyState & 8) != 0;
      v134 = (char *)&v46 + 6;
      v137 = 1;
      BYTE5(v46) = (g_CiPolicyState & 0x10) != 0;
      v136 = (char *)&v46 + 5;
      v139 = 1;
      BYTE4(v46) = (g_CiPolicyState & 0x40) != 0;
      v138 = (char *)&v46 + 4;
      v141 = 1;
      BYTE3(v46) = (g_CiPolicyState & 0x20) != 0;
      v140 = (char *)&v46 + 3;
      v143 = 1;
      BYTE2(v46) = (g_CiPolicyState & 0x800) != 0;
      v142 = (char *)&v46 + 2;
      v145 = 1;
      BYTE1(v46) = (g_CiPolicyState & 0x1000) != 0;
      v144 = (char *)&v46 + 1;
      v147 = 1;
      LOBYTE(v46) = (g_CiPolicyState & 0x2000) != 0;
      v146 = (char *)&v46;
      v149 = 1;
      HIBYTE(v45) = (g_CiPolicyState & 0x4000) != 0;
      v148 = (char *)&v45 + 7;
      v151 = 1;
      BYTE6(v45) = (g_CiPolicyState & 0x8000) != 0;
      v150 = (char *)&v45 + 6;
      BYTE5(v45) = (g_CiPolicyState & 0x20000) != 0;
      BYTE2(v45) = (g_CiPolicyState & 0x80000) != 0;
      v152 = (char *)&v45 + 5;
      v154 = (char *)&v45 + 2;
      v153 = 1;
      v155 = 1;
      v157 = 1;
      v156 = (char *)&v45 + 1;
      LOBYTE(v45) = g_CiRevocationListInfo;
      v158 = (char *)&v45;
      v159 = 1;
      BYTE1(v45) = a4;
      v160 = &qword_180046E98[g_CiRevocationListInfo];
      v161 = 8;
      v162 = qword_180046E98;
      v163 = 8;
      v164 = &qword_180046EA0;
      v166 = &qword_180046EA8;
      v168 = &qword_180046EB0;
      v165 = 8;
      v167 = 8;
      v169 = 8;
      tlgCreate1Sz_wchar_t(v170, v17);
      tlgCreate1Sz_wchar_t(v171, 0);
      v172 = &v57;
      v20 = &unk_18003A865;
      v56 = g_SmartAppControlPreviousState;
      v174 = &v56;
      v176 = &v60;
      v44 = 51;
      v57 = g_SmartAppControlEnforcementReason;
      v175 = 4;
      LODWORD(v60) = 5;
      v177 = 4;
      goto LABEL_12;
    }
  }
  else
  {
    v19 = Feature_SAC_ClientSideEnable__private_IsEnabledDeviceUsageNoInline(v15, v14, v16, 0);
    v18 = 0;
    if ( v19 != 0 )
    {
      if ( (unsigned int)dword_1800460F0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
      {
        v60 = 2048;
        v83 = 8;
        v82 = &v60;
        BYTE4(v45) = v45;
        v85 = 1;
        v84 = (char *)&v45 + 4;
        v58 = g_NumberOfSiPolicies;
        v86 = &v58;
        BYTE3(v45) = BYTE1(v45);
        v88 = (char *)&v45 + 3;
        HIBYTE(v49) = BYTE2(v45);
        v90 = (char *)&v49 + 3;
        v57 = g_NightsWatchDesktopMinValueSeenDuringThisBootSession;
        v92 = &v57;
        v87 = 4;
        BYTE2(v49) = g_CiDeveloperMode & 1;
        v94 = (char *)&v49 + 2;
        v89 = 1;
        BYTE1(v49) = (g_CiDeveloperMode & 2) != 0;
        v96 = (char *)&v49 + 1;
        v91 = 1;
        LOBYTE(v49) = (g_CiDeveloperMode & 4) != 0;
        v98 = (char *)&v49;
        v93 = 4;
        HIBYTE(v48) = (g_CiDeveloperMode & 8) != 0;
        v100 = (char *)&v48 + 7;
        v95 = 1;
        BYTE6(v48) = (g_CiDeveloperMode & 0x10) != 0;
        v102 = (char *)&v48 + 6;
        v97 = 1;
        BYTE5(v48) = (g_CiDeveloperMode & 0x20) != 0;
        v104 = (char *)&v48 + 5;
        v99 = 1;
        BYTE4(v48) = (g_CiDeveloperMode & 0x40) != 0;
        v106 = (char *)&v48 + 4;
        v101 = 1;
        v103 = 1;
        v105 = 1;
        v107 = 1;
        v109 = 1;
        BYTE3(v48) = (g_CiDeveloperMode & 0x80) != 0;
        v108 = (char *)&v48 + 3;
        v111 = 1;
        BYTE2(v48) = BYTE1(g_CiDeveloperMode) & 1;
        v110 = (char *)&v48 + 2;
        v113 = 1;
        BYTE1(v48) = (g_CiDeveloperMode & 0x200) != 0;
        v112 = (char *)&v48 + 1;
        v115 = 1;
        LOBYTE(v48) = (g_CiDeveloperMode & 0x400) != 0;
        v114 = (char *)&v48;
        v117 = 1;
        HIBYTE(v47) = (g_CiDeveloperMode & 0x800) != 0;
        v116 = (char *)&v47 + 7;
        BYTE6(v47) = (g_CiDeveloperMode & 0x1000) != 0;
        BYTE5(v47) = (g_CiDeveloperMode & 0x2000) != 0;
        v118 = (char *)&v47 + 6;
        v120 = (char *)&v47 + 5;
        v119 = 1;
        BYTE4(v47) = (g_CiPolicyState & 0x400000) != 0;
        v122 = (char *)&v47 + 4;
        v121 = 1;
        BYTE3(v47) = BYTE2(g_CiDeveloperMode) & 1;
        v124 = (char *)&v47 + 3;
        v123 = 1;
        BYTE2(v47) = BYTE2(g_CiPolicyState) & 1;
        v126 = (char *)&v47 + 2;
        v125 = 1;
        BYTE1(v47) = g_CiPolicyState & 1;
        v128 = (char *)&v47 + 1;
        v127 = 1;
        LOBYTE(v47) = (g_CiPolicyState & 2) != 0;
        v130 = (char *)&v47;
        v129 = 1;
        v131 = 1;
        v133 = 1;
        HIBYTE(v46) = (g_CiPolicyState & 4) != 0;
        v132 = (char *)&v46 + 7;
        v135 = 1;
        BYTE6(v46) = (g_CiPolicyState & 8) != 0;
        v134 = (char *)&v46 + 6;
        v137 = 1;
        BYTE5(v46) = (g_CiPolicyState & 0x10) != 0;
        v136 = (char *)&v46 + 5;
        v139 = 1;
        BYTE4(v46) = (g_CiPolicyState & 0x40) != 0;
        v138 = (char *)&v46 + 4;
        v141 = 1;
        BYTE3(v46) = (g_CiPolicyState & 0x20) != 0;
        v140 = (char *)&v46 + 3;
        v143 = 1;
        BYTE2(v46) = (g_CiPolicyState & 0x800) != 0;
        v142 = (char *)&v46 + 2;
        v145 = 1;
        BYTE1(v46) = (g_CiPolicyState & 0x1000) != 0;
        v144 = (char *)&v46 + 1;
        v147 = 1;
        LOBYTE(v46) = (g_CiPolicyState & 0x2000) != 0;
        v146 = (char *)&v46;
        v149 = 1;
        HIBYTE(v45) = (g_CiPolicyState & 0x4000) != 0;
        v148 = (char *)&v45 + 7;
        v151 = 1;
        BYTE6(v45) = (g_CiPolicyState & 0x8000) != 0;
        v150 = (char *)&v45 + 6;
        BYTE5(v45) = (g_CiPolicyState & 0x20000) != 0;
        BYTE2(v45) = (g_CiPolicyState & 0x80000) != 0;
        v152 = (char *)&v45 + 5;
        v154 = (char *)&v45 + 2;
        v153 = 1;
        v155 = 1;
        v156 = (char *)&v45 + 1;
        LOBYTE(v45) = g_CiRevocationListInfo;
        v158 = (char *)&v45;
        v157 = 1;
        v159 = 1;
        v160 = &qword_180046E98[g_CiRevocationListInfo];
        BYTE1(v45) = a4;
        v162 = qword_180046E98;
        v161 = 8;
        v164 = &qword_180046EA0;
        v166 = &qword_180046EA8;
        v168 = &qword_180046EB0;
        v163 = 8;
        v165 = 8;
        v167 = 8;
        v169 = 8;
        tlgCreate1Sz_wchar_t(v170, v17);
        tlgCreate1Sz_wchar_t(v171, 0);
        v172 = &v56;
        v56 = g_SmartAppControlEnforcementReason;
        v174 = &v59;
        v173 = v21;
        v59 = v21;
        v175 = v21;
        tlgWriteTransfer_EtwWriteTransfer(
          &dword_1800460F0,
          &unk_18003AFFB,
          a2,
          a3,
          50,
          v81,
          v45,
          v46,
          v47,
          v48,
          v49,
          v54);
LABEL_13:
        v18 = 0;
      }
    }
    else if ( (unsigned int)dword_1800460F0 > 5
           && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
    {
      v60 = 2048;
      v83 = 8;
      v82 = &v60;
      v84 = (char *)&v45;
      v56 = g_NumberOfSiPolicies;
      v86 = &v56;
      v88 = (char *)&v45 + 1;
      v90 = (char *)&v45 + 2;
      v57 = g_NightsWatchDesktopMinValueSeenDuringThisBootSession;
      v92 = &v57;
      v85 = v18 + 1;
      BYTE5(v45) = (v18 + 1) & g_CiDeveloperMode;
      v94 = (char *)&v45 + 5;
      v87 = 4;
      BYTE6(v45) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 1);
      v96 = (char *)&v45 + 6;
      v89 = v85;
      HIBYTE(v45) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 2);
      v98 = (char *)&v45 + 7;
      v91 = v85;
      LOBYTE(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 3);
      v100 = (char *)&v46;
      v93 = 4;
      BYTE1(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 4);
      v102 = (char *)&v46 + 1;
      v95 = v85;
      BYTE2(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 5);
      v104 = (char *)&v46 + 2;
      v97 = v85;
      BYTE3(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 6);
      v106 = (char *)&v46 + 3;
      v99 = v85;
      v101 = v85;
      v103 = v85;
      v105 = v85;
      v107 = v85;
      v109 = v85;
      BYTE4(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 7);
      v108 = (char *)&v46 + 4;
      v111 = v85;
      BYTE5(v46) = (v18 + 1) & BYTE1(g_CiDeveloperMode);
      v110 = (char *)&v46 + 5;
      v113 = v85;
      BYTE6(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 9);
      v112 = (char *)&v46 + 6;
      v115 = v85;
      HIBYTE(v46) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 10);
      v114 = (char *)&v46 + 7;
      v117 = v85;
      LOBYTE(v47) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 11);
      v116 = (char *)&v47;
      BYTE1(v47) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 12);
      BYTE2(v47) = (v18 + 1) & ((unsigned int)g_CiDeveloperMode >> 13);
      v118 = (char *)&v47 + 1;
      v120 = (char *)&v47 + 2;
      v119 = v85;
      BYTE3(v47) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 22);
      v122 = (char *)&v47 + 3;
      v121 = v85;
      BYTE4(v47) = (v18 + 1) & BYTE2(g_CiDeveloperMode);
      v124 = (char *)&v47 + 4;
      v123 = v85;
      BYTE5(v47) = (v18 + 1) & BYTE2(g_CiPolicyState);
      v126 = (char *)&v47 + 5;
      v125 = v85;
      BYTE6(v47) = (v18 + 1) & g_CiPolicyState;
      v128 = (char *)&v47 + 6;
      v127 = v85;
      HIBYTE(v47) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 1);
      v130 = (char *)&v47 + 7;
      v129 = v85;
      v131 = v85;
      v133 = v85;
      LOBYTE(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 2);
      v132 = (char *)&v48;
      v135 = v85;
      BYTE1(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 3);
      v134 = (char *)&v48 + 1;
      v137 = v85;
      BYTE2(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 4);
      v136 = (char *)&v48 + 2;
      v139 = v85;
      BYTE3(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 6);
      v138 = (char *)&v48 + 3;
      v141 = v85;
      BYTE4(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 5);
      v140 = (char *)&v48 + 4;
      v143 = v85;
      BYTE5(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 11);
      v142 = (char *)&v48 + 5;
      v145 = v85;
      BYTE6(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 12);
      v144 = (char *)&v48 + 6;
      v147 = v85;
      HIBYTE(v48) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 13);
      v146 = (char *)&v48 + 7;
      v149 = v85;
      LOBYTE(v49) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 14);
      v148 = (char *)&v49;
      v151 = v85;
      BYTE1(v49) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 15);
      v150 = (char *)&v49 + 1;
      BYTE2(v49) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 17);
      HIBYTE(v49) = (v18 + 1) & ((unsigned int)g_CiPolicyState >> 19);
      v152 = (char *)&v49 + 2;
      v154 = (char *)&v49 + 3;
      v153 = v85;
      v155 = v85;
      v157 = v85;
      v156 = (char *)&v45 + 3;
      BYTE4(v45) = g_CiRevocationListInfo;
      v158 = (char *)&v45 + 4;
      v159 = v85;
      BYTE3(v45) = a4;
      v160 = &qword_180046E98[g_CiRevocationListInfo];
      v161 = 8;
      v162 = qword_180046E98;
      v163 = 8;
      v164 = &qword_180046EA0;
      v166 = &qword_180046EA8;
      v168 = &qword_180046EB0;
      v165 = 8;
      v167 = 8;
      v169 = 8;
      tlgCreate1Sz_wchar_t(v170, v17);
      tlgCreate1Sz_wchar_t(v171, 0);
      v58 = 3;
      v172 = &v58;
      v20 = &unk_18003C40D;
      v44 = 49;
LABEL_12:
      v173 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1800460F0, v20, a2, a3, v44, v81, v45, v46, v47, v48, v49, v54);
      goto LABEL_13;
    }
  }
  v22 = v18;
  if ( g_NumberOfSiPolicies > v18 )
  {
    while ( 1 )
    {
      v23 = *((_QWORD *)g_SiPolicyHandles + v22);
      v24 = *(_DWORD *)(v23 + 40);
      v73[0] = v23 + (-(__int64)(v24 < 6) & 0xFFFFFFFFFFFFF944uLL) + 1740;
      v25 = v23 + (-(__int64)(v24 < 6) & 0xFFFFFFFFFFFFF934uLL) + 1756;
      BYTE1(v54) = SIPolicyIsBasePolicy(v23);
      BYTE3(v54) = SIPolicyIsLegacyPolicyID(v26);
      v64 = *(_DWORD *)(v27 + 44);
      PolicyOptionsV2 = SIPolicyGetPolicyOptionsV2(v27);
      LOBYTE(v29) = v52;
      v66 = PolicyOptionsV2;
      v30 = *((_QWORD *)g_SiPolicyHandles + v22);
      v31 = *(unsigned int *)(v30 + 1808);
      v68 = *(_DWORD *)(v30 + 48);
      v55 = v31;
      v53 = (unsigned __int8)SIPolicyCheckCustomKernelSignersAllowed(v31, v29) != 0;
      v8 = 1;
      if ( (int)CiLogSIPolicyGetPolicyIDs(v32, &DestinationString, &v75) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"Default");
        RtlInitUnicodeString(&v75, L"Default");
        v8 = 0;
      }
      v33 = *((_QWORD *)g_SiPolicyHandles + v22);
      v79 = *(_QWORD *)(v33 + 32);
      v34 = CipSerializeWindowsLockdownPolicySettingValue(v33, &v55, &UnicodeString, &v50);
      LOBYTE(v18) = 0;
      v71 = v34;
      v5 = v34;
      if ( v34 < 0 )
        break;
      v35 = v50;
      if ( (unsigned int)dword_1800460F0 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
      {
        v78 = 2048;
        v184 = &v78;
        v62 = g_NumberOfSiPolicies;
        v186 = &v62;
        v188 = &v63;
        v65 = v64;
        v190 = &v65;
        v67 = v66;
        v192 = &v67;
        v69 = v68;
        v194 = &v69;
        v80 = v79;
        v196 = &v80;
        v70 = v55;
        v198 = &v70;
        LOBYTE(v54) = v53;
        v200 = &v54;
        v202 = v205;
        Buffer = DestinationString.Buffer;
        v205[0] = DestinationString.Length;
        v206 = v209;
        v208 = v75.Buffer;
        v209[0] = v75.Length;
        v210 = v73[0];
        BYTE2(v54) = BYTE1(v54);
        v214 = (char *)&v54 + 2;
        BYTE4(v54) = BYTE3(v54);
        v216 = (char *)&v54 + 4;
        v185 = 8;
        v187 = 4;
        v63 = v22;
        v36 = *((_QWORD *)g_SiPolicyHandles + v22);
        v189 = 4;
        v191 = 4;
        v193 = 4;
        v195 = 4;
        v197 = 8;
        v199 = 4;
        v201 = 1;
        v203 = 2;
        v205[1] = v18;
        v207 = 2;
        v209[1] = v18;
        v211 = 16;
        v212 = v25;
        v213 = 16;
        v215 = 1;
        v217 = 1;
        v37 = *(_DWORD *)(v36 + 1792) < v18;
        v38 = *(_DWORD *)(v36 + 1792) == v18;
        v218 = (char *)&v54 + 5;
        BYTE5(v54) = !v37 && !v38;
        v219 = 1;
        if ( v35 != 0 )
        {
          Length = UnicodeString.Length;
          v40 = v18;
        }
        else
        {
          Length = v18;
          v40 = v18 + 1;
        }
        v223[1] = v18;
        v221 = 2;
        v220 = v223;
        v41 = (PWSTR)&unk_180030D38;
        if ( v40 == 0 )
          v41 = UnicodeString.Buffer;
        v222 = v41;
        v223[0] = Length;
        tlgWriteTransfer_EtwWriteTransfer(
          &dword_1800460F0,
          &unk_1800391C8,
          a2,
          a3,
          22,
          v183,
          v45,
          v46,
          v47,
          v48,
          v49,
          v54);
        LOBYTE(v18) = 0;
      }
      if ( v35 != 0 )
      {
        RtlFreeUnicodeString(&UnicodeString);
        LOBYTE(v18) = 0;
      }
      if ( v8 != 0 )
      {
        RtlFreeUnicodeString(&DestinationString);
        RtlFreeUnicodeString(&v75);
        LOBYTE(v18) = 0;
      }
      ++v22;
      v8 = 1;
      if ( v22 >= g_NumberOfSiPolicies )
      {
        v5 = v71;
        break;
      }
    }
    v17 = P;
    v10 = v72;
  }
  if ( v17 != nullptr )
  {
    ExFreePoolWithTag(v17, 0x63734943u);
    LOBYTE(v18) = 0;
  }
  if ( v8 != 0 )
  {
    RtlFreeUnicodeString(&DestinationString);
    RtlFreeUnicodeString(&v75);
    LOBYTE(v18) = 0;
  }
  v42 = v51;
  if ( v10 != 0
    && v51 == 0
    && (unsigned int)dword_1800460F0 > 5
    && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x400000000000LL) != 0 )
  {
    v73[0] = 2048;
    v179 = v73;
    v180 = 8;
    v181 = "HVCI";
    v182 = 5;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1800460F0, &unk_1800397E6, a2, a3, 4, v178, v45, v46, v47, v48, v49, v54);
    LOBYTE(v18) = 0;
  }
  if ( BYTE6(v54) != (_BYTE)v18
    && v42 == 0
    && (unsigned int)dword_1800460F0 > 5
    && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x400000000000LL) != 0 )
  {
    v73[0] = 2048;
    v179 = v73;
    v180 = 8;
    v181 = "10S";
    v182 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1800460F0, &unk_180039350, a2, a3, 4, v178, v45, v46, v47, v48, v49, v54);
  }
  return v5;
}


// ==================== 0x1800624e4: CiInstrumentSignatureFailuresForWNC ====================
__int64 __fastcall CiInstrumentSignatureFailuresForWNC(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        unsigned __int8 a7,
        unsigned int a8)
{
  char v11; // r13
  PVOID v12; // rsi
  int v13; // eax
  _DWORD *v14; // rsi
  int v15; // ecx
  __int64 v16; // rbx
  _DWORD *v17; // rcx
  _DWORD *v18; // r14
  int v19; // edx
  int *v20; // r12
  __int64 i; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  int LegacyStateFromNewStates; // eax
  int v26; // ecx
  int v27; // ecx
  int v28; // r11d
  int v29; // r8d
  char v31; // [rsp+40h] [rbp-C0h] BYREF
  char v32; // [rsp+41h] [rbp-BFh] BYREF
  _BYTE v33[2]; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v34[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v36; // [rsp+4Ch] [rbp-B4h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  int v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+8Ch] [rbp-74h] BYREF
  int v51; // [rsp+90h] [rbp-70h] BYREF
  int v52; // [rsp+94h] [rbp-6Ch] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  PVOID v57[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v59; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v62; // [rsp+100h] [rbp+0h] BYREF
  __int128 v63; // [rsp+108h] [rbp+8h] BYREF
  __m128i v64; // [rsp+118h] [rbp+18h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v65; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int64 *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 *v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]
  __int64 *v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  int *v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  int *v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  int *v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  _DWORD *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  PVOID v82; // [rsp+1D0h] [rbp+D0h]
  _DWORD v83[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  PVOID v86; // [rsp+1F0h] [rbp+F0h]
  _DWORD v87[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  __int16 *v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]
  int v91; // [rsp+218h] [rbp+118h]
  int v92; // [rsp+21Ch] [rbp+11Ch]
  __int16 *v93; // [rsp+220h] [rbp+120h]
  __int64 v94; // [rsp+228h] [rbp+128h]
  int v96; // [rsp+238h] [rbp+138h]
  int v97; // [rsp+23Ch] [rbp+13Ch]
  int *v98; // [rsp+240h] [rbp+140h]
  __int64 v99; // [rsp+248h] [rbp+148h]
  int *v100; // [rsp+250h] [rbp+150h]
  __int64 v101; // [rsp+258h] [rbp+158h]
  char *v102; // [rsp+260h] [rbp+160h]
  __int64 v103; // [rsp+268h] [rbp+168h]
  int *v104; // [rsp+270h] [rbp+170h]
  __int64 v105; // [rsp+278h] [rbp+178h]
  int *v106; // [rsp+280h] [rbp+180h]
  __int64 v107; // [rsp+288h] [rbp+188h]
  int *v108; // [rsp+290h] [rbp+190h]
  __int64 v109; // [rsp+298h] [rbp+198h]
  int *v110; // [rsp+2A0h] [rbp+1A0h]
  __int64 v111; // [rsp+2A8h] [rbp+1A8h]
  int *v112; // [rsp+2B0h] [rbp+1B0h]
  __int64 v113; // [rsp+2B8h] [rbp+1B8h]
  _DWORD *v114; // [rsp+2C0h] [rbp+1C0h]
  __int64 v115; // [rsp+2C8h] [rbp+1C8h]
  __int64 v116; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v117[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  _DWORD *v118; // [rsp+2E0h] [rbp+1E0h]
  __int64 v119; // [rsp+2E8h] [rbp+1E8h]
  __int64 v120; // [rsp+2F0h] [rbp+1F0h]
  _DWORD v121[2]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _DWORD *v122; // [rsp+300h] [rbp+200h]
  __int64 v123; // [rsp+308h] [rbp+208h]
  __int64 v124; // [rsp+310h] [rbp+210h]
  _DWORD v125[2]; // [rsp+318h] [rbp+218h] BYREF
  _DWORD *v126; // [rsp+320h] [rbp+220h]
  __int64 v127; // [rsp+328h] [rbp+228h]
  __int64 v128; // [rsp+330h] [rbp+230h]
  _DWORD v129[2]; // [rsp+338h] [rbp+238h] BYREF
  __int64 *v130; // [rsp+340h] [rbp+240h]
  __int64 v131; // [rsp+348h] [rbp+248h]
  int *v132; // [rsp+350h] [rbp+250h]
  __int64 v133; // [rsp+358h] [rbp+258h]
  __m128i *v134; // [rsp+360h] [rbp+260h]
  __int64 v135; // [rsp+368h] [rbp+268h]
  _DWORD *v136; // [rsp+370h] [rbp+270h]
  __int64 v137; // [rsp+378h] [rbp+278h]
  PWSTR Buffer; // [rsp+380h] [rbp+280h]
  _DWORD v139[2]; // [rsp+388h] [rbp+288h] BYREF
  _DWORD *v140; // [rsp+390h] [rbp+290h]
  __int64 v141; // [rsp+398h] [rbp+298h]
  PWSTR v142; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v143[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int *v144; // [rsp+3B0h] [rbp+2B0h]
  __int64 v145; // [rsp+3B8h] [rbp+2B8h]
  int *v146; // [rsp+3C0h] [rbp+2C0h]
  __int64 v147; // [rsp+3C8h] [rbp+2C8h]
  int *v148; // [rsp+3D0h] [rbp+2D0h]
  __int64 v149; // [rsp+3D8h] [rbp+2D8h]
  PVOID *v150; // [rsp+3E0h] [rbp+2E0h]
  __int64 v151; // [rsp+3E8h] [rbp+2E8h]
  _WORD *v152; // [rsp+3F0h] [rbp+2F0h]
  __int64 v153; // [rsp+3F8h] [rbp+2F8h]
  PVOID v154; // [rsp+400h] [rbp+300h]
  int v155; // [rsp+408h] [rbp+308h]
  int v156; // [rsp+40Ch] [rbp+30Ch]

  v37 = a4;
  v55 = 0;
  v32 = 0;
  v33[0] = 0;
  v34[0] = 0;
  v42 = nullptr;
  v41 = 0;
  v31 = 0;
  v64 = 0;
  v11 = 1;
  v12 = nullptr;
  v63 = 0;
  *(_OWORD *)P = 0;
  *(_OWORD *)v57 = 0;
  DestinationString = 0;
  UnicodeString = 0;
  CipQueryFileName(a2, &v63, &v55);
  if ( (int)CiSanitizeFileName(&v63, P, &v32) >= 0 && (int)CiSanitizeFileName(a3, v57, v33) >= 0 )
  {
    if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0
      && (((v13 = *(_DWORD *)(a1 + 2392)) & 0x100000) == 0 || (v13 & 0x200000) != 0) )
    {
      v14 = *(_DWORD **)(a1 + 2496);
      v31 = 1;
    }
    else
    {
      v14 = *(_DWORD **)(*(_QWORD *)(a1 + 2384) + 8LL * a8);
    }
    v64 = *(__m128i *)((char *)v14 + (-(__int64)(v14[10] < 6u) & 0xFFFFFFFFFFFFF944uLL) + 1740);
    v15 = v14[12];
    v16 = MEMORY[0xFFFFF78000000014];
    v40 = v14[11];
    v39 = v40 & 0x10000;
    v38 = v15;
    if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v17 = v14;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 2392) & 2) == 0 )
        goto LABEL_14;
      v17 = *((_DWORD **)g_SiPolicyHandles + a8);
    }
    if ( (int)CiLogSIPolicyGetPolicyIDs(v17, &DestinationString, &UnicodeString) < 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Default");
      RtlInitUnicodeString(&UnicodeString, L"Default");
      v11 = 0;
    }
LABEL_14:
    v18 = (_DWORD *)(a1 + 3104);
    if ( *(_DWORD *)(a1 + 3104) == 0 && (int)CipGetEnterpriseUmciFileHash(a2, 1, 32780, a1 + 3108, a1 + 3104) < 0 )
      *v18 = 0;
    Feature_Servicing_CITelChk_39261887__private_ReportDeviceUsage();
    if ( *(_DWORD *)(a1 + 32) != 0 )
    {
      v19 = (int)a2;
      v20 = (int *)(a1 + 24);
      if ( (int)CipGetInstrumentSignaturePackedData(
                  (int)a1 + 24,
                  v19,
                  (unsigned int)v34,
                  (unsigned int)&v41,
                  (__int64)&v42) < 0 )
      {
        v12 = v42;
        goto LABEL_32;
      }
    }
    else
    {
      v20 = (int *)(a1 + 24);
    }
    if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() == 0
      || v31 == 0 )
    {
      v22 = (unsigned int)g_NumberOfSiPolicies;
      for ( i = 0; (unsigned int)i < g_NumberOfSiPolicies; i = (unsigned int)(i + 1) )
      {
        if ( *(int *)(*(_QWORD *)(a1 + 2376) + 4LL * (unsigned int)i) < 0 )
        {
          v23 = *((_QWORD *)g_SiPolicyHandles + (unsigned int)i);
          v24 = -(__int64)(*(_DWORD *)(v23 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL;
          if ( *(_QWORD *)(v24 + v23 + 1740) == 0x42C76EB98E8A94F0LL
            && *(_QWORD *)(v24 + v23 + 1748) == 0x103DCFC818E089A1LL
            && (_DWORD)i != a8 )
          {
            break;
          }
        }
      }
    }
    v12 = v42;
    if ( (unsigned int)dword_1800461D8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800461D8, 0x800000000000LL) != 0 )
    {
      v62 = 0x1000000;
      v66 = &v62;
      v68 = &v58;
      v70 = &v59;
      v72 = &v60;
      v74 = &v52;
      v43 = g_CiOptions;
      v76 = &v43;
      v67 = 8;
      v58 = 1;
      v69 = 8;
      v59 = v16;
      v71 = 8;
      v60 = v16;
      v73 = 8;
      v52 = 2;
      v75 = 4;
      v77 = 4;
      LegacyStateFromNewStates = CiGetLegacyStateFromNewStates();
      v26 = *(unsigned __int16 *)v18;
      v44 = LegacyStateFromNewStates;
      v78 = &v44;
      v80 = v83;
      v82 = P[1];
      v83[0] = LOWORD(P[0]);
      v84 = v87;
      v86 = v57[1];
      v87[0] = LOWORD(v57[0]);
      v88 = &v35;
      v93 = &v36;
      v45 = a6;
      v98 = &v45;
      v100 = &v37;
      v31 = a5;
      v35 = v26;
      v91 = v26;
      v27 = *(unsigned __int16 *)(a1 + 2716);
      v102 = &v31;
      v79 = 4;
      v81 = 2;
      v83[1] = 0;
      v85 = 2;
      v87[1] = 0;
      v89 = 2;
      v92 = 0;
      v36 = v27;
      v94 = 2;
      v96 = v27;
      v97 = 0;
      v99 = 4;
      v101 = 4;
      v103 = 1;
      v46 = a7;
      v104 = &v46;
      v47 = *v20;
      v106 = &v47;
      v108 = &v40;
      v110 = &v38;
      v105 = 4;
      v39 = v39 != 0;
      v112 = &v39;
      v114 = v117;
      v116 = *(_QWORD *)(a1 + 752);
      v117[0] = *(unsigned __int16 *)(a1 + 744);
      v118 = v121;
      v120 = *(_QWORD *)(a1 + 768);
      v121[0] = *(unsigned __int16 *)(a1 + 760);
      v122 = v125;
      v124 = *(_QWORD *)(a1 + 784);
      v125[0] = *(unsigned __int16 *)(a1 + 776);
      v126 = v129;
      v128 = *(_QWORD *)(a1 + 800);
      v129[0] = *(unsigned __int16 *)(a1 + 792);
      v61 = *(_QWORD *)(a1 + 840);
      v130 = &v61;
      v48 = *(_DWORD *)(a1 + 2788);
      v132 = &v48;
      v134 = &v64;
      v136 = v139;
      Buffer = DestinationString.Buffer;
      v139[0] = DestinationString.Length;
      v140 = v143;
      v107 = 4;
      v109 = 4;
      v111 = 4;
      v113 = 4;
      v115 = 2;
      v117[1] = 0;
      v119 = 2;
      v121[1] = 0;
      v123 = 2;
      v125[1] = 0;
      v127 = 2;
      v129[1] = 0;
      v131 = 8;
      v133 = 4;
      v135 = 16;
      v137 = 2;
      v139[1] = 0;
      v142 = UnicodeString.Buffer;
      v143[0] = UnicodeString.Length;
      v49 = *(_DWORD *)(a1 + 2120);
      v144 = &v49;
      v50 = *(_DWORD *)(a1 + 2116);
      v146 = &v50;
      v51 = v20[2];
      v148 = &v51;
      v150 = &v42;
      v152 = v34;
      v155 = v41;
      v143[1] = 0;
      v156 = 0;
      v141 = 2;
      v145 = 4;
      v147 = 4;
      v149 = 4;
      LODWORD(v42) = v28;
      v151 = 4;
      v153 = 2;
      v154 = v12;
      tlgWriteAgg((int)&dword_1800461D8, (int)&dword_180039D53, v29, 46, &v65);
    }
LABEL_32:
    if ( v11 == 0 )
      goto LABEL_34;
  }
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&UnicodeString);
LABEL_34:
  if ( v32 != 0 )
    ExFreePoolWithTag(P[1], 0x63734943u);
  if ( v33[0] != 0 )
    ExFreePoolWithTag(v57[1], 0x63734943u);
  if ( v12 != nullptr )
    ExFreePoolWithTag(v12, 0x63734943u);
  return CipReleaseFileName(v55, i, v22);
}


// ==================== 0x180062d90: CiInstrumentSignatureFailuresForWNCOnCleanStack ====================
NTSTATUS __fastcall CiInstrumentSignatureFailuresForWNCOnCleanStack(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8)
{
  _QWORD Parameter[3]; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  char v11; // [rsp+4Ch] [rbp-14h]
  __int16 v12; // [rsp+4Dh] [rbp-13h]
  char v13; // [rsp+4Fh] [rbp-11h]
  int v14; // [rsp+50h] [rbp-10h]
  char v15; // [rsp+54h] [rbp-Ch]
  __int16 v16; // [rsp+55h] [rbp-Bh]
  char v17; // [rsp+57h] [rbp-9h]
  int v18; // [rsp+58h] [rbp-8h]
  int v19; // [rsp+5Ch] [rbp-4h]

  v10 = 0;
  v11 = a5;
  v12 = 0;
  v13 = 0;
  v14 = a6;
  v16 = 0;
  v17 = 0;
  v18 = a8;
  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  v15 = 1;
  v19 = 0;
  return KeExpandKernelStackAndCalloutEx(
           CiInstrumentSignatureFailuresForWNCOnCleanStackCallout,
           Parameter,
           0x6000u,
           0,
           nullptr);
}


// ==================== 0x180062e10: CiInstrumentSignatureFailuresForWNCOnCleanStackCallout ====================
void __fastcall CiInstrumentSignatureFailuresForWNCOnCleanStackCallout(PVOID Parameter)
{
  CiInstrumentSignatureFailuresForWNC(
    *(_QWORD *)Parameter,
    *((void **)Parameter + 1),
    *((_QWORD *)Parameter + 2),
    *((_DWORD *)Parameter + 6),
    *((_BYTE *)Parameter + 28),
    *((_DWORD *)Parameter + 8),
    *((_BYTE *)Parameter + 36),
    *((_DWORD *)Parameter + 10));
}


// ==================== 0x180065af4: CiInstrumentTrustedLaunchPolicy ====================
__int64 __fastcall CiInstrumentTrustedLaunchPolicy(int *a1, __int64 a2, __int64 a3, char a4)
{
  PVOID v4; // rbx
  int v9; // esi
  int InstrumentSignaturePackedData; // eax
  int v11; // eax
  PVOID v12; // r15
  int v13; // eax
  PVOID v14; // r14
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+31h] [rbp-CFh] BYREF
  char v23; // [rsp+32h] [rbp-CEh] BYREF
  _WORD v24[2]; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+4Ch] [rbp-B4h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID v33[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  _DWORD *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  PVOID v42; // [rsp+F0h] [rbp-10h]
  _DWORD v43[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  PVOID v46; // [rsp+110h] [rbp+10h]
  _DWORD v47[2]; // [rsp+118h] [rbp+18h] BYREF
  int *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  char *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int128 *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  _DWORD *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  __int64 v60; // [rsp+180h] [rbp+80h]
  _DWORD v61[2]; // [rsp+188h] [rbp+88h] BYREF
  _DWORD *v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h]
  __int64 v64; // [rsp+1A0h] [rbp+A0h]
  _DWORD v65[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v66; // [rsp+1B0h] [rbp+B0h]
  __int64 v67; // [rsp+1B8h] [rbp+B8h]
  __int64 v68; // [rsp+1C0h] [rbp+C0h]
  _DWORD v69[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _DWORD *v70; // [rsp+1D0h] [rbp+D0h]
  __int64 v71; // [rsp+1D8h] [rbp+D8h]
  __int64 v72; // [rsp+1E0h] [rbp+E0h]
  _DWORD v73[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  PVOID *v74; // [rsp+1F0h] [rbp+F0h]
  __int64 v75; // [rsp+1F8h] [rbp+F8h]
  int *v76; // [rsp+200h] [rbp+100h]
  __int64 v77; // [rsp+208h] [rbp+108h]
  PVOID *v78; // [rsp+210h] [rbp+110h]
  __int64 v79; // [rsp+218h] [rbp+118h]
  _WORD *v80; // [rsp+220h] [rbp+120h]
  __int64 v81; // [rsp+228h] [rbp+128h]
  PVOID v82; // [rsp+230h] [rbp+130h]
  int v83; // [rsp+238h] [rbp+138h]
  int v84; // [rsp+23Ch] [rbp+13Ch]
  PVOID *v85; // [rsp+240h] [rbp+140h]
  __int64 v86; // [rsp+248h] [rbp+148h]

  v4 = nullptr;
  v26 = nullptr;
  v22 = 0;
  v9 = 0;
  v21 = 0;
  v25 = 0;
  v24[0] = 0;
  v36 = 0;
  v31 = 0;
  v34 = 0;
  v30 = 0;
  *(_OWORD *)v33 = 0;
  *(_OWORD *)P = 0;
  if ( a1[8] != 0 )
  {
    InstrumentSignaturePackedData = CipGetInstrumentSignaturePackedData(
                                      (int)a1 + 24,
                                      a2,
                                      (unsigned int)v24,
                                      (unsigned int)&v25,
                                      (__int64)&v26);
    v4 = v26;
    if ( InstrumentSignaturePackedData < 0 )
      goto LABEL_13;
    v9 = v25;
  }
  CipQueryFileName(a2, &v36, &v31);
  CipQueryProcessName(a3, &v34, &v30);
  v11 = CiSanitizeFileName(&v36, v33, &v22);
  v12 = v33[1];
  if ( v11 >= 0 )
  {
    v13 = CiSanitizeFileName(&v34, P, &v21);
    v14 = P[1];
    if ( v13 >= 0
      && (unsigned int)dword_1800460F0 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
    {
      v39 = 8;
      v35 = 1;
      v38 = &v35;
      v40 = v43;
      v43[0] = LOWORD(v33[0]);
      v44 = v47;
      v47[0] = LOWORD(P[0]);
      v25 = *a1;
      v48 = &v25;
      v50 = &v23;
      v16 = *((_QWORD *)a1 + 312);
      v41 = 2;
      v42 = v12;
      v43[1] = 0;
      v45 = 2;
      v46 = v14;
      v47[1] = 0;
      v49 = 4;
      v23 = a4;
      v51 = 1;
      v17 = *(_QWORD *)(v16 + 32);
      v52 = &v34;
      v27 = a1[626];
      v54 = &v27;
      v28 = a1[627];
      v56 = &v28;
      v58 = v61;
      v60 = *((_QWORD *)a1 + 94);
      v61[0] = *((unsigned __int16 *)a1 + 372);
      v62 = v65;
      v64 = *((_QWORD *)a1 + 96);
      v65[0] = *((unsigned __int16 *)a1 + 380);
      v66 = v69;
      v68 = *((_QWORD *)a1 + 98);
      v69[0] = *((unsigned __int16 *)a1 + 388);
      v70 = v73;
      v72 = *((_QWORD *)a1 + 100);
      v73[0] = *((unsigned __int16 *)a1 + 396);
      P[0] = *((PVOID *)a1 + 105);
      v74 = P;
      *(_QWORD *)&v34 = v17;
      v53 = 8;
      v55 = 4;
      v57 = 4;
      v59 = 2;
      v61[1] = 0;
      v63 = 2;
      v65[1] = 0;
      v67 = 2;
      v69[1] = 0;
      v71 = 2;
      v73[1] = 0;
      v75 = 8;
      v29 = a1[697];
      v77 = 4;
      v76 = &v29;
      LODWORD(v26) = a1[8];
      v78 = &v26;
      v80 = v24;
      v85 = v33;
      v79 = 4;
      v81 = 2;
      v82 = v4;
      v83 = v9;
      v84 = 0;
      v33[0] = (PVOID)0x1000000;
      v86 = 8;
      tlgWriteAgg((int)&dword_1800460F0, (int)&dword_18003982E, v15, 26, &v37);
    }
    if ( v21 != 0 )
      ExFreePoolWithTag(v14, 0x63734943u);
  }
  if ( v22 != 0 )
    ExFreePoolWithTag(v12, 0x63734943u);
LABEL_13:
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x63734943u);
  CipReleaseProcessName(v30);
  return CipReleaseFileName(v31, v18, v19);
}


// ==================== 0x180066200: CiInstrumentVbsPolicyBootFailure ====================
__int64 __fastcall CiInstrumentVbsPolicyBootFailure(int a1)
{
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  SIPolicyIsPolicyActive(&SiPolicyIDVbs, &v3);
  return CipInstrumentVbsPolicyFailure(v3, 0, a1, (unsigned int)&dword_18002D958, 1);
}


// ==================== 0x180066250: CiInstrumentVbsPolicyFailure ====================
__int64 __fastcall CiInstrumentVbsPolicyFailure(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v5; // [rsp+30h] [rbp-20h] BYREF
  __int128 v6; // [rsp+40h] [rbp-10h] BYREF
  __int64 v7; // [rsp+68h] [rbp+18h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0;
  v7 = 0;
  v8 = 0;
  v6 = 0;
  v5 = 0;
  result = CiHvciIsVbsPolicyFailure(a1, &v7);
  if ( (_BYTE)result != 0 )
  {
    CipQueryFileName(*(_QWORD *)(a1 + 984), &v6, &v9);
    CipQueryProcessName(*(_QWORD *)(a1 + 3072), &v5, &v8);
    CipInstrumentVbsPolicyFailure(v7, a1, (unsigned int)&v6, (unsigned int)&v5, *(_DWORD *)a1);
    CipReleaseProcessName(v8);
    return CipReleaseFileName(v9, v3, v4);
  }
  return result;
}


// ==================== 0x1800662f0: CiInstrumentWespPolicyLoad ====================
void __fastcall CiInstrumentWespPolicyLoad(__int64 a1)
{
  PVOID v1; // rbx
  __int64 v2; // [rsp+30h] [rbp-39h] BYREF
  PVOID P; // [rsp+38h] [rbp-31h] BYREF
  __int64 v4; // [rsp+40h] [rbp-29h] BYREF
  __int64 v5; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v7; // [rsp+70h] [rbp+7h]
  int v8; // [rsp+78h] [rbp+Fh]
  int v9; // [rsp+7Ch] [rbp+13h]
  __int64 *v10; // [rsp+80h] [rbp+17h]
  int v11; // [rsp+88h] [rbp+1Fh]
  int v12; // [rsp+8Ch] [rbp+23h]
  PVOID *p_P; // [rsp+90h] [rbp+27h]
  int v14; // [rsp+98h] [rbp+2Fh]
  int v15; // [rsp+9Ch] [rbp+33h]
  PVOID v16; // [rsp+A0h] [rbp+37h]
  int v17; // [rsp+A8h] [rbp+3Fh]
  int v18; // [rsp+ACh] [rbp+43h]

  P = nullptr;
  LODWORD(v2) = 0;
  if ( (int)CipInstrumentPackWespPolicyLoadData(a1, &v2, &P) >= 0 )
  {
    v1 = P;
    if ( (unsigned int)dword_1800461D8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800461D8, 0x800000000000LL) != 0 )
    {
      v9 = 0;
      v12 = 0;
      LODWORD(P) = 0;
      v15 = 0;
      v18 = 0;
      v7 = &v5;
      v10 = &v4;
      p_P = &P;
      v17 = v2;
      v11 = 4;
      v14 = 4;
      v8 = 8;
      LODWORD(v4) = 1;
      v16 = v1;
      ((void (__fastcall *)(int *, void *, _QWORD, _QWORD, int, _BYTE *, __int64, PVOID, __int64, __int64))tlgWriteTransfer_EtwWriteTransfer)(
        &dword_1800461D8,
        &unk_180039BF2,
        0,
        0,
        6,
        v6,
        v2,
        P,
        v4,
        2048);
    }
    ExFreePoolWithTag(v1, 0x63734943u);
  }
}


// ==================== 0x180066958: CiLogSignatureExpiryEvent ====================
__int64 __fastcall CiLogSignatureExpiryEvent(unsigned __int16 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-79h] BYREF
  __int64 v6; // [rsp+38h] [rbp-71h] BYREF
  __int128 v7; // [rsp+40h] [rbp-69h] BYREF
  __int128 v8; // [rsp+50h] [rbp-59h] BYREF
  __int128 v9; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v10[32]; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v11; // [rsp+90h] [rbp-19h]
  __int64 v12; // [rsp+98h] [rbp-11h]
  _DWORD *v13; // [rsp+A0h] [rbp-9h]
  __int64 v14; // [rsp+A8h] [rbp-1h]
  __int64 v15; // [rsp+B0h] [rbp+7h]
  _DWORD v16[2]; // [rsp+B8h] [rbp+Fh] BYREF
  __int128 *v17; // [rsp+C0h] [rbp+17h]
  __int64 v18; // [rsp+C8h] [rbp+1Fh]
  __int128 *v19; // [rsp+D0h] [rbp+27h]
  __int64 v20; // [rsp+D8h] [rbp+2Fh]
  __int128 *v21; // [rsp+E0h] [rbp+37h]
  __int64 v22; // [rsp+E8h] [rbp+3Fh]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v5 = MEMORY[0xFFFFF78000000014];
  CiConvertRtlTimeToSystemTime(a2 + 32, &v7);
  CiConvertRtlTimeToSystemTime(a2 + 40, &v8);
  result = CiConvertRtlTimeToSystemTime(&v5, &v9);
  if ( (unsigned int)dword_180046000 > 5 )
  {
    result = tlgKeywordOn(&dword_180046000, 0x400000000000LL);
    if ( (_BYTE)result != 0 )
    {
      v6 = 0x2000000;
      v12 = 8;
      v11 = &v6;
      v14 = 2;
      v13 = v16;
      v15 = *((_QWORD *)a1 + 1);
      v16[0] = *a1;
      v17 = &v7;
      v19 = &v8;
      v21 = &v9;
      v16[1] = 0;
      v18 = 16;
      v20 = 16;
      v22 = 16;
      return tlgWriteTransfer_EtwWriteTransfer(
               &dword_180046000,
               &unk_18003B779,
               0,
               0,
               8,
               v10,
               v5,
               0x2000000,
               v7,
               *((_QWORD *)&v7 + 1),
               v8,
               *((_QWORD *)&v8 + 1));
    }
  }
  return result;
}


// ==================== 0x180066c24: CipCheckIfExclusivelyViolatedPicrootExceptionsPolicy ====================
char __fastcall CipCheckIfExclusivelyViolatedPicrootExceptionsPolicy(__int64 a1, char *a2, char *a3, _QWORD *a4)
{
  int v4; // eax
  char v5; // si
  char v6; // bl
  char v7; // di
  __int64 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r9
  __int64 i; // rbp
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  char result; // al

  v4 = *(_DWORD *)(a1 + 2392);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( (v4 & 2) != 0 && (v4 & 1) == 0 && (v11 = *(__int64 **)(a1 + 2384)) != nullptr )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 2472) + 48LL);
    if ( v12 != 0 )
    {
      v13 = 0;
      for ( i = v12; i != 0; --i )
      {
        if ( *(int *)(v13 + *(_QWORD *)(a1 + 2376)) < 0 )
        {
          v15 = *v11;
          v16 = -(__int64)(*(_DWORD *)(*v11 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL;
          if ( *(_QWORD *)(v16 + *v11 + 1740) == 0x4C3279F4784C4414LL
            && *(_QWORD *)(v16 + v15 + 1748) == 0xD1DA542FBF0A5A6LL )
          {
            v5 = 1;
            if ( a4 != nullptr )
              *a4 = *(_QWORD *)(v15 + 32);
          }
          else if ( *(_QWORD *)(v16 + v15 + 1740) == 0x48D65D488F9CB695LL
                 && *(_QWORD *)(v16 + v15 + 1748) == 0xE30746B4027229A3uLL )
          {
            v6 = 1;
          }
          else
          {
            v7 = 1;
          }
        }
        v13 += 4;
        ++v11;
      }
    }
    *a2 = v5;
    result = v7;
  }
  else
  {
    *a2 = 0;
    result = 0;
  }
  *a3 = v6;
  return result;
}


// ==================== 0x18006748c: CipInstrumentPackWespPolicyLoadData ====================
__int64 __fastcall CipInstrumentPackWespPolicyLoadData(_QWORD *a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  USHORT v4; // bx
  _QWORD *v8; // r9
  int v9; // edi
  unsigned int v10; // edi
  __int64 Pool2; // rax
  void *v12; // r14
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  USHORT pusResult; // [rsp+60h] [rbp+30h] BYREF

  v3 = (_QWORD *)*a1;
  v4 = 0;
  pusResult = 0;
  if ( v3 != a1 )
  {
    while ( RtlUShortAdd(v4, 1u, &pusResult) >= 0 && (_QWORD *)*v8 != a1 )
      v4 = pusResult;
    v4 = pusResult;
  }
  *a3 = 0;
  *a2 = 0;
  v14 = 0;
  v15 = 0;
  v9 = CipPackWespPolicyLoadData(&v14, v4, a1);
  if ( v9 >= 0 )
  {
    v10 = HIDWORD(v15);
    Pool2 = ExAllocatePool2(256, HIDWORD(v15), 1668499779);
    v12 = (void *)Pool2;
    if ( Pool2 != 0 )
    {
      v14 = Pool2;
      v15 = v10;
      v9 = CipPackWespPolicyLoadData(&v14, v4, a1);
      if ( v9 < 0 )
      {
        ExFreePoolWithTag(v12, 0x63734943u);
      }
      else
      {
        *a2 = HIDWORD(v15);
        *a3 = v12;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x1800675b0: CipInstrumentSiPolicyInfoOnCleanStackCallout ====================
void __fastcall CipInstrumentSiPolicyInfoOnCleanStackCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 7) = CiInstrumentSiPolicyInfo(
                                 *(_BYTE *)Parameter,
                                 *((_QWORD *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2),
                                 *((_BYTE *)Parameter + 24));
}


// ==================== 0x1800675dc: CipInstrumentVbsPolicyFailure ====================
void __fastcall CipInstrumentVbsPolicyFailure(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int16 *v5; // r14
  __int64 v8; // r15
  unsigned __int16 v9; // si
  void *v10; // r12
  char v11; // r13
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  PVOID v15; // rdi
  int v16; // r10d
  int v17; // eax
  PVOID v18; // rbx
  int v19; // r8d
  char v20; // al
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+31h] [rbp-CFh] BYREF
  char v23; // [rsp+32h] [rbp-CEh] BYREF
  char v24; // [rsp+33h] [rbp-CDh] BYREF
  unsigned __int16 v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v29[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  _DWORD *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  PVOID v37; // [rsp+C0h] [rbp-40h]
  _DWORD v38[2]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  PVOID v41; // [rsp+E0h] [rbp-20h]
  _DWORD v42[2]; // [rsp+E8h] [rbp-18h] BYREF
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  char *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  char *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  _DWORD *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  __int64 v53; // [rsp+140h] [rbp+40h]
  _DWORD v54[2]; // [rsp+148h] [rbp+48h] BYREF
  PVOID *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  __int16 *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  __int64 v59; // [rsp+170h] [rbp+70h]
  int v60; // [rsp+178h] [rbp+78h]
  int v61; // [rsp+17Ch] [rbp+7Ch]
  PVOID *v62; // [rsp+180h] [rbp+80h]
  __int64 v63; // [rsp+188h] [rbp+88h]

  v27 = a1;
  v22 = 0;
  v21 = 0;
  v5 = (unsigned __int16 *)&v31;
  v8 = 0;
  v9 = 0;
  v10 = nullptr;
  v11 = 0;
  v31 = 0;
  *(_OWORD *)v29 = 0;
  *(_OWORD *)P = 0;
  if ( a2 != 0 )
  {
    v12 = *(_DWORD *)(a2 + 32);
    v5 = (unsigned __int16 *)(a2 + 744);
    v10 = *(void **)(a2 + 840);
    v8 = a2 + 160LL * (((_BYTE)v12 - 1) & 3 & (unsigned int)-(v12 != 0)) + 128;
    v13 = ((_BYTE)v12 - 1) & 3 & (unsigned int)-(v12 != 0);
    v9 = *(_WORD *)(160 * v13 + a2 + 124);
    v11 = *(_BYTE *)(160 * v13 + a2 + 92);
  }
  v14 = CiSanitizeFileName(a3, v29, &v22);
  v15 = v29[1];
  LOBYTE(v16) = 0;
  if ( v14 >= 0 )
  {
    v17 = CiSanitizeFileName(a4, P, &v21);
    v18 = P[1];
    LOBYTE(v16) = 0;
    if ( v17 >= 0
      && (unsigned int)dword_1800460F0 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_1800460F0, 0x800000000000LL) != 0 )
    {
      v30 = (unsigned int)(v16 + 1);
      v33 = &v30;
      v46 = v30;
      v35 = v38;
      v38[0] = LOWORD(v29[0]);
      v39 = v42;
      v42[0] = LOWORD(P[0]);
      v26 = a5;
      v43 = &v26;
      v20 = (v16 + 1) & *(_BYTE *)(v27 + 46);
      v50 = v30;
      v23 = v20;
      v34 = 8;
      v45 = &v23;
      v27 = *(_QWORD *)(v27 + 32);
      v47 = &v27;
      v49 = &v24;
      v51 = v54;
      v53 = *((_QWORD *)v5 + 1);
      v54[0] = *v5;
      v55 = P;
      v57 = (__int16 *)&v25;
      v60 = v9;
      v29[0] = (PVOID)0x80000000LL;
      v62 = v29;
      v36 = 2;
      v37 = v15;
      v38[1] = v16;
      v40 = 2;
      v41 = v18;
      v42[1] = v16;
      v44 = 4;
      v48 = 8;
      v24 = v11;
      v52 = 2;
      v54[1] = v16;
      P[0] = v10;
      v56 = 8;
      v25 = v9;
      v58 = 2;
      v59 = v8;
      v61 = v16;
      v63 = 8;
      tlgWriteAgg((int)&dword_1800460F0, (int)&dword_18003A057, v19, v16 + 17, &v32);
      LOBYTE(v16) = 0;
    }
    if ( v21 != (_BYTE)v16 )
    {
      ExFreePoolWithTag(v18, 0x63734943u);
      LOBYTE(v16) = 0;
    }
  }
  if ( v22 != (_BYTE)v16 )
    ExFreePoolWithTag(v15, 0x63734943u);
}


// ==================== 0x1800678d8: CipPackPolicyElement ====================
__int64 __fastcall CipPackPolicyElement(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rdi
  __int64 v4; // r14
  __int64 v6; // rcx
  __int64 v7; // r9
  int v9; // eax
  int PolicySigner2; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF

  v16 = 0;
  v3 = &v18;
  v4 = 0;
  v15 = 0;
  v6 = *(_QWORD *)(a2 + 40);
  v7 = a2 + 16;
  LOWORD(v14) = 0;
  v18 = 0;
  *(_OWORD *)P = 0;
  if ( v6 != 0 )
  {
    v9 = *(_DWORD *)(v6 + 1808);
    LOBYTE(v14) = v9 != 0;
    if ( v9 != 0 )
    {
      PolicySigner2 = SIPolicyGetPolicySigner2(v6, &v15, a3, v7, v14);
      if ( PolicySigner2 < 0 )
        return (unsigned int)PolicySigner2;
      v4 = v15;
    }
    v11 = *(_QWORD *)(a2 + 40);
    v7 = v11 + 1816;
    v12 = -(__int64)(*(_DWORD *)(v11 + 40) < 6u);
    v16 = *(_QWORD *)(v11 + 32);
    v3 = (__int128 *)(v11 + (v12 & 0xFFFFFFFFFFFFF944uLL) + 1740);
  }
  PolicySigner2 = CiSanitizeFileName(v7, P, (char *)&v14 + 1);
  if ( PolicySigner2 >= 0 )
  {
    PolicySigner2 = CipInstrumentPackPrimitive(a1, v3, 16);
    if ( PolicySigner2 >= 0 )
    {
      PolicySigner2 = CipInstrumentPackBinaryArray(a1, P[1], LOWORD(P[0]));
      if ( PolicySigner2 >= 0 )
      {
        PolicySigner2 = CipInstrumentPackPrimitive(a1, &v16, 8);
        if ( PolicySigner2 >= 0 )
        {
          PolicySigner2 = CipInstrumentPackPrimitive(a1, a2 + 32, 4);
          if ( PolicySigner2 >= 0 )
          {
            PolicySigner2 = CipInstrumentPackPrimitive(a1, &v14, 1);
            if ( PolicySigner2 >= 0 )
              PolicySigner2 = CipInstrumentPackSIChainInfo(a1, v4);
          }
        }
      }
    }
  }
  if ( BYTE1(v14) != 0 )
    ExFreePoolWithTag(P[1], 0x63734943u);
  return (unsigned int)PolicySigner2;
}


// ==================== 0x180067a68: CipPackSignatureData ====================
__int64 __fastcall CipPackSignatureData(__int64 a1, __int64 a2)
{
  _DWORD *v4; // r12
  __int64 result; // rax
  __int64 i; // r15
  _BYTE *v7; // r14
  __int64 v8; // rdi
  _DWORD *v9; // rbp
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int16 v12; // ax
  unsigned int v13; // esi
  unsigned int v14; // edi
  _WORD v15[8]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v16[112]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v16, 0, 0x68u);
  v4 = (_DWORD *)(a2 + 220);
  result = CipInstrumentPackPrimitive(a1, a2 + 220, 2);
  if ( (int)result >= 0 )
  {
    for ( i = 0; (unsigned int)i < *v4; i = (unsigned int)(i + 1) )
    {
      v7 = v16;
      v8 = *(_QWORD *)(a2 + 224) + 160 * i;
      LOBYTE(v15[0]) = (*(_DWORD *)(v8 + 64) & 8) != 0;
      if ( *(_QWORD *)(v8 + 16) != 0 )
        v7 = *(_BYTE **)(v8 + 16);
      result = CipInstrumentPackPrimitive(a1, v8 + 80, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v15, 1);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 52, 1);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 56, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 60, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 4, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 32, 8);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 40, 8);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v7 + 52, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, v8 + 152, 8);
      if ( (int)result < 0 )
        break;
      v9 = v7 + 48;
      result = CipInstrumentPackPrimitive(a1, v7 + 48, 2);
      if ( (int)result < 0 )
        break;
      v10 = 0;
      if ( *v9 != 0 )
      {
        do
        {
          v11 = *((_QWORD *)v7 + 5) + 120LL * v10;
          result = CipInstrumentPackPrimitive(a1, v11, 4);
          if ( (int)result < 0 )
            return result;
          result = CipInstrumentPackBinaryArray(a1, v11 + 8, *(unsigned int *)(v11 + 4));
          if ( (int)result < 0 )
            return result;
          result = CipInstrumentPackMincryptString(a1, v11 + 72);
          if ( (int)result < 0 )
            return result;
          result = CipInstrumentPackMincryptString(a1, v11 + 88);
          if ( (int)result < 0 )
            return result;
        }
        while ( ++v10 < *v9 );
      }
      v12 = *((_WORD *)v7 + 16);
      if ( v12 == -1 )
        v12 = -1;
      v15[0] = v12;
      result = CipInstrumentPackPrimitive(a1, v15, 2);
      if ( (int)result < 0 )
        return result;
      v13 = v15[0];
      v14 = 0;
      if ( v15[0] != 0 )
      {
        do
        {
          result = CipInstrumentPackOid(a1, *((_QWORD *)v7 + 3) + 16LL * v14);
          if ( (int)result < 0 )
            return result;
        }
        while ( ++v14 < v13 );
      }
    }
  }
  return result;
}


// ==================== 0x180067d1c: CipPackWespPolicyLoadData ====================
__int64 __fastcall CipPackWespPolicyLoadData(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  unsigned __int16 i; // si
  __int64 v8; // rcx
  unsigned __int16 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  result = CipInstrumentPackPrimitive(a1, &v9, 2);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      a3 = (_QWORD *)*a3;
      v10 = 0;
      v8 = a3[5];
      if ( v8 != 0 )
      {
        result = CipGetWespPolicyInfo(v8, &v10);
        if ( (int)result < 0 )
          break;
      }
      result = CipPackPolicyElement(a1, (__int64)a3, v6);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, &v10, 4);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, (char *)&v10 + 4, 1);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, (char *)&v10 + 5, 1);
      if ( (int)result < 0 )
        break;
      result = CipInstrumentPackPrimitive(a1, (char *)&v10 + 6, 1);
      if ( (int)result < 0 )
        break;
    }
  }
  return result;
}


// ==================== 0x180067ee0: CipProcessPicrootExceptionsPolicyFailures ====================
char __fastcall CipProcessPicrootExceptionsPolicyFailures(__int64 a1, int a2, __int64 a3)
{
  char result; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8[24]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  v8[0] = 0;
  v9 = 0;
  result = CipCheckIfExclusivelyViolatedPicrootExceptionsPolicy(a1, v8, &v9, nullptr);
  if ( result == 0 )
  {
    LOBYTE(v7) = v8[0];
    LOBYTE(v6) = v9;
    if ( v8[0] != 0 || v9 != 0 && a2 == -1058471934 )
      return CipIncrementWhqlOnlyCountersAndResetEvaluation(v7, v6, a3);
  }
  return result;
}


// ==================== 0x180068000: CipSerializeWindowsLockdownPolicySettingValue ====================
__int64 __fastcall CipSerializeWindowsLockdownPolicySettingValue(
        int a1,
        int *a2,
        struct _UNICODE_STRING *a3,
        _BYTE *a4)
{
  NTSTATUS v7; // ebx
  USHORT v8; // si
  int v9; // eax
  int v10; // r14d
  int v11; // r8d
  __int64 result; // rax
  __int64 Pool2; // rax
  int v14; // r14d
  int v15; // esi
  int v16; // eax
  UNICODE_STRING *v17; // rdx
  PCUNICODE_STRING SourceString; // [rsp+48h] [rbp-39h] BYREF
  _BYTE *v19; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-19h] BYREF
  UNICODE_STRING v22; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v23[2]; // [rsp+88h] [rbp+7h] BYREF
  UNICODE_STRING v24; // [rsp+98h] [rbp+17h] BYREF
  UNICODE_STRING v25; // [rsp+A8h] [rbp+27h] BYREF
  int v26; // [rsp+F0h] [rbp+6Fh] BYREF

  v21[0] = 1310738;
  v20[0] = 3932218;
  *(_QWORD *)&v22.Length = 262146;
  v21[1] = L"Microsoft";
  v26 = 4;
  v20[1] = L"WindowsLockdownPolicySettings";
  *(_QWORD *)&v25.Length = 262146;
  v22.Buffer = L":";
  v23[0] = 262146;
  v25.Buffer = L";";
  *(_QWORD *)&v24.Length = 262146;
  v23[1] = L"T";
  v7 = 0;
  SourceString = nullptr;
  v24.Buffer = L"F";
  v8 = 0;
  v9 = *a2;
  v10 = 0;
  v19 = nullptr;
  v11 = 0;
  *a3 = 0;
  if ( (v9 & 1) == 0 )
    return 0;
  while ( v11 != -2147483622 && v11 != -1073741275 )
  {
    result = SIPolicyEnumerateOneSecurityPolicyKey(
               a1,
               (unsigned int)v21,
               (unsigned int)v20,
               v10,
               (__int64)&SourceString,
               (__int64)&v26,
               (__int64)&v19);
    v11 = result;
    if ( (int)result >= 0 )
    {
      if ( v26 == 0 )
        v8 += SourceString->Length + 6;
    }
    else if ( (_DWORD)result != -2147483622 && (_DWORD)result != -1073741275 )
    {
      return result;
    }
    ++v10;
  }
  if ( v8 == 0 )
    return 0;
  a3->MaximumLength = v8;
  Pool2 = ExAllocatePool2(258, v8, 1919109443);
  a3->Buffer = (PWSTR)Pool2;
  if ( Pool2 == 0 )
    return 3221225495LL;
  *a4 = 1;
  v14 = 0;
  v15 = 0;
  while ( v15 != -2147483622 )
  {
    v16 = SIPolicyEnumerateOneSecurityPolicyKey(
            a1,
            (unsigned int)v21,
            (unsigned int)v20,
            v14,
            (__int64)&SourceString,
            (__int64)&v26,
            (__int64)&v19);
    v15 = v16;
    if ( v16 != -2147483622 )
    {
      if ( v16 < 0 )
      {
        v7 = v16;
LABEL_27:
        RtlFreeUnicodeString(a3);
        return (unsigned int)v7;
      }
      if ( v26 == 0 )
      {
        v7 = RtlUnicodeStringCat(a3, SourceString);
        if ( v7 < 0 )
          goto LABEL_27;
        v7 = RtlUnicodeStringCat(a3, &v22);
        if ( v7 < 0 )
          goto LABEL_27;
        v17 = (UNICODE_STRING *)v23;
        if ( *v19 == 0 )
          v17 = &v24;
        v7 = RtlUnicodeStringCat(a3, v17);
        if ( v7 < 0 )
          goto LABEL_27;
        v7 = RtlUnicodeStringCat(a3, &v25);
        if ( v7 < 0 )
          goto LABEL_27;
      }
    }
    ++v14;
  }
  return (unsigned int)v7;
}


// ==================== 0x180068274: CiLogHvciFailure ====================
__int64 __fastcall CiLogHvciFailure(char a1, unsigned __int16 *a2, __int64 a3, int a4, char a5)
{
  const EVENT_DESCRIPTOR *v5; // rbx
  int v9; // edx
  const GUID *ActivityIdThread; // rax
  unsigned int v11; // ebx
  __int16 v12; // [rsp+30h] [rbp-51h] BYREF
  __int16 v13; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v14; // [rsp+38h] [rbp-49h] BYREF
  __int128 v15; // [rsp+40h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17; // [rsp+60h] [rbp-21h]
  int v18; // [rsp+68h] [rbp-19h]
  int v19; // [rsp+6Ch] [rbp-15h]
  int *v20; // [rsp+70h] [rbp-11h]
  int v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+7Ch] [rbp-5h]
  char *v23; // [rsp+80h] [rbp-1h]
  int v24; // [rsp+88h] [rbp+7h]
  int v25; // [rsp+8Ch] [rbp+Bh]
  __int16 *v26; // [rsp+90h] [rbp+Fh]
  int v27; // [rsp+98h] [rbp+17h]
  int v28; // [rsp+9Ch] [rbp+1Bh]
  __int64 v29; // [rsp+A0h] [rbp+1Fh]
  int v30; // [rsp+A8h] [rbp+27h]
  int v31; // [rsp+ACh] [rbp+2Bh]
  int v32; // [rsp+F8h] [rbp+77h] BYREF

  v32 = a4;
  v14 = 0;
  v5 = (const EVENT_DESCRIPTOR *)&CiHvciAuditFailure;
  if ( a1 == 0 )
    v5 = &CiHvciFailure;
  v15 = 0;
  if ( EtwEventEnabled(g_EtwEventHandle, v5) == 0 )
    return 0;
  v9 = *a2;
  UserData.Reserved = 0;
  v19 = 0;
  v22 = 0;
  v25 = 0;
  v12 = (unsigned __int16)v9 >> 1;
  UserData.Ptr = (ULONGLONG)&v12;
  v17 = *((_QWORD *)a2 + 1);
  v20 = &v32;
  v18 = v9;
  v21 = 4;
  v24 = 4;
  v23 = &a5;
  UserData.Size = 2;
  CipQueryProcessName(a3, &v15, &v14);
  v28 = 0;
  v31 = 0;
  v13 = (unsigned __int16)v15 >> 1;
  v26 = &v13;
  v29 = *((_QWORD *)&v15 + 1);
  v30 = (unsigned __int16)v15;
  v27 = 2;
  ActivityIdThread = (const GUID *)IoGetActivityIdThread();
  v11 = EtwWrite(g_EtwEventHandle, v5, ActivityIdThread, 6u, &UserData);
  CipReleaseProcessName(v14);
  return v11;
}


// ==================== 0x1800683dc: CiLogQueryDynamicCodeTrust ====================
__int64 __fastcall CiLogQueryDynamicCodeTrust(char a1, void *a2, __int64 a3, int a4, char a5)
{
  NTSTATUS EnterpriseUmciFileHash; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 CurrentProcess; // rax
  int v14; // r8d
  const GUID *ActivityIdThread; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v18; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  __m128i v24; // [rsp+90h] [rbp-70h]
  __int128 v25; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+DCh] [rbp-24h]
  __int16 *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h]
  int v35; // [rsp+FCh] [rbp-4h]
  char *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]
  __int64 *v40; // [rsp+120h] [rbp+20h]
  int v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+12Ch] [rbp+2Ch]
  char *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  __int64 *v45; // [rsp+140h] [rbp+40h]
  int v46; // [rsp+148h] [rbp+48h]
  int v47; // [rsp+14Ch] [rbp+4Ch]
  __int64 *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  __int64 *v50; // [rsp+160h] [rbp+60h]
  int v51; // [rsp+168h] [rbp+68h]
  int v52; // [rsp+16Ch] [rbp+6Ch]
  __int64 v53[8]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v54[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v55[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v23 = 0;
  v17 = 0;
  v21 = 0;
  memset(v55, 0, sizeof(v55));
  v20[0] = 64;
  memset(v53, 0, sizeof(v53));
  v19 = 0x4000000040LL;
  memset(v54, 0, sizeof(v54));
  v24.m128i_i64[1] = (__int64)L"In_Memory_PE_File";
  v24.m128i_i64[0] = 2359330;
  v22 = 0;
  v18 = 0;
  v25 = 0;
  if ( a3 != 0 )
  {
    if ( a4 == 0 )
    {
LABEL_4:
      EnterpriseUmciFileHash = -1073741811;
      goto LABEL_5;
    }
  }
  else if ( a4 != 0 || a2 == nullptr )
  {
    goto LABEL_4;
  }
  CurrentProcess = PsGetCurrentProcess();
  CipQueryProcessName(CurrentProcess, &v25, &v22);
  if ( a2 != nullptr )
  {
    CipQueryFileName(a2, &v21, &v23);
  }
  else
  {
    LOBYTE(v14) = 1;
    v26 = 0;
    if ( (int)SIPolicyGetOriginalFilenameAndVersionFromImage(a3, a4, v14, (unsigned int)&v21, (__int64)&v26, 0, 0, 0) < 0 )
      v21 = v24;
  }
  EnterpriseUmciFileHash = CipGetEnterpriseUmciFileHash(a2, 1, 32780, (__int64)v55, (__int64)v20);
  if ( EnterpriseUmciFileHash >= 0 )
  {
    EnterpriseUmciFileHash = CipGetEnterpriseUmciFileHash(a2, 0, 32772, (__int64)v53, (__int64)&v19);
    if ( EnterpriseUmciFileHash >= 0 )
    {
      EnterpriseUmciFileHash = CipGetEnterpriseUmciFileHash(a2, 0, 32780, (__int64)v54, (__int64)&v19 + 4);
      if ( EnterpriseUmciFileHash >= 0 )
      {
        ActivityIdThread = (const GUID *)IoGetActivityIdThread();
        v16 = (const EVENT_DESCRIPTOR *)&CiDynamicCodeTrustAudited;
        v17 = (unsigned __int16)v21.m128i_i16[0] >> 1;
        UserData.Ptr = (ULONGLONG)&v17;
        v29 = v21.m128i_u16[0];
        v31 = &v18;
        v33 = *((_QWORD *)&v25 + 1);
        v34 = (unsigned __int16)v25;
        v36 = &a5;
        v38 = &v19;
        v40 = v53;
        v41 = v19;
        v43 = (char *)&v19 + 4;
        v45 = v54;
        v46 = HIDWORD(v19);
        v48 = (__int64 *)v20;
        v50 = v55;
        v51 = v20[0];
        v18 = (unsigned __int16)v25 >> 1;
        if ( a1 == 0 )
          v16 = &CiDynamicCodeTrustFailed;
        v28 = v21.m128i_i64[1];
        *(_QWORD *)&UserData.Size = 2;
        v30 = 0;
        v32 = 2;
        v35 = 0;
        v37 = 4;
        v39 = 4;
        v42 = 0;
        v44 = 4;
        v47 = 0;
        v49 = 4;
        v52 = 0;
        EnterpriseUmciFileHash = EtwWrite(g_EtwEventHandle, v16, ActivityIdThread, 0xBu, &UserData);
      }
    }
  }
LABEL_5:
  CipReleaseProcessName(v22);
  CipReleaseFileName(v23, v10, v11);
  return (unsigned int)EnterpriseUmciFileHash;
}


// ==================== 0x180068734: CiLogSIPolicyEvent2 ====================
__int64 __fastcall CiLogSIPolicyEvent2(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 v7; // rdx
  const EVENT_DESCRIPTOR *EventDescriptor; // rax
  __int64 v10; // [rsp+B8h] [rbp+10h] BYREF

  v10 = 0;
  if ( a6 != 0 && (unsigned __int8)SIPolicyIsPolicyActive(&SiPolicyIDVbs, &v10) != 0 )
    v7 = v10;
  else
    v7 = *(_QWORD *)g_SiPolicyHandles;
  EventDescriptor = (const EVENT_DESCRIPTOR *)&SiPolicyFailureAudit;
  if ( (*(_DWORD *)(v7 + 44) & 0x10000) == 0 )
    EventDescriptor = &SiPolicyFailure;
  return CiLogSIPolicyEvent(
           0,
           v7,
           a1,
           (unsigned __int16 *)&dword_18002D958,
           v7 + (-(__int64)(*(_DWORD *)(v7 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL) + 1740,
           (ULONGLONG)&unk_180032CBA,
           1u,
           (ULONGLONG)&unk_180032CBA,
           1u,
           (ULONGLONG)&unk_180032CBA,
           1u,
           (ULONGLONG)&unk_180032CBA,
           1u,
           0,
           0,
           4,
           1,
           a5,
           EventDescriptor);
}


// ==================== 0x180068838: CiLogSIPolicyRefresh ====================
__int64 __fastcall CiLogSIPolicyRefresh(__int64 a1, __int64 a2, const EVENT_DESCRIPTOR *a3)
{
  NTSTATUS PolicyHash; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r14d
  __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int PolicyOptionsV2; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  PWSTR Buffer; // [rsp+80h] [rbp-80h]
  int Length; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  __int16 *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  PWSTR v23; // [rsp+A0h] [rbp-60h]
  int v24; // [rsp+A8h] [rbp-58h]
  int v25; // [rsp+ACh] [rbp-54h]
  __int64 v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  int *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  int *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  _BYTE *v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]
  int *p_PolicyOptionsV2; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  _BYTE v39[64]; // [rsp+110h] [rbp+10h] BYREF

  v14 = 0;
  memset(v39, 0, sizeof(v39));
  v11 = 64;
  v10 = 0;
  UnicodeString = 0;
  v9 = 0;
  PolicyHash = 0;
  v16 = 0;
  v12 = 0;
  PolicyOptionsV2 = 0;
  if ( EtwEventEnabled(g_EtwEventHandle, a3) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 40);
    PolicyHash = CipGetPolicyHash(a1, v6, v39, &v11);
    if ( PolicyHash >= 0 )
    {
      PolicyHash = CiLogSIPolicyGetPolicyIDs(a1, &v16, &UnicodeString);
      if ( PolicyHash >= 0 )
      {
        v12 = *(_DWORD *)(a1 + 44);
        PolicyOptionsV2 = SIPolicyGetPolicyOptionsV2(a1);
        v9 = UnicodeString.Length >> 1;
        UserData.Ptr = (ULONGLONG)&v9;
        Buffer = UnicodeString.Buffer;
        Length = UnicodeString.Length;
        v10 = v16.Length >> 1;
        *(_QWORD *)&UserData.Size = 2;
        v21 = &v10;
        v23 = v16.Buffer;
        v24 = v16.Length;
        v20 = 0;
        v22 = 2;
        v25 = 0;
        v26 = a1 + (-(__int64)(v7 < 6) & 0xFFFFFFFFFFFFF944uLL) + 1740;
        v27 = 16;
        v28 = &v14;
        v30 = &v12;
        v32 = &v11;
        v34 = v39;
        v35 = v11;
        p_PolicyOptionsV2 = &PolicyOptionsV2;
        v29 = 4;
        v31 = 4;
        v33 = 4;
        v36 = 0;
        v38 = 4;
        PolicyHash = EtwWrite(g_EtwEventHandle, a3, nullptr, 0xAu, &UserData);
        if ( PolicyHash >= 0 && a3 == (const EVENT_DESCRIPTOR *)&CiPolicyRefreshActivatePolicySucceded )
          PolicyHash = CipLogSIPolicySigner(a1);
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v16);
  return (unsigned int)PolicyHash;
}


// ==================== 0x180068a8c: CiLogSIPolicyRefreshAttempt ====================
__int64 __fastcall CiLogSIPolicyRefreshAttempt(ULONGLONG a1)
{
  unsigned int v2; // ebx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( EtwEventEnabled(g_EtwEventHandle, &CiPolicyRefreshAttempted) != 0 )
  {
    UserData.Ptr = a1;
    *(_QWORD *)&UserData.Size = 16;
    return (unsigned int)EtwWrite(g_EtwEventHandle, &CiPolicyRefreshAttempted, nullptr, 1u, &UserData);
  }
  return v2;
}


// ==================== 0x180068b24: CiLogSIPolicyRefreshFinished ====================
NTSTATUS __fastcall CiLogSIPolicyRefreshFinished(__int64 a1, int a2)
{
  int v3; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-30h] BYREF
  int *v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]
  int v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = a2;
  v3 = g_NumberOfSiPolicies;
  if ( EtwEventEnabled(g_EtwEventHandle, &CiPolicyRefreshFinished) == 0 )
    return 0;
  UserData.Reserved = 0;
  v7 = 0;
  UserData.Ptr = (ULONGLONG)&v3;
  UserData.Size = 4;
  v5 = &v8;
  v6 = 4;
  return EtwWrite(g_EtwEventHandle, &CiPolicyRefreshFinished, nullptr, 2u, &UserData);
}


// ==================== 0x180068bd8: CiLogSIPolicyRefreshIgnored ====================
__int64 __fastcall CiLogSIPolicyRefreshIgnored(ULONGLONG a1, int a2)
{
  unsigned int v3; // ebx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  int *v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( EtwEventEnabled(g_EtwEventHandle, &CiPolicyRefreshIgnored) != 0 )
  {
    v6 = &v8;
    UserData.Ptr = a1;
    *(_QWORD *)&UserData.Size = 16;
    v7 = 4;
    return (unsigned int)EtwWrite(g_EtwEventHandle, &CiPolicyRefreshIgnored, nullptr, 2u, &UserData);
  }
  return v3;
}


// ==================== 0x180068c88: CiLogSIPolicyRefreshState ====================
__int64 __fastcall CiLogSIPolicyRefreshState(__int64 a1, __int64 a2)
{
  const EVENT_DESCRIPTOR *v2; // r8

  if ( (_DWORD)a2 == 0 )
  {
    v2 = (const EVENT_DESCRIPTOR *)&CiPolicyRefreshNoChange;
    goto LABEL_6;
  }
  a2 = (unsigned int)(a2 - 1);
  if ( (_DWORD)a2 == 0 || (_DWORD)a2 == 2 )
  {
    v2 = (const EVENT_DESCRIPTOR *)&CiPolicyRefreshActivatePolicySucceded;
LABEL_6:
    CiLogSIPolicyRefresh(a1, a2, v2);
  }
  return 0;
}


// ==================== 0x180069044: CipGetPolicyHash ====================
__int64 __fastcall CipGetPolicyHash(__int64 a1, __int64 a2)
{
  char v2; // dl
  int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  LOBYTE(a2) = 1;
  SIPolicyGetRawData(a1, a2, &v7, &v8);
  LOBYTE(v3) = v2;
  return HashKComputeImageHash(32780, v7, v8, v3, v5, v4);
}


// ==================== 0x1800690a4: CipLogSIPolicySigner ====================
__int64 __fastcall CipLogSIPolicySigner(__int64 a1)
{
  unsigned __int16 *v2; // rsi
  unsigned __int16 *v3; // r14
  unsigned int v4; // ebx
  int PolicySigner; // eax
  __int64 v6; // rax
  ULONG v7; // ecx
  ULONG v8; // ecx
  ULONG v9; // ecx
  ULONGLONG v10; // rax
  void *v11; // rdi
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG P; // [rsp+48h] [rbp-C0h] BYREF
  PVOID P_8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A8h]
  __int128 v19; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+80h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR UserData[12]; // [rsp+88h] [rbp-80h] BYREF

  v20 = 0;
  P = 0;
  v15 = 0;
  *(_OWORD *)P_8 = 0;
  v18 = 0;
  v19 = 0;
  memset(UserData, 0, sizeof(UserData));
  v2 = (unsigned __int16 *)&g_CiUnknown;
  LOWORD(v14) = 0;
  v3 = (unsigned __int16 *)&g_CiUnknown;
  LOWORD(v13) = 0;
  v4 = 0;
  if ( EtwEventEnabled(g_EtwEventHandle, &CiPolicySigner) != 0 )
  {
    PolicySigner = SIPolicyGetPolicySigner(a1, P_8);
    if ( PolicySigner >= 0 )
    {
      v6 = -(__int64)(*(_DWORD *)(a1 + 40) < 6u);
      *(_QWORD *)&UserData[0].Size = 16;
      *(_QWORD *)&UserData[5].Size = 4;
      *(_QWORD *)&UserData[7].Size = 4;
      UserData[0].Ptr = a1 + (v6 & 0xFFFFFFFFFFFFF944uLL) + 1740;
      UserData[5].Ptr = (ULONGLONG)&v15 + 4;
      UserData[7].Ptr = (ULONGLONG)&v15 + 4;
      if ( (_DWORD)v19 != 0 )
      {
        UserData[5].Ptr = *((_QWORD *)&v18 + 1) + 4LL;
        v3 = (unsigned __int16 *)(*((_QWORD *)&v18 + 1) + 16LL);
        v7 = *(_DWORD *)(*((_QWORD *)&v18 + 1) + 4LL);
        v2 = (unsigned __int16 *)(*((_QWORD *)&v18 + 1) + 32LL);
        UserData[6].Ptr = *(_QWORD *)(*((_QWORD *)&v18 + 1) + 8LL);
        UserData[6].Size = v7;
        UserData[6].Reserved = 0;
        if ( (unsigned int)v19 > 1 )
        {
          UserData[7].Ptr = *((_QWORD *)&v18 + 1) + 52LL;
          v8 = *(_DWORD *)(*((_QWORD *)&v18 + 1) + 52LL);
          UserData[8].Ptr = *(_QWORD *)(*((_QWORD *)&v18 + 1) + 56LL);
          UserData[8].Size = v8;
          UserData[8].Reserved = 0;
        }
      }
      LOWORD(v13) = *v3 >> 1;
      UserData[1].Ptr = (ULONGLONG)&v13;
      *(_QWORD *)&UserData[1].Size = 2;
      v9 = *v3;
      UserData[2].Ptr = *((_QWORD *)v3 + 1);
      UserData[2].Size = v9;
      UserData[2].Reserved = 0;
      LOWORD(v14) = *v2 >> 1;
      UserData[3].Ptr = (ULONGLONG)&v14;
      *(_QWORD *)&UserData[3].Size = 2;
      v10 = *((_QWORD *)v2 + 1);
      UserData[4].Size = *v2;
      UserData[4].Ptr = v10;
      UserData[4].Reserved = 0;
      CipCollectEKUsIntoArray(P_8[1], (unsigned int)v18, &v15, &P);
      v11 = (void *)P;
      UserData[9].Ptr = (ULONGLONG)&v15;
      UserData[10].Size = v15;
      UserData[11].Ptr = (ULONGLONG)&v19 + 4;
      *(_QWORD *)&UserData[9].Size = 4;
      UserData[10].Ptr = P;
      UserData[10].Reserved = 0;
      *(_QWORD *)&UserData[11].Size = 4;
      v4 = EtwWrite(g_EtwEventHandle, &CiPolicySigner, nullptr, 0xCu, UserData);
      if ( v11 != nullptr )
        ExFreePoolWithTag(v11, 0x63734943u);
    }
    else if ( PolicySigner != -1058471932 )
    {
      v4 = PolicySigner;
    }
  }
  SIPolicyFreeSIChainInfo(P_8);
  return v4;
}


// ==================== 0x18006932c: CipProcessSIPolicyFailure ====================
__int64 __fastcall CipProcessSIPolicyFailure(__int64 a1, __int64 a2, void *a3, char a4, char a5)
{
  unsigned int v8; // r12d
  __int64 Pool2; // rax
  _QWORD *v10; // rsi
  ULONG *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // r9
  int v19; // [rsp+28h] [rbp-F8h]
  int v20; // [rsp+30h] [rbp-F0h]
  __int64 v22; // [rsp+A4h] [rbp-7Ch] BYREF
  ULONG v23[3]; // [rsp+ACh] [rbp-74h] BYREF
  int v24; // [rsp+B8h] [rbp-68h] BYREF
  int EnterpriseUmciFileHash; // [rsp+BCh] [rbp-64h]
  int v26[4]; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v27[8]; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v28[8]; // [rsp+120h] [rbp+0h] BYREF
  __int64 v29[8]; // [rsp+160h] [rbp+40h] BYREF

  v24 = 0;
  *(_QWORD *)&v23[1] = 0;
  v23[0] = 64;
  v8 = 0;
  v22 = 0x4000000040LL;
  *(_OWORD *)v26 = 0;
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() == 0
    && (g_CiPolicyState & 1) == 0 )
  {
    return v8;
  }
  Pool2 = ExAllocatePool2(258, 600, 1668499779);
  v10 = (_QWORD *)Pool2;
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  *(_WORD *)(Pool2 + 592) = 2;
  *(_WORD *)(Pool2 + 594) = 2;
  if ( (int)FsRtlKernelFsControlFile(a3, 590059, Pool2 + 592, 4, Pool2, 592, &v24) < 0 )
    v10[3] = 0;
  if ( (int)CipGetEnterpriseUmciFileHash(a3, 0, 32772, (__int64)v29, (__int64)v23) < 0 )
    v23[0] = 0;
  if ( (int)CipGetEnterpriseUmciFileHash(a3, 0, 32780, (__int64)v28, (__int64)&v22 + 4) < 0 )
    HIDWORD(v22) = 0;
  EnterpriseUmciFileHash = CipGetEnterpriseUmciFileHash(a3, 1, 32772, (__int64)v27, (__int64)&v22);
  v8 = EnterpriseUmciFileHash;
  if ( EnterpriseUmciFileHash < 0 )
    LODWORD(v22) = 0;
  v11 = (ULONG *)(a1 + 3104);
  if ( *(_DWORD *)(a1 + 3104) == 0 && (int)CipGetEnterpriseUmciFileHash(a3, 1, 32780, a1 + 3108, a1 + 3104) < 0 )
    *v11 = 0;
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( (*(_DWORD *)(a1 + 2808) & 0x40000) != 0 && *(int *)(a1 + 2504) < 0 )
    {
      v12 = *(_QWORD *)(a1 + 2496);
      CipQueryProcessName(a2, v26, &v23[1]);
      CiLogSIPolicyEvent(
        a1,
        v12,
        (unsigned __int16 *)(a1 + 808),
        (unsigned __int16 *)v26,
        v12 + (-(__int64)(*(_DWORD *)(v12 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL) + 1740,
        (ULONGLONG)v29,
        v23[0],
        (ULONGLONG)v28,
        HIDWORD(v22),
        (ULONGLONG)v27,
        v22,
        a1 + 3108,
        *v11,
        v10[3],
        1,
        a4,
        a5,
        *(_DWORD *)(a1 + 2504),
        &CiTrustedLaunchPolicyFailureEvent);
      CipReleaseProcessName(*(_QWORD *)&v23[1]);
    }
    if ( (*(_DWORD *)(a1 + 2392) & 0x100000) == 0 )
      goto LABEL_35;
  }
  v13 = 0;
  if ( g_NumberOfSiPolicies == 0 )
    goto LABEL_32;
  do
  {
    v14 = *(_QWORD *)(a1 + 2376);
    if ( *(int *)(v14 + 4 * v13) < 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)g_SiPolicyHandles + v13) + 44LL) & 0x10000) != 0 )
      {
        if ( (unsigned __int8)SIPolicyVerifiedAndReputableAllowUnknown() != 0 )
          goto LABEL_30;
        v14 = *(_QWORD *)(a1 + 2376);
      }
      CipReportSiPolicyFailure(
        a1,
        *((_QWORD *)g_SiPolicyHandles + v13)
      + 1740LL
      + (-(__int64)(*(_DWORD *)(*((_QWORD *)g_SiPolicyHandles + v13) + 40LL) < 6u) & 0xFFFFFFFFFFFFF944uLL),
        v19,
        a4,
        a5,
        *(_DWORD *)(v14 + 4 * v13),
        *(_DWORD *)(a1 + 2368),
        (__int64)v29,
        v23[0],
        (__int64)v28,
        SHIDWORD(v22),
        (__int64)v27,
        v22,
        a1 + 3108,
        *v11,
        v10[3]);
      if ( (unsigned int)Feature_WNCPolicyAuditEvt__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v15 = *((_QWORD *)g_SiPolicyHandles + v13);
        v16 = -(__int64)(*(_DWORD *)(v15 + 40) < 6u) & 0xFFFFFFFFFFFFF944uLL;
        if ( *(_QWORD *)(v16 + v15 + 1740) == 0x49BB4CF6AD3B492CLL
          && *(_QWORD *)(v16 + v15 + 1748) == 0x28E4EE9152AA73A2LL )
        {
          CipQueryProcessName(a2, v26, &v23[1]);
          CiInstrumentSignatureFailuresForWNCOnCleanStack(
            a1,
            (__int64)a3,
            (__int64)v26,
            v17,
            a4,
            *(_DWORD *)(*(_QWORD *)(a1 + 2376) + 4 * v13),
            v20,
            v13);
          CipReleaseProcessName(*(_QWORD *)&v23[1]);
        }
      }
    }
LABEL_30:
    v13 = (unsigned int)(v13 + 1);
  }
  while ( (unsigned int)v13 < g_NumberOfSiPolicies );
  v8 = EnterpriseUmciFileHash;
LABEL_32:
  if ( *(_QWORD *)(a1 + 2480) != 0 && *(_QWORD *)(a1 + 2488) != 0 )
    CipReportSiPolicyOverride(
      a1,
      a2,
      *(_DWORD *)(a1 + 2368),
      (unsigned int)v29,
      v23[0],
      (__int64)v28,
      HIDWORD(v22),
      (__int64)v27,
      v22,
      a1 + 3108,
      *v11,
      v10[3]);
LABEL_35:
  ExFreePoolWithTag(v10, 0x63734943u);
  return v8;
}


// ==================== 0x180069878: CipReportSiPolicyFailure ====================
__int64 __fastcall CipReportSiPolicyFailure(
        __int64 a1,
        unsigned int a2,
        const EVENT_DESCRIPTOR *a3,
        __int64 a4,
        ULONGLONG a5,
        int a6,
        char a7,
        char a8,
        char a9,
        char a10,
        ULONGLONG a11,
        ULONG a12,
        ULONGLONG a13,
        ULONG a14,
        ULONGLONG a15,
        ULONG a16,
        ULONGLONG a17,
        ULONG a18,
        char a19)
{
  __int64 v20; // rbx
  __int64 v22; // rdx
  __int128 v24; // [rsp+A0h] [rbp-28h] BYREF
  int v25[4]; // [rsp+B0h] [rbp-18h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+8h] BYREF

  v26 = 0;
  v20 = a2;
  v24 = 0;
  CipQueryProcessName(a4, &v24, &v26);
  v22 = *(_QWORD *)(*(_QWORD *)(a1 + 2384) + 8 * v20);
  *(__m128i *)v25 = *(__m128i *)(a1 + 808);
  CiLogSIPolicyEvent(
    a1,
    v22,
    (unsigned __int16 *)v25,
    (unsigned __int16 *)&v24,
    a5,
    a11,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a10,
    a7,
    a8,
    a9,
    a3);
  return CipReleaseProcessName(v26);
}


// ==================== 0x1800699c0: CipReportSiPolicyOverride ====================
__int64 __fastcall CipReportSiPolicyOverride(
        __int64 a1,
        __int64 a2,
        int a3,
        ULONGLONG a4,
        ULONG a5,
        ULONGLONG a6,
        ULONG a7,
        ULONGLONG a8,
        ULONG a9,
        ULONGLONG a10,
        ULONG a11,
        char a12)
{
  __int64 v15; // rdx
  __int64 v17; // rcx
  int PolicyHash; // ebx
  __int64 v19; // rdx
  ULONG v20; // ecx
  ULONG v21; // ecx
  unsigned __int16 v22; // ax
  ULONGLONG v23; // rax
  unsigned __int64 v24; // r9
  ULONG v25; // ecx
  __int64 v26; // rax
  ULONGLONG v27; // rdx
  ULONG v28; // ecx
  unsigned __int16 v29; // ax
  __int16 *v30; // rax
  __int64 v31; // rcx
  bool v32; // cf
  ULONGLONG v33; // rax
  __int64 v34; // rcx
  const GUID *ActivityIdThread; // rax
  __int16 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v37; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v39; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v41; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v43; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v45; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v46; // [rsp+68h] [rbp-98h] BYREF
  ULONG v47; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG v48; // [rsp+70h] [rbp-90h] BYREF
  BOOL v49; // [rsp+74h] [rbp-8Ch] BYREF
  int v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING v53; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING v54; // [rsp+A8h] [rbp-58h] BYREF
  struct _UNICODE_STRING v55; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v56; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v57; // [rsp+D8h] [rbp-28h]
  struct _EVENT_DATA_DESCRIPTOR UserData[40]; // [rsp+F0h] [rbp-10h] BYREF
  char pszDest[32]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v60[64]; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v61[64]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v62; // [rsp+460h] [rbp+360h] BYREF

  v62 = a3;
  memset(UserData, 0, sizeof(UserData));
  v40 = 0;
  v36 = 0;
  v39 = 0;
  v38 = 0;
  v42 = 0;
  memset(v61, 0, sizeof(v61));
  v48 = 64;
  v46 = 0;
  v45 = 0;
  v54 = 0;
  v55 = 0;
  memset(v60, 0, sizeof(v60));
  v47 = 64;
  v43 = 0;
  v44 = 0;
  v41 = 0;
  v37 = 0;
  UnicodeString = 0;
  v50 = 0;
  v53 = 0;
  v51 = 0;
  v56 = 0;
  CipQueryProcessName(a2, &v56, &v51);
  v57 = *(__m128i *)(a1 + 808);
  if ( EtwEventEnabled(g_EtwEventHandle, &SiPolicyOverride) == 0 )
    return 0;
  v17 = *(_QWORD *)(a1 + 2480);
  v49 = (*(_DWORD *)(a1 + 2392) & 0x200) != 0;
  PolicyHash = CipGetPolicyHash(v17, v15);
  if ( PolicyHash >= 0 )
  {
    PolicyHash = CiLogSIPolicyGetPolicyIDs(*(_QWORD *)(a1 + 2480), &v55, &v54);
    if ( PolicyHash >= 0 )
    {
      PolicyHash = CipGetPolicyHash(*(_QWORD *)(a1 + 2488), v19);
      if ( PolicyHash >= 0 )
      {
        PolicyHash = CiLogSIPolicyGetPolicyIDs(*(_QWORD *)(a1 + 2488), &v53, &UnicodeString);
        if ( PolicyHash >= 0 )
        {
          v20 = *(unsigned __int16 *)(a1 + 744);
          v36 = (unsigned __int16)v57.m128i_i16[0] >> 1;
          v37 = (unsigned __int16)v56 >> 1;
          UserData[0].Ptr = (ULONGLONG)&v36;
          UserData[1].Ptr = v57.m128i_u64[1];
          UserData[1].Size = v57.m128i_u16[0];
          UserData[2].Ptr = (ULONGLONG)&v37;
          UserData[3].Ptr = *((_QWORD *)&v56 + 1);
          UserData[3].Size = (unsigned __int16)v56;
          UserData[4].Ptr = (ULONGLONG)&a5;
          UserData[5].Size = a5;
          UserData[6].Ptr = (ULONGLONG)&a7;
          UserData[7].Ptr = a6;
          UserData[7].Size = a7;
          UserData[8].Ptr = (ULONGLONG)&a9;
          UserData[9].Ptr = a8;
          UserData[9].Size = a9;
          UserData[10].Ptr = (ULONGLONG)&a11;
          UserData[11].Ptr = a10;
          UserData[11].Size = a11;
          UserData[12].Ptr = (ULONGLONG)&a12;
          UserData[13].Ptr = (ULONGLONG)&v62;
          UserData[23].Ptr = (ULONGLONG)&v49;
          v38 = (unsigned __int16)v20 >> 1;
          UserData[14].Ptr = (ULONGLONG)&v38;
          UserData[15].Ptr = *(_QWORD *)(a1 + 752);
          UserData[15].Size = v20;
          v21 = *(unsigned __int16 *)(a1 + 760);
          v22 = *(_WORD *)(a1 + 760);
          *(_QWORD *)&UserData[0].Size = 2;
          v39 = v22 >> 1;
          UserData[16].Ptr = (ULONGLONG)&v39;
          v23 = *(_QWORD *)(a1 + 768);
          UserData[1].Reserved = 0;
          *(_QWORD *)&UserData[2].Size = 2;
          UserData[3].Reserved = 0;
          *(_QWORD *)&UserData[4].Size = 4;
          UserData[5].Ptr = a4;
          UserData[5].Reserved = 0;
          *(_QWORD *)&UserData[6].Size = 4;
          UserData[7].Reserved = 0;
          *(_QWORD *)&UserData[8].Size = 4;
          UserData[9].Reserved = 0;
          *(_QWORD *)&UserData[10].Size = 4;
          UserData[11].Reserved = 0;
          *(_QWORD *)&UserData[12].Size = 8;
          *(_QWORD *)&UserData[13].Size = 4;
          *(_QWORD *)&UserData[23].Size = 4;
          *(_QWORD *)&UserData[14].Size = 2;
          UserData[15].Reserved = 0;
          *(_QWORD *)&UserData[16].Size = 2;
          v24 = *(_QWORD *)(a1 + 840);
          UserData[17].Ptr = v23;
          UserData[17].Size = v21;
          LOWORD(v23) = *(_WORD *)(a1 + 776);
          UserData[19].Size = (unsigned __int16)v23;
          v25 = *(unsigned __int16 *)(a1 + 792);
          v40 = (unsigned __int16)v23 >> 1;
          UserData[18].Ptr = (ULONGLONG)&v40;
          UserData[19].Ptr = *(_QWORD *)(a1 + 784);
          v41 = (unsigned __int16)v25 >> 1;
          UserData[20].Ptr = (ULONGLONG)&v41;
          UserData[21].Ptr = *(_QWORD *)(a1 + 800);
          UserData[21].Size = v25;
          UserData[17].Reserved = 0;
          *(_QWORD *)&UserData[18].Size = 2;
          UserData[19].Reserved = 0;
          *(_QWORD *)&UserData[20].Size = 2;
          UserData[21].Reserved = 0;
          if ( RtlStringCchPrintfA(
                 pszDest,
                 0x18u,
                 "%hu.%hu.%hu.%hu",
                 HIWORD(v24),
                 WORD2(v24),
                 WORD1(v24),
                 (unsigned __int16)v24) < 0 )
            pszDest[0] = 0;
          UserData[22].Ptr = (ULONGLONG)pszDest;
          v26 = -1;
          do
            ++v26;
          while ( pszDest[v26] != 0 );
          v27 = *(_QWORD *)(a1 + 832);
          UserData[22].Size = v26 + 1;
          UserData[22].Reserved = 0;
          *(_QWORD *)&UserData[24].Size = 2;
          if ( v27 != 0 )
          {
            v28 = *(unsigned __int16 *)(a1 + 824);
            v29 = *(_WORD *)(a1 + 824);
            UserData[25].Ptr = v27;
            v42 = v29 >> 1;
            v30 = &v42;
            UserData[25].Size = v28;
            UserData[25].Reserved = 0;
          }
          else
          {
            v30 = (__int16 *)&v50;
          }
          UserData[24].Ptr = (ULONGLONG)v30;
          v31 = *(_QWORD *)(a1 + 2488);
          v43 = UnicodeString.Length >> 1;
          UserData[26].Ptr = (ULONGLONG)&v43;
          UserData[27].Ptr = (ULONGLONG)UnicodeString.Buffer;
          UserData[27].Size = UnicodeString.Length;
          v44 = v53.Length >> 1;
          UserData[28].Ptr = (ULONGLONG)&v44;
          UserData[29].Ptr = (ULONGLONG)v53.Buffer;
          UserData[29].Size = v53.Length;
          *(_QWORD *)&UserData[26].Size = 2;
          UserData[27].Reserved = 0;
          *(_QWORD *)&UserData[28].Size = 2;
          UserData[29].Reserved = 0;
          v32 = *(_DWORD *)(v31 + 40) < 6u;
          *(_QWORD *)&UserData[30].Size = 16;
          *(_QWORD *)&UserData[31].Size = 4;
          UserData[32].Reserved = 0;
          *(_QWORD *)&UserData[33].Size = 2;
          v33 = v31 + (-(__int64)v32 & 0xFFFFFFFFFFFFF944uLL) + 1740;
          UserData[34].Reserved = 0;
          v34 = *(_QWORD *)(a1 + 2480);
          UserData[30].Ptr = v33;
          UserData[31].Ptr = (ULONGLONG)&v47;
          UserData[32].Ptr = (ULONGLONG)v60;
          UserData[32].Size = v47;
          v45 = v54.Length >> 1;
          UserData[33].Ptr = (ULONGLONG)&v45;
          UserData[34].Ptr = (ULONGLONG)v54.Buffer;
          UserData[34].Size = v54.Length;
          v46 = v55.Length >> 1;
          UserData[35].Ptr = (ULONGLONG)&v46;
          UserData[36].Ptr = (ULONGLONG)v55.Buffer;
          UserData[36].Size = v55.Length;
          *(_QWORD *)&UserData[35].Size = 2;
          UserData[36].Reserved = 0;
          v32 = *(_DWORD *)(v34 + 40) < 6u;
          *(_QWORD *)&UserData[37].Size = 16;
          *(_QWORD *)&UserData[38].Size = 4;
          UserData[39].Reserved = 0;
          UserData[37].Ptr = v34 + (-(__int64)v32 & 0xFFFFFFFFFFFFF944uLL) + 1740;
          UserData[38].Ptr = (ULONGLONG)&v48;
          UserData[39].Ptr = (ULONGLONG)v61;
          UserData[39].Size = v48;
          ActivityIdThread = (const GUID *)IoGetActivityIdThread();
          PolicyHash = EtwWrite(g_EtwEventHandle, &SiPolicyOverride, ActivityIdThread, 0x28u, UserData);
        }
      }
    }
  }
  CipReleaseProcessName(v51);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v53);
  RtlFreeUnicodeString(&v54);
  RtlFreeUnicodeString(&v55);
  return (unsigned int)PolicyHash;
}


// ==================== 0x18006a5bc: CiGetSignerCertPublisherId ====================
__int64 __fastcall CiGetSignerCertPublisherId(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  PVOID P[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)P = 0;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, __int64, PVOID *))CipGetCertPublisherNameForPfn)(a1, a2, a3, P);
  if ( v4 >= 0 )
    v4 = CipComputePublisherIdFromName(P, a2);
  if ( P[1] != nullptr )
    ExFreePoolWithTag(P[1], 0x63734943u);
  return (unsigned int)v4;
}


// ==================== 0x18006a9a4: CipRequirePlatformManifestForSigner ====================
char __fastcall CipRequirePlatformManifestForSigner(int a1)
{
  int SecureBootPlatformManifest; // eax
  int v3; // edx
  _QWORD *v4; // r10
  _DWORD *v5; // r9
  __int64 i; // r8

  if ( g_CipCheckedPlatformManifestActive != 1 )
  {
    SecureBootPlatformManifest = SeQuerySecureBootPlatformManifest(0, 0);
    g_CipCheckedPlatformManifestActive = 1;
    g_CipIsPlatformManifestActive = SecureBootPlatformManifest != -1058340858;
  }
  if ( g_CipIsPlatformManifestActive == 0 )
    return 0;
  v3 = 0;
  v4 = &unk_180046E48;
  v5 = &unk_180046E60;
LABEL_5:
  if ( v3 > g_CiSignerTypeMax )
    return 0;
  for ( i = 0; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *v5 )
    {
      ++v3;
      ++v5;
      ++v4;
      goto LABEL_5;
    }
    if ( a1 == *(_DWORD *)(*v4 + 4 * i) )
      break;
  }
  return 1;
}


// ==================== 0x18006aa7c: CiIsSignatureWhql ====================
bool __fastcall CiIsSignatureWhql(__int64 a1)
{
  return *(_BYTE *)(a1 + 52) == 8 && (unsigned __int8)MincryptIsEKUInPolicy(a1, "1.3.6.1.4.1.311.10.3.5") != 0;
}


// ==================== 0x18006aab0: CiRegisterSigningInformation ====================
__int64 __fastcall CiRegisterSigningInformation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        ULONG a6,
        __int64 a7)
{
  char *Pool2; // rdi
  ULONG v9; // ebx
  unsigned int v11; // ebx
  int v12; // r14d
  int v13; // esi
  ULONG UTF8StringActualByteCount[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-A8h]
  _DWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  CHAR UTF8StringDestination[80]; // [rsp+80h] [rbp-80h] BYREF
  char v21; // [rsp+D0h] [rbp-30h] BYREF

  Pool2 = nullptr;
  UTF8StringActualByteCount[0] = 0;
  v9 = a6;
  v19 = a7;
  v17[1] = 0;
  v16 = a3;
  UTF8StringActualByteCount[1] = a6;
  if ( (_BYTE)a1 == 7 )
  {
    if ( a4 > 0x8003 )
    {
      if ( a6 == 0 || (Pool2 = (char *)ExAllocatePool2(258, a6 << 6, 1668499779)) != nullptr )
      {
        v12 = 0;
        while ( v9 != 0 )
        {
          if ( *(_WORD *)(a5 + 16LL * --v9) > 0x80u
            || RtlUnicodeToUTF8N(
                 UTF8StringDestination,
                 0x40u,
                 UTF8StringActualByteCount,
                 *(PCWCH *)(a5 + 16LL * v9 + 8),
                 *(unsigned __int16 *)(a5 + 16LL * v9)) < 0 )
          {
            goto LABEL_17;
          }
          if ( UTF8StringActualByteCount[0] >= 0x41uLL )
            _report_rangecheckfailure();
          UTF8StringDestination[UTF8StringActualByteCount[0]] = 0;
          v17[0] = 64;
          v18 = &v21;
          if ( (int)MinAsn1StringToOid(UTF8StringDestination, v17) < 0
            || (v13 = v17[0], (unsigned int)(v17[0] - 1) > 0x3F) )
          {
LABEL_17:
            v11 = 0xC00000F3;
            goto LABEL_19;
          }
          memmove(&Pool2[v12], v18 + 1, (unsigned int)(v17[0] - 1));
          v12 = v13 + v12 - 1;
        }
        LOBYTE(a1) = 7;
        v11 = CipRegisterSigningInformationEx(a1, a2, v16, a4);
LABEL_19:
        if ( Pool2 != nullptr )
          ExFreePoolWithTag(Pool2, 0x63734943u);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073740760;
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v11;
}


// ==================== 0x18006aca0: CiRevalidateImage ====================
__int64 __fastcall CiRevalidateImage(
        unsigned int a1,
        char a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7)
{
  bool v10; // r14
  int v11; // edx
  char v13; // al
  __int64 CurrentProcess; // rax
  int v15; // ecx
  bool v16; // zf
  __int16 v17; // r9
  __int64 v18; // rbx
  int FileCache; // eax
  char v20; // [rsp+98h] [rbp-41h] BYREF
  _BYTE v21[11]; // [rsp+99h] [rbp-40h] BYREF
  _DWORD v22[3]; // [rsp+A4h] [rbp-35h] BYREF
  int v23[4]; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v24[2]; // [rsp+C0h] [rbp-19h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-9h]
  __int64 v26; // [rsp+E0h] [rbp+7h]

  *(_QWORD *)v23 = a7;
  *(_QWORD *)&v21[3] = 0;
  memset(v22, 0, sizeof(v22));
  v21[0] = 0;
  v26 = 0;
  v10 = false;
  *(_OWORD *)v24 = 0;
  v25 = 0;
  if ( (a1 & 5) != 0 )
  {
    if ( a4 != 0 && (a4 == 1 || a4 != 2 && (a4 == 3 || (unsigned int)(a4 - 4) <= 1)) )
    {
      v11 = 1 << (a3 & 0xF);
      if ( (v11 & (_DWORD)g_CipWhichLevelComparisons[2]) != 0
        && ((g_CiPolicyState & 1) == 0 || (v11 & (_DWORD)g_CipWhichLevelComparisons[3]) != 0) )
      {
        return (unsigned __int8)CipShouldRevalidateForPolicyChange(a5);
      }
    }
    return 1;
  }
  if ( (a1 & 0xA) != 0 || a2 == 5 )
    return 1;
  if ( (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( a5 != 0 )
    {
      if ( a5 >= (unsigned __int64)MmSystemRangeStart )
      {
        v13 = *(_BYTE *)a5 & 0x20;
      }
      else
      {
        if ( (a5 & 0x400000000000000LL) != 0 )
        {
          if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() == 0 )
            return 1;
        }
        else
        {
          v10 = (a5 & 0x200000000000000LL) == 0;
        }
        v13 = (a5 & 0x800000000000000LL) != 0;
      }
      if ( v13 != 0 )
        return 1;
    }
  }
  else if ( a5 != 0 && a5 < (unsigned __int64)MmSystemRangeStart )
  {
    if ( (a5 & 0x400000000000000LL) != 0 )
    {
      if ( (unsigned __int8)PsIsCurrentThreadInServerSilo() == 0 )
        return 1;
    }
    else
    {
      v10 = (a5 & 0x200000000000000LL) == 0;
    }
  }
  if ( (a1 & 0x10) == 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    if ( (unsigned int)PsIsProtectedProcessLight(CurrentProcess) != 0 && (a4 != 7 || v10) )
      return 1;
  }
  if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( (a1 & 0x20000005) != 0 )
      goto LABEL_43;
    if ( (a1 & 0x10) == 0 )
    {
      v15 = *((_DWORD *)g_CipWhichLevelComparisons + 7);
      if ( _bittest(&v15, a3 & 0xF) )
        goto LABEL_43;
    }
    v20 = 0;
    if ( (int)CipIsTrustedLaunch(a6, a1, &v20, 0) < 0 )
      return 1;
    v16 = v20 == 0;
  }
  else
  {
    if ( (a1 & 0x10) == 0 )
      goto LABEL_43;
    RtlQueryPackageClaims(a6, 0, 0, 0, 0, 0, &v22[1], 0);
    v16 = (v22[1] & 0x200000) == 0;
  }
  if ( !v16 )
    return 1;
LABEL_43:
  v17 = g_CiPolicyState;
  if ( (g_CiPolicyState & 2) != 0
    && ((g_CiPolicyState & 0x40) != 0 || (unsigned __int8)CipShouldRevalidateForPolicyChange(a5) != 0) )
  {
    return 1;
  }
  if ( (v17 & 0x4000) != 0 && (a1 & 0x10) != 0 )
  {
    if ( a6 != 0 && (unsigned int)CipSmartlockerHasDangerousOrInstallerExtension(a6) != 0 )
      return 1;
    v18 = *(_QWORD *)v23;
    if ( *(_QWORD *)v23 != 0 )
    {
      FileCache = CipGetFileCache(
                    v23[0],
                    (__int64)v22,
                    (__int64)v21,
                    0,
                    0,
                    0,
                    0,
                    0,
                    a6,
                    0,
                    0,
                    0,
                    (__int64)&v21[7],
                    (__int64)v24);
      if ( FileCache == -1073741275 )
      {
        if ( *(_DWORD *)&v21[3] == 15 || *(int *)&v21[3] <= 4 )
          return 1;
      }
      else if ( FileCache >= 0 && *(int *)&v21[7] < 0 )
      {
        CiInstrumentSmartAppControlNoReEvaluation(v18, *(unsigned int *)&v21[7], &v24[1], HIDWORD(v24[0]));
      }
    }
  }
  if ( (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    *(_OWORD *)v23 = 0;
    CipGetWespPermissions(a6, v23);
    if ( v23[0] != 0 )
      return 1;
  }
  return 0;
}


// ==================== 0x18006b048: CiSerializePolicyFileData ====================
__int64 __fastcall CiSerializePolicyFileData(int a1, unsigned int a2, __int64 a3, unsigned int *a4, _DWORD *a5)
{
  __int64 v5; // r11
  unsigned __int64 v7; // rax
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  unsigned int i; // edx
  _DWORD *v12; // rcx
  _BYTE *v13; // rdx
  char *v14; // r8
  __int64 j; // r9
  char v16; // al
  _OWORD *v17; // rcx
  __int128 *v18; // rdx
  _OWORD *v19; // rax
  __int64 k; // r8
  __int128 v21; // xmm0
  _DWORD *v22; // rcx
  _DWORD *v23; // rdx
  int *v24; // r8
  __int64 m; // r9
  int v26; // eax
  const void **v27; // rdi
  _DWORD *v28; // rsi
  __int64 n; // rbp
  __int64 v30; // rax

  v5 = a2;
  v7 = 21LL * a2;
  if ( v7 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v9 = v7 + 8;
  if ( (int)v7 + 8 < (unsigned int)v7 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v10 = 0;
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      if ( v9 + *(_DWORD *)(56LL * i + a3 + 48) < v9 )
        return (unsigned int)-1073741675;
      v10 = 0;
      v9 += *(_DWORD *)(56LL * i + a3 + 48);
    }
    if ( a5 != nullptr )
    {
      if ( *a4 >= v9 )
      {
        *a5 = v5;
        v12 = a5 + 1;
        *a4 = v9;
        if ( (_DWORD)v5 != 0 )
        {
          v13 = a5 + 1;
          v14 = (char *)(a3 + 16);
          for ( j = v5; j != 0; --j )
          {
            v16 = *v14;
            v14 += 56;
            *v13++ = v16;
          }
          v17 = (_OWORD *)((char *)v12 + v5);
          v18 = (__int128 *)(a3 + 24);
          v19 = v17;
          for ( k = v5; k != 0; --k )
          {
            v21 = *v18;
            v18 = (__int128 *)((char *)v18 + 56);
            *v19++ = v21;
          }
        }
        else
        {
          v17 = (_OWORD *)((char *)v12 + v5);
        }
        v22 = &v17[v5];
        if ( (_DWORD)v5 != 0 )
        {
          v23 = v22;
          v24 = (int *)(a3 + 48);
          for ( m = v5; m != 0; --m )
          {
            v26 = *v24;
            v24 += 14;
            *v23++ = v26;
          }
        }
        v27 = (const void **)(a3 + 48);
        v28 = &v22[v5];
        if ( (_DWORD)v5 != 0 )
        {
          for ( n = v5; n != 0; --n )
          {
            memmove(v28, *(v27 - 1), *(unsigned int *)v27);
            v30 = *(unsigned int *)v27;
            v27 += 7;
            v28 = (_DWORD *)((char *)v28 + v30);
          }
        }
        *v28 = a1;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      *a4 = v9;
    }
  }
  return v10;
}


// ==================== 0x18006b1ac: CiSetRuntimeUmciSigningLevel ====================
__int64 __fastcall CiSetRuntimeUmciSigningLevel(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  char v5; // si
  unsigned int v6; // r11d
  _QWORD *v7; // rdi
  __int64 v8; // r10
  unsigned int v9; // ebp
  __int64 v10; // r10
  __int128 *v11; // rax

  v4 = g_NumberOfSiPolicies;
  v5 = 0;
  LOBYTE(a4) = 0;
  v6 = 0;
  if ( g_NumberOfSiPolicies != 0 )
  {
    v7 = g_SiPolicyHandles;
    do
    {
      v8 = *v7;
      v9 = *(_DWORD *)(*v7 + 40LL);
      a1 = -(__int64)(v9 < 6) & 0xFFFFFFFFFFFFF934uLL;
      if ( (*(_QWORD *)(a1 + *v7 + 1756) != 0x44A0459360FD87F8LL || *(_QWORD *)(a1 + v8 + 1764) != 0x48F222A00D2EB091LL)
        && (*(_DWORD *)(v8 + 44) & 4) != 0 )
      {
        v5 = 2;
        if ( (unsigned __int8)SIPolicyIsBasePolicy(*v7) != 0 )
        {
          if ( (unsigned __int8)SIPolicyIsConditionalPolicyID(v10 + 1740 + (-(__int64)(v9 < 6) & 0xFFFFFFFFFFFFF944uLL)) == 0 )
          {
            LOBYTE(a4) = 0;
            break;
          }
          LOBYTE(a4) = 1;
        }
      }
      ++v6;
      ++v7;
    }
    while ( v6 < v4 );
  }
  if ( g_CiSignersCount == 0 )
  {
    if ( (_BYTE)a4 != 0 || (g_CiDeveloperMode & 0x100000) != 0 )
    {
      v11 = (__int128 *)&unk_180032E00;
      goto LABEL_18;
    }
    if ( g_CipWhichLevelComparisons == (__int128 *)&unk_180032E00 )
    {
      v11 = &xmmword_180032E50;
LABEL_18:
      g_CipWhichLevelComparisons = v11;
    }
  }
  LOBYTE(a1) = v5;
  return ((__int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))xmmword_180047680)(a1, a2, a3, a4);
}


// ==================== 0x18006b2d0: CiUnregisterSigningInformation ====================
void __fastcall CiUnregisterSigningInformation(__int64 a1)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
  CipUnregisterSigner(a1);
  ExReleasePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x18006b330: CipAllocateAndQuerySecureBootPolicyValue ====================
__int64 __fastcall CipAllocateAndQuerySecureBootPolicyValue(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v6; // ebp
  int v9; // ebx
  __int64 Pool2; // rax
  void *v11; // rdi
  int v12; // eax
  _DWORD v14[10]; // [rsp+30h] [rbp-28h] BYREF

  v14[0] = 0;
  v6 = a3;
  v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD *))SeQuerySecureBootPolicyValue)(
         a1,
         a2,
         a3,
         0,
         0,
         v14);
  if ( v9 >= 0 )
  {
    Pool2 = ExAllocatePool2(258, v14[0], 1668499779);
    v11 = (void *)Pool2;
    if ( Pool2 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _DWORD, _DWORD *))SeQuerySecureBootPolicyValue)(
             a1,
             a2,
             v6,
             Pool2,
             v14[0],
             v14);
      if ( v9 >= 0 )
      {
        v12 = v14[0];
        *a4 = v11;
        *a5 = v12;
      }
      else
      {
        ExFreePoolWithTag(v11, 0x63734943u);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v9;
}


// ==================== 0x18006b424: CipFreeRuntimeSigners ====================
void __fastcall CipFreeRuntimeSigners(unsigned int a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 i; // rsi

  if ( a2 != nullptr )
  {
    if ( a1 != 0 )
    {
      v3 = a2;
      for ( i = a1; i != 0; --i )
        CipFreeSigner(*v3++);
    }
    ExFreePoolWithTag(a2, 0x63734943u);
  }
}


// ==================== 0x18006b484: CipFreeSigner ====================
void __fastcall CipFreeSigner(void *a1)
{
  if ( a1 != nullptr )
    ExFreePoolWithTag(a1, 0x63734943u);
}


// ==================== 0x18006b4ac: CipGetHighestSigningLevel ====================
unsigned __int8 __fastcall CipGetHighestSigningLevel(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // eax
  unsigned __int8 v4; // r8
  int v5; // eax

  v2 = *((_DWORD *)g_CipWhichLevelComparisons + (a2 & 0xF));
  if ( _bittest(&v2, a1 & 0xF) )
    return a1;
  v4 = a2;
  v5 = *((_DWORD *)g_CipWhichLevelComparisons + (a1 & 0xF));
  if ( _bittest(&v5, a2 & 0xF) )
    return a2;
  if ( a1 > a2 )
    return a1;
  return v4;
}


// ==================== 0x18006b8ec: CipInitializePolicy ====================
__int64 CipInitializePolicy()
{
  __int64 result; // rax

  g_CipPolicyLock = 0;
  g_CipPolicyHashLock = 0;
  g_CipRuntimeSignersLock = 0;
  qword_180047518 = (__int64)&g_CipRuntimeSignersList;
  g_CipRuntimeSignersList = (__int64)&g_CipRuntimeSignersList;
  result = Feature_Servicing_CIRefreshBlocks8s__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result != 0 )
    g_CipPolicyRefreshDefenderSequencingLock = 0;
  return result;
}


// ==================== 0x18006b93c: CipInitializeSiPolicy ====================
__int64 __fastcall CipInitializeSiPolicy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  int v6; // esi
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(a4) = g_CiSignerTypeMax;
  LOBYTE(a3) = HIBYTE(g_CiOptions) & 1;
  v9 = 0;
  v5 = nullptr;
  v10 = nullptr;
  v6 = SIPolicyInitializeFromSerializedPolicies(a1, a2, a3, a4, 0);
  if ( v6 >= 0 )
  {
    CipUpdateCiSettingsFromPolicies();
    v8[0] = SIPolicyGetActiveState();
    v6 = CipPrepareStateSigners(v8[0], &v9, &v10);
    if ( v6 < 0 )
    {
      v4 = v9;
      v5 = v10;
    }
    else
    {
      ExAcquirePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
      v5 = v10;
      v4 = v9;
      CipRegisterPreparedSigners(v9, v10);
      ExReleasePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
    }
  }
  SIPolicyReleaseState(v8);
  CipFreeRuntimeSigners(v4, v5);
  return (unsigned int)v6;
}


// ==================== 0x18006ba14: CipIsSigningPolicyElamDriver ====================
bool __fastcall CipIsSigningPolicyElamDriver(__int64 a1, __int64 a2)
{
  char v2; // bl
  int HashAlgorithmForScenario; // eax
  __int64 v4; // r8
  int v5; // r10d
  int v6; // edx
  __int64 v7; // rax
  int v8; // ecx

  v2 = 0;
  HashAlgorithmForScenario = CipGetHashAlgorithmForScenario(17, a2, a1);
  if ( v6 == HashAlgorithmForScenario && *(_DWORD *)v4 != 0 )
  {
    v7 = *(_QWORD *)(v4 + 16);
    if ( v7 != 0 )
    {
      if ( g_CiSignersCount != 0 )
      {
        return (int)CipValidateSigningPolicyForScenario(v5, v7, g_CiSignerTypeMax, 0, 0, 0) >= 0;
      }
      else
      {
        v8 = *(_DWORD *)(v7 + 52);
        if ( v8 == 6 || (g_CiOptions & 8) != 0 || (g_CiDeveloperMode & 0x20) != 0 && v8 == 7 )
          return (unsigned __int8)MincryptIsEKUInPolicy(v4, "1.3.6.1.4.1.311.61.4.1") != 0;
      }
    }
  }
  return v2;
}


// ==================== 0x18006babc: CipPrepareSigner ====================
__int64 __fastcall CipPrepareSigner(char a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  const void *v4; // r12
  size_t v5; // r14
  const void *v6; // r15
  int v7; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebp
  unsigned __int64 v10; // rdi
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rdx
  __int64 Pool2; // rax
  __int64 v17; // rdi
  void *v18; // rcx
  int v21; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v22; // [rsp+80h] [rbp+18h]
  unsigned int v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v3 = 0;
  v4 = *(const void **)(a2 + 32);
  v5 = *(unsigned int *)(a2 + 28);
  v6 = *(const void **)(a2 + 16);
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)(a2 + 8);
  v9 = *(_DWORD *)(a2 + 4);
  v23 = *(_DWORD *)(a2 + 24);
  v10 = (unsigned __int64)v23 << 6;
  v21 = 0;
  if ( v10 > 0xFFFFFFFF )
    goto LABEL_26;
  if ( (unsigned int)v5 > (unsigned int)v10 )
  {
    v3 = 0xC00000BB;
    goto LABEL_27;
  }
  if ( v6 != nullptr )
  {
    if ( v9 == 32771 )
    {
      v13 = 16;
    }
    else
    {
      if ( (int)HashKGetHashLength(v9, &v21) < 0 )
      {
        v3 = 0xC00000F2;
        goto LABEL_27;
      }
      v13 = v21;
    }
    if ( v13 != v8 )
    {
      v3 = 0xC00000F1;
      goto LABEL_27;
    }
    v12 = v10;
    if ( v9 == 32780 && v8 == 32 && (v14 = memcmp(&g_MsitTestCodeSignCA3Hash, v6, 0x20u) == 0, v12 = v10, v14) )
    {
      v11 = 64;
      v8 = 0;
      v7 = 10;
    }
    else
    {
      v11 = v8 + 64;
      if ( v8 >= 0xFFFFFFC0 )
      {
LABEL_26:
        v3 = 0xC0000095;
        goto LABEL_27;
      }
    }
  }
  else
  {
    v8 = 0;
    v11 = 64;
    v12 = v23 << 6;
  }
  v15 = v12 + v11;
  if ( (unsigned int)v15 < v11 )
    goto LABEL_26;
  Pool2 = ExAllocatePool2(256, v15, 1668499779);
  v17 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 16) = 1;
    *(_BYTE *)(Pool2 + 20) = a1;
    *(_DWORD *)(Pool2 + 24) = v7;
    *(_QWORD *)(Pool2 + 40) = Pool2 + 64;
    if ( v8 != 0 )
    {
      *(_DWORD *)(Pool2 + 28) = v9;
      *(_DWORD *)(Pool2 + 32) = v8;
      memmove((void *)(Pool2 + 64), v6, v8);
    }
    v18 = (void *)(*(_QWORD *)(v17 + 40) + v8);
    *(_DWORD *)(v17 + 48) = v23;
    *(_DWORD *)(v17 + 52) = v5;
    *(_QWORD *)(v17 + 56) = v18;
    if ( v4 != nullptr )
      memmove(v18, v4, v5);
    *v22 = v17;
  }
  else
  {
    v3 = 0xC0000017;
  }
LABEL_27:
  CipFreeSigner(nullptr);
  return v3;
}


// ==================== 0x18006bc68: CipPrepareStateSigners ====================
__int64 __fastcall CipPrepareStateSigners(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *Pool2; // r12
  int EnterpriseSigners; // edi
  int v7; // eax
  PVOID *v8; // r13
  bool v9; // sf
  unsigned int v10; // eax
  unsigned int v11; // r15d
  unsigned __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // cl
  __int64 v15; // rdx
  PVOID *v16; // rsi
  __int64 i; // r14
  unsigned int v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  v19 = 0;
  v24 = 0;
  v20 = 0;
  Pool2 = nullptr;
  P = nullptr;
  EnterpriseSigners = SIPolicyStateGetEnterpriseSigners(a1, &v19, &v20);
  if ( EnterpriseSigners < 0 )
    goto LABEL_24;
  v7 = CipPrepareDynamicDeveloperSigners((int *)&v24, (PVOID **)&P);
  v8 = (PVOID *)P;
  EnterpriseSigners = v7;
  v9 = v7 < 0;
  v10 = v24;
  if ( !v9 )
  {
    v11 = v19;
    v3 = v24 + v19;
    if ( v24 + v19 < v19 )
    {
      v3 = 0xFFFFFFFF;
    }
    else
    {
      EnterpriseSigners = 0;
      if ( v3 == 0 )
      {
        *a2 = 0;
        *a3 = 0;
        goto LABEL_19;
      }
      v12 = 8LL * v3;
      if ( v12 <= 0xFFFFFFFF )
      {
        Pool2 = (_QWORD *)ExAllocatePool2(256, (unsigned int)v12, 1668499779);
        if ( Pool2 != nullptr )
        {
          v13 = 0;
          while ( 1 )
          {
            if ( (unsigned int)v13 >= v11 )
            {
              v14 = 3;
              v15 = (__int64)&v8[14 * ((unsigned int)v13 - v11)];
            }
            else
            {
              v14 = 2;
              v15 = v20 + 112LL * (unsigned int)v13;
            }
            EnterpriseSigners = CipPrepareSigner(v14, v15, &Pool2[v13]);
            if ( EnterpriseSigners < 0 )
              break;
            v13 = (unsigned int)(v13 + 1);
            if ( (unsigned int)v13 >= v3 )
            {
              *a3 = Pool2;
              Pool2 = nullptr;
              *a2 = v3;
              v3 = 0;
              goto LABEL_18;
            }
          }
        }
        else
        {
          EnterpriseSigners = -1073741801;
        }
        goto LABEL_18;
      }
    }
    EnterpriseSigners = -1073741675;
LABEL_18:
    v10 = v24;
  }
LABEL_19:
  if ( v8 != nullptr )
  {
    if ( v10 != 0 )
    {
      v16 = v8 + 2;
      for ( i = v10; i != 0; --i )
      {
        ExFreePoolWithTag(*v16, 0x63734943u);
        v16 += 14;
      }
    }
    ExFreePoolWithTag(v8, 0x63734943u);
  }
LABEL_24:
  CipFreeRuntimeSigners(v3, Pool2);
  SIPolicyFree(v20);
  return (unsigned int)EnterpriseSigners;
}


// ==================== 0x18006be04: CipReadCustomSigningPolicy ====================
__int64 CipReadCustomSigningPolicy()
{
  unsigned int v0; // ebx
  char *Pool2; // r13
  unsigned int i; // esi
  __int64 v3; // r14
  char *v4; // rdi
  int SecureBootPolicyValue; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  char *v9; // r15
  int v10; // edx
  unsigned __int8 *v11; // r10
  __int64 v12; // r8
  unsigned int v13; // edx
  __int64 v15; // rsi
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // r15
  __int64 v20; // r14
  __int64 v21; // r12
  int v22; // eax
  int v23; // edx
  __int64 v24; // r14
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // [rsp+38h] [rbp-39h] BYREF
  int v29; // [rsp+3Ch] [rbp-35h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-31h] BYREF
  int v31; // [rsp+44h] [rbp-2Dh] BYREF
  int v32; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v34; // [rsp+50h] [rbp-21h] BYREF
  int v35; // [rsp+54h] [rbp-1Dh] BYREF
  PVOID P; // [rsp+58h] [rbp-19h] BYREF
  __int64 v37; // [rsp+60h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-9h] BYREF
  WCHAR SourceString[12]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v40; // [rsp+90h] [rbp+1Fh]

  P = nullptr;
  v40 = 0;
  v31 = 0;
  DestinationString = 0;
  v30 = 0;
  v35 = 0;
  v32 = 0;
  wcscpy(SourceString, L"CI\\Signers\\");
  v33 = 0;
  v37 = 0;
  v34 = 0;
  if ( (int)SeQuerySecureBootPolicyValue(&unk_18002E030, &unk_18002E040, 2, &v33, 4, &v29, 0) >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(258, 40LL * v33, 1668499779);
    if ( Pool2 != nullptr )
    {
      for ( i = 0; i < v33; ++i )
      {
        if ( _ultow_s(i, &SourceString[11], 5u, 10) != 0 )
          goto LABEL_33;
        RtlInitUnicodeString(&DestinationString, SourceString);
        if ( (int)SeQuerySecureBootPolicyValue(&DestinationString, &unk_18002DFF0, 2, &v35, 4, &v29, v28) >= 0
          && v35 != 0 )
        {
          v3 = i;
          v4 = &Pool2[40 * i];
          *(_DWORD *)v4 = v35;
          *((_DWORD *)v4 + 2) = 0;
        }
        else
        {
          v3 = i;
          v4 = &Pool2[40 * i];
          *(_DWORD *)v4 = 0;
          SecureBootPolicyValue = CipAllocateAndQuerySecureBootPolicyValue(
                                    (__int64)&DestinationString,
                                    (__int64)&unk_18002E0D0,
                                    10,
                                    (_QWORD *)v4 + 2,
                                    (_DWORD *)v4 + 2);
          v0 = SecureBootPolicyValue;
          if ( SecureBootPolicyValue < 0 )
          {
            if ( SecureBootPolicyValue == -1073741772 )
LABEL_33:
              v0 = 0xC0430003;
LABEL_34:
            ExFreePoolWithTag(Pool2, 0x63734943u);
            return v0;
          }
          if ( (int)((__int64 (__fastcall *)(struct _UNICODE_STRING *, const wchar_t *, __int64, unsigned int *, int, int *))SeQuerySecureBootPolicyValue)(
                      &DestinationString,
                      L"\b\n",
                      2,
                      &v28,
                      4,
                      &v29) >= 0 )
          {
            v6 = v28;
          }
          else
          {
            v6 = 32780;
            v28 = 32780;
          }
          *((_DWORD *)v4 + 1) = v6;
          if ( (int)HashKGetHashLength(v28, &v30) < 0 || v30 != *((_DWORD *)v4 + 2) )
            goto LABEL_33;
        }
        v7 = CipAllocateAndQuerySecureBootPolicyValue((__int64)&DestinationString, (__int64)L"\b\n", 10, &P, &v31);
        v0 = v7;
        if ( v7 >= 0 )
        {
          if ( v31 == 0 )
            goto LABEL_31;
          v9 = (char *)P + 1;
          v10 = v31 - 1;
          v11 = (unsigned __int8 *)P + 1;
          if ( *(_BYTE *)P == 0 )
            goto LABEL_31;
          v8 = 0;
          while ( v10 != 0 )
          {
            v12 = *v11;
            v13 = v10 - 1;
            if ( (unsigned int)(v12 - 1) > 0x7E || (unsigned int)v12 > v13 )
              goto LABEL_31;
            ++v8;
            v10 = v13 - v12;
            v11 += v12 + 1;
          }
          if ( v8 != *(unsigned __int8 *)P || v8 == 0 )
          {
LABEL_31:
            ExFreePoolWithTag(P, 0x63734943u);
            goto LABEL_33;
          }
          v4 = &Pool2[40 * v3];
          *((_DWORD *)v4 + 7) = v31 - 1;
          *((_QWORD *)v4 + 4) = v9;
        }
        else
        {
          if ( v7 != -1073741772 )
            goto LABEL_34;
          v8 = 0;
        }
        *((_DWORD *)v4 + 6) = v8;
      }
      if ( (g_CiOptions & 8) != 0 )
      {
        g_CiSignerTypeMax = 2;
        v15 = 2;
      }
      else
      {
        v15 = (g_CiDeveloperMode & 4) != 0;
        g_CiSignerTypeMax = 0;
      }
      v16 = 0;
      g_CipCustomLevelComparisons = xmmword_180032E50;
      xmmword_180047530 = xmmword_180032E60;
      xmmword_180047540 = xmmword_180032E70;
      xmmword_180047550 = xmmword_180032E80;
      while ( 1 )
      {
        v30 = v16;
        if ( v16 >= 0x13 )
          break;
        v17 = 0;
        v18 = v16;
        v19 = 0;
        v20 = 12LL * v16;
        v21 = 16LL * v16;
        while ( 1 )
        {
          v31 = v17;
          if ( v19 > v15 )
            break;
          v21 = 16 * v18;
          v22 = CipAllocateAndQuerySecureBootPolicyValue(
                  0x180000000LL + 16 * v18 + 188080,
                  (__int64)&asc_18002E060[8 * v17],
                  4,
                  &v37,
                  &v34);
          v0 = v22;
          if ( v22 < 0 )
          {
            if ( v22 != -1073741772 )
              goto LABEL_34;
            dword_180046B00[v19 + v20] = 0;
          }
          else
          {
            v23 = v34 >> 2;
            qword_180046AE8[6 * v18 + v19] = v37;
            v34 = v23;
            v20 = 12 * v18;
            dword_180046B00[12 * v18 + v19] = v23;
          }
          v17 = v31 + 1;
          ++v19;
        }
        v24 = byte_180032DD0[v18];
        if ( (_BYTE)v24 != 0 )
        {
          v25 = SeQuerySecureBootPolicyValue((char *)&unk_18002DEB0 + v21, &unk_18002E010, 2, &v32, 4, &v29, v28);
          v0 = v25;
          if ( v25 < 0 )
          {
            if ( v25 != -1073741772 )
              goto LABEL_34;
          }
          else
          {
            *((_DWORD *)&g_CipCustomLevelComparisons + v24) = v32;
          }
        }
        if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, __int64, unsigned int *, int, int *))SeQuerySecureBootPolicyValue)(
                    0x180000000LL + v21 + 188080,
                    L"\b\n",
                    2,
                    &v28,
                    4,
                    &v29) >= 0 )
        {
          v26 = v28;
        }
        else
        {
          v26 = 32780;
          v28 = 32780;
        }
        v16 = v30 + 1;
        g_CiScenarios[12 * v18] = v26;
      }
      v27 = SeQuerySecureBootPolicyValue(&unk_18002DEA0, L"&(", 2, &v32, 4, &v29, v28);
      v0 = v27;
      if ( v27 < 0 )
      {
        if ( v27 != -1073741772 )
          goto LABEL_34;
      }
      else
      {
        g_CipCustomRuntimeCustomizableLevels = v32;
      }
      g_CiSigners = (__int64)Pool2;
      g_CipWhichLevelComparisons = &g_CipCustomLevelComparisons;
      v0 = 0;
      g_CiSignersCount = v33;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return 0;
  }
  return v0;
}


// ==================== 0x18006cd00: CipRegisterPreparedSigners ====================
void __fastcall CipRegisterPreparedSigners(unsigned int a1, _QWORD *a2)
{
  unsigned int i; // esi
  _QWORD *v5; // rbx
  __int64 IsRuntimeSignerAlreadyRegistered; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rax

  if ( a1 != 0 )
  {
    for ( i = 0; i < a1; ++i )
    {
      v5 = (_QWORD *)*a2;
      IsRuntimeSignerAlreadyRegistered = CipIsRuntimeSignerAlreadyRegistered(*a2);
      if ( IsRuntimeSignerAlreadyRegistered != 0 )
      {
        ExFreePoolWithTag(v5, 0x63734943u);
        ++*(_DWORD *)(IsRuntimeSignerAlreadyRegistered + 16);
      }
      else
      {
        if ( *((_BYTE *)v5 + 20) == 3 )
        {
          v7 = g_CipRuntimeSignersList;
          if ( *(__int64 **)(g_CipRuntimeSignersList + 8) != &g_CipRuntimeSignersList )
            goto LABEL_13;
          *v5 = g_CipRuntimeSignersList;
          v5[1] = &g_CipRuntimeSignersList;
          *(_QWORD *)(v7 + 8) = v5;
          g_CipRuntimeSignersList = (__int64)v5;
        }
        else
        {
          v8 = (_QWORD *)qword_180047518;
          if ( *(__int64 **)qword_180047518 != &g_CipRuntimeSignersList )
LABEL_13:
            __fastfail(3u);
          *v5 = &g_CipRuntimeSignersList;
          v5[1] = v8;
          *v8 = v5;
          qword_180047518 = (__int64)v5;
        }
        _InterlockedIncrement(&g_CipRuntimeSignersCount);
      }
      *a2++ = 0;
    }
  }
}


// ==================== 0x18006cde0: CipRegisterSigningInformationEx ====================
__int64 __fastcall CipRegisterSigningInformationEx(
        unsigned __int8 a1,
        const void *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        size_t Size,
        void *Src,
        _QWORD *a9)
{
  unsigned int v9; // ebx
  int v10; // r10d
  int v14; // r13d
  int v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // r12d
  unsigned __int64 v18; // rdx
  __int64 Pool2; // rax
  _QWORD *v20; // rdi
  void *v21; // rdx
  void *v22; // rcx
  size_t v23; // r8
  __int64 IsRuntimeSignerAlreadyRegistered; // rsi
  __int64 v25; // rcx
  _QWORD *v26; // rdx

  v9 = 0;
  v10 = 140;
  a5 = 0;
  if ( g_CiSignersCount != 0 )
    v10 = g_CipCustomRuntimeCustomizableLevels;
  v14 = 0;
  if ( !_bittest(&v10, a1) )
    return (unsigned int)-1073741585;
  if ( a2 == nullptr )
    goto LABEL_17;
  if ( a4 == 32771 )
  {
    v15 = 16;
    a5 = 16;
  }
  else
  {
    if ( (int)HashKGetHashLength(a4, &a5) < 0 )
      return (unsigned int)-1073741582;
    v15 = a5;
  }
  if ( v15 != a3 )
    return (unsigned int)-1073741583;
  if ( a4 == 32780 && a3 == 32 && memcmp(&g_MsitTestCodeSignCA3Hash, a2, 0x20u) == 0 )
  {
    v14 = 10;
LABEL_17:
    a3 = 0;
  }
  v16 = a3 + 64LL;
  v17 = a6;
  v18 = v16 + (unsigned int)(a6 << 6);
  if ( v18 < v16 )
    return (unsigned int)-1073741675;
  Pool2 = ExAllocatePool2(256, v18, 1668499779);
  v20 = (_QWORD *)Pool2;
  if ( Pool2 == 0 )
    return (unsigned int)-1073741801;
  *(_DWORD *)(Pool2 + 16) = 1;
  *(_BYTE *)(Pool2 + 20) = a1;
  *(_DWORD *)(Pool2 + 24) = v14;
  *(_QWORD *)(Pool2 + 40) = Pool2 + 64;
  if ( a3 != 0 )
  {
    *(_DWORD *)(Pool2 + 28) = a4;
    *(_DWORD *)(Pool2 + 32) = a3;
    memmove((void *)(Pool2 + 64), a2, a3);
  }
  v21 = Src;
  v22 = (void *)(a3 + v20[5]);
  v23 = (unsigned int)Size;
  *((_DWORD *)v20 + 12) = v17;
  *((_DWORD *)v20 + 13) = v23;
  v20[7] = v22;
  if ( v21 != nullptr )
    memmove(v22, v21, v23);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
  IsRuntimeSignerAlreadyRegistered = CipIsRuntimeSignerAlreadyRegistered(v20);
  if ( IsRuntimeSignerAlreadyRegistered == 0 )
  {
    if ( *((_BYTE *)v20 + 20) == 3 )
    {
      v25 = g_CipRuntimeSignersList;
      if ( *(__int64 **)(g_CipRuntimeSignersList + 8) == &g_CipRuntimeSignersList )
      {
        *v20 = g_CipRuntimeSignersList;
        v20[1] = &g_CipRuntimeSignersList;
        *(_QWORD *)(v25 + 8) = v20;
        g_CipRuntimeSignersList = (__int64)v20;
LABEL_32:
        _InterlockedIncrement(&g_CipRuntimeSignersCount);
        goto LABEL_34;
      }
    }
    else
    {
      v26 = (_QWORD *)qword_180047518;
      if ( *(__int64 **)qword_180047518 == &g_CipRuntimeSignersList )
      {
        *v20 = &g_CipRuntimeSignersList;
        v20[1] = v26;
        *v26 = v20;
        qword_180047518 = (__int64)v20;
        goto LABEL_32;
      }
    }
    __fastfail(3u);
  }
  ExFreePoolWithTag(v20, 0x63734943u);
  ++*(_DWORD *)(IsRuntimeSignerAlreadyRegistered + 16);
  v20 = (_QWORD *)IsRuntimeSignerAlreadyRegistered;
LABEL_34:
  ExReleasePushLockExclusiveEx(&g_CipRuntimeSignersLock, 0);
  KeLeaveCriticalRegion();
  if ( a9 != nullptr )
    *a9 = v20;
  return v9;
}


// ==================== 0x18006d058: CipShouldRevalidateForPolicyChange ====================
char __fastcall CipShouldRevalidateForPolicyChange(unsigned __int64 a1)
{
  unsigned __int64 v2; // rcx

  if ( (g_CiPolicyState & 0x80u) == 0 )
    return 0;
  if ( g_CiPolicyGenerationCounter != 0x1FFFFFFFFFFFFFFLL )
  {
    if ( a1 < (unsigned __int64)MmSystemRangeStart )
    {
      v2 = a1 & 0x1FFFFFFFFFFFFFFLL;
      return v2 < g_CiPolicyGenerationCounter;
    }
    if ( (*(_DWORD *)a1 & 8) == 0 )
    {
      v2 = *(_QWORD *)(a1 + 8);
      return v2 < g_CiPolicyGenerationCounter;
    }
  }
  return 1;
}


// ==================== 0x18006d0ac: CipSignerToHighestSigningLevel ====================
char __fastcall CipSignerToHighestSigningLevel(int a1, int a2)
{
  int v2; // r8d
  __int64 v3; // rbp
  __int64 v4; // r10
  __int64 *i; // rdx
  __int64 v6; // r11
  _DWORD *v7; // rbx
  __int64 *v8; // rdi
  __int64 j; // r9

  v2 = 0;
  v3 = a2;
  v4 = 0;
  for ( i = qword_180046AE8; ; i += 6 )
  {
    if ( v4 >= 912 )
      return 1;
    v6 = 0;
    v7 = i + 3;
    v8 = i;
LABEL_4:
    if ( v6 <= v3 )
      break;
    ++v2;
    v4 += 48;
  }
  for ( j = 0; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= *v7 )
    {
      ++v6;
      ++v7;
      ++v8;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(*v8 + 4 * j) == a1 )
      break;
  }
  return byte_180032DE8[v2];
}


// ==================== 0x18006d14c: CipUnregisterSigner ====================
void __fastcall CipUnregisterSigner(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax

  if ( (*((_DWORD *)a1 + 4))-- == 1 )
  {
    v2 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (_QWORD *)*(v3 = (_QWORD *)a1[1]) != a1 )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    _InterlockedDecrement(&g_CipRuntimeSignersCount);
    ExFreePoolWithTag(a1, 0x63734943u);
  }
}


// ==================== 0x18006d564: CipUpdateTestCertTrustFromCustomSigningPolicy ====================
void CipUpdateTestCertTrustFromCustomSigningPolicy()
{
  int v0; // esi
  _QWORD *v1; // r15
  unsigned int *v2; // r14
  unsigned int v3; // r13d
  __int64 i; // rbx
  __int64 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned int j; // edi
  int v9; // r8d
  _QWORD *v10; // r11
  _DWORD *v11; // r9
  __int64 k; // rdx
  __int64 v13; // r10
  __int64 v14; // rcx

  v0 = 0;
  v1 = &unk_180046B48;
  v2 = (unsigned int *)&unk_180046B60;
  while ( v0 < g_CiSignerTypeMax )
  {
    v3 = *v2;
    for ( i = 0; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v5 = g_CiSigners;
      v6 = *(unsigned int *)(*v1 + 4 * i);
      v7 = 5 * v6;
      if ( *(_DWORD *)(g_CiSigners + 40 * v6) == 0 && *(_DWORD *)(g_CiSigners + 40 * v6 + 8) == 32 )
      {
        for ( j = 0; j < 2; ++j )
        {
          if ( memcmp(*(const void **)(v5 + 8 * v7 + 16), (char *)&unk_180032D70 + 32 * j, 0x20u) == 0 )
          {
            g_CiOptions |= 0x800000u;
            goto LABEL_14;
          }
        }
      }
    }
    ++v0;
    ++v2;
    ++v1;
  }
LABEL_14:
  v9 = 0;
  v10 = &unk_180046B18;
  v11 = &unk_180046B30;
LABEL_15:
  if ( v9 < g_CiSignerTypeMax )
  {
    for ( k = 0; ; k = (unsigned int)(k + 1) )
    {
      if ( (unsigned int)k >= *v11 )
      {
        ++v9;
        ++v11;
        ++v10;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(g_CiSigners + 40LL * *(unsigned int *)(*v10 + 4 * k)) == 10
        && *(_DWORD *)(g_CiSigners + 40LL * *(unsigned int *)(*v10 + 4 * k) + 28) == 11
        && *(_DWORD *)(g_CiSigners + 40LL * *(unsigned int *)(*v10 + 4 * k) + 24) == 1 )
      {
        v13 = *(_QWORD *)(g_CiSigners + 40LL * *(unsigned int *)(*v10 + 4 * k) + 32);
        v14 = *(_QWORD *)v13 - 0x3782010401062B0ALL;
        if ( *(_QWORD *)v13 == 0x3782010401062B0ALL )
        {
          v14 = *(unsigned __int16 *)(v13 + 8) - 778LL;
          if ( *(_WORD *)(v13 + 8) == 778 )
            v14 = *(unsigned __int8 *)(v13 + 10) - 6LL;
        }
        if ( v14 == 0 )
          break;
      }
    }
    g_CiOptions |= 0x1000000u;
  }
}


// ==================== 0x18006d6c4: CipValidateSigningPolicyForInheritedRuntimeSigners ====================
__int64 __fastcall CipValidateSigningPolicyForInheritedRuntimeSigners(char a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rcx
  int v7; // r10d
  unsigned int v8; // ebx
  unsigned int v10; // ecx

  v3 = 140;
  v5 = a1 & 0xF;
  v7 = -1073740760;
  if ( g_CiSignersCount != 0 )
    v3 = g_CipCustomRuntimeCustomizableLevels;
  v8 = *((_DWORD *)g_CipWhichLevelComparisons + v5) & v3;
  do
  {
    if ( !_BitScanReverse(&v10, v8) )
      break;
    v8 &= ~(1 << v10);
    v7 = CipValidateSigningPolicyForRuntimeSigners(v10, a2, a3);
  }
  while ( v7 < 0 );
  return (unsigned int)v7;
}

