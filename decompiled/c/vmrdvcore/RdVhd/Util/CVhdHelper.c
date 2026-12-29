// Binary: vmrdvcore.dll
// Group:  RdVhd/Util/CVhdHelper.c
// Functions: 14

// ==================== 0x180037490: RdVhd::Util::CVhdHelper::AttachVhd(ushort const *,RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime,void * *,ulong *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::AttachVhd(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        enum RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime a3,
        void **a4,
        unsigned int *a5,
        CPathString *a6)
{
  __int64 FileW; // r13
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  const wchar_t *v11; // r9
  signed int v12; // ebx
  int v13; // eax
  __int64 v14; // rsi
  ATTACH_VIRTUAL_DISK_FLAG v15; // r8d
  DWORD v16; // eax
  ATTACH_VIRTUAL_DISK_FLAG v17; // r8d
  bool v18; // sf
  RdVhd::Uvhd::CDirectoryHelper *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  unsigned __int16 *Buffer; // rax
  signed int VirtualDiskPhysicalPath; // eax
  int v25; // eax
  int v26; // ecx
  const WCHAR *v27; // r10
  signed int LastError; // eax
  signed int v29; // eax
  ULONG DiskPathSizeInBytes; // [rsp+40h] [rbp-59h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+48h] [rbp-51h] BYREF
  DWORD BytesReturned; // [rsp+50h] [rbp-49h] BYREF
  void **v34; // [rsp+58h] [rbp-41h] BYREF
  int v35; // [rsp+60h] [rbp-39h]
  __int64 v36; // [rsp+64h] [rbp-35h]
  ULONG v37; // [rsp+6Ch] [rbp-2Dh]
  LPCWSTR lpFileName; // [rsp+70h] [rbp-29h]
  int v39; // [rsp+78h] [rbp-21h]
  struct _ATTACH_VIRTUAL_DISK_PARAMETERS Parameters[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v41; // [rsp+90h] [rbp-9h]
  __int64 OutBuffer; // [rsp+98h] [rbp-1h] BYREF
  int v43; // [rsp+A0h] [rbp+7h]

  VirtualDiskHandle = (HANDLE)-1LL;
  FileW = -1;
  v36 = 128;
  lpFileName = nullptr;
  v37 = 0;
  v39 = 0x8000000;
  v35 = 0;
  v34 = &CPathString::`vftable';
  DiskPathSizeInBytes = 0;
  OutBuffer = 0;
  v43 = 0;
  BytesReturned = 0;
  *(_OWORD *)&Parameters[0].Version = 0;
  v41 = 0;
  Parameters[0].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
  if ( a2 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 61;
      v11 = L"szVhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v9 + 2), v10, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v11);
    }
LABEL_7:
    v12 = -2147024809;
    goto LABEL_99;
  }
  if ( a4 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v10 = 62;
    v11 = L"phVhd";
    goto LABEL_6;
  }
  if ( a5 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v10 = 63;
    v11 = L"pVhdDeviceNumber";
    goto LABEL_6;
  }
  if ( a3 == 0 )
  {
    v12 = -2147024809;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 64, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, 2147942487LL);
    }
    goto LABEL_99;
  }
  *a4 = (void *)-1LL;
  *a5 = 0;
  v13 = RdVhd::Util::CVhdHelper::OpenVhd(
          nullptr,
          a2,
          (enum RdVhd::Util::CVhdHelper::VhdAccessMask::Mask)1,
          &VirtualDiskHandle,
          a6);
  v12 = v13;
  if ( v13 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDHLP", 1, v13, (char *)L"Failed OpenVhd().");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        (unsigned int)v12);
    }
    v14 = (__int64)VirtualDiskHandle;
    goto LABEL_95;
  }
  v15 = ATTACH_VIRTUAL_DISK_FLAG_NO_SECURITY_DESCRIPTOR|ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
  if ( a3 != 2 )
    v15 = ATTACH_VIRTUAL_DISK_FLAG_NO_SECURITY_DESCRIPTOR|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
  v14 = (__int64)VirtualDiskHandle;
  v16 = AttachVirtualDisk(VirtualDiskHandle, nullptr, v15, 0, Parameters, nullptr);
  v12 = v16;
  if ( v16 == 0 )
    goto LABEL_44;
  if ( v16 == 87 )
  {
    v17 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
    if ( a3 != 2 )
      v17 = ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
    v12 = AttachVirtualDisk((HANDLE)v14, nullptr, v17, 0, Parameters, nullptr);
  }
  v18 = v12 < 0;
  if ( v12 > 0 )
  {
    v12 = (unsigned __int16)v12 | 0x80070000;
    v18 = v12 < 0;
  }
  if ( v18 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v12,
      (char *)L"Failed ::AttachVirtualDisk().");
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_95;
    }
    v20 = 66;
  }
  else
  {
LABEL_44:
    v21 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v34, 0x104u);
    v12 = v21;
    if ( v21 >= 0 )
    {
      v22 = v35;
      if ( v35 < 0 )
        goto LABEL_56;
      if ( lpFileName != nullptr )
      {
        if ( *(_DWORD *)&lpFileName[v37] != -272716322 )
          v22 = -2147024873;
        v35 = v22;
      }
      if ( v22 < 0 )
LABEL_56:
        DiskPathSizeInBytes = 0;
      else
        DiskPathSizeInBytes = v37;
      Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v34);
      VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath((HANDLE)v14, &DiskPathSizeInBytes, Buffer);
      v12 = VirtualDiskPhysicalPath;
      if ( VirtualDiskPhysicalPath == 0 )
        goto LABEL_65;
      if ( VirtualDiskPhysicalPath > 0 )
        v12 = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
      if ( v12 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v12,
          (char *)L"Failed ::GetVirtualDiskPhysicalPath().");
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_95;
        }
        v20 = 68;
      }
      else
      {
LABEL_65:
        v25 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v34, DiskPathSizeInBytes);
        v12 = v25;
        if ( v25 >= 0 )
        {
          v26 = v35;
          if ( v35 < 0 )
            goto LABEL_77;
          v27 = lpFileName;
          if ( lpFileName != nullptr )
          {
            if ( *(_DWORD *)&lpFileName[v37] != -272716322 )
              v26 = -2147024873;
            v35 = v26;
          }
          if ( v26 < 0 || HIDWORD(v36) == 0 )
LABEL_77:
            v27 = &CBaseStringT<unsigned short>::m_EmptyString;
          FileW = (__int64)CreateFileW(v27, 0, 3u, nullptr, 3u, 0, nullptr);
          if ( FileW != -1 )
            goto LABEL_89;
          LastError = GetLastError();
          v12 = LastError;
          if ( LastError > 0 )
            v12 = (unsigned __int16)LastError | 0x80070000;
          if ( v12 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDHLP",
              1,
              v12,
              (char *)L"Failed to open VHD disk drive.");
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_95;
            }
            v20 = 70;
          }
          else
          {
LABEL_89:
            if ( DeviceIoControl((HANDLE)FileW, 0x2D1080u, nullptr, 0, &OutBuffer, 0xCu, &BytesReturned, nullptr) )
              goto LABEL_94;
            v29 = GetLastError();
            v12 = v29;
            if ( v29 > 0 )
              v12 = (unsigned __int16)v29 | 0x80070000;
            if ( v12 >= 0 )
            {
LABEL_94:
              *a4 = (void *)v14;
              v14 = -1;
              *a5 = HIDWORD(OutBuffer);
              goto LABEL_95;
            }
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"VHDHLP",
              1,
              v12,
              (char *)L"Failed to send IOCTL_STORAGE_GET_DEVICE_NUMBER down to VHD disk drive.");
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_95;
            }
            v20 = 71;
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            v25,
            (char *)L"Failed to complete strVhdPhysicalPath.");
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_95;
          }
          v20 = 69;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v21,
        (char *)L"Failed to ensure buffer for strVhdPhysicalPath.");
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_95;
      }
      v20 = 67;
    }
  }
  WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v12);
LABEL_95:
  if ( v14 != -1 )
    CloseHandle((HANDLE)v14);
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
LABEL_99:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v34);
  return (unsigned int)v12;
}

// ==================== 0x180037af0: RdVhd::Util::CVhdHelper::DetachVhd(ushort const *) ====================
__int64 __fastcall RdVhd::Util::CVhdHelper::DetachVhd(RdVhd::Util::CVhdHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  signed int v6; // eax
  HANDLE VirtualDiskHandle; // [rsp+40h] [rbp+8h] BYREF

  VirtualDiskHandle = (HANDLE)-1LL;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        74,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        L"szVhdFilePath");
    }
    return (unsigned int)-2147024809;
  }
  v3 = RdVhd::Util::CVhdHelper::OpenVhd(
         this,
         a2,
         (enum RdVhd::Util::CVhdHelper::VhdAccessMask::Mask)2,
         &VirtualDiskHandle,
         nullptr);
  v2 = v3;
  if ( v3 >= 0 )
  {
    v6 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
    if ( v6 != 0 )
    {
      v2 = v6 > 0 ? (unsigned __int16)v6 | 0x80070000 : v6;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v2,
        (char *)L"Failed ::DetachVirtualDisk().");
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 76;
        goto LABEL_20;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDHLP", 1, v3, (char *)L"Failed OpenVhd().");
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 75;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v2);
    }
  }
  if ( VirtualDiskHandle != (HANDLE)-1LL )
    CloseHandle(VirtualDiskHandle);
  return v2;
}

// ==================== 0x180037c5c: RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumber(ulong,CPathString *) ====================
__int64 __fastcall RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumber(
        RdVhd::Util::CVhdHelper *this,
        unsigned int a2,
        CPathString *a3)
{
  int i; // ebp
  int FirstVolumeForDiskNumberInternal; // eax
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx

  for ( i = 0; i < 20; ++i )
  {
    FirstVolumeForDiskNumberInternal = RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumberInternal(this, a2, a3);
    v7 = FirstVolumeForDiskNumberInternal;
    if ( FirstVolumeForDiskNumberInternal < 0 )
    {
      _TraceErrRdvVmEx(
        (char *)L"VHDHLP",
        FirstVolumeForDiskNumberInternal,
        L"FindFirstVolumeForDiskNumberInternal() FAILED for drive [%d]",
        a2);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 80, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, a2, v7);
      }
    }
    else
    {
      if ( *((int *)a3 + 2) >= 0 )
      {
        v8 = *((_QWORD *)a3 + 3);
        if ( v8 == 0 || *(_DWORD *)(v8 + 2LL * *((unsigned int *)a3 + 5)) == -272716322 )
        {
          if ( *((_DWORD *)a3 + 4) != 0 )
            break;
        }
        else
        {
          *((_DWORD *)a3 + 2) = -2147024873;
        }
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 79, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, a2);
      }
      _TraceNrmRdvVmEx((char *)L"VHDHLP", v7, L"First volume's GUID path is empty for drive [%d]", a2);
    }
    Sleep(0x12Cu);
  }
  if ( *((int *)a3 + 2) >= 0 )
  {
    v9 = *((_QWORD *)a3 + 3);
    if ( v9 == 0 || *(_DWORD *)(v9 + 2LL * *((unsigned int *)a3 + 5)) == -272716322 )
    {
      if ( *((_DWORD *)a3 + 4) != 0 )
        return v7;
    }
    else
    {
      *((_DWORD *)a3 + 2) = -2147024873;
    }
  }
  _TraceErrRdvVmEx((char *)L"VHDHLP", v7, L"First volume's GUID path is empty for drive [%d]. Giving up.", a2);
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 81, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, a2, v7);
  }
  return v7;
}

// ==================== 0x180037e10: RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumberInternal(ulong,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumberInternal(
        RdVhd::Util::CVhdHelper *this,
        unsigned int a2,
        CPathString *a3)
{
  signed int v5; // ebx
  int v6; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  int v9; // ecx
  unsigned __int16 *Buffer; // rax
  DWORD v11; // r9d
  HANDLE FirstVolumeW; // r13
  signed int LastError; // eax
  int v14; // eax
  RdVhd::Util::CVhdHelper *v15; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rsi
  DWORD v19; // r14d
  int v20; // edi
  const unsigned __int16 *v21; // rdx
  int v22; // r12d
  int v23; // eax
  unsigned __int16 *v24; // rax
  RdVhd::Util::CVhdHelper *v25; // rcx
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  signed int v28; // eax
  void **v30; // [rsp+20h] [rbp-30h] BYREF
  int v31; // [rsp+28h] [rbp-28h]
  __int64 v32; // [rsp+2Ch] [rbp-24h]
  DWORD cchBufferLength; // [rsp+34h] [rbp-1Ch]
  unsigned int v34[2]; // [rsp+38h] [rbp-18h]
  int v35; // [rsp+40h] [rbp-10h]
  int v36; // [rsp+90h] [rbp+40h] BYREF
  int v37; // [rsp+94h] [rbp+44h]
  unsigned int v38; // [rsp+98h] [rbp+48h]

  v38 = a2;
  v37 = HIDWORD(this);
  v36 = 0;
  v32 = 128;
  *(_QWORD *)v34 = 0;
  cchBufferLength = 0;
  v35 = 0x8000000;
  v31 = 0;
  v30 = &CPathString::`vftable';
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        84,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        L"pstrVolumePath");
    }
    v5 = -2147024809;
    goto LABEL_83;
  }
  *((_DWORD *)a3 + 4) = 0;
  *((_DWORD *)a3 + 2) = 0;
  v6 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v30, 0x104u);
  v5 = v6;
  if ( v6 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v6,
      (char *)L"Failed to ensure buffer for strVolumePath.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_83;
    }
    v8 = 85;
    goto LABEL_12;
  }
  v9 = v31;
  if ( v31 >= 0 && *(_QWORD *)v34 != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v34 + 2LL * cchBufferLength) != -272716322 )
      v9 = -2147024873;
    v31 = v9;
  }
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v30);
  FirstVolumeW = FindFirstVolumeW(Buffer, v11);
  if ( FirstVolumeW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v5,
        (char *)L"Failed to find first volume.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_83;
      }
      v8 = 86;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v5);
      goto LABEL_83;
    }
  }
  v14 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v30);
  v5 = v14;
  if ( v14 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v14,
      (char *)L"Failed to complete strVolumePath.");
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = 87;
LABEL_31:
      WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v5);
      goto LABEL_81;
    }
    goto LABEL_81;
  }
  v18 = *(const unsigned __int16 **)v34;
  v19 = cchBufferLength;
  v20 = v31;
  if ( v31 < 0 )
    goto LABEL_39;
  if ( *(_QWORD *)v34 != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v34 + 2LL * cchBufferLength) != -272716322 )
      v20 = -2147024873;
    v31 = v20;
  }
  if ( v20 < 0 || (v21 = *(const unsigned __int16 **)v34, HIDWORD(v32) == 0) )
