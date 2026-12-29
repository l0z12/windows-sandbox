// Binary: vmsmb.dll
// Group:  VmbfsServer.c
// Functions: 16

// ==================== 0x180015ac0: VmbfsServer::~VmbfsServer(void) ====================
void __fastcall VmbfsServer::~VmbfsServer(VmbfsServer *this)
{
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  v1 = (VmbfsServer *)((char *)this + 25504);
  std::wstring::~wstring((VmbfsServer *)((char *)this + 25528));
  std::vector<std::wstring>::_Tidy(v1);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 856));
  VMBusPipeIO::~VMBusPipeIO((VmbfsServer *)((char *)this + 112));
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((VmbfsServer *)((char *)this + 88));
  Vml::VmSharableObject::~VmSharableObject(this, v3, v4, v5);
}

// ==================== 0x18002e4b4: VmbfsServer::FindFileInfo(ushort const *,uint,VMBFS_SERVER_FILE_INFO *,VmbfsServer::MOUNT_POINT const * *,ushort const * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbfsServer::FindFileInfo(
        VmbfsServer *this,
        const unsigned __int16 *a2,
        const std::basic_regex<unsigned short, class std::regex_traits<unsigned short>> *a3,
        struct VMBFS_SERVER_FILE_INFO *a4,
        const struct VmbfsServer::MOUNT_POINT **a5,
        const unsigned __int16 **a6)
{
  unsigned __int64 v9; // r12
  unsigned int v10; // edi
  __int64 *i; // rbx
  _WORD *v12; // rax
  unsigned __int64 v13; // r8
  __int64 *v14; // rcx
  bool v15; // zf
  __int64 *v16; // rdx
  int v17; // eax
  __int64 *v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rax
  const unsigned __int16 *v21; // rbp
  const unsigned __int16 *v22; // rbp
  __int64 *v23; // rdx
  int v24; // eax
  int v26; // [rsp+30h] [rbp-88h]
  __int64 *v27; // [rsp+38h] [rbp-80h]
  _OWORD v28[2]; // [rsp+40h] [rbp-78h] BYREF

  v26 = (int)a3;
  *(_OWORD *)a4 = 0;
  if ( (_DWORD)a3 != 0 )
  {
    v9 = (unsigned int)a3;
    if ( std::regex_match<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
           a2,
           &a2[(unsigned int)a3],
           a3,
           (std::regex_constants::match_flag_type)a4) )
    {
      v28[0] = 0;
      v28[1] = _xmm;
      LOWORD(v28[0]) = 0;
      v10 = 1;
      if ( *a2 != 92 )
      {
        for ( i = *((__int64 **)this + 11); ; i += 5 )
        {
          if ( i == *((__int64 **)this + 12) )
            goto LABEL_11;
          v12 = i;
          if ( (unsigned __int64)i[3] > 7 )
            v12 = (_WORD *)*i;
          if ( *v12 == 92 && i[2] == 1 )
            break;
        }
        v16 = i;
        if ( (unsigned __int64)i[3] > 7 )
          v16 = (__int64 *)*i;
        v17 = (**(__int64 (__fastcall ***)(__int64, __int64 *, const unsigned __int16 *, struct VMBFS_SERVER_FILE_INFO *))i[4])(
                i[4],
                v16,
                a2,
                a4);
        if ( v17 < 0 )
        {
          if ( v17 != -2147024894 )
LABEL_27:
            v10 = 3;
          goto LABEL_58;
        }
        if ( a6 != nullptr )
          *a6 = a2;
LABEL_19:
        if ( a5 != nullptr )
          *a5 = (const struct VmbfsServer::MOUNT_POINT *)i;
        goto LABEL_57;
      }
LABEL_11:
      i = *((__int64 **)this + 11);
      v27 = *((__int64 **)this + 12);
      if ( i == v27 )
      {
LABEL_51:
        if ( v26 == 1 && *a2 == 92 )
        {
          *(_BYTE *)a4 = 1;
          if ( a6 != nullptr )
            *a6 = nullptr;
          if ( a5 != nullptr )
            *a5 = nullptr;
LABEL_57:
          v10 = 0;
        }
LABEL_58:
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
        return v10;
      }
      while ( 1 )
      {
        v13 = i[2];
        v14 = i;
        if ( v13 == v9 )
          break;
        if ( v13 > v9 )
        {
          if ( (unsigned __int64)i[3] > 7 )
            v14 = (__int64 *)*i;
          if ( (unsigned int)_o__wcsnicmp(v14, a2, v9, 0) != 0 )
            goto LABEL_50;
          v18 = i;
          if ( (unsigned __int64)i[3] > 7 )
            v18 = (__int64 *)*i;
          if ( *((_WORD *)v18 + (unsigned int)(v26 - 1)) == 92 )
          {
LABEL_17:
            *(_BYTE *)a4 = 1;
            if ( a6 != nullptr )
              *a6 = nullptr;
            goto LABEL_19;
          }
          v19 = i;
          if ( (unsigned __int64)i[3] > 7 )
            v19 = (__int64 *)*i;
          v15 = *((_WORD *)v19 + v9) == 92;
          goto LABEL_16;
        }
        if ( (unsigned __int64)i[3] > 7 )
          v14 = (__int64 *)*i;
        if ( (unsigned int)_o__wcsnicmp(v14, a2, v13, 0) != 0 )
          goto LABEL_50;
        v20 = i[2];
        if ( v20 == 1 )
        {
          v21 = a2;
        }
        else
        {
          if ( a2[v20] != 92 )
            goto LABEL_50;
          v21 = &a2[v20];
        }
        v22 = v21 + 1;
        v23 = i;
        if ( (unsigned __int64)i[3] > 7 )
          v23 = (__int64 *)*i;
        v24 = (**(__int64 (__fastcall ***)(__int64, __int64 *, const unsigned __int16 *, struct VMBFS_SERVER_FILE_INFO *))i[4])(
                i[4],
                v23,
                v22,
                a4);
        if ( v24 >= 0 )
        {
          if ( a6 != nullptr )
            *a6 = v22;
          goto LABEL_19;
        }
        if ( v24 == -2147024894 )
          goto LABEL_58;
        if ( v24 != -2147024846 )
          goto LABEL_27;
LABEL_50:
        i += 5;
        if ( i == v27 )
          goto LABEL_51;
      }
      if ( (unsigned __int64)i[3] > 7 )
        v14 = (__int64 *)*i;
      v15 = (unsigned int)_o__wcsnicmp(v14, a2, v9, 0) == 0;
LABEL_16:
      if ( v15 )
        goto LABEL_17;
      goto LABEL_50;
    }
  }
  return 3;
}

