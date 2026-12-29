// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CUvhdDiskManager.c
// Functions: 26

// ==================== 0x18002cbc8: RdVhd::Uvhd::CUvhdDiskManager::~CUvhdDiskManager(void) ====================
void __fastcall RdVhd::Uvhd::CUvhdDiskManager::~CUvhdDiskManager(RdVhd::Uvhd::CUvhdDiskManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &RdVhd::Uvhd::CUvhdDiskManager::`vftable';
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 2);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *((_QWORD *)this + 1) = &RdVhd::Util::CVhdHelper::`vftable';
  *(_QWORD *)this = &RdVhd::Uvhd::IUvhdDiskManager::`vftable';
}

// ==================== 0x18002ccd4: RdVhd::Uvhd::CUvhdDiskManager::AssignUvhdVolumeToUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::AssignUvhdVolumeToUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  signed int v8; // ebx
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  const WCHAR *v17; // r10
  signed int LastError; // eax
  int v19; // ecx
  const WCHAR *v20; // r10
  HANDLE v21; // r14
  signed int v22; // eax
  __int64 v23; // rsi
  DWORD v24; // esi
  signed int v25; // eax
  RdVhd::Uvhd::CDirectoryHelper *v26; // rcx
  __int64 v27; // rdx
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+40h] [rbp-49h] BYREF
  void **v30; // [rsp+58h] [rbp-31h] BYREF
  int v31; // [rsp+60h] [rbp-29h]
  __int64 v32; // [rsp+64h] [rbp-25h]
  int v33; // [rsp+6Ch] [rbp-1Dh]
  LPCWSTR StringSecurityDescriptor; // [rsp+70h] [rbp-19h]
  int v35; // [rsp+78h] [rbp-11h]
  void **v36; // [rsp+80h] [rbp-9h] BYREF
  int v37; // [rsp+88h] [rbp-1h]
  __int64 v38; // [rsp+8Ch] [rbp+3h]
  int v39; // [rsp+94h] [rbp+Bh]
  LPCWSTR lpFileName; // [rsp+98h] [rbp+Fh]
  int v41; // [rsp+A0h] [rbp+17h]
  DWORD NumberOfBytesWritten; // [rsp+100h] [rbp+77h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+108h] [rbp+7Fh] BYREF

  v38 = 128;
  lpFileName = nullptr;
  v39 = 0;
  v41 = 0x8000000;
  v37 = 0;
  v36 = &CPathString::`vftable';
  SecurityDescriptor = nullptr;
  memset(&SecurityAttributes, 0, sizeof(SecurityAttributes));
  NumberOfBytesWritten = 0;
  v30 = &CBaseStringT<unsigned short>::`vftable';
  v32 = 128;
  StringSecurityDescriptor = nullptr;
  v33 = 0;
  v35 = 0x8000000;
  v31 = 0;
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 155;
      v7 = L"szUvhdVolumeRootPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
LABEL_7:
    v8 = -2147024809;
    goto LABEL_100;
  }
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 156;
    v7 = L"szUserSID";
    goto LABEL_6;
  }
  v8 = RdVhd::Uvhd::CUvhdDiskManager::SetUvhdVolumePermissions(this, a2, a3);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v8, L"SetUvhdVolumePermissions(%s)", a3);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        157,
        (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (_DWORD)a3,
        v8);
    }
    goto LABEL_100;
  }
  v9 = CPathString::BuildPath((CPathString *)&v36, a3, L"Uvhd-Binding");
  v8 = v9;
  if ( v9 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"Failed to build UVHD user label file path.");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v11 = 158;
    goto LABEL_23;
  }
  v12 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v30, L"D:P(A;;FA;;;SY)(A;;FR;;;", 0x18u);
  v8 = v12;
  if ( v12 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v12,
      (char *)L"Failed strUvhdUserLabelFileSA.Append(c_szUvhdUserLabelFileSA_begin).");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v11 = 159;
    goto LABEL_23;
  }
  v13 = -1;
  do
    ++v13;
  while ( a2[v13] != 0 );
  v14 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v30, a2, v13);
  v8 = v14;
  if ( v14 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v14,
      (char *)L"Failed strUvhdUserLabelFileSA.Append(szUserSID).");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v11 = 160;
    goto LABEL_23;
  }
  v15 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v30, L")", 1u);
  v8 = v15;
  if ( v15 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v15,
      (char *)L"Failed strUvhdUserLabelFileSA.Append(c_szUvhdUserLabelFileSA_end).");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v11 = 161;
    goto LABEL_23;
  }
  v16 = v31;
  if ( v31 < 0 )
    goto LABEL_48;
  v17 = StringSecurityDescriptor;
  if ( StringSecurityDescriptor != nullptr )
  {
    if ( *(_DWORD *)&StringSecurityDescriptor[v33] != -272716322 )
      v16 = -2147024873;
    v31 = v16;
  }
  if ( v16 < 0 || HIDWORD(v32) == 0 )
LABEL_48:
    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v17, 1u, &SecurityDescriptor, nullptr) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      v8 = v8 & 0x8000FFFF | 0x50570000;
    }
    if ( v8 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v8, (char *)L"Failed to create a SD.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v11 = 162;
      goto LABEL_23;
    }
  }
  SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
  SecurityAttributes.bInheritHandle = false;
  v19 = v37;
  if ( v37 < 0 )
    goto LABEL_67;
  v20 = lpFileName;
  if ( lpFileName != nullptr )
  {
    if ( *(_DWORD *)&lpFileName[v39] != -272716322 )
      v19 = -2147024873;
    v37 = v19;
  }
  if ( v19 < 0 || HIDWORD(v38) == 0 )
LABEL_67:
    v20 = &CBaseStringT<unsigned short>::m_EmptyString;
  v21 = CreateFileW(v20, 0x1F01FFu, 0, &SecurityAttributes, 1u, 6u, nullptr);
  if ( v21 == (HANDLE)-1LL )
  {
    v22 = GetLastError();
    v8 = v22;
    if ( v22 != 0 && (v22 & 0xFFFF0000) == 0 )
    {
      if ( v22 > 0 )
        v8 = (unsigned __int16)v22 | 0x80070000;
      v8 = v8 & 0x8000FFFF | 0x50580000;
    }
    if ( v8 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v8,
        (char *)L"Failed to create a UVHD label file.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v11 = 163;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v8);
      goto LABEL_100;
    }
  }
  v23 = -1;
  do
    ++v23;
  while ( a2[v23] != 0 );
  v24 = 2 * v23;
  if ( WriteFile(v21, a2, v24, &NumberOfBytesWritten, nullptr) )
    goto LABEL_95;
  v25 = GetLastError();
  v8 = v25;
  if ( v25 != 0 && (v25 & 0xFFFF0000) == 0 )
  {
    if ( v25 > 0 )
      v8 = (unsigned __int16)v25 | 0x80070000;
    v8 = v8 & 0x8000FFFF | 0x50590000;
  }
  if ( v8 >= 0 )
  {
LABEL_95:
    if ( NumberOfBytesWritten != v24 )
    {
      v8 = -796786659;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -796786659,
        (char *)L"UVHD label size mismatch.");
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v27 = 165;
        goto LABEL_97;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v8,
      (char *)L"Failed to write user SID into UVHD label file.");
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 164;
LABEL_97:
      WPP_SF_d(*((_QWORD *)v26 + 2), v27, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v8);
    }
  }
  if ( v21 != (HANDLE)-1LL )
    CloseHandle(v21);
LABEL_100:
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v36);
  return (unsigned int)v8;
}

// ==================== 0x18002d320: RdVhd::Uvhd::CUvhdDiskManager::AttachCloudUvhdForUser(ushort const *,ushort const *,ushort const *,ulong *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::AttachCloudUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        const unsigned __int16 **a6)
{
  WCHAR *v9; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  const wchar_t *v12; // r9
  signed int v13; // edi
  HMODULE LibraryW; // rdi
  FARPROC ProcAddress; // r15
  signed int LastError; // eax
  const WCHAR *v17; // r9
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  int v19; // edx
  int v20; // r9d
  int v21; // eax
  const WCHAR *v22; // r9
  unsigned int v23; // eax
  const WCHAR *v24; // r9
  RdVhd::Util::CVhdHelper *v25; // rcx
  int FirstVolumeForDiskNumber; // eax
  const WCHAR *v27; // r9
  const WCHAR *v28; // r9
  const unsigned __int16 *v29; // r12
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // rdx
  const unsigned __int16 *v33; // rcx
  WCHAR *v34; // r9
  const unsigned __int16 *v35; // rcx
  int v36; // eax
  unsigned int v37; // r14d
  RdVhd::Uvhd::CDirectoryHelper *v38; // rcx
  const WCHAR *v39; // r9
  DWORD v40; // eax
  unsigned int v41; // r8d
  __int64 v43; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  unsigned int v45; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h]
  WCHAR *v48; // [rsp+50h] [rbp-B0h] BYREF
  HMODULE hLibModule; // [rsp+58h] [rbp-A8h]
  RdVhd::Uvhd::CUvhdDiskManager *v50; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v51; // [rsp+68h] [rbp-98h]
  WCHAR LibFileName[264]; // [rsp+70h] [rbp-90h] BYREF

  v45 = 0;
  hLibModule = nullptr;
  v48 = nullptr;
  v51 = a3;
  v50 = this;
  TickCount = GetTickCount();
  PIIHandler::Set((void **)&v48, a2);
  v9 = v48;
  if ( a2 == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 209;
      v12 = L"szUserUPN";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v10 + 2), v11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v12);
    }
LABEL_7:
    v13 = -2147024809;
    goto LABEL_115;
  }
  if ( a3 == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v11 = 210;
    v12 = L"szUserSID";
    goto LABEL_6;
  }
  if ( a5 == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v11 = 211;
    v12 = L"pulDiskNumber";
    goto LABEL_6;
  }
  if ( a6 == nullptr )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v11 = 212;
    v12 = L"pstrUvhdVolumeGuidPath";
    goto LABEL_6;
  }
  memset_0(LibFileName, 0, 0x208u);
  pcbData = 520;
  LibraryW = nullptr;
  hLibModule = nullptr;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\CloudSettings",
         L"RdvCloud",
         2u,
         nullptr,
         LibFileName,
         &pcbData) == 0 )
  {
    LibraryW = LoadLibraryW(LibFileName);
    hLibModule = LibraryW;
  }
  if ( LibraryW == nullptr )
  {
    v13 = -2147418113;
    goto LABEL_115;
  }
  ProcAddress = GetProcAddress(LibraryW, "MountXDrive");
  if ( ProcAddress == nullptr )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    v17 = &LocaleName;
    if ( v9 != nullptr )
      v17 = v9;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v13, L"[%s] Failed to find MountXDrive function call.", v17);
    if ( v13 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 213;
LABEL_37:
        v20 = (int)a2;
LABEL_38:
        WPP_SF_Sd(*((_QWORD *)v18 + 2), v19, (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v20, v13);
        goto LABEL_115;
      }
      goto LABEL_115;
    }
  }
  v21 = ((__int64 (__fastcall *)(const unsigned __int16 *, unsigned int *))ProcAddress)(a4, &v45);
  v22 = &LocaleName;
  if ( v9 != nullptr )
    v22 = v9;
  v13 = v21;
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v21, L"[%s] Unable to mount the disk for the user", v22);
  if ( v13 >= 0 )
  {
    v23 = v45;
    *a5 = v45;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        215,
        (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (_DWORD)a2,
        v23);
      v23 = v45;
    }
    LODWORD(v43) = v23;
    v24 = &LocaleName;
    if ( v9 != nullptr )
      v24 = v9;
    _TraceNrmRdvVmEx((char *)L"UVHD", v13, L"[%s] User has a mounted Xdrive [%d]", v24, v43);
    FirstVolumeForDiskNumber = RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumber(v25, v45, (CPathString *)a6);
    v13 = FirstVolumeForDiskNumber;
    if ( FirstVolumeForDiskNumber < 0
      && ((FirstVolumeForDiskNumber & 0x78000000) != 0x50000000 || (FirstVolumeForDiskNumber & 0x7FF0000) == 0)
      && ((HIWORD(FirstVolumeForDiskNumber) & 0x1FFF) == 7
       || (FirstVolumeForDiskNumber & 0x1FFF0000) == 0 && (FirstVolumeForDiskNumber & 0x10000000) == 0) )
    {
      v13 = (unsigned __int16)FirstVolumeForDiskNumber;
      if ( (_WORD)FirstVolumeForDiskNumber != 0 )
        v13 = (unsigned __int16)FirstVolumeForDiskNumber | 0xD0910000;
    }
    v27 = &LocaleName;
    if ( v9 != nullptr )
      v27 = v9;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v13, L"[%s] Unable to find a valid volume in this UVHD", v27);
    if ( v13 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 216;
        goto LABEL_37;
      }
      goto LABEL_115;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 217, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, a2);
    }
    v28 = &LocaleName;
    if ( v9 != nullptr )
      v28 = v9;
    _TraceNrmRdvVmEx((char *)L"UVHD", v13, L"[%s] User Xdrive is online and ready", v28);
    v29 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( *((int *)a6 + 2) >= 0 )
    {
      v30 = a6[3];
      if ( v30 == nullptr || *(_DWORD *)&v30[*((unsigned int *)a6 + 5)] == -272716322 )
      {
        v31 = a6[3];
        if ( *((_DWORD *)a6 + 4) != 0 )
          goto LABEL_79;
      }
      else
      {
        *((_DWORD *)a6 + 2) = -2147024873;
      }
    }
    v31 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_79:
    v13 = RdVhd::Uvhd::CUvhdDiskManager::SetUvhdVolumePermissions(v50, v51, v31);
    if ( v13 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        if ( *((int *)a6 + 2) >= 0 )
        {
          v32 = a6[3];
          if ( v32 == nullptr || *(_DWORD *)&v32[*((unsigned int *)a6 + 5)] == -272716322 )
          {
            if ( *((_DWORD *)a6 + 4) != 0 )
              v29 = a6[3];
          }
          else
          {
            *((_DWORD *)a6 + 2) = -2147024873;
            v18 = WPP_GLOBAL_Control;
          }
        }
        v19 = 218;
        v20 = (int)v29;
        goto LABEL_38;
      }
      goto LABEL_115;
    }
    if ( *((int *)a6 + 2) >= 0 )
    {
      v33 = a6[3];
      if ( v33 == nullptr || *(_DWORD *)&v33[*((unsigned int *)a6 + 5)] == -272716322 )
      {
        v34 = (WCHAR *)a6[3];
        if ( *((_DWORD *)a6 + 4) != 0 )
          goto LABEL_96;
      }
      else
      {
        *((_DWORD *)a6 + 2) = -2147024873;
      }
    }
    v34 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_96:
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v13, L"SetUvhdVolumePermissions(%s)", v34);
    if ( *((int *)a6 + 2) >= 0 )
    {
      v35 = a6[3];
      if ( v35 == nullptr || *(_DWORD *)&v35[*((unsigned int *)a6 + 5)] == -272716322 )
      {
        if ( *((_DWORD *)a6 + 4) != 0 )
          v29 = a6[3];
      }
      else
      {
        *((_DWORD *)a6 + 2) = -2147024873;
      }
    }
    v36 = RdVhd::Uvhd::CUvhdDiskManager::DeleteUvhdMountPoints(v50, v29);
    v37 = v36;
    if ( v36 < 0 )
    {
      _TraceWrnRdvVmEx(
        (char *)L"UVHD",
        v13,
        L"Could not delete drive letter(s) for a UVHD, error 0x%X",
        (unsigned int)v36);
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      {
LABEL_112:
        v39 = &LocaleName;
        if ( v9 != nullptr )
          v39 = v9;
        _TraceNrmRdvVmEx((char *)L"UVHD", v13, L"[%s] Userdisk correctly setup", v39);
        goto LABEL_115;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
LABEL_108:
        if ( v38 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v38 + 28) & 4) != 0
          && *((_BYTE *)v38 + 25) >= 4u )
        {
          WPP_SF_S(*((_QWORD *)v38 + 2), 220, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, a2);
        }
        goto LABEL_112;
      }
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 219, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v37, v13);
    }
    v38 = WPP_GLOBAL_Control;
    goto LABEL_108;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v19 = 214;
    goto LABEL_37;
  }
LABEL_115:
  v40 = GetTickCount();
  v41 = v40 - TickCount;
  if ( v40 < TickCount )
    v41 = v40 - TickCount - 1;
  LODWORD(pvData) = v41 % 0x3E8;
  LODWORD(v43) = v41 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdDiskManager::AttachCloudUvhdForUser()",
    v43,
    pvData);
  if ( hLibModule != nullptr )
    FreeLibrary(hLibModule);
  operator delete(v9);
  return (unsigned int)v13;
}

// ==================== 0x18002da50: RdVhd::Uvhd::CUvhdDiskManager::AttachUvhdForUser(ushort const *,ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::AttachUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  int v10; // ecx
  signed int UvhdForUser; // ebx
  int v12; // ecx
  int v13; // ecx
  WCHAR *v15; // rsi
  int v16; // ecx
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // rcx
  WCHAR *v22; // r9
  RdVhd::Uvhd::CDirectoryHelper *v23; // rcx
  const unsigned __int16 *v24; // rdx
  CPathString *v25; // [rsp+28h] [rbp-38h]
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  void **v27; // [rsp+38h] [rbp-28h] BYREF
  int v28; // [rsp+40h] [rbp-20h]
  int v29; // [rsp+44h] [rbp-1Ch]
  int v30; // [rsp+48h] [rbp-18h]
  int v31; // [rsp+4Ch] [rbp-14h]
  const unsigned __int16 *v32; // [rsp+50h] [rbp-10h]
  int v33; // [rsp+58h] [rbp-8h]

  v29 = 128;
  v32 = nullptr;
  v31 = 0;
  v30 = 0;
  v33 = 0x8000000;
  v28 = 0;
  v27 = &CPathString::`vftable';
  hObject = (HANDLE)-1LL;
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 35;
      v9 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v9);
    }