LABEL_39:
    v21 = &CBaseStringT<unsigned short>::m_EmptyString;
  RdVhd::Util::CVhdHelper::IsVolumeOnDisk(v15, v21, a2, &v36);
  v22 = v36;
  if ( v36 == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v20 < 0 )
          goto LABEL_52;
        if ( v18 != nullptr )
        {
          if ( *(_DWORD *)&v18[v19] != -272716322 )
            v20 = -2147024873;
          v31 = v20;
        }
        if ( v20 < 0 )
LABEL_52:
          v19 = 0;
        v24 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v30);
        if ( !FindNextVolumeW(FirstVolumeW, v24, v19) )
          break;
        v18 = *(const unsigned __int16 **)v34;
        v19 = cchBufferLength;
        v20 = v31;
        if ( v31 < 0 )
          goto LABEL_61;
        if ( *(_QWORD *)v34 != 0 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v34 + 2LL * cchBufferLength) != -272716322 )
            v20 = -2147024873;
          v31 = v20;
        }
        if ( v20 < 0 || (v26 = *(const unsigned __int16 **)v34, HIDWORD(v32) == 0) )
LABEL_61:
          v26 = &CBaseStringT<unsigned short>::m_EmptyString;
        RdVhd::Util::CVhdHelper::IsVolumeOnDisk(v25, v26, v38, &v36);
        v22 = v36;
        if ( v36 != 0 )
        {
          v27 = CBaseStringT<unsigned short>::Set<unsigned short>(a3, (const CBaseStringT<unsigned short> *)&v30);
          v5 = v27;
          if ( v27 >= 0 )
            goto LABEL_79;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            v27,
            (char *)L"Failed to set pstrVolumePath.");
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v17 = 89;
            goto LABEL_31;
          }
          goto LABEL_81;
        }
      }
      v28 = GetLastError();
      if ( v28 == 18 )
        break;
      if ( v28 > 0 )
        v5 = (unsigned __int16)v28 | 0x80070000;
      else
        v5 = v28;
      if ( v5 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v5,
          (char *)L"Failed to find next volume.");
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v17 = 90;
          goto LABEL_31;
        }
        goto LABEL_81;
      }
      v18 = *(const unsigned __int16 **)v34;
      v19 = cchBufferLength;
      v20 = v31;
    }
    if ( v5 < 0 )
      goto LABEL_81;
    goto LABEL_79;
  }
  v23 = CBaseStringT<unsigned short>::Set<unsigned short>(a3, (const CBaseStringT<unsigned short> *)&v30);
  v5 = v23;
  if ( v23 >= 0 )
  {
LABEL_79:
    if ( v22 == 0 )
      v5 = 1;
    goto LABEL_81;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"VHDHLP",
    1,
    v23,
    (char *)L"Failed to set pstrVolumePath.");
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v17 = 88;
    goto LABEL_31;
  }