// ==================== 0x18002eb80: VmbfsServer::OnClientConnected(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmbfsServer::OnClientConnected(VmbfsServer *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 776);
  if ( this != (VmbfsServer *)-776LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  if ( *((_DWORD *)this + 6355) != 0 )
    VmbfsServer::ProcessPendingRequest((VmbfsServer *)((char *)this - 80));
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
}

// ==================== 0x18002ec20: VmbfsServer::OnClientDisconnected(void) ====================
void __fastcall VmbfsServer::OnClientDisconnected(VmbfsServer *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 776);
  if ( this != (VmbfsServer *)-776LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  *((_DWORD *)this + 6355) = 0;
  *((_DWORD *)this + 205) = 0;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x18002ec7c: VmbfsServer::OnFileInfoRequestMessage(_VMBFS_MESSAGE_GET_FILE_INFO const &,uint) ====================
__int64 __fastcall VmbfsServer::OnFileInfoRequestMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_GET_FILE_INFO *a2,
        unsigned int a3)
{
  int FileInfo; // edx
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  __int128 v8; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0;
  v6 = 0;
  LODWORD(v6) = 4;
  v8 = 0;
  FileInfo = VmbfsServer::FindFileInfo(
               this,
               (const unsigned __int16 *)a2 + 4,
               (const std::basic_regex<unsigned short, class std::regex_traits<unsigned short>> *)(((unsigned __int64)a3
                                                                                                  - 8) >> 1),
               (struct VMBFS_SERVER_FILE_INFO *)&v8,
               nullptr,
               nullptr);
  if ( FileInfo == 0 )
  {
    if ( (_BYTE)v8 != 0 )
    {
      HIDWORD(v6) = 1;
    }
    else
    {
      v7 = *((_QWORD *)&v8 + 1);
      HIDWORD(v6) |= BYTE1(v8) != 0 ? 2 : 0;
    }
  }
  DWORD2(v6) = FileInfo;
  VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), &v6, 0x18u);
  return 0;
}