LABEL_7:
    v10 = -2147024809;
    UvhdForUser = -2147024809;
    goto LABEL_8;
  }
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 36;
    v9 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 37;
    v9 = L"pstrUvhdVolumeGuidPath";
    goto LABEL_6;
  }
  UvhdForUser = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdForUser(this, a2, a3, (CPathString *)&v27);
  if ( UvhdForUser < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (unsigned int)UvhdForUser);
    }
    goto LABEL_77;
  }
  v15 = &CBaseStringT<unsigned short>::m_EmptyString;
  v16 = v28;
  if ( v28 < 0 )
    goto LABEL_37;
  v17 = v32;
  if ( v32 != nullptr )
  {
    if ( *(_DWORD *)&v32[v31] != -272716322 )
      v16 = -2147024873;
    v28 = v16;
  }
  if ( v16 < 0 || v30 == 0 )
LABEL_37:
    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
  v18 = RdVhd::Util::CVhdHelper::MountVhdVolume(
          (RdVhd::Uvhd::CUvhdDiskManager *)((char *)this + 8),
          v17,
          (RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime)2,
          (CPathString *)a4,
          &hObject,
          v25);
  UvhdForUser = v18;
  if ( v18 < 0 )
  {
    if ( (v18 & 0x78000000) == 0x50000000 && (v18 & 0x7FF0000) != 0
      || (HIWORD(v18) & 0x1FFF) != 7 && ((v18 & 0x1FFF0000) != 0 || (v18 & 0x10000000) != 0) )
    {
      goto LABEL_47;
    }
    UvhdForUser = (unsigned __int16)v18;
    if ( (_WORD)v18 != 0 )
      UvhdForUser = (unsigned __int16)v18 | 0xD0870000;
    if ( UvhdForUser < 0 )
    {
LABEL_47:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        UvhdForUser,
        (char *)L"Failed to mount UVHD volume for user.");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          39,
          &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
          (unsigned int)UvhdForUser);
      }
      goto LABEL_74;
    }
  }
  if ( *((int *)a4 + 2) >= 0 )
  {
    v19 = a4[3];
    if ( v19 == nullptr || *(_DWORD *)&v19[*((unsigned int *)a4 + 5)] == -272716322 )
    {
      v20 = a4[3];
      if ( *((_DWORD *)a4 + 4) != 0 )
        goto LABEL_57;
    }
    else
    {
      *((_DWORD *)a4 + 2) = -2147024873;
    }
  }
  v20 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_57:
  UvhdForUser = RdVhd::Uvhd::CUvhdDiskManager::SetUvhdVolumePermissions(this, a2, v20);
  if ( *((int *)a4 + 2) < 0 )
  {
LABEL_62:
    v22 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_63;
  }
  v21 = a4[3];
  if ( v21 != nullptr && *(_DWORD *)&v21[*((unsigned int *)a4 + 5)] != -272716322 )
  {
    *((_DWORD *)a4 + 2) = -2147024873;
    goto LABEL_62;
  }
  v22 = (WCHAR *)a4[3];
  if ( *((_DWORD *)a4 + 4) == 0 )
    goto LABEL_62;
LABEL_63:
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", UvhdForUser, L"SetUvhdVolumePermissions(%s)", v22);
  if ( UvhdForUser < 0 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( *((int *)a4 + 2) >= 0 )
      {
        v24 = a4[3];
        if ( v24 == nullptr || *(_DWORD *)&v24[*((unsigned int *)a4 + 5)] == -272716322 )
        {
          if ( *((_DWORD *)a4 + 4) != 0 )
            v15 = (WCHAR *)a4[3];
        }
        else
        {
          *((_DWORD *)a4 + 2) = -2147024873;
          v23 = WPP_GLOBAL_Control;
        }
      }
      WPP_SF_Sd(
        *((_QWORD *)v23 + 2),
        40,
        (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (_DWORD)v15,
        UvhdForUser);
    }
  }
LABEL_74:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( UvhdForUser < 0 )
  {
LABEL_77:
    v10 = UvhdForUser;
    if ( (UvhdForUser & 0x78000000) == 0x50000000 )
    {
      v12 = UvhdForUser >> 16;
      if ( ((UvhdForUser >> 16) & 0x7FF) != 0 )
        goto LABEL_14;
      goto LABEL_9;
    }
LABEL_8:
    v12 = v10 >> 16;
LABEL_9:
    v13 = v12 & 0x1FFF;
    if ( v13 == 7 || v13 == 0 && (UvhdForUser & 0x10000000) == 0 )
    {
      UvhdForUser = (unsigned __int16)UvhdForUser;
      if ( (_WORD)UvhdForUser != 0 )
        UvhdForUser = (unsigned __int16)UvhdForUser | 0xD08F0000;
    }
  }
LABEL_14:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v27);
  return (unsigned int)UvhdForUser;
}

// ==================== 0x18002de40: RdVhd::Uvhd::CUvhdDiskManager::BindUvhdToUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::BindUvhdToUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  signed int v9; // ebx
  int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rsi
  int v14; // edi
  unsigned __int16 *v15; // r8
  int v16; // eax
  RdVhd::Util::CVhdHelper *v17; // rcx
  CPathString *v19; // [rsp+28h] [rbp-38h]
  void **v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h]
  int v22; // [rsp+3Ch] [rbp-24h]
  int v23; // [rsp+40h] [rbp-20h]
  int v24; // [rsp+44h] [rbp-1Ch]
  unsigned __int16 *v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+50h] [rbp-10h]
  HANDLE hObject; // [rsp+A8h] [rbp+48h] BYREF

  hObject = (HANDLE)-1LL;
  v22 = 128;
  v25 = nullptr;
  v24 = 0;
  v23 = 0;
  v26 = 0x8000000;
  v21 = 0;
  v20 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 132;
      v8 = L"szUvhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v8);
    }
LABEL_7:
    v9 = -2147024809;
    goto LABEL_64;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 133;
    v8 = L"szUserSID";
    goto LABEL_6;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2) + 8LL))(
         *((_QWORD *)this + 2),
         a2,
         a3,
         0);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v9, L"CDirectoryHelper::SetFileOrFolderSecurityForUser(%s)", a2);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        134,
        (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (_DWORD)a2,
        v9);
    }
    goto LABEL_62;
  }
  v10 = RdVhd::Util::CVhdHelper::MountVhdVolume(
          (RdVhd::Uvhd::CUvhdDiskManager *)((char *)this + 8),
          a2,
          (RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime)1,
          (CPathString *)&v20,
          &hObject,
          v19);
  v9 = v10;
  if ( v10 >= 0 )
    goto LABEL_31;
  if ( (v10 & 0x78000000) == 0x50000000 && (v10 & 0x7FF0000) != 0
    || (HIWORD(v10) & 0x1FFF) != 7 && ((v10 & 0x1FFF0000) != 0 || (v10 & 0x10000000) != 0) )
  {
    goto LABEL_27;
  }
  v9 = (unsigned __int16)v10;
  if ( (_WORD)v10 != 0 )
    v9 = (unsigned __int16)v10 | 0xD0760000;
  if ( v9 < 0 )
  {
LABEL_27:
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"Failed to mount UVHD volume.");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 135;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v9);
    }
  }
  else
  {
LABEL_31:
    v13 = v25;
    v14 = v21;
    if ( v21 < 0 )
      goto LABEL_38;
    if ( v25 != nullptr )
    {
      if ( *(_DWORD *)&v25[v24] != -272716322 )
        v14 = -2147024873;
      v21 = v14;
    }
    if ( v14 < 0 || (v15 = v25, v23 == 0) )
LABEL_38:
      v15 = &CBaseStringT<unsigned short>::m_EmptyString;
    v16 = RdVhd::Uvhd::CUvhdDiskManager::AssignUvhdVolumeToUser(this, a3, v15);
    v9 = v16;
    if ( v16 >= 0 )
      goto LABEL_59;
    if ( (v16 & 0x78000000) != 0x50000000 || (v16 & 0x7FF0000) == 0 )
    {
      v17 = (RdVhd::Util::CVhdHelper *)(HIWORD(v16) & 0x1FFF);
      if ( (_DWORD)v17 == 7 || (v16 & 0x1FFF0000) == 0 && (v16 & 0x10000000) == 0 )
      {
        v9 = (unsigned __int16)v16;
        if ( (_WORD)v16 != 0 )
          v9 = (unsigned __int16)v16 | 0xD0900000;
        if ( v9 >= 0 )
        {
LABEL_59:
          if ( v14 < 0 )
            goto LABEL_60;
          if ( v13 != nullptr )
          {
            if ( *(_DWORD *)&v13[v24] != -272716322 )
              v14 = -2147024873;
            v21 = v14;
          }
          if ( v14 < 0 || v23 == 0 )
LABEL_60:
            v13 = &CBaseStringT<unsigned short>::m_EmptyString;
          RdVhd::Util::CVhdHelper::SetVolumeOffline(v17, v13);
          goto LABEL_62;
        }
      }
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"Failed to AssignUvhdPermissionsUvhdToUser.");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 136;
      goto LABEL_52;
    }
  }
LABEL_62:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
LABEL_64:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  return (unsigned int)v9;
}

// ==================== 0x18002e1b0: RdVhd::Uvhd::CUvhdDiskManager::CreateNewUvhdForUserFromTemplate(ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::CreateNewUvhdForUserFromTemplate(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  signed int v8; // ebx
  wchar_t *v9; // rax
  const unsigned __int16 *v10; // rdi
  int v11; // eax
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  const WCHAR *v17; // r14
  int v18; // r13d
  const WCHAR *v19; // r15
  int v20; // r12d
  int v21; // edi
  LPCWSTR v22; // r8
  int v23; // ebx
  WCHAR *v24; // r9
  const WCHAR *v25; // rdx
  signed int LastError; // eax
  const unsigned __int16 *v27; // rdx
  int v28; // eax
  int v29; // ecx
  const unsigned __int16 *v30; // rdx
  int v31; // eax
  const WCHAR *v32; // rcx
  const WCHAR *v33; // rcx
  signed int v34; // eax
  signed int v35; // eax
  void **v37; // [rsp+38h] [rbp-59h] BYREF
  int v38; // [rsp+40h] [rbp-51h]
  __int64 v39; // [rsp+44h] [rbp-4Dh]
  int v40; // [rsp+4Ch] [rbp-45h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp-41h]
  int v42; // [rsp+58h] [rbp-39h]
  void **v43; // [rsp+60h] [rbp-31h] BYREF
  int v44; // [rsp+68h] [rbp-29h]
  __int64 v45; // [rsp+6Ch] [rbp-25h]
  int v46; // [rsp+74h] [rbp-1Dh]
  LPCWSTR lpExistingFileName; // [rsp+78h] [rbp-19h]
  int v48; // [rsp+80h] [rbp-11h]
  void **v49; // [rsp+88h] [rbp-9h] BYREF
  int v50; // [rsp+90h] [rbp-1h]
  __int64 v51; // [rsp+94h] [rbp+3h]
  int v52; // [rsp+9Ch] [rbp+Bh]
  const unsigned __int16 *v53; // [rsp+A0h] [rbp+Fh]
  int v54; // [rsp+A8h] [rbp+17h]

  v39 = 128;
  lpFileName = nullptr;
  v40 = 0;
  v42 = 0x8000000;
  v38 = 0;
  v37 = &CPathString::`vftable';
  v45 = 128;
  lpExistingFileName = nullptr;
  v46 = 0;
  v48 = 0x8000000;
  v44 = 0;
  v43 = &CPathString::`vftable';
  v51 = 128;
  v53 = nullptr;
  v52 = 0;
  v54 = 0x8000000;
  v50 = 0;
  v49 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 118;
      v7 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