LABEL_81:
  if ( FirstVolumeW != (HANDLE)-1LL )
    FindVolumeClose(FirstVolumeW);
LABEL_83:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
  return (unsigned int)v5;
}

// ==================== 0x1800382e8: RdVhd::Util::CVhdHelper::GetDiskNumberForVolume(ushort const *,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::GetDiskNumberForVolume(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  const WCHAR *v14; // r10
  HANDLE FileW; // rsi
  signed int LastError; // eax
  _DWORD *v17; // rdi
  void **v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+54h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  __int64 BytesReturned; // [rsp+90h] [rbp+20h] BYREF

  HIDWORD(BytesReturned) = HIDWORD(this);
  v21 = 128;
  lpFileName = nullptr;
  v22 = 0;
  v24 = 0x8000000;
  v20 = 0;
  v19 = &CPathString::`vftable';
  LODWORD(BytesReturned) = 0;
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 108;
      v6 = L"szVolumeGuidPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v6);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_53;
  }
  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v5 = 109;
    v6 = L"pulDiskNumber";
    goto LABEL_6;
  }
  *a3 = 0;
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] != 0 );
  v9 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v19, a2, v8);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v12 = CPathString::TrimBackslash((CPathString *)&v19);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v13 = v20;
      if ( v20 < 0 )
        goto LABEL_33;
      v14 = lpFileName;
      if ( lpFileName != nullptr )
      {
        if ( *(_DWORD *)&lpFileName[v22] != -272716322 )
          v13 = -2147024873;
        v20 = v13;
      }
      if ( v13 < 0 || HIDWORD(v21) == 0 )
LABEL_33:
        v14 = &CBaseStringT<unsigned short>::m_EmptyString;
      FileW = CreateFileW(v14, 0, 1u, nullptr, 3u, 0, nullptr);
      if ( FileW != (HANDLE)-1LL )
        goto LABEL_42;
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      if ( (v7 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v7,
          (char *)L"Failed to open a disk.");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 112;
          goto LABEL_20;
        }
      }
      else
      {
LABEL_42:
        v17 = operator new(0x2800u);
        if ( v17 != nullptr )
        {
          if ( DeviceIoControl(FileW, 0x560000u, nullptr, 0, v17, 0x2800u, (LPDWORD)&BytesReturned, nullptr) )
            *a3 = v17[2];
        }
        else
        {
          v7 = 0x8007000E;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            -2147024882,
            (char *)L"Failed to allocate return buffer for IOCTL_VOLUME_GET_VOLUME_DISK_EXTENTS.");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              113,
              &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
              2147942414LL);
          }
        }
        if ( FileW != (HANDLE)-1LL )
          CloseHandle(FileW);
        if ( v17 != nullptr )
          operator delete(v17);
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v12,
        (char *)L"Failed to trim trailing backslash on strVolumeDiskPath.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 111;
        goto LABEL_20;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v9,
      (char *)L"Failed to set strVolumeDiskPath.");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 110;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v7);
    }
  }
LABEL_53:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return v7;
}

// ==================== 0x180038668: RdVhd::Util::CVhdHelper::GetLocalPathForLoopbackUNC(ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::GetLocalPathForLoopbackUNC(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  WCHAR *v3; // r15
  int v4; // edi
  WCHAR *v5; // r13
  int v6; // esi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  signed int v10; // ebx
  __int64 v11; // r12
  __int64 v12; // r8
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  WCHAR *v17; // rbx
  const wchar_t *v18; // rbx
  wchar_t *v19; // rax
  wchar_t *v20; // r13
  const wchar_t *v21; // r14
  wchar_t *v22; // rax
  wchar_t *v23; // rdi
  __int64 v24; // r8
  signed int v25; // eax
  const unsigned __int16 *v26; // rdx
  signed int Info; // eax
  void **v29; // [rsp+28h] [rbp-79h] BYREF
  int v30; // [rsp+30h] [rbp-71h]
  __int64 v31; // [rsp+34h] [rbp-6Dh]
  int v32; // [rsp+3Ch] [rbp-65h]
  WCHAR *v33; // [rsp+40h] [rbp-61h]
  int v34; // [rsp+48h] [rbp-59h]
  void **v35; // [rsp+50h] [rbp-51h] BYREF
  int v36; // [rsp+58h] [rbp-49h]
  __int64 v37; // [rsp+5Ch] [rbp-45h]
  int v38; // [rsp+64h] [rbp-3Dh]
  LPWSTR servername; // [rsp+68h] [rbp-39h]
  int v40; // [rsp+70h] [rbp-31h]
  void **v41; // [rsp+78h] [rbp-29h] BYREF
  int v42; // [rsp+80h] [rbp-21h]
  __int64 v43; // [rsp+84h] [rbp-1Dh]
  int v44; // [rsp+8Ch] [rbp-15h]
  WCHAR *v45; // [rsp+90h] [rbp-11h]
  int v46; // [rsp+98h] [rbp-9h]
  void **v47; // [rsp+A0h] [rbp-1h] BYREF
  int v48; // [rsp+A8h] [rbp+7h]
  __int64 v49; // [rsp+ACh] [rbp+Bh]
  int v50; // [rsp+B4h] [rbp+13h]
  __int64 v51; // [rsp+B8h] [rbp+17h]
  int v52; // [rsp+C0h] [rbp+1Fh]
  LPWSTR netname; // [rsp+108h] [rbp+67h]
  LPBYTE bufptr; // [rsp+110h] [rbp+6Fh] BYREF
  CPathString *v55; // [rsp+118h] [rbp+77h]

  v55 = a3;
  v43 = 128;
  v45 = nullptr;
  v44 = 0;
  v46 = 0x8000000;
  v42 = 0;
  v41 = &CPathString::`vftable';
  v37 = 128;
  v3 = nullptr;
  servername = nullptr;
  v38 = 0;
  v40 = 0x8000000;
  v4 = 0;
  v36 = 0;
  v35 = &CPathString::`vftable';
  v31 = 128;
  v5 = nullptr;
  netname = nullptr;
  v33 = nullptr;
  v32 = 0;
  v34 = 0x8000000;
  v6 = 0;
  v30 = 0;
  v29 = &CPathString::`vftable';
  v49 = 128;
  v51 = 0;
  v50 = 0;
  v52 = 0x8000000;
  v48 = 0;
  v47 = &CPathString::`vftable';
  bufptr = nullptr;
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 138;
      v9 = L"szUNCPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v9);
    }
LABEL_7:
    v10 = -2147024809;
    goto LABEL_95;
  }
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 139;
    v9 = L"pstrLocalPath";
    goto LABEL_6;
  }
  v11 = -1;
  v12 = -1;
  do
    ++v12;
  while ( a2[v12] != 0 );
  v10 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v41, a2, v12);
  _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v10, L"Failed strUncPath.Set()");
  if ( v10 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 140;
LABEL_94:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v10);
      goto LABEL_95;
    }
    goto LABEL_95;
  }
  v15 = v42;
  if ( v42 < 0 )
    goto LABEL_59;
  if ( v45 != nullptr )
  {
    if ( *(_DWORD *)&v45[v44] != -272716322 )
      v15 = -2147024873;
    v42 = v15;
  }
  if ( v15 < 0
    || HIDWORD(v43) < 5
    || (unsigned int)CBaseStringT<unsigned short>::StartsWith((CBaseStringT<unsigned short> *)&v41, L"\\\\", 2u, 0) == 0 )
  {
    goto LABEL_59;
  }
  v16 = v42;
  if ( v42 < 0 )
    goto LABEL_35;
  v17 = v45;
  if ( v45 != nullptr )
  {
    if ( *(_DWORD *)&v45[v44] != -272716322 )
      v16 = -2147024873;
    v42 = v16;
  }
  if ( v16 < 0 || HIDWORD(v43) == 0 )
LABEL_35:
    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
  v18 = v17 + 2;
  if ( iswalpha(*v18) == 0 )
  {
    if ( *v18 != 63 || wcsncmp(v18, L"?\\UNC\\", 6u) != 0 )
      goto LABEL_59;
    v18 += 6;
  }
  if ( v18 != nullptr )
  {
    v19 = wcschr(v18, 0x5Cu);
    v20 = v19;
    if ( v19 != nullptr )
    {
      v21 = v19 + 1;
      if ( iswalpha(v19[1]) != 0 )
      {
        HIDWORD(v37) = 0;
        v36 = 0;
        v10 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v35, v18, v20 - v18);
        if ( v10 < 0 )
          goto LABEL_57;
        v22 = wcschr(v21, 0x5Cu);
        v23 = v22;
        HIDWORD(v31) = 0;
        v30 = 0;
        if ( v22 != nullptr )
        {
          LODWORD(v24) = v22 - v20 - 1;
        }
        else
        {
          if ( v21 == nullptr )
          {
            v10 = 0;
            v5 = nullptr;
            goto LABEL_51;
          }
          v24 = -1;
          do
            ++v24;
          while ( v21[v24] != 0 );
        }
        v25 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v29, v21, v24);
        v5 = v33;
        v6 = v30;
        netname = v33;
        v10 = v25;
LABEL_51:
        if ( v10 >= 0 )
        {
          v26 = v23 + 1;
          HIDWORD(v49) = 0;
          v48 = 0;
          if ( v23 == (wchar_t *)-2LL )
          {
            v10 = 0;
          }
          else
          {
            do
              ++v11;
            while ( v26[v11] != 0 );
            v10 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v47, v26, v11);
          }
          goto LABEL_56;
        }
LABEL_57:
        v5 = netname;
LABEL_56:
        v4 = v36;
        v3 = servername;
        goto LABEL_60;
      }
    }
    v5 = nullptr;
  }
LABEL_59:
  v10 = -2147023681;
LABEL_60:
  _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v10, L"Failed strUncPath.ParseUNC()");
  if ( v10 >= 0 )
  {
    if ( v6 < 0 )
      goto LABEL_72;
    if ( v5 != nullptr )
    {
      if ( *(_DWORD *)&v5[v32] != -272716322 )
        v6 = -2147024873;
      v30 = v6;
    }
    if ( v6 < 0 || HIDWORD(v31) == 0 )
LABEL_72:
      v5 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( v4 < 0 )
      goto LABEL_80;
    if ( v3 != nullptr )
    {
      if ( *(_DWORD *)&v3[v38] != -272716322 )
        v4 = -2147024873;
      v36 = v4;
    }
    if ( v4 < 0 || HIDWORD(v37) == 0 )
LABEL_80:
      v3 = &CBaseStringT<unsigned short>::m_EmptyString;
    Info = NetShareGetInfo(v3, v5, 2u, &bufptr);
    v10 = Info;
    if ( Info == 0 )
      goto LABEL_89;
    if ( Info > 0 )
      v10 = (unsigned __int16)Info | 0x80070000;
    _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v10, L"Failed NetShareGetInfo()");
    if ( v10 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 142;
        goto LABEL_94;
      }
    }
    else
    {
LABEL_89:
      v10 = CPathString::BuildPath(v55, *((const unsigned __int16 **)bufptr + 5), (const CPathString *)&v47);
      _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v10, L"Failed pstrLocalPath->BuildPath()");
      if ( v10 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 143;
          goto LABEL_94;
        }
      }
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 141;
      goto LABEL_94;
    }
  }
LABEL_95:
  if ( bufptr != nullptr )
    NetApiBufferFree(bufptr);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v47);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v29);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v35);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v41);
  return (unsigned int)v10;
}

// ==================== 0x180038be8: RdVhd::Util::CVhdHelper::IsLoopbackUNC(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::IsLoopbackUNC(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  signed int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  WCHAR *v11; // rsi
  int v12; // r14d
  int v13; // ebx
  const WCHAR *v14; // rcx
  HANDLE FileW; // r12
  signed int LastError; // eax
  WCHAR *v17; // r9
  signed int v18; // eax
  WCHAR *v19; // r9
  void **v21; // [rsp+40h] [rbp-89h] BYREF
  int v22; // [rsp+48h] [rbp-81h]
  __int64 v23; // [rsp+4Ch] [rbp-7Dh]
  int v24; // [rsp+54h] [rbp-75h]
  WCHAR *v25; // [rsp+58h] [rbp-71h]
  int v26; // [rsp+60h] [rbp-69h]
  _BYTE FileInformation[2]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v28; // [rsp+72h] [rbp-57h]
  char v29; // [rsp+80h] [rbp-49h]

  v23 = 128;
  v25 = nullptr;
  v24 = 0;
  v26 = 0x8000000;
  v22 = 0;
  v21 = &CPathString::`vftable';
  memset_0(FileInformation, 0, 0x74u);
  v28 = 116;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 131;
      v7 = L"szPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v7);
    }