// ==================== 0x18002ed38: VmbfsServer::OnFileReadMessage(_VMBFS_MESSAGE_READ_FILE const &,uint) ====================
__int64 __fastcall VmbfsServer::OnFileReadMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_READ_FILE *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  unsigned int v7; // r14d
  int FileInfo; // ebx
  int v9; // r10d
  struct VmbfsServer::MOUNT_POINT *v10; // rdx
  struct VmbfsServer::MOUNT_POINT *v12; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  __int128 v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  v4 = (_DWORD *)((char *)this + 920);
  v7 = 12;
  memset_0((char *)this + 924, 0, 0x2FFCu);
  v13 = nullptr;
  v12 = nullptr;
  *v4 = 6;
  v15 = 0;
  FileInfo = VmbfsServer::FindFileInfo(
               this,
               (const unsigned __int16 *)a2 + 10,
               (const std::basic_regex<unsigned short, class std::regex_traits<unsigned short>> *)((unsigned __int64)(v3 - 20) >> 1),
               (struct VMBFS_SERVER_FILE_INFO *)&v15,
               &v12,
               (const unsigned __int16 **)&v13);
  if ( FileInfo == 0 )
  {
    if ( (_BYTE)v15 != 0 )
    {
      FileInfo = 1;
    }
    else if ( *(_QWORD *)((char *)a2 + 12) < *((_QWORD *)&v15 + 1) )
    {
      v9 = *((_DWORD *)a2 + 2);
      if ( v9 != 0 )
      {
        v10 = v12;
        v14 = 0;
        if ( *((_QWORD *)v12 + 3) > 7u )
          v10 = *(struct VmbfsServer::MOUNT_POINT **)v12;
        if ( (*(int (__fastcall **)(_QWORD, struct VmbfsServer::MOUNT_POINT *, unsigned __int16 *))(**((_QWORD **)v12 + 4)
                                                                                                  + 16LL))(
               *((_QWORD *)v12 + 4),
               v10,
               v13) < 0 )
          FileInfo = 3;
        else
          v7 = v14 + 12;
      }
    }
    else
    {
      FileInfo = 2;
    }
  }
  v4[2] = FileInfo;
  VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), v4, v7);
  return 0;
}

// ==================== 0x18002ee88: VmbfsServer::OnFileReadRdmaMessage(_VMBFS_MESSAGE_READ_FILE_RDMA const &,uint) ====================
__int64 __fastcall VmbfsServer::OnFileReadRdmaMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_READ_FILE_RDMA *a2,
        unsigned int a3)
{
  int FileInfo; // eax
  unsigned __int16 v6; // cx
  struct VmbfsServer::MOUNT_POINT *v7; // rdx
  struct VmbfsServer::MOUNT_POINT *v9; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int16 *v10; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v11; // [rsp+60h] [rbp+17h] BYREF
  int v12; // [rsp+70h] [rbp+27h]
  __int128 v13; // [rsp+78h] [rbp+2Fh] BYREF

  v10 = nullptr;
  v9 = nullptr;
  v11 = 0;
  LODWORD(v11) = 8;
  v13 = 0;
  FileInfo = VmbfsServer::FindFileInfo(
               this,
               (const unsigned __int16 *)a2 + 16,
               (const std::basic_regex<unsigned short, class std::regex_traits<unsigned short>> *)(((unsigned __int64)a3
                                                                                                  - 32) >> 1),
               (struct VMBFS_SERVER_FILE_INFO *)&v13,
               &v9,
               (const unsigned __int16 **)&v10);
  if ( FileInfo == 0 )
  {
    if ( (_BYTE)v13 != 0 )
    {
      FileInfo = 1;
    }
    else
    {
      if ( BYTE1(v13) != 0 )
      {
        if ( *((_QWORD *)a2 + 2) >= *((_QWORD *)&v13 + 1) )
        {
          FileInfo = 2;
          goto LABEL_18;
        }
        if ( *((_DWORD *)a2 + 3) == 0 )
          goto LABEL_18;
        v7 = v9;
        v12 = 0;
        if ( *((_QWORD *)v9 + 3) > 7u )
          v7 = *(struct VmbfsServer::MOUNT_POINT **)v9;
        if ( (*(int (__fastcall **)(_QWORD, struct VmbfsServer::MOUNT_POINT *, unsigned __int16 *))(**((_QWORD **)v9 + 4)
                                                                                                  + 24LL))(
               *((_QWORD *)v9 + 4),
               v7,
               v10) >= 0 )
        {
          HIDWORD(v11) = v12;
          FileInfo = 0;
          goto LABEL_18;
        }
      }
      else
      {
        if ( g_BreakOnChildAssert != 0 )
          v6 = 0;
        else
          v6 = 0x4000;
        if ( (unsigned int)VmlIsDebugTraceEnabled(v6) != 0 )
          VmlDebugTraceEx(g_BreakOnChildAssert == 0 ? 0x4000 : 0, (__int64)&off_1800416F0);
      }
      FileInfo = 3;
    }
  }
LABEL_18:
  DWORD2(v11) = FileInfo;
  VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), &v11, 0x10u);
  return 0;
}