LABEL_7:
    v8 = -2147024809;
    goto LABEL_161;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 119;
    v7 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 120;
    v7 = L"szUvhdFilePath";
    goto LABEL_6;
  }
  v9 = wcsrchr(a4, 0x5Cu);
  v10 = v9 + 1;
  if ( v9 == nullptr )
    v10 = nullptr;
  v11 = CPathString::BuildPath((CPathString *)&v37, a3, L"TEMP-");
  v8 = v11;
  if ( v11 >= 0 )
  {
    if ( v10 == nullptr )
      goto LABEL_33;
    v14 = -1;
    do
      ++v14;
    while ( v10[v14] != 0 );
    v15 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v37, v10, v14);
    v8 = v15;
    if ( v15 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v15,
        (char *)L"Failed to append UVHD file name to the UVHD temp file path.");
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 122;
        goto LABEL_160;
      }
    }
    else
    {
LABEL_33:
      v16 = CPathString::BuildPath((CPathString *)&v43, a3, L"UVHD-template.vhdx");
      v8 = v16;
      if ( v16 >= 0 )
      {
        v17 = lpFileName;
        v18 = HIDWORD(v39);
        v19 = lpExistingFileName;
        v20 = HIDWORD(v45);
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          v21 = v38;
          v23 = v44;
        }
        else
        {
          v21 = v38;
          if ( v38 < 0 )
            goto LABEL_48;
          if ( lpFileName != nullptr )
          {
            if ( *(_DWORD *)&lpFileName[v40] != -272716322 )
              v21 = -2147024873;
            v38 = v21;
          }
          if ( v21 < 0 || (v22 = lpFileName, HIDWORD(v39) == 0) )
LABEL_48:
            v22 = &CBaseStringT<unsigned short>::m_EmptyString;
          v23 = v44;
          if ( v44 < 0 )
            goto LABEL_56;
          if ( lpExistingFileName != nullptr )
          {
            if ( *(_DWORD *)&lpExistingFileName[v46] != -272716322 )
              v23 = -2147024873;
            v44 = v23;
          }
          if ( v23 < 0 || (LODWORD(v24) = (_DWORD)lpExistingFileName, HIDWORD(v45) == 0) )
LABEL_56:
            v24 = &CBaseStringT<unsigned short>::m_EmptyString;
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            124,
            (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
            (_DWORD)v24,
            (__int64)v22);
        }
        if ( v21 < 0 )
          goto LABEL_66;
        if ( v17 != nullptr )
        {
          if ( *(_DWORD *)&v17[v40] != -272716322 )
            v21 = -2147024873;
          v38 = v21;
        }
        if ( v21 < 0 || (v25 = v17, v18 == 0) )
LABEL_66:
          v25 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( v23 < 0 )
          goto LABEL_74;
        if ( v19 != nullptr )
        {
          if ( *(_DWORD *)&v19[v46] != -272716322 )
            v23 = -2147024873;
          v44 = v23;
        }
        if ( v23 < 0 || v20 == 0 )
LABEL_74:
          v19 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( CopyFileExW(v19, v25, nullptr, nullptr, nullptr, 0) )
          goto LABEL_164;
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            v8 = (unsigned __int16)LastError | 0x80070000;
          v8 = v8 & 0x8000FFFF | 0x50520000;
        }
        if ( v8 >= 0 )
        {
LABEL_164:
          if ( v21 < 0 )
            goto LABEL_93;
          if ( v17 != nullptr )
          {
            if ( *(_DWORD *)&v17[v40] != -272716322 )
              v21 = -2147024873;
            v38 = v21;
          }
          if ( v21 < 0 || (v27 = v17, v18 == 0) )
LABEL_93:
            v27 = &CBaseStringT<unsigned short>::m_EmptyString;
          v28 = RdVhd::Uvhd::CUvhdDiskManager::RandomizeVDiskSignature(this, v27, (CPathString *)&v49);
          v8 = v28;
          if ( v28 >= 0 )
          {
            v29 = v50;
            if ( v50 < 0 )
              goto LABEL_106;
            v30 = v53;
            if ( v53 != nullptr )
            {
              if ( *(_DWORD *)&v53[v52] != -272716322 )
                v29 = -2147024873;
              v50 = v29;
            }
            if ( v29 < 0 || HIDWORD(v51) == 0 )
LABEL_106:
              v30 = &CBaseStringT<unsigned short>::m_EmptyString;
            v31 = RdVhd::Uvhd::CUvhdDiskManager::BindUvhdToUser(this, v30, a2);
            v8 = v31;
            if ( v31 >= 0 )
            {
              if ( v21 < 0 )
                goto LABEL_119;
              if ( v17 != nullptr )
              {
                if ( *(_DWORD *)&v17[v40] != -272716322 )
                  v21 = -2147024873;
                v38 = v21;
              }
              if ( v21 < 0 || (v32 = v17, v18 == 0) )
LABEL_119:
                v32 = &CBaseStringT<unsigned short>::m_EmptyString;
              if ( !MoveFileWithProgressW(v32, a4, nullptr, nullptr, 2u) )
              {
                if ( v21 < 0 )
                  goto LABEL_128;
                if ( v17 != nullptr )
                {
                  if ( *(_DWORD *)&v17[v40] != -272716322 )
                    v21 = -2147024873;
                  v38 = v21;
                }
                if ( v21 < 0 || (v33 = v17, v18 == 0) )
LABEL_128:
                  v33 = &CBaseStringT<unsigned short>::m_EmptyString;
                if ( CopyFileExW(v33, a4, nullptr, nullptr, nullptr, 0) )
                  goto LABEL_146;
                v34 = GetLastError();
                v8 = v34;
                if ( v34 != 0 && (v34 & 0xFFFF0000) == 0 )
                {
                  if ( v34 > 0 )
                    v8 = (unsigned __int16)v34 | 0x80070000;
                  v8 = v8 & 0x8000FFFF | 0x50530000;
                }
                if ( v8 >= 0 )
                {
LABEL_146:
                  if ( v21 < 0 )
                    goto LABEL_147;
                  if ( v17 != nullptr )
                  {
                    if ( *(_DWORD *)&v17[v40] != -272716322 )
                      v21 = -2147024873;
                    v38 = v21;
                  }
                  if ( v21 < 0 || v18 == 0 )
LABEL_147:
                    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
                  if ( !DeleteFileW(v17) )
                  {
                    v35 = GetLastError();
                    v8 = v35;
                    if ( v35 != 0 && (v35 & 0xFFFF0000) == 0 )
                    {
                      if ( v35 > 0 )
                        v8 = (unsigned __int16)v35 | 0x80070000;
                      v8 = v8 & 0x8000FFFF | 0x50540000;
                    }
                    if ( v8 < 0 )
                      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                        (char *)L"UVHD",
                        1,
                        v8,
                        (char *)L"Failed to delete Temp UVHD.");
                    v12 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      v13 = 129;
                      goto LABEL_160;
                    }
                  }
                }
                else
                {
                  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                    (char *)L"UVHD",
                    1,
                    v8,
                    (char *)L"Failed to copy UVHD for user from Temp.");
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v13 = 128;
                    goto LABEL_160;
                  }
                }
              }
            }
            else
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v31,
                (char *)L"Failed to bind UVHD to user.");
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v13 = 127;
                goto LABEL_160;
              }
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v28,
              (char *)L"Failed to randomize UVHD disk signature.");
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v13 = 126;
              goto LABEL_160;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v8,
            (char *)L"Failed to copy UVHD template.");
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = 125;
            goto LABEL_160;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v16,
          (char *)L"Failed to build strUvhdTemplateFilePath.");
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 123;
          goto LABEL_160;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v11,
      (char *)L"Failed to append temp prefix to the UVHD temp file path.");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 121;
LABEL_160:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v8);
    }
  }
LABEL_161:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v49);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v43);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
  return (unsigned int)v8;
}

// ==================== 0x18002e970: RdVhd::Uvhd::CUvhdDiskManager::CreateUvhdTemplate(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::CreateUvhdTemplate(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  const WCHAR *v6; // r15
  int v7; // esi
  IVdsVDisk *v8; // rbx
  RdVhd::Util::CVhdCreator *v9; // r13
  int v10; // edx
  int v11; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  const wchar_t *v14; // r9
  signed int v15; // edi
  __int64 v16; // r8
  int v17; // eax
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  int v23; // eax
  RdVhd::Uvhd::CDirectoryHelper *v24; // rcx
  __int64 v25; // rdx
  int v26; // r12d
  int v27; // r14d
  const WCHAR *v28; // rcx
  const WCHAR *v29; // rcx
  signed int LastError; // eax
  bool v31; // sf
  const WCHAR *v32; // rcx
  HANDLE FileW; // r14
  signed int v34; // eax
  WCHAR *v35; // r9
  WCHAR *v36; // r9
  RdVhd::Util::CVhdHelper *v37; // rcx
  int v38; // eax
  const WCHAR *v39; // rcx
  RdVhd::Util::CVhdCreator *v40; // rcx
  void *v41; // rdi
  int v42; // eax
  int v43; // r14d
  RdVhd::Uvhd::CDirectoryHelper *v44; // rcx
  __int64 v45; // rdx
  const unsigned __int16 *v46; // rdx
  int v47; // eax
  int VdsSwProvider; // eax
  int VdsVhdProvider; // eax
  int v50; // r9d
  DWORD v51; // eax
  unsigned int v52; // r10d
  int v54; // ecx
  const unsigned __int16 *v55; // rdx
  int Vhdx; // eax
  int v57; // eax
  int v58; // eax
  RdVhd::Uvhd::CDirectoryHelper *v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  const unsigned __int16 *v62; // r8
  int v63; // r9d
  int v64; // eax
  int v65; // eax
  void **v66; // [rsp+40h] [rbp-99h] BYREF
  int v67; // [rsp+48h] [rbp-91h]
  __int64 v68; // [rsp+4Ch] [rbp-8Dh]
  int v69; // [rsp+54h] [rbp-85h]
  const WCHAR *v70; // [rsp+58h] [rbp-81h]
  int v71; // [rsp+60h] [rbp-79h]
  unsigned int v72; // [rsp+68h] [rbp-71h]
  IVdsDisk *v73; // [rsp+70h] [rbp-69h] BYREF
  DWORD TickCount; // [rsp+78h] [rbp-61h]
  _GUID v75; // [rsp+80h] [rbp-59h] BYREF
  void **v76; // [rsp+90h] [rbp-49h] BYREF
  int v77; // [rsp+98h] [rbp-41h]
  __int64 v78; // [rsp+9Ch] [rbp-3Dh]
  int v79; // [rsp+A4h] [rbp-35h]
  const unsigned __int16 *v80; // [rsp+A8h] [rbp-31h]
  int v81; // [rsp+B0h] [rbp-29h]
  void **v82; // [rsp+B8h] [rbp-21h] BYREF
  int v83; // [rsp+C0h] [rbp-19h]
  __int64 v84; // [rsp+C4h] [rbp-15h]
  int v85; // [rsp+CCh] [rbp-Dh]
  const unsigned __int16 *v86; // [rsp+D0h] [rbp-9h]
  int v87; // [rsp+D8h] [rbp-1h]
  _GUID v88; // [rsp+E0h] [rbp+7h] BYREF

  v72 = a3;
  v78 = 128;
  v80 = nullptr;
  v79 = 0;
  v81 = 0x8000000;
  v77 = 0;
  v76 = &CPathString::`vftable';
  v68 = 128;
  v6 = nullptr;
  v70 = nullptr;
  v69 = 0;
  v71 = 0x8000000;
  v7 = 0;
  v67 = 0;
  v66 = &CPathString::`vftable';
  v84 = 128;
  v86 = nullptr;
  v85 = 0;
  v87 = 0x8000000;
  v83 = 0;
  v82 = &CPathString::`vftable';
  v73 = nullptr;
  v8 = nullptr;
  v75.Data1 = 0u;
  v75.Data2 = 0u;
  v75.Data3 = 0u;
  v9 = nullptr;
  v88 = GUID_NULL;
  TickCount = GetTickCount();
  if ( Src == nullptr )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 16;
      v14 = L"szUvhdShareUrl";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v12 + 2), v13, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v14);
    }
LABEL_7:
    v15 = -2147024809;
LABEL_170:
    if ( HIDWORD(v68) != 0 )
    {
LABEL_172:
      DeleteFileW(v6);
      goto LABEL_173;
    }
LABEL_171:
    v6 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_172;
  }
  if ( a3 == 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v13 = 17;
    v14 = L"dwUvhdMaxSizeInGB > 0";
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v11, a3, (__int64)Src);
  }
  v16 = -1;
  do
    ++v16;
  while ( Src[v16] != 0 );
  v17 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v76, Src, v16);
  v15 = v17;
  if ( v17 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v17,
      (char *)L"strUvhdShareUrl.Set(szUvhdShareUrl)");
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_164;
    }
    v19 = 19;
    goto LABEL_24;
  }
  if ( (unsigned int)CPathString::IsUNC((CPathString *)&v76) == 0 )
  {
    v20 = v77;
    if ( v77 < 0 )
      goto LABEL_33;
    v21 = v80;
    if ( v80 != nullptr )
    {
      if ( *(_DWORD *)&v80[v79] != -272716322 )
        v20 = -2147024873;
      v77 = v20;
    }
    if ( v20 < 0 || HIDWORD(v78) == 0 )
LABEL_33:
      v21 = &CBaseStringT<unsigned short>::m_EmptyString;
    v22 = RdVhd::Uvhd::CUvhdDiskManager::SetLocalUvhdStoragePermissions(this, v21);
    v15 = v22;
    if ( v22 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v22,
        (char *)L"SetLocalUvhdStoragePermissions()");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_164;
      }
      v19 = 20;
      goto LABEL_24;
    }
  }
  v23 = CPathString::BuildPath((CPathString *)&v66, (const CPathString *)&v76, L"UVHD-template.vhdx");
  v15 = v23;
  if ( v23 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v23,
      (char *)L"Failed to build strUvhdTemplateFilePath.");
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 21;
LABEL_44:
      WPP_SF_d(*((_QWORD *)v24 + 2), v25, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v15);
    }
LABEL_45:
    v6 = v70;
    v7 = v67;
    goto LABEL_164;
  }
  v6 = v70;
  v7 = v67;
  if ( v67 < 0 )
  {
    v27 = HIDWORD(v68);
    v26 = v69;
LABEL_56:
    v28 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_57;
  }
  if ( v70 != nullptr )
  {
    v26 = v69;
    if ( *(_DWORD *)&v70[v69] != -272716322 )
      v7 = -2147024873;
    v67 = v7;
  }
  else
  {
    v26 = v69;
  }
  v27 = HIDWORD(v68);
  if ( v7 < 0 || HIDWORD(v68) == 0 )
    goto LABEL_56;
  v28 = v70;
LABEL_57:
  if ( GetFileAttributesW(v28) != -1 )
  {
    if ( v7 < 0 )
      goto LABEL_65;
    if ( v6 != nullptr )
    {
      if ( *(_DWORD *)&v6[v26] != -272716322 )
        v7 = -2147024873;
      v67 = v7;
    }
    if ( v7 < 0 || (v29 = v6, v27 == 0) )
LABEL_65:
      v29 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( !DeleteFileW(v29) )
    {
      LastError = GetLastError();
      v15 = LastError;
      v31 = LastError < 0;
      if ( LastError != 0 )
      {
        if ( (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            v15 = (unsigned __int16)LastError | 0x80070000;
          v15 = v15 & 0x8000FFFF | 0x504A0000;
        }
        v31 = v15 < 0;
      }
      if ( v31 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v15, (char *)L"Delete old template");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_164;
        }
        v19 = 22;
        goto LABEL_24;
      }
    }
  }
  if ( v7 < 0 )
    goto LABEL_85;
  if ( v6 != nullptr )
  {
    if ( *(_DWORD *)&v6[v26] != -272716322 )
      v7 = -2147024873;
    v67 = v7;
  }
  if ( v7 < 0 || (v32 = v6, v27 == 0) )
LABEL_85:
    v32 = &CBaseStringT<unsigned short>::m_EmptyString;
  FileW = CreateFileW(v32, 0x1F01FFu, 0, nullptr, 2u, 0, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    v34 = GetLastError();
    v15 = v34;
    if ( v34 != 0 && (v34 & 0xFFFF0000) == 0 )
    {
      if ( v34 > 0 )
        v15 = (unsigned __int16)v34 | 0x80070000;
      v15 = v15 & 0x8000FFFF | 0x504B0000;
    }
    if ( v7 < 0 )
      goto LABEL_99;
    if ( v6 != nullptr )
    {
      if ( *(_DWORD *)&v6[v69] != -272716322 )
        v7 = -2147024873;
      v67 = v7;
    }
    if ( v7 < 0 || (v35 = (WCHAR *)v6, HIDWORD(v68) == 0) )
LABEL_99:
      v35 = &CBaseStringT<unsigned short>::m_EmptyString;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v15, L"Failed ::CreateFileW(%s)", v35);
    if ( v15 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        if ( v7 < 0 )
          goto LABEL_111;
        if ( v6 != nullptr )
        {
          if ( *(_DWORD *)&v6[v69] != -272716322 )
            v7 = -2147024873;
          v67 = v7;
        }
        if ( v7 < 0 || (LODWORD(v36) = (_DWORD)v6, HIDWORD(v68) == 0) )
LABEL_111:
          v36 = &CBaseStringT<unsigned short>::m_EmptyString;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23,
          (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
          (_DWORD)v36,
          v15);
      }
      goto LABEL_164;
    }
  }
  CloseHandle(FileW);
  if ( (unsigned int)CPathString::IsUNC((CPathString *)&v66) != 0 )
  {
    v6 = v70;
    v7 = v67;
    if ( v67 < 0 )
      goto LABEL_141;
    if ( v70 != nullptr )
    {
      if ( *(_DWORD *)&v70[v69] != -272716322 )
        v7 = -2147024873;
      v67 = v7;
    }
    if ( v7 < 0 || (v46 = v70, HIDWORD(v68) == 0) )
LABEL_141:
      v46 = &CBaseStringT<unsigned short>::m_EmptyString;
    v47 = RdVhd::Util::CVhdHelper::TranslateLoopbackPath(v37, v46, (CPathString *)&v82);
    v15 = v47;
    if ( v47 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v47, (char *)L"TranslateLoopbackPath()");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_164;
      }
      v19 = 25;
LABEL_24:
      WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v15);
      goto LABEL_164;
    }
  }
  else
  {
    v38 = CBaseStringT<unsigned short>::Set<unsigned short>(
            (CBaseStringT<unsigned short> *)&v82,
            (const CBaseStringT<unsigned short> *)&v66);
    v15 = v38;
    if ( v38 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v38,
        (char *)L"strAdjustedUvhdTemplateFilePath.Set(strUvhdTemplateFilePath)");
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v25 = 24;
      goto LABEL_44;
    }
    v6 = v70;
    v7 = v67;
  }
  if ( v7 < 0 )
    goto LABEL_127;
  if ( v6 != nullptr )
  {
    if ( *(_DWORD *)&v6[v69] != -272716322 )
      v7 = -2147024873;
    v67 = v7;
  }
  if ( v7 < 0 || (v39 = v6, HIDWORD(v68) == 0) )
LABEL_127:
    v39 = &CBaseStringT<unsigned short>::m_EmptyString;
  DeleteFileW(v39);
  v9 = nullptr;
  v41 = operator new(0x20u);
  if ( v41 == nullptr )
  {
    v15 = -2147024882;
    v43 = -2147024882;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      -2147024882,
      (char *)L"Failed to create a CVhdCreator object.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, 2147942414LL);
      goto LABEL_160;
    }
    goto LABEL_159;
  }
  *(_QWORD *)v41 = &RdVhd::Util::CVhdCreator::`vftable';
  *((_QWORD *)v41 + 1) = 0;
  *((_QWORD *)v41 + 2) = 0;
  *((_QWORD *)v41 + 3) = 0;
  v42 = RdVhd::Util::CVhdCreator::InitializeVds(v40, (IVdsService **)v41 + 1);
  v43 = v42;
  if ( v42 >= 0 )
  {
    VdsSwProvider = RdVhd::Util::CVhdCreator::GetVdsSwProvider(
                      (RdVhd::Util::CVhdCreator *)v41,
                      (IVdsSwProvider **)v41 + 2);
    v43 = VdsSwProvider;
    if ( VdsSwProvider >= 0 )
    {
      VdsVhdProvider = RdVhd::Util::CVhdCreator::GetVdsVhdProvider(
                         (RdVhd::Util::CVhdCreator *)v41,
                         (IVdsVdProvider **)v41 + 3);
      v43 = VdsVhdProvider;
      if ( VdsVhdProvider >= 0 )
      {
        v9 = (RdVhd::Util::CVhdCreator *)v41;
        goto LABEL_187;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        VdsVhdProvider,
        (char *)L"GetVdsVhdProvider()");
      v44 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_158;
      }
      v45 = 15;
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDCRE",
        1,
        VdsSwProvider,
        (char *)L"GetVdsSwProvider()");
      v44 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_158;
      }
      v45 = 14;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDCRE",
      1,
      v42,
      (char *)L"Failed to initialize VDS.");
    v44 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_158;
    }
    v45 = 13;
  }
  WPP_SF_d(*((_QWORD *)v44 + 2), v45, &WPP_817a646ab31c3ab858ae8a1f78623f18_Traceguids, (unsigned int)v43);