LABEL_7:
    v8 = -2147024809;
    goto LABEL_81;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 132;
    v7 = L"pfLoopbackUNC";
    goto LABEL_6;
  }
  *a3 = 0;
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  v10 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v21, a2, v9);
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( (unsigned int)CPathString::IsUNC((CPathString *)&v21) != 0 )
    {
      v11 = v25;
      v12 = HIDWORD(v23);
      v13 = v22;
      if ( v22 < 0 )
        goto LABEL_28;
      if ( v25 != nullptr )
      {
        if ( *(_DWORD *)&v25[v24] != -272716322 )
          v13 = -2147024873;
        v22 = v13;
      }
      if ( v13 < 0 || (v14 = v25, HIDWORD(v23) == 0) )
LABEL_28:
        v14 = &CBaseStringT<unsigned short>::m_EmptyString;
      FileW = CreateFileW(v14, 0, 1u, nullptr, 3u, 0, nullptr);
      if ( FileW != (HANDLE)-1LL )
        goto LABEL_84;
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v13 < 0 )
        goto LABEL_39;
      if ( v11 != nullptr )
      {
        if ( *(_DWORD *)&v11[v24] != -272716322 )
          v13 = -2147024873;
        v22 = v13;
      }
      if ( v13 < 0 || (v17 = v11, v12 == 0) )