// ==================== 0x18002f000: VmbfsServer::OnMessageReceived(uchar *,unsigned __int64,uint *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbfsServer::OnMessageReceived(VmbfsServer *this, unsigned __int8 *a2, size_t a3, unsigned int *a4)
{
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  unsigned __int16 v9; // cx
  unsigned int v10; // edi

  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 776);
  if ( this != (VmbfsServer *)-776LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  if ( *((_DWORD *)this + 6355) != 0 )
  {
    if ( v7 != nullptr )
      LeaveCriticalSection(v7);
    return 1;
  }
  else if ( VmbfsServer::ValidateIncomingMessage(
              (VmbfsServer *)((char *)this - 80),
              (const struct _VMBFS_MESSAGE_HEADER *)a2,
              a3) != 0 )
  {
    memcpy_0((char *)this + 13128, a2, a3);
    *((_DWORD *)this + 6355) = a3;
    *(_WORD *)((char *)this + (unsigned int)a3 + 13128) = 0;
    v10 = VmbfsServer::ProcessPendingRequest((VmbfsServer *)((char *)this - 80));
    if ( v7 != nullptr )
      LeaveCriticalSection(v7);
    return v10;
  }
  else
  {
    v9 = 0;
    if ( g_BreakOnChildAssert == 0 )
      v9 = 0x4000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(v9) != 0 )
      VmlDebugTraceEx(g_BreakOnChildAssert == 0 ? 0x4000 : 0, (__int64)&off_180041550);
    if ( v7 != nullptr )
      LeaveCriticalSection(v7);
    return 2147942413LL;
  }
}