LABEL_158:
  (**(void (__fastcall ***)(void *, __int64))v41)(v41, 1);
LABEL_159:
  v15 = v43;
  if ( v43 < 0 )
  {
LABEL_160:
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v43,
      (char *)L"CVhdCreator::CreateInstance()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (unsigned int)v43);
    }
    goto LABEL_164;
  }
LABEL_187:
  v54 = v83;
  if ( v83 < 0 )
    goto LABEL_194;
  v55 = v86;
  if ( v86 != nullptr )
  {
    if ( *(_DWORD *)&v86[v85] != -272716322 )
      v54 = -2147024873;
    v83 = v54;
  }
  if ( v54 < 0 || HIDWORD(v84) == 0 )
LABEL_194:
    v55 = &CBaseStringT<unsigned short>::m_EmptyString;
  Vhdx = RdVhd::Util::CVhdCreator::CreateVhdx(v9, v55, v72, v50, (IVdsVDisk **)&v75);
  v15 = Vhdx;
  if ( Vhdx < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, Vhdx, (char *)L"pVhdCreator->CreateVhdx()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (unsigned int)v15);
    }
    v8 = *(IVdsVDisk **)&v75.Data1;
LABEL_164:
    if ( v7 < 0 )
      goto LABEL_171;
    if ( v6 != nullptr )
    {
      if ( *(_DWORD *)&v6[v69] != -272716322 )
        v7 = -2147024873;
      v67 = v7;
    }
    if ( v7 < 0 )
      goto LABEL_171;
    goto LABEL_170;
  }
  v8 = *(IVdsVDisk **)&v75.Data1;
  v57 = RdVhd::Util::CVhdCreator::AttachVhd(v9, *(IVdsVDisk **)&v75.Data1, &v73);
  v15 = v57;
  if ( v57 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v57, (char *)L"pVhdCreator->AttachVhd()");
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_164;
    }
    v19 = 28;
    goto LABEL_24;
  }
  v58 = RdVhd::Util::CVhdCreator::InitializeBasicDisk(v9, v73);
  v15 = v58;
  if ( v58 >= 0 )
  {
    v61 = RdVhd::Util::CVhdCreator::CreatePrimaryPartition(v9, v73, &v88);
    v15 = v61;
    if ( v61 >= 0 )
    {
      v75 = v88;
      v64 = RdVhd::Util::CVhdCreator::FormatVolumeNtfs(v9, &v75, v62, v63);
      v15 = v64;
      if ( v64 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v64,
          (char *)L"pVhdCreator->FormatVolumeNtfs()");
        v59 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v60 = 31;
          goto LABEL_215;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v61,
        (char *)L"pVhdCreator->CreatePrimaryPartition()");
      v59 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v60 = 30;
        goto LABEL_215;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v58,
      (char *)L"pVhdCreator->InitializeBasicDisk()");
    v59 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v60 = 29;
LABEL_215:
      WPP_SF_d(*((_QWORD *)v59 + 2), v60, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v15);
    }
  }
  v65 = RdVhd::Util::CVhdCreator::DetachVhd(v59, v8);
  if ( v15 < 0 )
    goto LABEL_164;
  v15 = v65;
  if ( v65 < 0 )
    goto LABEL_164;
LABEL_173:
  if ( v9 != nullptr )
    (**(void (__fastcall ***)(RdVhd::Util::CVhdCreator *, __int64))v9)(v9, 1);
  v51 = GetTickCount();
  v52 = v51 - TickCount;
  if ( v51 < TickCount )
    v52 = v51 - TickCount - 1;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
      (unsigned int)L"(UVHD) User VHD template creation",
      v52 / 0x3E8,
      v52 % 0x3E8);
  }
  if ( v8 != nullptr )
    ((void (__fastcall *)(IVdsVDisk *))v8->lpVtbl->Release)(v8);
  if ( v73 != nullptr )
    ((void (__fastcall *)(IVdsDisk *))v73->lpVtbl->Release)(v73);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v82);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v66);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v76);
  return (unsigned int)v15;
}

// ==================== 0x18002f680: RdVhd::Uvhd::CUvhdDiskManager::DeleteUvhdMountPoints(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::DeleteUvhdMountPoints(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2)
{
  signed int v3; // ebx
  int v4; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  unsigned __int16 *Buffer; // rax
  DWORD v9; // r10d
  signed int LastError; // eax
  int v11; // eax
  int v12; // ecx
  unsigned __int16 *v13; // rax
  DWORD v14; // r10d
  signed int v15; // eax
  int v16; // eax
  unsigned __int16 *v17; // rax
  const WCHAR *v18; // r14
  WCHAR v19; // ax
  signed int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rax
  void **v24; // [rsp+30h] [rbp-30h] BYREF
  int v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+3Ch] [rbp-24h]
  unsigned int v27; // [rsp+44h] [rbp-1Ch]
  unsigned int v28[2]; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+50h] [rbp-10h]
  DWORD cchReturnLength; // [rsp+88h] [rbp+28h] BYREF

  v26 = 128;
  *(_QWORD *)v28 = 0;
  v24 = &CBaseStringT<unsigned short>::`vftable';
  v27 = 0;
  v25 = 0;
  cchReturnLength = 0;
  v29 = 0x8000000;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        84,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        L"szUvhdVolumeGuidPath");
    }
    v3 = -2147024809;
    goto LABEL_73;
  }
  v4 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v24, 0x104u);
  v3 = v4;
  if ( v4 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v4,
      (char *)L"strVolumePathNames.EnsureBuffer()");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v6 = 85;
    goto LABEL_12;
  }
  v7 = v25;
  if ( v25 >= 0 && *(_QWORD *)v28 != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v28 + 2LL * v27) != -272716322 )
      v7 = -2147024873;
    v25 = v7;
  }
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v24);
  if ( !GetVolumePathNamesForVolumeNameW(a2, Buffer, v9, &cchReturnLength) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError == 234 )
    {
      v11 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v24, cchReturnLength);
      v3 = v11;
      if ( v11 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v11,
          (char *)L"strVolumePathNames.EnsureBuffer()");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v6 = 86;
        goto LABEL_12;
      }
      v12 = v25;
      if ( v25 >= 0 && *(_QWORD *)v28 != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)v28 + 2LL * v27) != -272716322 )
          v12 = -2147024873;
        v25 = v12;
      }
      v13 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v24);
      if ( !GetVolumePathNamesForVolumeNameW(a2, v13, v14, &cchReturnLength) )
      {
        v15 = GetLastError();
        v3 = v15;
        if ( v15 != 0 && (v15 & 0xFFFF0000) == 0 )
        {
          if ( v15 > 0 )
            v3 = (unsigned __int16)v15 | 0x80070000;
          v3 = v3 & 0x8000FFFF | 0x504F0000;
        }
        if ( v3 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v3,
            (char *)L"GetVolumePathNamesForVolumeNameW(), #2");
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_73;
          }
          v6 = 87;
          goto LABEL_12;
        }
      }
    }
    else
    {
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        v3 = v3 & 0x8000FFFF | 0x50500000;
      }
      if ( v3 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v3,
          (char *)L"GetVolumePathNamesForVolumeNameW(), #1");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_73;
        }
        v6 = 88;
LABEL_12:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v3);
        goto LABEL_73;
      }
    }
  }
  v16 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v24, cchReturnLength);
  v3 = v16;
  if ( v16 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v16,
      (char *)L"strVolumePathNames.SetLength()");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v6 = 89;
    goto LABEL_12;
  }
  v17 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v24);
  v18 = v17;
  if ( v17 == nullptr )
  {
    v3 = -796852063;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -796852063,
      (char *)L"strVolumePathNames buffer is NULL!");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_73;
    }
    v6 = 90;
    goto LABEL_12;
  }
  v19 = *v17;
  if ( v19 != 0 )
  {
    do
    {
      if ( v19 != 92 && !DeleteVolumeMountPointW(v18) )
      {
        v20 = GetLastError();
        v21 = v20;
        if ( v20 > 0 )
          v21 = (unsigned __int16)v20 | 0x80070000;
        _TraceWrnRdvVmEx((char *)L"UVHD", v21, L"Cannot delete a drive letter for a UVHD, error 0x%X", v21);
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 91, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v21, v21);
        }
      }
      v22 = -1;
      do
        ++v22;
      while ( v18[v22] != 0 );
      v18 += v22 + 1;
      v19 = *v18;
    }
    while ( *v18 != 0 );
  }
LABEL_73:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v24);
  return (unsigned int)v3;
}

// ==================== 0x18002fb60: RdVhd::Uvhd::CUvhdDiskManager::DestroyUvhdForUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::DestroyUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  const wchar_t *v5; // r9
  unsigned int v6; // ebx
  int UvhdFilePathForUser; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const WCHAR *v10; // rsi
  int v11; // edi
  const WCHAR *v12; // rcx
  signed int LastError; // eax
  void **v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+2Ch] [rbp-24h]
  int v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+34h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+40h] [rbp-10h]

  v17 = 128;
  lpFileName = nullptr;
  v19 = 0;
  v18 = 0;
  v21 = 0x8000000;
  v16 = 0;
  v15 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 59;
      v5 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v3 + 2), v4, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v5);
    }
LABEL_7:
    v6 = 0x80070057;
    goto LABEL_51;
  }
  if ( a3 == nullptr )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v4 = 60;
    v5 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  UvhdFilePathForUser = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(this, a2, a3, (CPathString *)&v15);
  v6 = UvhdFilePathForUser;
  if ( UvhdFilePathForUser >= 0 )
  {
    v10 = lpFileName;
    v11 = v16;
    if ( v16 < 0 )
      goto LABEL_25;
    if ( lpFileName != nullptr )
    {
      if ( *(_DWORD *)&lpFileName[v19] != -272716322 )
        v11 = -2147024873;
      v16 = v11;
    }
    if ( v11 < 0 || (v12 = lpFileName, v18 == 0) )
LABEL_25:
      v12 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( GetFileAttributesW(v12) == -1 )
    {
      v6 = 0xD04C0002;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -800325630,
        (char *)L"Failed to locate UVHD file.");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 62;
        goto LABEL_50;
      }
    }
    else
    {
      if ( v11 < 0 )
        goto LABEL_38;
      if ( v10 != nullptr )
      {
        if ( *(_DWORD *)&v10[v19] != -272716322 )
          v11 = -2147024873;
        v16 = v11;
      }
      if ( v11 < 0 || v18 == 0 )
LABEL_38:
        v10 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( !DeleteFileW(v10) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            v6 = (unsigned __int16)LastError | 0x80070000;
          v6 = v6 & 0x8000FFFF | 0x504D0000;
        }
        if ( (v6 & 0x80000000) != 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v6,
            (char *)L"Failed to delete UVHD file.");
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 63;
            goto LABEL_50;
          }
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdFilePathForUser,
      (char *)L"Failed to get UVHD file name.");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 61;
LABEL_50:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v6);
    }
  }
LABEL_51:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v15);
  return v6;
}

// ==================== 0x18002fe20: RdVhd::Uvhd::CUvhdDiskManager::DetachCloudUvhdForUser(ulong,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::DetachCloudUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        DWORD a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  DWORD v5; // r13d
  int v6; // r12d
  signed int v7; // ebx
  RdVhd::Uvhd::CProfileHelper *v8; // r13
  _QWORD *v9; // rax
  RdVhd::Uvhd::IDirectoryHelper **v10; // rdx
  int Instance; // r12d
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  int v13; // edx
  int v14; // ecx
  HMODULE LibraryW; // rbx
  FARPROC v16; // r12
  signed int v17; // eax
  int v18; // ecx
  WCHAR *v19; // r8
  FARPROC ProcAddress; // r12
  signed int LastError; // eax
  DWORD v22; // eax
  unsigned int v23; // r8d
  __int64 v25; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-B8h]
  HMODULE hLibModule; // [rsp+50h] [rbp-B0h]
  void **v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+64h] [rbp-9Ch]
  int v33; // [rsp+6Ch] [rbp-94h]
  WCHAR *v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  RdVhd::Uvhd::CProfileHelper *v36; // [rsp+80h] [rbp-80h]
  const unsigned __int16 *v37; // [rsp+88h] [rbp-78h]
  void **v38; // [rsp+90h] [rbp-70h] BYREF
  int v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+9Ch] [rbp-64h]
  int v41; // [rsp+A4h] [rbp-5Ch]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+B0h] [rbp-50h]
  WCHAR LibFileName[264]; // [rsp+C0h] [rbp-40h] BYREF

  v37 = a4;
  v5 = a2;
  pcbData = a2;
  v40 = 128;
  v42 = 0;
  v41 = 0;
  v43 = 0x8000000;
  v39 = 0;
  v38 = &CPathString::`vftable';
  hLibModule = nullptr;
  v30 = &CBaseStringT<unsigned short>::`vftable';
  v32 = 128;
  v34 = nullptr;
  v33 = 0;
  v35 = 0x8000000;
  v31 = 0;
  v6 = 0;
  TickCount = GetTickCount();
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 223, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, L"szUserSID");
    }
    v7 = -2147024809;
    goto LABEL_86;
  }
  if ( v5 == -1 )
  {
    v8 = nullptr;
    v36 = nullptr;
    v9 = operator new(0x10u);
    if ( v9 != nullptr )
    {
      *v9 = &RdVhd::Uvhd::CProfileHelper::`vftable';
      v9[1] = 0;
      v8 = (RdVhd::Uvhd::CProfileHelper *)v9;
      Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(v9 + 1), v10);
      v7 = Instance;
      if ( Instance < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          Instance,
          (char *)L"IDirectoryHelper_CreateInstance() FAILED");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16,
            &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
            (unsigned int)Instance);
        }
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          Instance,
          (char *)L"Initialize() FAILED");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13,
            &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
            (unsigned int)Instance);
        }
        RdVhd::Uvhd::CProfileHelper::~CProfileHelper(v8);
        operator delete(v8);
        v8 = v36;
      }
      v6 = 1;
    }
    else
    {
      v7 = -2147024882;
      v6 = 1;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -2147024882,
        (char *)L"new CProfileHelper");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          2147942414LL);
      }
    }
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"IProfileHelper_CreateInstance()");
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          224,
          &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
          (unsigned int)v7);
      }
      goto LABEL_86;
    }
    v7 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::CProfileHelper *, const unsigned __int16 *, void ***))(*(_QWORD *)v8 + 80LL))(
           v8,
           a3,
           &v30);
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"IProfileHelper::GetProfileDiskName failed for user SID [%s].", a3);
    if ( v7 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 225;
      goto LABEL_85;
    }
    v14 = v31;
    if ( v31 < 0 )
      goto LABEL_46;
    if ( v34 != nullptr )
    {
      if ( *(_DWORD *)&v34[v33] != -272716322 )
        v14 = -2147024873;
      v31 = v14;
    }
    if ( v14 < 0 || HIDWORD(v32) == 0 )
    {
LABEL_46:
      v7 = -2147467259;
      _IfFailHrTraceRdvVmEx(
        (char *)L"UVHD",
        -2147467259,
        L"DetachCloudUvhdForUser() was not given a disk number and there is no disk name in user profile. Cannot detach. SID [%s].",
        a3);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 226;
LABEL_85:
      WPP_SF_Sd(
        *((_QWORD *)v12 + 2),
        v13,
        (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (_DWORD)a3,
        v7);
      goto LABEL_86;
    }
    v5 = pcbData;
  }
  memset_0(LibFileName, 0, 0x208u);
  pcbData = 520;
  LibraryW = nullptr;
  hLibModule = nullptr;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\CloudSettings",
         L"RdvCloud",
         2u,
         nullptr,
         LibFileName,
         &pcbData) == 0 )
  {
    LibraryW = LoadLibraryW(LibFileName);
    hLibModule = LibraryW;
  }
  if ( LibraryW == nullptr )
  {
    v7 = -2147418113;
    goto LABEL_86;
  }
  if ( v6 == 0 )
  {
    ProcAddress = GetProcAddress(LibraryW, "UnmountXDriveByDiskNumber");
    if ( ProcAddress != nullptr )
      goto LABEL_80;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"[%s] Failed to find unmount function call.", a3);
    if ( v7 >= 0 )
    {
LABEL_80:
      v7 = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(v5);
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"[%s] Failed to unmount uservhd (xdrive) user.", a3);
      if ( v7 >= 0 )
        goto LABEL_86;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 230;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 229;
    }
    goto LABEL_85;
  }
  v16 = GetProcAddress(LibraryW, "UnmountXDriveByName");
  if ( v16 == nullptr )
  {
    v17 = GetLastError();
    v7 = v17;
    if ( v17 > 0 )
      v7 = (unsigned __int16)v17 | 0x80070000;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"[%s] Failed to find unmount function call.", a3);
    if ( v7 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v13 = 227;
      goto LABEL_85;
    }
  }
  v18 = v31;
  if ( v31 < 0 )
    goto LABEL_66;
  v19 = v34;
  if ( v34 != nullptr )
  {
    if ( *(_DWORD *)&v34[v33] != -272716322 )
      v18 = -2147024873;
    v31 = v18;
  }
  if ( v18 < 0 || HIDWORD(v32) == 0 )