LABEL_39:
        v17 = &CBaseStringT<unsigned short>::m_EmptyString;
      _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v8, L"Failed ::CreateFileW(%s)", v17);
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          if ( v13 < 0 )
            goto LABEL_51;
          if ( v11 != nullptr )
          {
            if ( *(_DWORD *)&v11[v24] != -272716322 )
              v13 = -2147024873;
            v22 = v13;
          }
          if ( v13 < 0 || v12 == 0 )
LABEL_51:
            v11 = &CBaseStringT<unsigned short>::m_EmptyString;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            134,
            (unsigned int)&WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
            (_DWORD)v11,
            v8);
        }
      }
      else
      {
LABEL_84:
        if ( GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
          goto LABEL_77;
        v18 = GetLastError();
        v8 = v18;
        if ( v18 > 0 )
          v8 = (unsigned __int16)v18 | 0x80070000;
        if ( v13 < 0 )
          goto LABEL_63;
        if ( v11 != nullptr )
        {
          if ( *(_DWORD *)&v11[v24] != -272716322 )
            v13 = -2147024873;
          v22 = v13;
        }
        if ( v13 < 0 || (v19 = v11, v12 == 0) )
LABEL_63:
          v19 = &CBaseStringT<unsigned short>::m_EmptyString;
        _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v8, L"Failed ::GetFileInformationByHandleEx(%s)", v19);
        if ( v8 >= 0 )
        {
LABEL_77:
          if ( (v29 & 1) != 0 )
            *a3 = 1;
        }
        else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          if ( v13 < 0 )
            goto LABEL_75;
          if ( v11 != nullptr )
          {
            if ( *(_DWORD *)&v11[v24] != -272716322 )
              v13 = -2147024873;
            v22 = v13;
          }
          if ( v13 < 0 || v12 == 0 )
LABEL_75:
            v11 = &CBaseStringT<unsigned short>::m_EmptyString;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            135,
            (unsigned int)&WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
            (_DWORD)v11,
            v8);
        }
        if ( FileW != (HANDLE)-1LL )
          CloseHandle(FileW);
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDHLP", 1, v10, (char *)L"Failed strPath.Set()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        133,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        (unsigned int)v8);
    }
  }
LABEL_81:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v21);
  return (unsigned int)v8;
}