// ==================== 0x18002f160: VmbfsServer::OnMessageSent(uchar *,unsigned __int64) ====================
__int64 __fastcall VmbfsServer::OnMessageSent(VmbfsServer *this, unsigned __int8 *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 776);
  if ( this != (VmbfsServer *)-776LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
  *((_DWORD *)this + 6355) = 0;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x18002f1b8: VmbfsServer::OnQueryDirectoryFileMessage(_VMBFS_MESSAGE_QUERY_DIRECTORY_FILE const &,uint) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall VmbfsServer::OnQueryDirectoryFileMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_QUERY_DIRECTORY_FILE *a2,
        unsigned int a3)
{
  __int64 v3; // r14
  bool v6; // r8
  unsigned __int64 v7; // r15
  unsigned int v8; // r14d
  int FileInfo; // eax
  char *v11; // rsi
  unsigned __int16 **v12; // rcx
  __int64 v13; // rdx
  char *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // r14
  const unsigned __int16 *v19; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v21; // r15
  struct VmbfsServer::MOUNT_POINT *v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  size_t v25; // r8
  int v26; // esi
  _QWORD *v27; // rdx
  unsigned __int64 v28; // rcx
  struct VmbfsServer::MOUNT_POINT *v29; // [rsp+30h] [rbp-1D8h] BYREF
  unsigned __int16 *v30; // [rsp+38h] [rbp-1D0h] BYREF
  unsigned __int16 *Src[2]; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-1B8h]
  unsigned __int64 v33; // [rsp+58h] [rbp-1B0h]
  __int128 v34; // [rsp+60h] [rbp-1A8h] BYREF
  _QWORD v35[42]; // [rsp+70h] [rbp-198h] BYREF

  v3 = a3;
  memset_0(v35, 0, sizeof(v35));
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
    "VmbfsQueryDirectoryFileRequest",
    v6);
  v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
  VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::StartActivity(
    (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
    (const _GUID *)((char *)this + 904),
    (const unsigned __int16 *)((char *)a2 + 9));
  v7 = (unsigned __int64)(v3 - 9) >> 1;
  v8 = 12;
  memset_0((char *)this + 924, 0, 0x2FFCu);
  *((_DWORD *)this + 230) = 10;
  v34 = 0;
  v30 = nullptr;
  v29 = nullptr;
  FileInfo = VmbfsServer::FindFileInfo(
               this,
               (const unsigned __int16 *)((char *)a2 + 9),
               (const std::basic_regex<unsigned short, class std::regex_traits<unsigned short>> *)(unsigned int)v7,
               (struct VMBFS_SERVER_FILE_INFO *)&v34,
               &v29,
               (const unsigned __int16 **)&v30);
  if ( FileInfo != 0 )
  {
    *((_DWORD *)this + 232) = FileInfo;
    VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), (char *)this + 920, 0xCu);
    VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
      (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
      0,
      0,
      *((_DWORD *)this + 232));
    v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
    wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    return 0;
  }
  *(_OWORD *)Src = 0;
  v32 = 0;
  v33 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    (const unsigned __int16 *const)((char *)a2 + 9),
    (unsigned int)v7);
  if ( *((_BYTE *)a2 + 8) != 0 )
  {
    v15 = v32;
    goto LABEL_21;
  }
  v11 = (char *)this + 25528;
  v12 = Src;
  if ( v33 > 7 )
    v12 = (unsigned __int16 **)Src[0];
  v13 = *((_QWORD *)this + 3193);
  v14 = (char *)this + 25528;
  if ( *((_QWORD *)this + 3194) > 7u )
    v14 = *(char **)v11;
  v15 = v32;
  if ( v13 != v32 )
  {
LABEL_21:
    if ( (unsigned __int16 **)((char *)this + 25528) != Src )
    {
      v19 = (const unsigned __int16 *)Src;
      if ( v33 > 7 )
        v19 = Src[0];
      std::wstring::assign((VmbfsServer *)((char *)this + 25528), v19, v15);
    }
    v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 3188);
    v21 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 3189);
    if ( v20 != v21 )
    {
      do
      {
        std::wstring::~wstring(v20);
        v20 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v20 + 32);
      }
      while ( v20 != v21 );
      *((_QWORD *)this + 3189) = *((_QWORD *)this + 3188);
    }
    *((_DWORD *)this + 6390) = 0;
    v22 = v29;
    if ( *((_QWORD *)v29 + 3) > 7u )
      v22 = *(struct VmbfsServer::MOUNT_POINT **)v29;
    if ( (*(int (__fastcall **)(_QWORD, struct VmbfsServer::MOUNT_POINT *, unsigned __int16 *, char *))(**((_QWORD **)v29 + 4) + 8LL))(
           *((_QWORD *)v29 + 4),
           v22,
           v30,
           (char *)this + 25504) < 0 )
    {
      *((_DWORD *)this + 232) = 3;
      VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), (char *)this + 920, 0xCu);
      VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
        (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
        0,
        0,
        *((_DWORD *)this + 232));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
      v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
      wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
      wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
      return 0;
    }
    if ( *((_QWORD *)this + 3189) == *((_QWORD *)this + 3188) )
    {
      *((_DWORD *)this + 232) = 4;
      VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), (char *)this + 920, 0xCu);
      VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
        (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
        0,
        0,
        *((_DWORD *)this + 232));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
      v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
      wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
      wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
      return 0;
    }
    goto LABEL_34;
  }
  if ( v13 != 0 )
  {
    v16 = v14 - (char *)v12;
    while ( *(_WORD *)((char *)v12 + v16) == *(_WORD *)v12 )
    {
      v12 = (unsigned __int16 **)((char *)v12 + 2);
      if ( --v13 == 0 )
        goto LABEL_13;
    }
    goto LABEL_21;
  }
LABEL_13:
  if ( *((unsigned int *)this + 6390) >= (unsigned __int64)((__int64)(*((_QWORD *)this + 3189) - *((_QWORD *)this + 3188)) >> 5) )
  {
    *((_DWORD *)this + 232) = 4;
    VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), (char *)this + 920, 0xCu);
    if ( *((_QWORD *)this + 3194) > 7u )
      v11 = *(char **)v11;
    *((_QWORD *)this + 3193) = 0;
    *(_WORD *)v11 = 0;
    v17 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 3188);
    v18 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 3189);
    if ( v17 != v18 )
    {
      do
      {
        std::wstring::~wstring(v17);
        v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v17 + 32);
      }
      while ( v17 != v18 );
      *((_QWORD *)this + 3189) = *((_QWORD *)this + 3188);
    }
    *((_DWORD *)this + 6390) = 0;
    VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
      (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
      0,
      0,
      *((_DWORD *)this + 232));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
    wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    return 0;
  }