LABEL_66:
    v19 = &CBaseStringT<unsigned short>::m_EmptyString;
  v7 = ((__int64 (__fastcall *)(WCHAR *, const unsigned __int16 *))v16)(v19, v37);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"[%s] Failed to unmount uservhd (xdrive) user.", a3);
  if ( v7 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 228;
      goto LABEL_85;
    }
  }
LABEL_86:
  v22 = GetTickCount();
  v23 = v22 - TickCount;
  if ( v22 < TickCount )
    v23 = v22 - TickCount - 1;
  LODWORD(pvData) = v23 % 0x3E8;
  LODWORD(v25) = v23 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdDiskManager::DetachCloudUvhdForUser()",
    v25,
    pvData);
  if ( hLibModule != nullptr )
    FreeLibrary(hLibModule);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
  operator delete(nullptr);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v38);
  return (unsigned int)v7;
}

// ==================== 0x180030510: RdVhd::Uvhd::CUvhdDiskManager::DetachUvhdForUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::DetachUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  const wchar_t *v5; // r9
  unsigned int v6; // ebx
  int UvhdFilePathForUser; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  void **v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+28h] [rbp-28h]
  int v16; // [rsp+2Ch] [rbp-24h]
  int v17; // [rsp+30h] [rbp-20h]
  int v18; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v19; // [rsp+38h] [rbp-18h]
  int v20; // [rsp+40h] [rbp-10h]

  v16 = 128;
  v19 = nullptr;
  v18 = 0;
  v17 = 0;
  v20 = 0x8000000;
  v15 = 0;
  v14 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 43;
      v5 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v3 + 2), v4, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v5);
    }
LABEL_7:
    v6 = 0x80070057;
    goto LABEL_32;
  }
  if ( a3 == nullptr )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v4 = 44;
    v5 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  UvhdFilePathForUser = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(this, a2, a3, (CPathString *)&v14);
  v6 = UvhdFilePathForUser;
  if ( UvhdFilePathForUser >= 0 )
  {
    v10 = (unsigned int)v15;
    if ( v15 < 0 )
      goto LABEL_25;
    v11 = v19;
    if ( v19 != nullptr )
    {
      if ( *(_DWORD *)&v19[v18] != -272716322 )
        v10 = 2147942423LL;
      v15 = v10;
    }
    if ( (int)v10 < 0 || v17 == 0 )
LABEL_25:
      v11 = &CBaseStringT<unsigned short>::m_EmptyString;
    v12 = RdVhd::Util::CVhdHelper::DetachVhd((RdVhd::Util::CVhdHelper *)v10, v11);
    v6 = v12;
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v12, (char *)L"Failed to detach UVHD.");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 46;
        goto LABEL_31;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdFilePathForUser,
      (char *)L"Failed to get UVHD file path for user.");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 45;
LABEL_31:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v6);
    }
  }
LABEL_32:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v14);
  return v6;
}

// ==================== 0x1800306e0: RdVhd::Uvhd::CUvhdDiskManager::FindUvhdVolumeByBindingInfo(ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::FindUvhdVolumeByBindingInfo(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  int UvhdVolumeByBindingInfo; // ebx
  RdVhd::Uvhd::CUvhdDiskManager *v9; // rcx
  DWORD TickCount; // ebp
  DWORD v11; // eax
  unsigned int v12; // edx

  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 73;
      v7 = L"szBindingInfoToMatch";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v6 = 74;
    v7 = L"pstrUvhdVolumeGuidPath";
    goto LABEL_6;
  }
  TickCount = GetTickCount();
  do
  {
    UvhdVolumeByBindingInfo = RdVhd::Uvhd::CUvhdDiskManager::InternalFindUvhdVolumeByBindingInfo(v9, a2, a3);
    if ( (_WORD)UvhdVolumeByBindingInfo != 1168 )
      break;
    Sleep(0x1F4u);
    v11 = GetTickCount();
    v12 = v11 - TickCount;
    v9 = (RdVhd::Uvhd::CUvhdDiskManager *)(v11 - TickCount - 1);
    if ( v11 <= TickCount )
      v12 = v11 - TickCount - 1;
  }
  while ( v12 < 0x2BF20 );
  if ( UvhdVolumeByBindingInfo < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdVolumeByBindingInfo,
      (char *)L"Uvhd volume not found");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        75,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        (unsigned int)UvhdVolumeByBindingInfo);
    }
  }
  return (unsigned int)UvhdVolumeByBindingInfo;
}

// ==================== 0x180030840: RdVhd::Uvhd::CUvhdDiskManager::GetUvhdDiskNumber(ushort const *,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::GetUvhdDiskNumber(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  int UvhdVolumePath; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rdx
  int DiskNumberForVolume; // eax
  void **v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+2Ch] [rbp-24h]
  int v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v20; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+40h] [rbp-10h]

  v17 = 128;
  v20 = nullptr;
  v19 = 0;
  v18 = 0;
  v21 = 0x8000000;
  v16 = 0;
  v15 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 78;
      v6 = L"szUvhdMountPoint";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v6);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_32;
  }
  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v5 = 79;
    v6 = L"pulDiskNumber";
    goto LABEL_6;
  }
  UvhdVolumePath = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdVolumePath(this, a2, (CPathString *)&v15);
  v7 = UvhdVolumePath;
  if ( UvhdVolumePath >= 0 )
  {
    v11 = (unsigned int)v16;
    if ( v16 < 0 )
      goto LABEL_25;
    v12 = v20;
    if ( v20 != nullptr )
    {
      if ( *(_DWORD *)&v20[v19] != -272716322 )
        v11 = 2147942423LL;
      v16 = v11;
    }
    if ( (int)v11 < 0 || v18 == 0 )
LABEL_25:
      v12 = &CBaseStringT<unsigned short>::m_EmptyString;
    DiskNumberForVolume = RdVhd::Util::CVhdHelper::GetDiskNumberForVolume((RdVhd::Util::CVhdHelper *)v11, v12, a3);
    v7 = DiskNumberForVolume;
    if ( DiskNumberForVolume < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        DiskNumberForVolume,
        (char *)L"GetDiskNumberForVolume()");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 81;
        goto LABEL_31;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdVolumePath,
      (char *)L"GetUvhdVolumePath()");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 80;
LABEL_31:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
  }
LABEL_32:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v15);
  return v7;
}

// ==================== 0x180030a14: RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(ushort const *,ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  unsigned int v10; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // ecx
  unsigned __int16 *Buffer; // rax
  unsigned int v16; // r10d
  int v17; // eax
  int v18; // eax
  void **v20; // [rsp+20h] [rbp-30h] BYREF
  int v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+2Ch] [rbp-24h]
  unsigned int v23; // [rsp+34h] [rbp-1Ch]
  __int64 v24; // [rsp+38h] [rbp-18h]
  int v25; // [rsp+40h] [rbp-10h]

  v22 = 128;
  v24 = 0;
  v23 = 0;
  v25 = 0x8000000;
  v21 = 0;
  v20 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 109;
      v9 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v9);
    }
LABEL_7:
    v10 = 0x80070057;
    goto LABEL_45;
  }
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 110;
    v9 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 111;
    v9 = L"pstrUvhdFilePath";
    goto LABEL_6;
  }
  if ( *a3 != 0 )
  {
    v13 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v20, 0x104u);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v14 = v21;
      if ( v21 >= 0 && v24 != 0 )
      {
        if ( *(_DWORD *)(v24 + 2LL * v23) != -272716322 )
          v14 = -2147024873;
        v21 = v14;
      }
      Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v20);
      v17 = StringCchPrintfW(Buffer, v16, L"UVHD-%s.vhdx", a2, v20);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v18 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v20);
        v10 = v18;
        if ( v18 >= 0 )
        {
          v10 = CPathString::BuildPath(a4, a3, (const CPathString *)&v20);
          goto LABEL_45;
        }
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v18,
          (char *)L"Failed to complete pstrUvhdFilePath.");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 115;
          goto LABEL_23;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v17,
          (char *)L"Failed to StringCchPrintf pstrUvhdFilePath.");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 114;
          goto LABEL_23;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v13,
        (char *)L"Failed to ensure buffer strUvhdFileName.");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 113;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v10 = 0x80070057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -2147024809,
      (char *)L"UVHD file share URL cannot be an empty path.");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 112;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v10);
    }
  }
LABEL_45:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  return v10;
}

// ==================== 0x180030d10: RdVhd::Uvhd::CUvhdDiskManager::GetUvhdForUser(ushort const *,ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::GetUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  int v8; // ecx
  signed int v9; // ebx
  int v10; // ecx
  int v11; // ecx
  int UvhdFilePathForUser; // eax
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 *v16; // rsi
  int v17; // r15d
  int v18; // edi
  unsigned __int16 *v19; // r9
  __int64 v20; // rcx
  unsigned int (__fastcall *v21)(__int64, WCHAR *); // r8
  WCHAR *v22; // rdx
  RdVhd::Util::CVhdHelper *v23; // rcx
  WCHAR *v24; // r9
  const unsigned __int16 *v25; // r9
  int NewUvhdForUserFromTemplate; // eax
  int v27; // eax
  void **v28; // [rsp+28h] [rbp-28h] BYREF
  int v29; // [rsp+30h] [rbp-20h]
  int v30; // [rsp+34h] [rbp-1Ch]
  int v31; // [rsp+38h] [rbp-18h]
  int v32; // [rsp+3Ch] [rbp-14h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-10h]
  int v34; // [rsp+48h] [rbp-8h]

  v30 = 128;
  v33 = nullptr;
  v32 = 0;
  v31 = 0;
  v34 = 0x8000000;
  v29 = 0;
  v28 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 49;
      v7 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