// ==================== 0x180039018: RdVhd::Util::CVhdHelper::IsVolumeOnDisk(ushort const *,ulong,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::IsVolumeOnDisk(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        int a3,
        int *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v11; // eax
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  const WCHAR *v16; // r10
  HANDLE FileW; // rsi
  signed int LastError; // eax
  unsigned int *v19; // rdi
  unsigned int v20; // ecx
  _DWORD *v21; // rax
  void **v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h]
  __int64 v25; // [rsp+4Ch] [rbp-24h]
  int v26; // [rsp+54h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+58h] [rbp-18h]
  int v28; // [rsp+60h] [rbp-10h]
  __int64 BytesReturned; // [rsp+A0h] [rbp+30h] BYREF

  HIDWORD(BytesReturned) = HIDWORD(this);
  v25 = 128;
  lpFileName = nullptr;
  v26 = 0;
  v28 = 0x8000000;
  v24 = 0;
  v23 = &CPathString::`vftable';
  LODWORD(BytesReturned) = 0;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 100;
      v8 = L"szVolumePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_58;
  }
  if ( a4 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 101;
    v8 = L"fVolumeIsOnDisk";
    goto LABEL_6;
  }
  *a4 = 0;
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] != 0 );
  v11 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v23, a2, v10);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v14 = CPathString::TrimBackslash((CPathString *)&v23);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = v24;
      if ( v24 < 0 )
        goto LABEL_33;
      v16 = lpFileName;
      if ( lpFileName != nullptr )
      {
        if ( *(_DWORD *)&lpFileName[v26] != -272716322 )
          v15 = -2147024873;
        v24 = v15;
      }
      if ( v15 < 0 || HIDWORD(v25) == 0 )
LABEL_33:
        v16 = &CBaseStringT<unsigned short>::m_EmptyString;
      FileW = CreateFileW(v16, 0, 1u, nullptr, 3u, 0, nullptr);
      if ( FileW != (HANDLE)-1LL )
        goto LABEL_42;
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      if ( (v9 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v9,
          (char *)L"Failed to open a disk.");
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 104;
          goto LABEL_20;
        }
      }
      else
      {
LABEL_42:
        v19 = (unsigned int *)operator new(0x2800u);
        if ( v19 != nullptr )
        {
          if ( DeviceIoControl(FileW, 0x560000u, nullptr, 0, v19, 0x2800u, (LPDWORD)&BytesReturned, nullptr) )
          {
            v20 = 0;
            if ( *v19 != 0 )
            {
              v21 = v19 + 2;
              while ( *v21 != a3 )
              {
                ++v20;
                v21 += 6;
                if ( v20 >= *v19 )
                  goto LABEL_54;
              }
              *a4 = 1;
            }
          }
        }
        else
        {
          v9 = 0x8007000E;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            -2147024882,
            (char *)L"Failed to allocate return buffer for IOCTL_VOLUME_GET_VOLUME_DISK_EXTENTS.");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              105,
              &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
              2147942414LL);
          }
        }
LABEL_54:
        if ( FileW != (HANDLE)-1LL )
          CloseHandle(FileW);
        if ( v19 != nullptr )
          operator delete(v19);
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v14,
        (char *)L"Failed to trim trailing backslash on strVolumeDiskPath.");
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 103;
        goto LABEL_20;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v11,
      (char *)L"Failed to set strVolumeDiskPath.");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 102;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v9);
    }
  }
LABEL_58:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v23);
  return v9;
}

// ==================== 0x1800393bc: RdVhd::Util::CVhdHelper::MountVhdVolume(ushort const *,RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime,CPathString *,void * *,CPathString *) ====================
__int64 __fastcall RdVhd::Util::CVhdHelper::MountVhdVolume(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        RdVhd::Util::CVhdHelper::AttachLifetime::Lifetime a3,
        CPathString *a4,
        void **a5,
        __int64 hObject)
{
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  unsigned int v10; // ebx
  void **v11; // rdi
  int v12; // eax
  RdVhd::Util::CVhdHelper *v13; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  RdVhd::Util::CVhdHelper *v17; // rcx
  int FirstVolumeForDiskNumber; // eax
  unsigned int v20; // [rsp+48h] [rbp+10h] BYREF

  v20 = 0;
  hObject = -1;
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 11;
      v9 = L"szVhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v9);
    }
LABEL_7:
    v10 = 0x80070057;
    goto LABEL_40;
  }
  if ( a4 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 12;
    v9 = L"pstrVhdVolumePath";
    goto LABEL_6;
  }
  v11 = a5;
  if ( a5 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = (unsigned int)((_DWORD)a5 + 13);
    v9 = L"phUvhd";
    goto LABEL_6;
  }
  *a5 = (void *)-1LL;
  v12 = RdVhd::Util::CVhdHelper::AttachVhd(this, a2, a3, (void **)&hObject, &v20, nullptr);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v16 = RdVhd::Util::CVhdHelper::WaitAllVhdVolumesReady(v13, (void *)hObject);
    v10 = v16;
    if ( v16 >= 0 )
    {
      FirstVolumeForDiskNumber = RdVhd::Util::CVhdHelper::FindFirstVolumeForDiskNumber(v17, v20, a4);
      v10 = FirstVolumeForDiskNumber;
      if ( FirstVolumeForDiskNumber >= 0 )
      {
        if ( FirstVolumeForDiskNumber != 0 )
        {
          v10 = 0x80004005;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            -2147467259,
            (char *)L"Failed to find a VHD volume.");
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = 17;
            goto LABEL_23;
          }
        }
        else
        {
          *v11 = (void *)hObject;
          hObject = -1;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          FirstVolumeForDiskNumber,
          (char *)L"Error looking up a volume for VHD.");
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = 16;
          goto LABEL_23;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v16,
        (char *)L"WaitAllVhdVolumesReady()");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 15;
        goto LABEL_23;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"VHDHLP", 1, v12, (char *)L"Failed to attach VHD.");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 14;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v10);
    }
  }
LABEL_40:
  if ( hObject != -1 )
    CloseHandle((HANDLE)hObject);
  return v10;
}

// ==================== 0x180039654: RdVhd::Util::CVhdHelper::OpenVhd(ushort const *,RdVhd::Util::CVhdHelper::VhdAccessMask::Mask,void * *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::OpenVhd(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        enum RdVhd::Util::CVhdHelper::VhdAccessMask::Mask a3,
        void **a4,
        CPathString *a5)
{
  int v8; // r12d
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  const wchar_t *v11; // r9
  unsigned int v12; // ebx
  CPathString *v13; // rsi
  int v14; // eax
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  VIRTUAL_DISK_ACCESS_MASK v19; // ebx
  wchar_t *v20; // rdi
  int v21; // ecx
  const WCHAR *v22; // rdx
  struct _VIRTUAL_STORAGE_TYPE *v23; // rcx
  signed int v24; // eax
  int v25; // eax
  void **v27; // [rsp+30h] [rbp-30h] BYREF
  int v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+3Ch] [rbp-24h]
  int v30; // [rsp+44h] [rbp-1Ch]
  const WCHAR *v31; // [rsp+48h] [rbp-18h]
  int v32; // [rsp+50h] [rbp-10h]
  HANDLE hObject; // [rsp+90h] [rbp+30h] BYREF

  hObject = (HANDLE)-1LL;
  v29 = 128;
  v31 = nullptr;
  v30 = 0;
  v32 = 0x8000000;
  v28 = 0;
  v27 = &CPathString::`vftable';
  v8 = 1;
  if ( a2 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 123;
      v11 = L"szVhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v9 + 2), v10, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v11);
    }
LABEL_7:
    v12 = 0x80070057;
    goto LABEL_58;
  }
  if ( a4 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v10 = 124;
    v11 = L"phVhd";
    goto LABEL_6;
  }
  v13 = a5;
  if ( a5 != nullptr )
  {
    *((_DWORD *)a5 + 4) = 0;
    *((_DWORD *)v13 + 2) = 0;
  }
  v14 = RdVhd::Util::CVhdHelper::TranslateLoopbackPath(this, a2, (CPathString *)&v27);
  v12 = v14;
  if ( v14 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v14,
      (char *)L"Failed TranslateLoopbackPath()");
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 125;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v12);
      goto LABEL_58;
    }
    goto LABEL_58;
  }
  switch ( a3 )
  {
    case 1:
      v19 = VIRTUAL_DISK_ACCESS_ALL;
      goto LABEL_31;
    case 2:
      v19 = VIRTUAL_DISK_ACCESS_DETACH;
      goto LABEL_31;
    case 3:
      v19 = VIRTUAL_DISK_ACCESS_GET_INFO;
LABEL_31:
      *a4 = (void *)-1LL;
      v20 = wcsrchr(a2, 0x2Eu);
      if ( _wcsicmp(v20, L".vhdx") != 0 && _wcsicmp(v20, L".avhdx") != 0 )
        v8 = 0;
      v21 = v28;
      if ( v28 < 0 )
        goto LABEL_41;
      v22 = v31;
      if ( v31 != nullptr )
      {
        if ( *(_DWORD *)&v31[v30] != -272716322 )
          v21 = -2147024873;
        v28 = v21;
      }
      if ( v21 < 0 || HIDWORD(v29) == 0 )
LABEL_41:
        v22 = &CBaseStringT<unsigned short>::m_EmptyString;
      v23 = (struct _VIRTUAL_STORAGE_TYPE *)&unk_1800742C8;
      if ( v8 == 0 )
        v23 = &VirtualStorageType;
      v24 = OpenVirtualDisk(v23, v22, v19, OPEN_VIRTUAL_DISK_FLAG_NONE, nullptr, &hObject);
      v12 = v24;
      if ( v24 > 0 )
        v12 = (unsigned __int16)v24 | 0x80070000;
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v13 != nullptr
          && (v25 = CBaseStringT<unsigned short>::Set<unsigned short>(v13, (const CBaseStringT<unsigned short> *)&v27),
              v12 = v25,
              v25 < 0) )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"VHDHLP",
            1,
            v25,
            (char *)L"Failed pstrAdjustedVhdFilePath->Set(strAdjustedVhdFilePath)");
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 128;
            goto LABEL_20;
          }
        }
        else
        {
          *a4 = hObject;
          hObject = (HANDLE)-1LL;
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v12,
          (char *)L"Failed ::OpenVirtualDisk()");
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 127;
          goto LABEL_20;
        }
      }
      goto LABEL_58;
    default:
      break;
  }
  v12 = 0x80070057;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"VHDHLP",
    1,
    -2147024809,
    (char *)L"eAccessMask parameter is invalid");
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 126;
    goto LABEL_20;
  }