LABEL_34:
  *((_DWORD *)this + 232) = 0;
  v23 = *((_QWORD *)this + 3188);
  v24 = *((unsigned int *)this + 6390);
  if ( v24 < (*((_QWORD *)this + 3189) - v23) >> 5 )
  {
    do
    {
      v25 = 2LL * *(_QWORD *)(32LL * (unsigned int)v24 + v23 + 16);
      v26 = v25 + 8;
      if ( v8 + v25 + 8 > 0x2FF4 )
        break;
      *(_QWORD *)((char *)this + v8 + 920) = v25;
      v27 = (_QWORD *)(*((_QWORD *)this + 3188) + 32LL * *((unsigned int *)this + 6390));
      if ( v27[3] > 7u )
        v27 = (_QWORD *)*v27;
      memcpy_0((char *)this + v8 + 928, v27, v25);
      v8 += v26;
      v28 = (unsigned int)(*((_DWORD *)this + 6390) + 1);
      *((_DWORD *)this + 6390) = v28;
      v23 = *((_QWORD *)this + 3188);
      LODWORD(v24) = v28;
    }
    while ( v28 < (*((_QWORD *)this + 3189) - v23) >> 5 );
  }
  VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), (char *)this + 920, v8);
  VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::Stop(
    (VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest *)v35,
    *((_DWORD *)this + 6390),
    (__int64)(*((_QWORD *)this + 3189) - *((_QWORD *)this + 3188)) >> 5,
    *((_DWORD *)this + 232));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  v35[0] = &VmbfsTraceProvider::VmbfsQueryDirectoryFileRequest::`vftable';
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
  return 0;
}

// ==================== 0x18002f6dc: VmbfsServer::OnVersionRequestMessage(_VMBFS_MESSAGE_VERSION_REQUEST const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbfsServer::OnVersionRequestMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_VERSION_REQUEST *a2)
{
  bool v4; // r8
  __int64 trivial_4; // rax
  __int64 v6; // r11
  _DWORD v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-D8h]
  _QWORD v10[42]; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "VmbfsVersionRequest",
    v4);
  v10[0] = &VmbfsTraceProvider::VmbfsVersionRequest::`vftable';
  VmbfsTraceProvider::VmbfsVersionRequest::StartActivity(
    (VmbfsTraceProvider::VmbfsVersionRequest *)v10,
    (const _GUID *)((char *)this + 904),
    *((_DWORD *)a2 + 2));
  v8[1] = 0;
  v8[0] = 2;
  v9 = 1;
  if ( *((_DWORD *)a2 + 2) <= *((_DWORD *)this + 224) )
  {
    trivial_4 = _std_find_trivial_4(
                  &VmbfsServer::SupportedVersions,
                  "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h");
    if ( trivial_4 != v6 )
    {
      v9 = 0;
      *((_DWORD *)this + 225) = *((_DWORD *)a2 + 2);
    }
  }
  VMBusPipeIO::PipeSendMessage((VmbfsServer *)((char *)this + 112), v8, 0xCu);
  VmbfsTraceProvider::VmbfsVersionRequest::Stop((VmbfsTraceProvider::VmbfsVersionRequest *)v10, v9);
  v10[0] = &VmbfsTraceProvider::VmbfsVersionRequest::`vftable';
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmbfsTraceProvider, 0, 33554432, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return 0;
}

// ==================== 0x18002f810: VmbfsServer::ProcessPendingRequest(void) ====================
__int64 __fastcall VmbfsServer::ProcessPendingRequest(VmbfsServer *this)
{
  const struct _VMBFS_MESSAGE_VERSION_REQUEST *v1; // rdx
  unsigned int v2; // r9d

  v1 = (VmbfsServer *)((char *)this + 13208);
  v2 = 0;
  switch ( *((_DWORD *)this + 3302) )
  {
    case 1:
      return (unsigned int)VmbfsServer::OnVersionRequestMessage(this, v1);
    case 3:
      return (unsigned int)VmbfsServer::OnFileInfoRequestMessage(this, v1, *((_DWORD *)this + 6375));
    case 5:
      return (unsigned int)VmbfsServer::OnFileReadMessage(this, v1, *((_DWORD *)this + 6375));
    case 7:
      return (unsigned int)VmbfsServer::OnFileReadRdmaMessage(this, v1, *((_DWORD *)this + 6375));
    case 9:
      return (unsigned int)VmbfsServer::OnQueryDirectoryFileMessage(this, v1, *((_DWORD *)this + 6375));
    default:
      return v2;
  }
}

// ==================== 0x18002fab4: VmbfsServer::Restore(IVirtualDeviceRepository *) ====================
__int64 __fastcall VmbfsServer::Restore(VmbfsServer *this, struct IVirtualDeviceRepository *a2)
{
  int v2; // eax
  int v4; // ecx
  __int64 result; // rax
  __int64 trivial_4; // rax
  __int64 v8; // r11
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  int v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  int v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  int v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  wchar_t v30[72]; // [rsp+80h] [rbp-80h] BYREF

  v2 = *((unsigned __int8 *)this + 919);
  v4 = *((unsigned __int8 *)this + 918);
  v29 = 0;
  v28 = 0;
  v26 = v2;
  v24 = v4;
  v22 = *((unsigned __int8 *)this + 917);
  v20 = *((unsigned __int8 *)this + 916);
  v18 = *((unsigned __int8 *)this + 915);
  v16 = *((unsigned __int8 *)this + 914);
  v14 = *((unsigned __int8 *)this + 913);
  v12 = *((unsigned __int8 *)this + 912);
  v10 = *((unsigned __int16 *)this + 455);
  swprintf_s<66>(
    v30,
    L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/CurrentVersion",
    *((unsigned int *)this + 226),
    *((unsigned __int16 *)this + 454),
    v10,
    v12,
    v14,
    v16,
    v18,
    v20,
    v22,
    v24,
    v26);
  result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 200LL))(
             a2,
             v30,
             &v29);
  if ( (int)result >= 0 )
  {
    if ( v29 <= *((unsigned int *)this + 224)
      && (v29 == 0
       || v29 <= 0xFFFFFFFF
       && (trivial_4 = _std_find_trivial_4(
                         &VmbfsServer::SupportedVersions,
                         "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h")) != v8) )
    {
      LODWORD(v27) = *((unsigned __int8 *)this + 919);
      LODWORD(v25) = *((unsigned __int8 *)this + 918);
      LODWORD(v23) = *((unsigned __int8 *)this + 917);
      LODWORD(v21) = *((unsigned __int8 *)this + 916);
      LODWORD(v19) = *((unsigned __int8 *)this + 915);
      LODWORD(v17) = *((unsigned __int8 *)this + 914);
      LODWORD(v15) = *((unsigned __int8 *)this + 913);
      LODWORD(v13) = *((unsigned __int8 *)this + 912);
      LODWORD(v11) = *((unsigned __int16 *)this + 455);
      swprintf_s<66>(
        v30,
        L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/PendingRequest",
        *((unsigned int *)this + 226),
        *((unsigned __int16 *)this + 454),
        v11,
        v13,
        v15,
        v17,
        v19,
        v21,
        v23,
        v25,
        v27);
      result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, unsigned int *))(*(_QWORD *)a2 + 288LL))(
                 a2,
                 v30,
                 &v28);
      if ( (int)result < 0 )
        return result;
      if ( v28 <= 0x3000 )
      {
        result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, char *))(*(_QWORD *)a2 + 168LL))(
                   a2,
                   v30,
                   (char *)this + 13208);
        if ( (int)result < 0 )
          return result;
        v9 = v28;
        *((_DWORD *)this + 225) = v29;
        if ( v9 == 0 || VmbfsServer::ValidateIncomingMessage(this, (VmbfsServer *)((char *)this + 13208), v9) != 0 )
        {
          *((_DWORD *)this + 6375) = v9;
          return 0;
        }
        *((_DWORD *)this + 225) = 0;
      }
    }
    return 2147943792LL;
  }
  return result;
}

// ==================== 0x18002fd28: VmbfsServer::Save(IVirtualDeviceRepository *) ====================
__int64 __fastcall VmbfsServer::Save(VmbfsServer *this, struct IVirtualDeviceRepository *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-108h]
  __int64 v6; // [rsp+20h] [rbp-108h]
  int v7; // [rsp+28h] [rbp-100h]
  __int64 v8; // [rsp+28h] [rbp-100h]
  int v9; // [rsp+30h] [rbp-F8h]
  __int64 v10; // [rsp+30h] [rbp-F8h]
  int v11; // [rsp+38h] [rbp-F0h]
  __int64 v12; // [rsp+38h] [rbp-F0h]
  int v13; // [rsp+40h] [rbp-E8h]
  __int64 v14; // [rsp+40h] [rbp-E8h]
  int v15; // [rsp+48h] [rbp-E0h]
  __int64 v16; // [rsp+48h] [rbp-E0h]
  int v17; // [rsp+50h] [rbp-D8h]
  __int64 v18; // [rsp+50h] [rbp-D8h]
  int v19; // [rsp+58h] [rbp-D0h]
  __int64 v20; // [rsp+58h] [rbp-D0h]
  int v21; // [rsp+60h] [rbp-C8h]
  __int64 v22; // [rsp+60h] [rbp-C8h]
  wchar_t v23[72]; // [rsp+70h] [rbp-B8h] BYREF

  v21 = *((unsigned __int8 *)this + 919);
  v19 = *((unsigned __int8 *)this + 918);
  v17 = *((unsigned __int8 *)this + 917);
  v15 = *((unsigned __int8 *)this + 916);
  v13 = *((unsigned __int8 *)this + 915);
  v11 = *((unsigned __int8 *)this + 914);
  v9 = *((unsigned __int8 *)this + 913);
  v7 = *((unsigned __int8 *)this + 912);
  v5 = *((unsigned __int16 *)this + 455);
  swprintf_s<66>(
    v23,
    L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/CurrentVersion",
    *((unsigned int *)this + 226),
    *((unsigned __int16 *)this + 454),
    v5,
    v7,
    v9,
    v11,
    v13,
    v15,
    v17,
    v19,
    v21);
  result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, _QWORD))(*(_QWORD *)a2 + 264LL))(
             a2,
             v23,
             *((unsigned int *)this + 225));
  if ( (int)result >= 0 )
  {
    LODWORD(v22) = *((unsigned __int8 *)this + 919);
    LODWORD(v20) = *((unsigned __int8 *)this + 918);
    LODWORD(v18) = *((unsigned __int8 *)this + 917);
    LODWORD(v16) = *((unsigned __int8 *)this + 916);
    LODWORD(v14) = *((unsigned __int8 *)this + 915);
    LODWORD(v12) = *((unsigned __int8 *)this + 914);
    LODWORD(v10) = *((unsigned __int8 *)this + 913);
    LODWORD(v8) = *((unsigned __int8 *)this + 912);
    LODWORD(v6) = *((unsigned __int16 *)this + 455);
    swprintf_s<66>(
      v23,
      L"VmbfsServer/_%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x_/PendingRequest",
      *((unsigned int *)this + 226),
      *((unsigned __int16 *)this + 454),
      v6,
      v8,
      v10,
      v12,
      v14,
      v16,
      v18,
      v20,
      v22);
    return (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, char *, _QWORD))(*(_QWORD *)a2 + 232LL))(
             a2,
             v23,
             (char *)this + 13208,
             *((unsigned int *)this + 6375));
  }
  return result;
}

// ==================== 0x180031428: VmbfsServer::Teardown(void) ====================
void __fastcall VmbfsServer::Teardown(VmbfsServer *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rsi

  VMBusPipeIO::Teardown((VmbfsServer *)((char *)this + 112));
  v2 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 11);
  v3 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 12);
  if ( v2 != v3 )
  {
    do
    {
      std::wstring::~wstring(v2);
      v2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v2 + 40);
    }
    while ( v2 != v3 );
    *((_QWORD *)this + 12) = *((_QWORD *)this + 11);
  }
  *((_DWORD *)this + 225) = 0;
  *((_DWORD *)this + 6375) = 0;
}

// ==================== 0x180031490: VmbfsServer::ValidateIncomingMessage(_VMBFS_MESSAGE_HEADER const &,uint) ====================
bool __fastcall VmbfsServer::ValidateIncomingMessage(
        VmbfsServer *this,
        const struct _VMBFS_MESSAGE_HEADER *a2,
        unsigned int a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  bool v7; // cf

  if ( a3 - 8 > 0x2FF8 )
    return false;
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 == 0 )
    return *((_DWORD *)this + 225) == 0 && a3 == 12;
  v4 = v3 - 2;
  if ( v4 == 0 )
  {
    v7 = *((_DWORD *)this + 225) < 0x10000u;
    return !v7;
  }
  v5 = v4 - 2;
  if ( v5 == 0 )
  {
    if ( *((_DWORD *)this + 225) >= 0x10000u )
    {
      v7 = a3 < 0x14;
      return !v7;
    }
    return false;
  }
  v6 = v5 - 2;
  if ( v6 == 0 )
  {
    if ( *((_DWORD *)this + 225) >= 0x10000u )
    {
      v7 = a3 < 0x20;
      return !v7;
    }
    return false;
  }
  if ( v6 != 2 || *((_DWORD *)this + 225) < 0x10001u )
    return false;
  v7 = a3 < 9;
  return !v7;
}