LABEL_7:
    v8 = -2147024809;
    v9 = -2147024809;
    goto LABEL_8;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 50;
    v7 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 51;
    v7 = L"pstrUvhdFilePath";
    goto LABEL_6;
  }
  UvhdFilePathForUser = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(
                          (RdVhd::Uvhd::CUvhdDiskManager *)&CPathString::`vftable',
                          a2,
                          a3,
                          (CPathString *)&v28);
  v9 = UvhdFilePathForUser;
  if ( UvhdFilePathForUser < 0 )
  {
    if ( (UvhdFilePathForUser & 0x78000000) == 0x50000000 && (UvhdFilePathForUser & 0x7FF0000) != 0
      || (HIWORD(UvhdFilePathForUser) & 0x1FFF) != 7
      && ((UvhdFilePathForUser & 0x1FFF0000) != 0 || (UvhdFilePathForUser & 0x10000000) != 0) )
    {
      goto LABEL_34;
    }
    v9 = (unsigned __int16)UvhdFilePathForUser;
    if ( (_WORD)UvhdFilePathForUser != 0 )
      v9 = (unsigned __int16)UvhdFilePathForUser | 0xD0780000;
    if ( v9 < 0 )
    {
LABEL_34:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v9,
        (char *)L"Failed to get UVHD file name.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 52;
LABEL_106:
        WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v9);
        goto LABEL_107;
      }
      goto LABEL_107;
    }
  }
  v16 = v33;
  v17 = v31;
  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v18 = v29;
  }
  else
  {
    v18 = v29;
    if ( v29 < 0 )
      goto LABEL_48;
    if ( v33 != nullptr )
    {
      if ( *(_DWORD *)&v33[v32] != -272716322 )
        v18 = -2147024873;
      v29 = v18;
    }
    if ( v18 < 0 || (v19 = v33, v31 == 0) )
LABEL_48:
      v19 = &CBaseStringT<unsigned short>::m_EmptyString;
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 53, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v19);
  }
  v20 = *((_QWORD *)this + 2);
  v21 = *(unsigned int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v20 + 112LL);
  if ( v18 < 0 )
    goto LABEL_58;
  if ( v16 != nullptr )
  {
    if ( *(_DWORD *)&v16[v32] != -272716322 )
      v18 = -2147024873;
    v29 = v18;
  }
  if ( v18 < 0 || (v22 = v16, v17 == 0) )
LABEL_58:
    v22 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( v21(v20, v22) == -1 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v18 < 0 )
        goto LABEL_70;
      if ( v16 != nullptr )
      {
        if ( *(_DWORD *)&v16[v32] != -272716322 )
          v18 = -2147024873;
        v29 = v18;
      }
      if ( v18 < 0 || (v24 = v16, v17 == 0) )
LABEL_70:
        v24 = &CBaseStringT<unsigned short>::m_EmptyString;
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 54, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v24);
    }
    if ( v18 < 0 )
      goto LABEL_79;
    if ( v16 != nullptr )
    {
      if ( *(_DWORD *)&v16[v32] != -272716322 )
        v18 = -2147024873;
      v29 = v18;
    }
    if ( v18 < 0 || (v25 = v16, v17 == 0) )
LABEL_79:
      v25 = &CBaseStringT<unsigned short>::m_EmptyString;
    NewUvhdForUserFromTemplate = RdVhd::Uvhd::CUvhdDiskManager::CreateNewUvhdForUserFromTemplate(this, a2, a3, v25);
    v9 = NewUvhdForUserFromTemplate;
    if ( NewUvhdForUserFromTemplate < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        NewUvhdForUserFromTemplate,
        (char *)L"Failed to create a new UVHD.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 55;
        goto LABEL_106;
      }
LABEL_107:
      v8 = v9;
      if ( (v9 & 0x78000000) == 0x50000000 )
      {
        v10 = v9 >> 16;
        if ( ((v9 >> 16) & 0x7FF) != 0 )
          goto LABEL_14;
        goto LABEL_9;
      }
LABEL_8:
      v10 = v8 >> 16;
LABEL_9:
      v11 = v10 & 0x1FFF;
      if ( v11 == 7 || v11 == 0 && (v9 & 0x10000000) == 0 )
      {
        v9 = (unsigned __int16)v9;
        if ( (_WORD)v9 != 0 )
          v9 = (unsigned __int16)v9 | 0xD08E0000;
      }
      goto LABEL_14;
    }
  }
  if ( v18 < 0 )
    goto LABEL_92;
  if ( v16 != nullptr )
  {
    if ( *(_DWORD *)&v16[v32] != -272716322 )
      v18 = -2147024873;
    v29 = v18;
  }
  if ( v18 < 0 || v17 == 0 )
LABEL_92:
    v16 = &CBaseStringT<unsigned short>::m_EmptyString;
  v27 = RdVhd::Util::CVhdHelper::TranslateLoopbackPath(v23, v16, a4);
  v9 = v27;
  if ( v27 < 0 )
  {
    if ( (v27 & 0x78000000) == 0x50000000 && (v27 & 0x7FF0000) != 0
      || (HIWORD(v27) & 0x1FFF) != 7 && ((v27 & 0x1FFF0000) != 0 || (v27 & 0x10000000) != 0) )
    {
      goto LABEL_102;
    }
    v9 = (unsigned __int16)v27;
    if ( (_WORD)v27 != 0 )
      v9 = (unsigned __int16)v27 | 0xD0790000;
    if ( v9 < 0 )
    {
LABEL_102:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v9,
        (char *)L"Failed to get usable path to UVHD file.");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 56;
        goto LABEL_106;
      }
      goto LABEL_107;
    }
  }
LABEL_14:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v28);
  return (unsigned int)v9;
}

// ==================== 0x1800311e0: RdVhd::Uvhd::CUvhdDiskManager::GetUvhdVolumePath(ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::GetUvhdVolumePath(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int appended; // eax
  int v13; // eax
  int v14; // ecx
  unsigned __int16 *Buffer; // rax
  DWORD v16; // r9d
  int v17; // r10d
  WCHAR *v18; // rsi
  int v19; // edi
  const WCHAR *v20; // rcx
  signed int LastError; // eax
  int v22; // eax
  int v23; // eax
  void **v25; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v26[3]; // [rsp+28h] [rbp-48h]
  int v27; // [rsp+34h] [rbp-3Ch]
  WCHAR *v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+40h] [rbp-30h]
  void **v30; // [rsp+48h] [rbp-28h] BYREF
  int v31; // [rsp+50h] [rbp-20h]
  __int64 v32; // [rsp+54h] [rbp-1Ch]
  unsigned int v33; // [rsp+5Ch] [rbp-14h]
  unsigned int v34[2]; // [rsp+60h] [rbp-10h]
  int v35; // [rsp+68h] [rbp-8h]

  *(_QWORD *)&v26[1] = 128;
  v28 = nullptr;
  v27 = 0;
  v29 = 0x8000000;
  v26[0] = 0;
  v25 = &CPathString::`vftable';
  v32 = 128;
  *(_QWORD *)v34 = 0;
  v33 = 0;
  v35 = 0x8000000;
  v31 = 0;
  v30 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 94;
      v6 = L"szUvhdMountPoint";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v6);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_73;
  }
  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v5 = 95;
    v6 = L"pstrUvhdVolumeGuidPath";
    goto LABEL_6;
  }
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] != 0 );
  v9 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v25, a2, v8);
  v7 = v9;
  if ( v9 >= 0 )
  {
    appended = CPathString::AppendBackslash((CPathString *)&v25);
    v7 = appended;
    if ( appended >= 0 )
    {
      v13 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v30, 0x104u);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v14 = v31;
        if ( v31 >= 0 && *(_QWORD *)v34 != 0 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v34 + 2LL * v33) != -272716322 )
            v14 = -2147024873;
          v31 = v14;
        }
        Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v30);
        v18 = v28;
        v19 = v26[0];
        if ( v26[0] < 0 )
          goto LABEL_42;
        if ( v28 != nullptr )
        {
          if ( *(_DWORD *)&v28[v27] != -272716322 )
            v19 = v17;
          v26[0] = v19;
        }
        if ( v19 < 0 || (v20 = v28, v26[2] == 0) )
LABEL_42:
          v20 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( GetVolumeNameForVolumeMountPointW(v20, Buffer, v16) )
          goto LABEL_62;
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            v7 = (unsigned __int16)LastError | 0x80070000;
          v7 = v7 & 0x8000FFFF | 0x50510000;
        }
        if ( v19 < 0 )
          goto LABEL_56;
        if ( v18 != nullptr )
        {
          if ( *(_DWORD *)&v18[v27] != -272716322 )
            v19 = -2147024873;
          v26[0] = v19;
        }
        if ( v19 < 0 || v26[2] == 0 )
LABEL_56:
          v18 = &CBaseStringT<unsigned short>::m_EmptyString;
        _IfFailHrTraceRdvVmEx(
          (char *)L"UVHD",
          v7,
          L"GetVolumeNameForVolumeMountPointW(\"%s\") FAILED",
          v18,
          v25,
          *(_QWORD *)v26);
        if ( (v7 & 0x80000000) == 0 )
        {
LABEL_62:
          v22 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v30);
          v7 = v22;
          if ( v22 >= 0 )
          {
            v23 = CBaseStringT<unsigned short>::Set<unsigned short>(a3, (const CBaseStringT<unsigned short> *)&v30);
            v7 = v23;
            if ( v23 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v23,
                (char *)L"pstrUvhdVolumeGuidPath->Set()");
              v10 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v11 = 101;
                goto LABEL_72;
              }
            }
          }
          else
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v22,
              (char *)L"strUvhdVolumeGuidPath.SetLength()");
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = 100;
              goto LABEL_72;
            }
          }
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 99;
            goto LABEL_72;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v13,
          (char *)L"strUvhdVolumeGuidPath.EnsureBuffer(MAX_PATH)");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 98;
          goto LABEL_72;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        appended,
        (char *)L"strUvhdMountPoint.AppendBackslash()");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 97;
        goto LABEL_72;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"strUvhdMountPoint.Set(szUvhdMountPoint)");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 96;
LABEL_72:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
  }
LABEL_73:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v25);
  return v7;
}