LABEL_58:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v27);
  return v12;
}

// ==================== 0x1800399e4: RdVhd::Util::CVhdHelper::SetDiskSignature(void *,ulong) ====================
__int64 __fastcall RdVhd::Util::CVhdHelper::SetDiskSignature(RdVhd::Util::CVhdHelper *this, void *a2, int a3)
{
  signed int v3; // ebx
  _DWORD *v6; // rax
  _DWORD *lpOutBuffer; // rdi
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  signed int v11; // eax
  signed int v12; // eax
  DWORD BytesReturned; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]
  DWORD lpBytesReturned; // [rsp+68h] [rbp+10h] BYREF

  v15 = HIDWORD(this);
  v3 = 0;
  BytesReturned = 0;
  lpBytesReturned = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 116, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, L"hDisk");
    }
    return (unsigned int)-2147024809;
  }
  v6 = operator new(0x300u);
  lpOutBuffer = v6;
  if ( v6 != nullptr )
  {
    memset_0(v6, 0, 0x300u);
    if ( DeviceIoControl(a2, 0x70050u, nullptr, 0, lpOutBuffer, 0x300u, &BytesReturned, nullptr) )
      goto LABEL_20;
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( v3 >= 0 )
    {
LABEL_20:
      lpOutBuffer[2] = a3;
      if ( DeviceIoControl(a2, 0x7C054u, lpOutBuffer, BytesReturned, nullptr, 0, &BytesReturned, nullptr) )
        goto LABEL_34;
      v11 = GetLastError();
      v3 = v11;
      if ( v11 > 0 )
        v3 = (unsigned __int16)v11 | 0x80070000;
      if ( v3 >= 0 )
      {
LABEL_34:
        if ( DeviceIoControl(a2, 0x70140u, nullptr, 0, nullptr, 0, &lpBytesReturned, nullptr) )
          goto LABEL_37;
        v12 = GetLastError();
        v3 = v12;
        if ( v12 > 0 )
          v3 = (unsigned __int16)v12 | 0x80070000;
        if ( v3 >= 0 )
          goto LABEL_37;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v3,
          (char *)L"IOCTL_DISK_UPDATE_PROPERTIES");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_37;
        }
        v10 = 120;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v3,
          (char *)L"IOCTL_DISK_SET_DRIVE_LAYOUT_EX");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_37;
        }
        v10 = 119;
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v3,
        (char *)L"IOCTL_DISK_GET_DRIVE_LAYOUT_EX");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_37;
      }
      v10 = 118;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v3);
LABEL_37:
    operator delete(lpOutBuffer);
    return (unsigned int)v3;
  }
  v3 = -2147024882;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"VHDHLP",
    1,
    -2147024882,
    (char *)L"Failed to allocate DRIVE_LAYOUT_INFORMATION_EX.");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 117, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, 2147942414LL);
  }
  return (unsigned int)v3;
}

// ==================== 0x180039d00: RdVhd::Util::CVhdHelper::SetVolumeOffline(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::SetVolumeOffline(RdVhd::Util::CVhdHelper *this, const unsigned __int16 *a2)
{
  signed int v2; // ebx
  __int64 v3; // r8
  int v4; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  WCHAR *v8; // rsi
  int v9; // edi
  const WCHAR *v10; // rcx
  HANDLE FileW; // r15
  signed int LastError; // eax
  signed int v13; // eax
  signed int v14; // ebx
  signed int v15; // eax
  signed int v16; // ebx
  signed int v17; // eax
  void **v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+54h] [rbp-1Ch]
  WCHAR *v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  __int64 BytesReturned; // [rsp+90h] [rbp+20h] BYREF

  HIDWORD(BytesReturned) = HIDWORD(this);
  LODWORD(BytesReturned) = 0;
  v21 = 128;
  v23 = nullptr;
  v22 = 0;
  v24 = 0x8000000;
  v20 = 0;
  v19 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        L"szVolumePath");
    }
    v2 = -2147024809;
    goto LABEL_72;
  }
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] != 0 );
  v4 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v19, a2, v3);
  v2 = v4;
  if ( v4 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v4,
      (char *)L"strVolumePath.Set(szVolumePath)");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_72;
    }
    v6 = 44;
    goto LABEL_14;
  }
  v7 = CPathString::TrimBackslash((CPathString *)&v19);
  v2 = v7;
  if ( v7 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"VHDHLP",
      1,
      v7,
      (char *)L"strVolumePath.TrimBackslash()");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_72;
    }
    v6 = 45;
    goto LABEL_14;
  }
  v8 = v23;
  v9 = v20;
  if ( v20 < 0 )
    goto LABEL_27;
  if ( v23 != nullptr )
  {
    if ( *(_DWORD *)&v23[v22] != -272716322 )
      v9 = -2147024873;
    v20 = v9;
  }
  if ( v9 < 0 || (v10 = v23, HIDWORD(v21) == 0) )
LABEL_27:
    v10 = &CBaseStringT<unsigned short>::m_EmptyString;
  FileW = CreateFileW(v10, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_38;
    if ( v8 != nullptr )
    {
      if ( *(_DWORD *)&v8[v22] != -272716322 )
        v9 = -2147024873;
      v20 = v9;
    }
    if ( v9 < 0 || HIDWORD(v21) == 0 )
LABEL_38:
      v8 = &CBaseStringT<unsigned short>::m_EmptyString;
    _IfFailHrTraceRdvVmEx((char *)L"VHDHLP", v2, L"Failed to open volume's disk drive (\"%s\")", v8);
    if ( v2 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_72;
      }
      v6 = 46;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v2);
      goto LABEL_72;
    }
  }
  if ( !DeviceIoControl(FileW, 0x90018u, nullptr, 0, nullptr, 0, (LPDWORD)&BytesReturned, nullptr) )
  {
    v13 = GetLastError();
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v14 < 0 )
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v14,
        (char *)L"Failed to send FSCTL_LOCK_VOLUME to the volume");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        (unsigned int)v14);
    }
  }
  if ( !DeviceIoControl(FileW, 0x90020u, nullptr, 0, nullptr, 0, (LPDWORD)&BytesReturned, nullptr) )
  {
    v15 = GetLastError();
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v16 < 0 )
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v16,
        (char *)L"Failed to send FSCTL_DISMOUNT_VOLUME down to the volume's disk drive.");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        (unsigned int)v16);
    }
  }
  v2 = 0;
  if ( !DeviceIoControl(FileW, 0x56C00Cu, nullptr, 0, nullptr, 0, (LPDWORD)&BytesReturned, nullptr) )
  {
    v17 = GetLastError();
    v2 = v17;
    if ( v17 > 0 )
      v2 = (unsigned __int16)v17 | 0x80070000;
    if ( v2 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"VHDHLP",
        1,
        v2,
        (char *)L"Failed to send IOCTL_VOLUME_OFFLINE down to the volume's disk drive.");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          49,
          &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
          (unsigned int)v2);
      }
    }
  }
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
LABEL_72:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return (unsigned int)v2;
}

