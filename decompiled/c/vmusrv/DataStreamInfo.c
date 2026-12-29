// Binary: vmusrv.dll
// Group:  DataStreamInfo.c
// Functions: 2

// ==================== 0x180047470: DataStreamInfo::Initialize(void *) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall DataStreamInfo::Initialize(
        DataStreamInfo *this,
        HANDLE FileHandle,
        const struct std::_Value_init_tag *a3)
{
  int v5; // r15d
  _DWORD *v6; // rbx
  char *v7; // rdi
  __int64 v8; // r14
  unsigned __int64 v9; // rdx
  NTSTATUS v10; // eax
  unsigned int v11; // esi
  int v13; // [rsp+30h] [rbp-B8h]
  _BYTE v14[32]; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-90h]
  __int128 v16; // [rsp+70h] [rbp-78h] BYREF
  __int64 v17; // [rsp+80h] [rbp-68h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v19[32]; // [rsp+98h] [rbp-50h] BYREF

  v5 = 0;
  v13 = 0;
  IoStatusBlock = 0;
  v6 = nullptr;
  v16 = 0u;
  v7 = nullptr;
  v8 = 0;
  v17 = 0;
  do
  {
    v9 = v7 - (char *)v6 + 4096;
    if ( v9 < v7 - (char *)v6 )
    {
      v7 += 4096;
LABEL_7:
      *((_QWORD *)&v16 + 1) = v7;
      goto LABEL_8;
    }
    if ( v9 <= v8 - (__int64)v6 )
    {
      memset_0(v7, 0, 0x1000u);
      v7 += 4096;
      goto LABEL_7;
    }
    std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v16,
      v9,
      a3);
    v8 = v17;
    v7 = *((char **)&v16 + 1);
    v6 = (_DWORD *)v16;
LABEL_8:
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v6, (_DWORD)v7 - (_DWORD)v6, FileStreamInformation);
    v11 = v10;
  }
  while ( v10 == -1073741789 || v10 == -2147483643 );
  if ( v10 >= 0 )
  {
    if ( IoStatusBlock.Information != 0 )
    {
      do
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
          (const unsigned __int16 *const)v6 + 12,
          (unsigned __int64)(unsigned int)v6[1] >> 1);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
        v15 = *((_QWORD *)v6 + 1);
        v5 |= 1u;
        std::map<std::wstring,unsigned __int64>::_Emplace<std::pair<std::wstring,__int64>>(this);
        std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v14);
        if ( *v6 != 0 )
          v6 = (_DWORD *)((char *)v6 + (unsigned int)*v6);
        else
          v6 = nullptr;
        std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v19);
      }
      while ( v6 != nullptr );
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v16);
      return 0;
    }
    else
    {
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v16);
      return 3221225658LL;
    }
  }
  else
  {
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v16);
    return v11;
  }
}

// ==================== 0x18004b460: DataStreamInfo::~DataStreamInfo(void) ====================
// attributes: thunk
void __fastcall DataStreamInfo::~DataStreamInfo(DataStreamInfo *this)
{
  std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>(this);
}