// ==================== 0x180031614: RdVhd::Uvhd::CUvhdDiskManager::InternalFindUvhdVolumeByBindingInfo(ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::InternalFindUvhdVolumeByBindingInfo(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        unsigned __int16 *a2,
        CPathString *a3)
{
  int v5; // r12d
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  signed int v9; // ebx
  int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  unsigned __int16 *Buffer; // rax
  DWORD v15; // r9d
  HANDLE FirstVolumeW; // r13
  signed int LastError; // eax
  int v18; // edi
  WCHAR *v19; // rsi
  __int64 v20; // r14
  WCHAR *v21; // r9
  RdVhd::Uvhd::CUvhdDiskManager *v22; // rcx
  const unsigned __int16 *v23; // rdx
  int IsProfileVhdVolume; // eax
  unsigned __int16 *v25; // rax
  signed int v26; // eax
  unsigned int v27; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  void **v32; // [rsp+30h] [rbp-30h] BYREF
  int v33; // [rsp+38h] [rbp-28h]
  int v34; // [rsp+3Ch] [rbp-24h]
  int v35; // [rsp+40h] [rbp-20h]
  DWORD cchBufferLength; // [rsp+44h] [rbp-1Ch]
  unsigned int v37[2]; // [rsp+48h] [rbp-18h]
  int v38; // [rsp+50h] [rbp-10h]
  int v39; // [rsp+A0h] [rbp+40h] BYREF
  int v40; // [rsp+A4h] [rbp+44h]
  unsigned __int16 *v41; // [rsp+A8h] [rbp+48h]
  CBaseStringT<unsigned short> *v42; // [rsp+B0h] [rbp+50h]

  v42 = a3;
  v41 = a2;
  v40 = HIDWORD(this);
  *(_QWORD *)v37 = 0;
  cchBufferLength = 0;
  v35 = 0;
  v33 = 0;
  v5 = 0;
  v32 = &CBaseStringT<unsigned short>::`vftable';
  v39 = 0;
  v34 = 128;
  v38 = 0x8000000;
  _TraceNrmRdvVmEx((char *)L"UVHD", 0, L"InternalFindUvhdVolumeByBindingInfo binding info %s", a2);
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 168;
      v8 = L"szBindingInfoToMatch";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v8);
    }
LABEL_7:
    v9 = -2147024809;
    goto LABEL_101;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 169;
    v8 = L"pstrUvhdVolumeGuidPath";
    goto LABEL_6;
  }
  v10 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v32, 0x104u);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v13 = v33;
    if ( v33 >= 0 && *(_QWORD *)v37 != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v37 + 2LL * cchBufferLength) != -272716322 )
        v13 = -2147024873;
      v33 = v13;
    }
    Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v32);
    FirstVolumeW = FindFirstVolumeW(Buffer, v15);
    if ( FirstVolumeW != (HANDLE)-1LL )
      goto LABEL_35;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      v9 = v9 & 0x8000FFFF | 0x505A0000;
    }
    if ( v9 >= 0 )
    {
LABEL_35:
      CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v32);
      if ( FirstVolumeW == (HANDLE)-1LL )
      {
LABEL_94:
        if ( v5 == 0 )
        {
          v9 = -799275888;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            -799275888,
            (char *)L"Uvhd volume not found");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              175,
              &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
              3495691408LL);
          }
        }
        if ( FirstVolumeW == (HANDLE)-1LL )
          goto LABEL_101;
      }
      else
      {
        while ( 1 )
        {
          v18 = v33;
          v19 = *(WCHAR **)v37;
          v20 = cchBufferLength;
          if ( v33 < 0 )
            goto LABEL_43;
          if ( *(_QWORD *)v37 != 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)v37 + 2LL * cchBufferLength) != -272716322 )
              v18 = -2147024873;
            v33 = v18;
          }
          if ( v18 < 0 || (v21 = *(WCHAR **)v37, v35 == 0) )
LABEL_43:
            v21 = &CBaseStringT<unsigned short>::m_EmptyString;
          _TraceNrmRdvVmEx((char *)L"UVHD", v9, L"Checking Volume GUID %s", v21);
          if ( v18 < 0 )
            goto LABEL_51;
          if ( v19 != nullptr )
          {
            if ( *(_DWORD *)&v19[v20] != -272716322 )
              v18 = -2147024873;
            v33 = v18;
          }
          if ( v18 < 0 || (v23 = v19, v35 == 0) )
LABEL_51:
            v23 = &CBaseStringT<unsigned short>::m_EmptyString;
          IsProfileVhdVolume = RdVhd::Uvhd::CUvhdDiskManager::IsProfileVhdVolume(v22, v23, v41, &v39);
          v9 = IsProfileVhdVolume;
          if ( IsProfileVhdVolume < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              IsProfileVhdVolume,
              (char *)L"IsProfileVhdVolume()");
            v28 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v29 = 172;
              goto LABEL_93;
            }
            goto LABEL_100;
          }
          v5 = v39;
          if ( v39 != 0 )
            break;
          if ( v18 < 0 )
            goto LABEL_60;
          if ( v19 != nullptr )
          {
            if ( *(_DWORD *)&v19[v20] != -272716322 )
              v18 = -2147024873;
            v33 = v18;
          }
          if ( v18 < 0 )
LABEL_60:
            LODWORD(v20) = 0;
          v25 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v32);
          if ( !FindNextVolumeW(FirstVolumeW, v25, v20) )
          {
            v26 = GetLastError();
            if ( v26 == 18 )
              goto LABEL_94;
            if ( v26 == 0 || (v26 & 0xFFFF0000) != 0 )
            {
              v9 = v26;
            }
            else
            {
              v27 = v26 > 0 ? (unsigned __int16)v26 | 0x80070000 : v26;
              v9 = v27 & 0x8000FFFF | 0x505B0000;
            }
            if ( v9 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v9, (char *)L"FindNextVolumeW()");
              v28 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v29 = 174;
LABEL_93:
                WPP_SF_d(*((_QWORD *)v28 + 2), v29, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v9);
                goto LABEL_100;
              }
              goto LABEL_100;
            }
          }
          CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v32);
        }
        if ( v18 < 0 )
          goto LABEL_83;
        if ( v19 != nullptr )
        {
          if ( *(_DWORD *)&v19[v20] != -272716322 )
            v18 = -2147024873;
          v33 = v18;
        }
        if ( v18 < 0 || v35 == 0 )
LABEL_83:
          v19 = &CBaseStringT<unsigned short>::m_EmptyString;
        _TraceNrmRdvVmEx((char *)L"UVHD", IsProfileVhdVolume, L"Volume GUID %s is the UPD for user", v19);
        v30 = CBaseStringT<unsigned short>::Set<unsigned short>(v42, (const CBaseStringT<unsigned short> *)&v32);
        v9 = v30;
        if ( v30 >= 0 )
          goto LABEL_94;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v30, (char *)L"strUvhdGuidPath.Set()");
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v29 = 173;
          goto LABEL_93;
        }
      }
LABEL_100:
      FindVolumeClose(FirstVolumeW);
      goto LABEL_101;
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v9, (char *)L"FindFirstVolumeW()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 171;
      goto LABEL_18;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"strVolumeGuidPath.EnsureBuffer()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 170;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v9);
    }
  }
LABEL_101:
  _TraceNrmRdvVmEx(
    (char *)L"UVHD",
    v9,
    L"InternalFindUvhdVolumeByBindingInfo binding info %s completed, status 0x%08x",
    v41,
    v9);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v32);
  return (unsigned int)v9;
}

// ==================== 0x180031ba8: RdVhd::Uvhd::CUvhdDiskManager::IsMountedProfileDisk(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::IsMountedProfileDisk(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  signed int v8; // ebx
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  unsigned __int16 *Buffer; // rax
  signed int LastError; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  unsigned __int16 *v18; // rax
  DWORD v19; // r10d
  signed int v20; // eax
  int v21; // eax
  int v22; // ecx
  unsigned __int16 *v23; // rax
  DWORD v24; // r10d
  signed int v25; // eax
  int v26; // eax
  unsigned __int16 *v27; // rax
  const unsigned __int16 *v28; // rsi
  const unsigned __int16 *v29; // r14
  int v30; // edi
  __int64 v31; // r8
  int v32; // eax
  unsigned int v33; // r8d
  const unsigned __int16 *v34; // rdx
  __int64 v35; // rax
  void **v37; // [rsp+28h] [rbp-49h] BYREF
  int v38; // [rsp+30h] [rbp-41h]
  __int64 v39; // [rsp+34h] [rbp-3Dh]
  unsigned int v40; // [rsp+3Ch] [rbp-35h]
  const unsigned __int16 *v41; // [rsp+40h] [rbp-31h]
  int v42; // [rsp+48h] [rbp-29h]
  void **v43; // [rsp+50h] [rbp-21h] BYREF
  int v44; // [rsp+58h] [rbp-19h]
  __int64 v45; // [rsp+5Ch] [rbp-15h]
  unsigned int v46; // [rsp+64h] [rbp-Dh]
  unsigned int v47[2]; // [rsp+68h] [rbp-9h]
  int v48; // [rsp+70h] [rbp-1h]
  void **v49; // [rsp+78h] [rbp+7h] BYREF
  int v50; // [rsp+80h] [rbp+Fh]
  __int64 v51; // [rsp+84h] [rbp+13h]
  int v52; // [rsp+8Ch] [rbp+1Bh]
  __int64 v53; // [rsp+90h] [rbp+1Fh]
  int v54; // [rsp+98h] [rbp+27h]
  DWORD cchReturnLength; // [rsp+D8h] [rbp+67h] BYREF
  int v56; // [rsp+DCh] [rbp+6Bh]
  DWORD cchSize; // [rsp+E0h] [rbp+6Fh] BYREF

  v56 = HIDWORD(this);
  v43 = &CBaseStringT<unsigned short>::`vftable';
  v45 = 128;
  *(_QWORD *)v47 = 0;
  v46 = 0;
  v48 = 0x8000000;
  v44 = 0;
  cchReturnLength = 0;
  v39 = 128;
  v41 = nullptr;
  v40 = 0;
  v42 = 0x8000000;
  v38 = 0;
  v37 = &CPathString::`vftable';
  cchSize = 0;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 190;
      v7 = L"szUvhdVolumeGuidPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
LABEL_7:
    v8 = -2147024809;
    goto LABEL_125;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 191;
    v7 = L"pfProfileDisk";
    goto LABEL_6;
  }
  *a3 = 0;
  v9 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v37, 0x104u);
  v8 = v9;
  if ( v9 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"strUsersProfilesDirectory.EnsureBuffer(MAX_PATH)");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_125;
    }
    v11 = 192;
    goto LABEL_18;
  }
  v12 = v38;
  if ( v38 < 0 )
    goto LABEL_25;
  if ( v41 != nullptr )
  {
    if ( *(_DWORD *)&v41[v40] != -272716322 )
      v12 = -2147024873;
    v38 = v12;
  }
  cchSize = v40;
  if ( v12 < 0 )
LABEL_25:
    cchSize = 0;
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v37);
  if ( !GetProfilesDirectoryW(Buffer, &cchSize) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      v8 = v8 & 0x8000FFFF | 0x50460000;
    }
    if ( v8 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v8,
        (char *)L"GetProfilesDirectory() FAILED");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_125;
      }
      v11 = 193;
      goto LABEL_18;
    }
  }
  v15 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v37);
  v8 = v15;
  if ( v15 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v15,
      (char *)L"strUsersProfilesDirectory.SetLength()");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_125;
    }
    v11 = 194;
    goto LABEL_18;
  }
  v16 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v43, 0x104u);
  v8 = v16;
  if ( v16 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v16,
      (char *)L"strVolumePathNames.EnsureBuffer()");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_125;
    }
    v11 = 195;
    goto LABEL_18;
  }
  v17 = v44;
  if ( v44 >= 0 && *(_QWORD *)v47 != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v47 + 2LL * v46) != -272716322 )
      v17 = -2147024873;
    v44 = v17;
  }
  v18 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v43);
  if ( !GetVolumePathNamesForVolumeNameW(a2, v18, v19, &cchReturnLength) )
  {
    v20 = GetLastError();
    v8 = v20;
    if ( v20 == 234 )
    {
      v21 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v43, cchReturnLength);
      v8 = v21;
      if ( v21 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v21,
          (char *)L"strVolumePathNames.EnsureBuffer()");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_125;
        }
        v11 = 196;
        goto LABEL_18;
      }
      v22 = v44;
      if ( v44 >= 0 && *(_QWORD *)v47 != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)v47 + 2LL * v46) != -272716322 )
          v22 = -2147024873;
        v44 = v22;
      }
      v23 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v43);
      if ( !GetVolumePathNamesForVolumeNameW(a2, v23, v24, &cchReturnLength) )
      {
        v25 = GetLastError();
        v8 = v25;
        if ( v25 != 0 && (v25 & 0xFFFF0000) == 0 )
        {
          if ( v25 > 0 )
            v8 = (unsigned __int16)v25 | 0x80070000;
          v8 = v8 & 0x8000FFFF | 0x504F0000;
        }
        if ( v8 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v8,
            (char *)L"GetVolumePathNamesForVolumeNameW(), #2");
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_125;
          }
          v11 = 197;
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( v20 != 0 && (v20 & 0xFFFF0000) == 0 )
      {
        if ( v20 > 0 )
          v8 = (unsigned __int16)v20 | 0x80070000;
        v8 = v8 & 0x8000FFFF | 0x50500000;
      }
      if ( v8 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v8,
          (char *)L"GetVolumePathNamesForVolumeNameW(), #1");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_125;
        }
        v11 = 198;
LABEL_18:
        WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v8);
        goto LABEL_125;
      }
    }
  }
  v26 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v43, cchReturnLength);
  v8 = v26;
  if ( v26 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v26,
      (char *)L"strVolumePathNames.SetLength()");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_125;
    }
    v11 = 199;
    goto LABEL_18;
  }
  v27 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v43);
  v28 = v27;
  if ( v27 == nullptr )
  {
    v8 = -796852063;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -796852063,
      (char *)L"strVolumePathNames buffer is NULL!");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_125;
    }
    v11 = 200;
    goto LABEL_18;
  }
  if ( *v27 == 0 )
    goto LABEL_125;
  v29 = v41;
  v30 = v38;
  while ( 1 )
  {
    v51 = 128;
    v53 = 0;
    v52 = 0;
    v54 = 0x8000000;
    v49 = &CPathString::`vftable';
    v50 = 0;
    v31 = -1;
    do
      ++v31;
    while ( v28[v31] != 0 );
    v32 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v49, v28, v31);
    v8 = v32;
    if ( v32 < 0 )
      break;
    if ( v30 < 0 )
      goto LABEL_106;
    if ( v29 != nullptr )
    {
      if ( *(_DWORD *)&v29[v40] != -272716322 )
        v30 = -2147024873;
      v38 = v30;
    }
    v33 = HIDWORD(v39);
    if ( v30 < 0 )
    {
LABEL_106:
      v33 = 0;
LABEL_113:
      v34 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_114;
    }
    if ( v29 != nullptr )
    {
      if ( *(_DWORD *)&v29[v40] != -272716322 )
        v30 = -2147024873;
      v38 = v30;
    }
    if ( v30 < 0 )
      goto LABEL_113;
    v34 = v29;
    if ( HIDWORD(v39) == 0 )
      goto LABEL_113;
LABEL_114:
    if ( (unsigned int)CBaseStringT<unsigned short>::StartsWith((CBaseStringT<unsigned short> *)&v49, v34, v33, 1) != 0 )
    {
      *a3 = 1;
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v49);
      goto LABEL_125;
    }
    v35 = -1;
    do
      ++v35;
    while ( v28[v35] != 0 );
    v28 += v35 + 1;
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v49);
    if ( *v28 == 0 )
      goto LABEL_125;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v32, (char *)L"strMountPath.Set()");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      201,
      &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
      (unsigned int)v8);
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v49);
LABEL_125:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v43);
  return (unsigned int)v8;
}

// ==================== 0x180032350: RdVhd::Uvhd::CUvhdDiskManager::IsMountedProfileDisk(ulong,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::IsMountedProfileDisk(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        unsigned int a2,
        int *a3)
{
  int FirstVolumeForDiskNumber; // esi
  WCHAR *v7; // rdi
  int v8; // ebx
  const unsigned __int16 *v9; // rdx
  WCHAR *v10; // r9
  void **v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+3Ch] [rbp-24h]
  int v15; // [rsp+44h] [rbp-1Ch]
  WCHAR *v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+50h] [rbp-10h]

  v14 = 128;
  v16 = nullptr;
  v15 = 0;
  v17 = 0x8000000;
  v13 = 0;
  v12 = &CPathString::`vftable';
  if ( a3 != nullptr )
  {
    FirstVolumeForDiskNumber = RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumber(this, a2, (CPathString *)&v12);
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", FirstVolumeForDiskNumber, L"FindFirstVolumeForDiskNumber([%d])", a2);
    if ( FirstVolumeForDiskNumber >= 0 )
    {
      v7 = v16;
      v8 = v13;
      if ( v13 < 0 )
        goto LABEL_19;
      if ( v16 != nullptr )
      {
        if ( *(_DWORD *)&v16[v15] != -272716322 )
          v8 = -2147024873;
        v13 = v8;
      }
      if ( v8 < 0 || (v9 = v16, HIDWORD(v14) == 0) )
LABEL_19:
        v9 = &CBaseStringT<unsigned short>::m_EmptyString;
      FirstVolumeForDiskNumber = RdVhd::Uvhd::CUvhdDiskManager::IsMountedProfileDisk(this, v9, a3);
      if ( v8 < 0 )
        goto LABEL_27;
      if ( v7 != nullptr )
      {
        if ( *(_DWORD *)&v7[v15] != -272716322 )
          v8 = -2147024873;
        v13 = v8;
      }
      if ( v8 < 0 || (v10 = v7, HIDWORD(v14) == 0) )
LABEL_27:
        v10 = &CBaseStringT<unsigned short>::m_EmptyString;
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", FirstVolumeForDiskNumber, L"IsMountedProfileDisk([%s])", v10);
      if ( FirstVolumeForDiskNumber < 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        if ( v8 < 0 )
          goto LABEL_39;
        if ( v7 != nullptr )
        {
          if ( *(_DWORD *)&v7[v15] != -272716322 )
            v8 = -2147024873;
          v13 = v8;
        }
        if ( v8 < 0 || HIDWORD(v14) == 0 )
LABEL_39:
          v7 = &CBaseStringT<unsigned short>::m_EmptyString;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          187,
          (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
          (_DWORD)v7,
          FirstVolumeForDiskNumber);
      }
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        186,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        a2,
        FirstVolumeForDiskNumber);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        185,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        L"pfProfileDisk");
    }
    FirstVolumeForDiskNumber = -2147024809;
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v12);
  return (unsigned int)FirstVolumeForDiskNumber;
}

// ==================== 0x180032580: RdVhd::Uvhd::CUvhdDiskManager::IsProfileVhdVolume(ushort const *,ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::IsProfileVhdVolume(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // ecx
  const WCHAR *v12; // r10
  HANDLE FileW; // r12
  __int64 v14; // rdi
  int v15; // eax
  DWORD v16; // edi
  unsigned __int16 *Buffer; // rax
  unsigned __int16 *v18; // rax
  void **v20; // [rsp+48h] [rbp-19h] BYREF
  int v21; // [rsp+50h] [rbp-11h]
  __int64 v22; // [rsp+54h] [rbp-Dh]
  int v23; // [rsp+5Ch] [rbp-5h]
  LPCWSTR lpFileName; // [rsp+60h] [rbp-1h]
  int v25; // [rsp+68h] [rbp+7h]
  void **v26; // [rsp+70h] [rbp+Fh] BYREF
  int v27; // [rsp+78h] [rbp+17h]
  __int64 v28; // [rsp+7Ch] [rbp+1Bh]
  int v29; // [rsp+84h] [rbp+23h]
  __int64 v30; // [rsp+88h] [rbp+27h]
  int v31; // [rsp+90h] [rbp+2Fh]
  DWORD NumberOfBytesRead; // [rsp+C8h] [rbp+67h] BYREF
  int v33; // [rsp+CCh] [rbp+6Bh]

  v33 = HIDWORD(this);
  v22 = 128;
  lpFileName = nullptr;
  v23 = 0;
  v25 = 0x8000000;
  v21 = 0;
  v20 = &CPathString::`vftable';
  NumberOfBytesRead = 0;
  v26 = &CBaseStringT<unsigned short>::`vftable';
  v28 = 128;
  v30 = 0;
  v29 = 0;
  v31 = 0x8000000;
  v27 = 0;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 178;
      v8 = L"szVolumePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_43;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 179;
    v8 = L"szBindingInfoToMatch";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 180;
    v8 = L"pfProfileVhdVolume";
    goto LABEL_6;
  }
  *a4 = 0;
  v10 = CPathString::BuildPath((CPathString *)&v20, a2, L"Uvhd-Binding");
  v9 = v10;
  if ( v10 >= 0 )
  {
    v11 = v21;
    if ( v21 < 0 )
      goto LABEL_30;
    v12 = lpFileName;
    if ( lpFileName != nullptr )
    {
      if ( *(_DWORD *)&lpFileName[v23] != -272716322 )
        v11 = -2147024873;
      v21 = v11;
    }
    if ( v11 < 0 || HIDWORD(v22) == 0 )
LABEL_30:
      v12 = &CBaseStringT<unsigned short>::m_EmptyString;
    FileW = CreateFileW(v12, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
    v14 = -1;
    if ( FileW != (HANDLE)-1LL )
    {
      do
        ++v14;
      while ( a3[v14] != 0 );
      v15 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v26, v14);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v16 = 2 * v14;
        Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v26);
        if ( ReadFile(FileW, Buffer, v16, &NumberOfBytesRead, nullptr) && v16 == NumberOfBytesRead )
        {
          v18 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v26);
          if ( memcmp_0(v18, a3, v16) == 0 )
            *a4 = 1;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v15,
          (char *)L"strBindingInfo.EnsureBuffer()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 182, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v9);
        }
      }
      CloseHandle(FileW);
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"strLabelFilePath.BuildPath()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 181, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v9);
    }
  }
LABEL_43:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  return v9;
}

// ==================== 0x1800328a4: RdVhd::Uvhd::CUvhdDiskManager::RandomizeVDiskSignature(ushort const *,CPathString &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::RandomizeVDiskSignature(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  signed int v6; // ebx
  int v7; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  unsigned __int16 *Buffer; // rax
  signed int VirtualDiskPhysicalPath; // eax
  int v15; // eax
  int v16; // ecx
  const WCHAR *v17; // r10
  HANDLE FileW; // r15
  signed int LastError; // eax
  RdVhd::Util::CVhdHelper *v20; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v25; // [rsp+40h] [rbp-40h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+48h] [rbp-38h] BYREF
  void **v27; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-28h]
  int v29; // [rsp+5Ch] [rbp-24h]
  int v30; // [rsp+60h] [rbp-20h]
  int v31; // [rsp+64h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+68h] [rbp-18h]
  int v33; // [rsp+70h] [rbp-10h]
  ULONG DiskPathSizeInBytes; // [rsp+B8h] [rbp+38h] BYREF
  unsigned int RandomBuffer; // [rsp+C8h] [rbp+48h] BYREF

  VirtualDiskHandle = (HANDLE)-1LL;
  v25 = 0;
  v29 = 128;
  lpFileName = nullptr;
  v31 = 0;
  v30 = 0;
  v33 = 0x8000000;
  v28 = 0;
  v27 = &CPathString::`vftable';
  DiskPathSizeInBytes = 0;
  RandomBuffer = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        139,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        L"szVhdFilePath");
    }
    v6 = -2147024809;
    goto LABEL_92;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 140, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, a2);
  }
  v7 = RdVhd::Util::CVhdHelper::AttachVhd(
         (RdVhd::Uvhd::CUvhdDiskManager *)((char *)this + 8),
         a2,
         (enum RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime)1,
         &VirtualDiskHandle,
         &v25,
         a3);
  v6 = v7;
  if ( v7 < 0 )
  {
    if ( (v7 & 0x78000000) == 0x50000000 && (v7 & 0x7FF0000) != 0
      || (HIWORD(v7) & 0x1FFF) != 7 && ((v7 & 0x1FFF0000) != 0 || (v7 & 0x10000000) != 0) )
    {
      goto LABEL_20;
    }
    v6 = (unsigned __int16)v7;
    if ( (_WORD)v7 != 0 )
      v6 = (unsigned __int16)v7 | 0xD0730000;
    if ( v6 < 0 )
    {
LABEL_20:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v6, (char *)L"Failed to attach UVHD.");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_92;
      }
      v9 = 141;
      goto LABEL_24;
    }
  }
  v10 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v27, 0x104u);
  v6 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"Failed to ensure buffer for strVhdPhysicalPath.");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_92;
    }
    v9 = 142;
    goto LABEL_24;
  }
  v11 = v28;
  if ( v28 < 0 )
    goto LABEL_36;
  v12 = v31;
  if ( lpFileName != nullptr )
  {
    if ( *(_DWORD *)&lpFileName[v31] != -272716322 )
      v11 = -2147024873;
    v28 = v11;
  }
  if ( v11 < 0 )