// ==================== 0x18003a1ac: RdVhd::Util::CVhdHelper::TranslateLoopbackPath(ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Util::CVhdHelper::TranslateLoopbackPath(
        RdVhd::Util::CVhdHelper *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  int IsLoopbackUNC; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  RdVhd::Util::CVhdHelper *v11; // rcx
  int LocalPathForLoopbackUNC; // eax
  __int64 v13; // r8
  int v14; // eax
  int v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+44h] [rbp+Ch]

  v17 = HIDWORD(this);
  v16 = 0;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 52;
      v7 = L"szOriginalVhdFilePath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, v7);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v6 = 53;
    v7 = L"pstrAdjustedVhdFilePath";
    goto LABEL_6;
  }
  *((_DWORD *)a3 + 4) = 0;
  *((_DWORD *)a3 + 2) = 0;
  IsLoopbackUNC = RdVhd::Util::CVhdHelper::IsLoopbackUNC(this, a2, &v16);
  if ( IsLoopbackUNC >= 0 )
  {
    if ( v16 != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids);
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        3,
        IsLoopbackUNC,
        (char *)L"TranslateLoopbackPath() path is loop-back");
      LocalPathForLoopbackUNC = RdVhd::Util::CVhdHelper::GetLocalPathForLoopbackUNC(v11, a2, a3);
      IsLoopbackUNC = LocalPathForLoopbackUNC;
      if ( LocalPathForLoopbackUNC < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          LocalPathForLoopbackUNC,
          (char *)L"Failed GetLocalPathForLoopbackUNC()");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 56;
          goto LABEL_39;
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids);
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        3,
        IsLoopbackUNC,
        (char *)L"TranslateLoopbackPath() path is NOT loop-back");
      v13 = -1;
      *((_DWORD *)a3 + 4) = 0;
      *((_DWORD *)a3 + 2) = 0;
      do
        ++v13;
      while ( a2[v13] != 0 );
      v14 = CBaseStringT<unsigned short>::Append(a3, a2, v13);
      IsLoopbackUNC = v14;
      if ( v14 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"VHDHLP",
          1,
          v14,
          (char *)L"Failed pstrAdjustedVhdFilePath.Set(szOriginalVhdFilePath)");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 58;
          goto LABEL_39;
        }
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 54;
LABEL_39:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)IsLoopbackUNC);
    }
  }
  return (unsigned int)IsLoopbackUNC;
}

// ==================== 0x18003a42c: RdVhd::Util::CVhdHelper::WaitAllVhdVolumesReady(void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Util::CVhdHelper::WaitAllVhdVolumesReady(RdVhd::Util::CVhdHelper *this, void *a2)
{
  DWORD TickCount; // r14d
  signed int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // edx
  unsigned __int16 *Buffer; // rax
  signed int VirtualDiskPhysicalPath; // eax
  int v11; // ecx
  const WCHAR *v12; // r10
  HANDLE FileW; // rsi
  signed int LastError; // eax
  signed int v15; // eax
  DWORD v16; // eax
  unsigned int v17; // r10d
  void **v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+54h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  ULONG DiskPathSizeInBytes; // [rsp+A0h] [rbp+30h] BYREF
  int v26; // [rsp+A4h] [rbp+34h]

  v26 = HIDWORD(this);
  DiskPathSizeInBytes = 0;
  v21 = 128;
  lpFileName = nullptr;
  v22 = 0;
  v24 = 0x8000000;
  v20 = 0;
  v19 = &CPathString::`vftable';
  TickCount = GetTickCount();
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 146, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, L"hVhd");
    }
    v4 = -2147024809;
    goto LABEL_59;
  }
  v4 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v19, 0x104u);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"Failed to ensure buffer for strVhdPhysicalPath.");
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v6 = 147;
    goto LABEL_12;
  }
  v7 = v20;
  if ( v20 < 0 )
    goto LABEL_19;
  v8 = v22;
  if ( lpFileName != nullptr )
  {
    if ( *(_DWORD *)&lpFileName[v22] != -272716322 )
      v7 = -2147024873;
    v20 = v7;
  }
  if ( v7 < 0 )
LABEL_19:
    v8 = 0;
  DiskPathSizeInBytes = 2 * v8;
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v19);
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(a2, &DiskPathSizeInBytes, Buffer);
  v4 = VirtualDiskPhysicalPath;
  if ( VirtualDiskPhysicalPath != 0 )
  {
    if ( VirtualDiskPhysicalPath > 0 )
      v4 = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"Failed ::GetVirtualDiskPhysicalPath().");
    if ( v4 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_59;
      }
      v6 = 148;
      goto LABEL_12;
    }
  }
  v4 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v19, DiskPathSizeInBytes >> 1);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"Failed to complete strVhdPhysicalPath.");
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v6 = 149;
    goto LABEL_12;
  }
  v11 = v20;
  if ( v20 < 0 )
    goto LABEL_40;
  v12 = lpFileName;
  if ( lpFileName != nullptr )
  {
    if ( *(_DWORD *)&lpFileName[v22] != -272716322 )
      v11 = -2147024873;
    v20 = v11;
  }
  if ( v11 < 0 || HIDWORD(v21) == 0 )
LABEL_40:
    v12 = &CBaseStringT<unsigned short>::m_EmptyString;
  FileW = CreateFileW(v12, 0x80000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"Failed to open VHD disk drive.");
    if ( v4 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_59;
      }
      v6 = 150;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids, (unsigned int)v4);
      goto LABEL_59;
    }
  }
  if ( !DeviceIoControl(FileW, 0x7421Cu, nullptr, 0, nullptr, 0, nullptr, nullptr) )
  {
    v15 = GetLastError();
    v4 = v15;
    if ( v15 > 0 )
      v4 = (unsigned __int16)v15 | 0x80070000;
    _IfFailHrTraceRdvVmEx(
      (char *)L"VHDHLP",
      v4,
      L"Failed to send IOCTL_DISK_ARE_VOLUMES_READY down to the volume's disk drive.");
    if ( v4 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        151,
        &WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
        (unsigned int)v4);
    }
  }
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
LABEL_59:
  v16 = GetTickCount();
  v17 = v16 - TickCount;
  if ( v16 < TickCount )
    v17 = v16 - TickCount - 1;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      152,
      (unsigned int)&WPP_cd119b7af839377e03a1eca67cd76764_Traceguids,
      (unsigned int)L"Waiting for VHD volumes to be ready",
      v17 / 0x3E8,
      v17 % 0x3E8);
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return (unsigned int)v4;
}