LABEL_36:
    v12 = 0;
  DiskPathSizeInBytes = 2 * v12;
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v27);
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, Buffer);
  v6 = VirtualDiskPhysicalPath;
  if ( VirtualDiskPhysicalPath != 0 )
  {
    if ( (VirtualDiskPhysicalPath & 0xFFFF0000) == 0 )
    {
      if ( VirtualDiskPhysicalPath > 0 )
        v6 = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
      v6 = v6 & 0x8000FFFF | 0x50550000;
    }
    if ( v6 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v6,
        (char *)L"Failed ::GetVirtualDiskPhysicalPath().");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_92;
      }
      v9 = 143;
      goto LABEL_24;
    }
  }
  v15 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v27, DiskPathSizeInBytes >> 1);
  v6 = v15;
  if ( v15 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v15,
      (char *)L"Failed to complete strVhdPhysicalPath.");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_92;
    }
    v9 = 144;
    goto LABEL_24;
  }
  v16 = v28;
  if ( v28 < 0 )
    goto LABEL_59;
  v17 = lpFileName;
  if ( lpFileName != nullptr )
  {
    if ( *(_DWORD *)&lpFileName[v31] != -272716322 )
      v16 = -2147024873;
    v28 = v16;
  }
  if ( v16 < 0 || v30 == 0 )
LABEL_59:
    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
  FileW = CreateFileW(v17, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      v6 = v6 & 0x8000FFFF | 0x50560000;
    }
    if ( v6 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v6,
        (char *)L"Failed to open VHD disk drive.");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_92;
      }
      v9 = 145;
LABEL_24:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v6);
      goto LABEL_92;
    }
  }
  if ( SystemFunction036(&RandomBuffer, 4u) != 0 )
  {
    v23 = RdVhd::Util::CVhdHelper::SetDiskSignature(v20, FileW, RandomBuffer);
    v6 = v23;
    if ( v23 >= 0 )
      goto LABEL_90;
    if ( ((v23 & 0x78000000) != 0x50000000 || (v23 & 0x7FF0000) == 0)
      && ((HIWORD(v23) & 0x1FFF) == 7 || (v23 & 0x1FFF0000) == 0 && (v23 & 0x10000000) == 0) )
    {
      v6 = (unsigned __int16)v23;
      if ( (_WORD)v23 != 0 )
        v6 = (unsigned __int16)v23 | 0xD0750000;
      if ( v6 >= 0 )
        goto LABEL_90;
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v6,
      (char *)L"Failed to set UVHD disk signature.");
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_90;
    }
    v22 = 147;
    goto LABEL_89;
  }
  v6 = -797702565;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    -797702565,
    (char *)L"Failed to generate a random signature.");
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v22 = 146;
LABEL_89:
    WPP_SF_d(*((_QWORD *)v21 + 2), v22, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v6);
  }
LABEL_90:
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
LABEL_92:
  if ( VirtualDiskHandle != (HANDLE)-1LL )
    CloseHandle(VirtualDiskHandle);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v27);
  return (unsigned int)v6;
}

// ==================== 0x180032e20: RdVhd::Uvhd::CUvhdDiskManager::RepairUvhdForUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::RepairUvhdForUser(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // ebx
  int UvhdFilePathForUser; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  int v13; // ebx
  unsigned __int16 *v14; // rcx
  int v15; // eax
  void **v17; // [rsp+20h] [rbp-30h] BYREF
  int v18; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+2Ch] [rbp-24h]
  int v20; // [rsp+30h] [rbp-20h]
  int v21; // [rsp+34h] [rbp-1Ch]
  unsigned __int16 *v22; // [rsp+38h] [rbp-18h]
  int v23; // [rsp+40h] [rbp-10h]

  v19 = 128;
  v22 = nullptr;
  v21 = 0;
  v20 = 0;
  v23 = 0x8000000;
  v18 = 0;
  v17 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 66;
      v7 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v7);
    }
LABEL_7:
    v8 = 0x80070057;
    goto LABEL_45;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 67;
    v7 = L"szUvhdShareUrl";
    goto LABEL_6;
  }
  UvhdFilePathForUser = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdFilePathForUser(this, a2, a3, (CPathString *)&v17);
  v8 = UvhdFilePathForUser;
  if ( UvhdFilePathForUser >= 0 )
  {
    v12 = v22;
    v13 = v18;
    if ( v18 < 0 )
      goto LABEL_25;
    if ( v22 != nullptr )
    {
      if ( *(_DWORD *)&v22[v21] != -272716322 )
        v13 = -2147024873;
      v18 = v13;
    }
    if ( v13 < 0 || (v14 = v22, v20 == 0) )
LABEL_25:
      v14 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( GetFileAttributesW(v14) == -1 )
    {
      v8 = 0xD04E0002;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -800194558,
        (char *)L"Failed to locate UVHD file.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 69;
        goto LABEL_44;
      }
    }
    else
    {
      if ( v13 < 0 )
        goto LABEL_38;
      if ( v12 != nullptr )
      {
        if ( *(_DWORD *)&v12[v21] != -272716322 )
          v13 = -2147024873;
        v18 = v13;
      }
      if ( v13 < 0 || v20 == 0 )
LABEL_38:
        v12 = &CBaseStringT<unsigned short>::m_EmptyString;
      v15 = RdVhd::Uvhd::CUvhdDiskManager::BindUvhdToUser(this, v12, a2);
      v8 = v15;
      if ( v15 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v15,
          (char *)L"Failed to mark UVHD file.");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 70;
          goto LABEL_44;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdFilePathForUser,
      (char *)L"Failed to get UVHD file name.");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 68;
LABEL_44:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v8);
    }
  }
LABEL_45:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v17);
  return v8;
}

// ==================== 0x1800330a8: RdVhd::Uvhd::CUvhdDiskManager::SetLocalUvhdStoragePermissions(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::SetLocalUvhdStoragePermissions(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // r10
  int v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax

  if ( a2 != nullptr )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 112LL))(*((_QWORD *)this + 2));
    v6 = *((__int64 **)this + 2);
    v7 = *v6;
    if ( v5 == -1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, const wchar_t *, __int64))(v7 + 24))(
             v6,
             a2,
             L"S-1-5-20",
             1);
      v4 = v8;
      if ( v8 >= 0 )
        return v4;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v8,
        (char *)L"CDirectoryHelper::CreateDirectoryForUser()");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v4;
      }
      v10 = 205;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, const wchar_t *, _QWORD))(v7 + 8))(
              v6,
              a2,
              L"S-1-5-20",
              0);
      v4 = v11;
      if ( v11 >= 0 )
        return v4;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v11,
        (char *)L"CDirectoryHelper::SetFileOrFolderSecurityForUser()");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v4;
      }
      v10 = 206;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v4);
    return v4;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      204,
      &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
      L"szUvhdStoragePath");
  }
  return (unsigned int)-2147024809;
}

// ==================== 0x180033200: RdVhd::Uvhd::CUvhdDiskManager::SetUserVhdOffline(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::SetUserVhdOffline(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2)
{
  RdVhd::Uvhd::CUvhdDiskManager *v3; // rcx
  DWORD TickCount; // r15d
  int v5; // edi
  int UvhdVolumePath; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  WCHAR *v9; // rsi
  int v10; // ebx
  const unsigned __int16 *v11; // rdx
  DWORD v12; // eax
  unsigned int v13; // r8d
  void **v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  WCHAR *v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+50h] [rbp-10h]

  v19 = nullptr;
  v18 = 0;
  v17 = 0;
  v20 = 0x8000000;
  v16 = 0x8000000000LL;
  v15 = &CPathString::`vftable';
  TickCount = GetTickCount();
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        104,
        &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
        L"szUvhdMountPoint");
    }
    v5 = -2147024809;
    goto LABEL_34;
  }
  UvhdVolumePath = RdVhd::Uvhd::CUvhdDiskManager::GetUvhdVolumePath(v3, a2, (CPathString *)&v15);
  v5 = UvhdVolumePath;
  if ( UvhdVolumePath < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UvhdVolumePath,
      (char *)L"GetUvhdVolumePath()");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v8 = 105;
LABEL_33:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, (unsigned int)v5);
    goto LABEL_34;
  }
  v9 = v19;
  v10 = v16;
  if ( (int)v16 < 0 )
    goto LABEL_19;
  if ( v19 != nullptr )
  {
    if ( *(_DWORD *)&v19[v18] != -272716322 )
      v10 = -2147024873;
    LODWORD(v16) = v10;
  }
  if ( v10 < 0 || (v11 = v19, v17 == 0) )
LABEL_19:
    v11 = &CBaseStringT<unsigned short>::m_EmptyString;
  v5 = RdVhd::Util::CVhdHelper::SetVolumeOffline((RdVhd::Util::CVhdHelper *)0x80070017LL, v11);
  if ( v10 < 0 )
    goto LABEL_27;
  if ( v9 != nullptr )
  {
    if ( *(_DWORD *)&v9[v18] != -272716322 )
      v10 = -2147024873;
    LODWORD(v16) = v10;
  }
  if ( v10 < 0 || v17 == 0 )
LABEL_27:
    v9 = &CBaseStringT<unsigned short>::m_EmptyString;
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v5, L"SetVolumeOffline(\"%s\") FAILED", v9);
  if ( v5 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 106;
      goto LABEL_33;
    }
  }
LABEL_34:
  v12 = GetTickCount();
  v13 = v12 - TickCount;
  if ( v12 < TickCount )
    v13 = v12 - TickCount - 1;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdDiskManager::SetUserVhdOffline()",
    v13 / 0x3E8,
    v13 % 0x3E8,
    v15,
    v16);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v15);
  return (unsigned int)v5;
}

// ==================== 0x180033448: RdVhd::Uvhd::CUvhdDiskManager::SetUvhdVolumePermissions(ushort const *,ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::SetUvhdVolumePermissions(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  signed int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax

  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 150;
      v6 = L"szUvhdVolumeRootPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids, v6);
    }
    return (unsigned int)-2147024809;
  }
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v5 = 151;
    v6 = L"szUserSID";
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, __int64))(**((_QWORD **)this + 2) + 8LL))(
         *((_QWORD *)this + 2),
         a3,
         a2,
         1);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = v8 >> 16;
    if ( (v7 & 0x78000000) != 0x50000000 || (v9 & 0x7FF) == 0 )
    {
      v10 = v9 & 0x1FFF;
      if ( v10 == 7 || v10 == 0 && (v7 & 0x10000000) == 0 )
      {
        v7 = (unsigned __int16)v7;
        if ( (_WORD)v7 != 0 )
          v7 = (unsigned __int16)v7 | 0xD0770000;
      }
    }
  }
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"CDirectoryHelper::SetFileOrFolderSecurityForUser(%s)", a3);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      152,
      (unsigned int)&WPP_59ca9d798db93fed5e210ee14600c8f5_Traceguids,
      (_DWORD)a3,
      v7);
  }
  return (unsigned int)v7;
}

// ==================== 0x1800335a0: RdVhd::Uvhd::CUvhdDiskManager::SetVolumeOffline(ushort const *) ====================
// attributes: thunk
__int64 __fastcall RdVhd::Uvhd::CUvhdDiskManager::SetVolumeOffline(
        RdVhd::Uvhd::CUvhdDiskManager *this,
        const unsigned __int16 *a2)
{
  return RdVhd::Util::CVhdHelper::SetVolumeOffline(this, a2);
}

