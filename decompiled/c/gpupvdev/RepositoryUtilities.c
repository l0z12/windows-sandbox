// Binary: gpupvdev.dll
// Group:  RepositoryUtilities.c
// Functions: 2

// ==================== 0x18000f078: RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(IVirtualDeviceRepository *,ushort const *,uchar *,unsigned __int64,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=3
char __fastcall RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(
        RepositoryUtilities *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        _QWORD *a5)
{
  int v7; // eax
  int v8; // edx
  void *v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned int v12; // r12d
  wchar_t *v13; // r14
  unsigned __int16 **v14; // rdx
  int v15; // eax
  int v16; // edx
  unsigned __int64 v17; // rdx
  const unsigned __int16 *v18; // rdx
  __int128 *v19; // rdx
  __int64 (__fastcall *v20)(RepositoryUtilities *, __int128 *, const unsigned __int16 *); // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r8d
  unsigned __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned int v28; // eax
  int v29; // [rsp+20h] [rbp-91h]
  int v30; // [rsp+20h] [rbp-91h]
  int v31; // [rsp+28h] [rbp-89h]
  int v32; // [rsp+38h] [rbp-79h]
  int v33; // [rsp+40h] [rbp-71h] BYREF
  RepositoryUtilities *v34; // [rsp+48h] [rbp-69h]
  unsigned __int16 *v35; // [rsp+50h] [rbp-61h]
  __int128 v36; // [rsp+58h] [rbp-59h] BYREF
  __int64 v37; // [rsp+68h] [rbp-49h]
  unsigned __int64 v38; // [rsp+70h] [rbp-41h]
  int v39; // [rsp+78h] [rbp-39h]
  unsigned int v40; // [rsp+7Ch] [rbp-35h]
  unsigned __int16 *Src[2]; // [rsp+80h] [rbp-31h] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-21h]
  unsigned __int64 v43; // [rsp+98h] [rbp-19h]
  int v44; // [rsp+A0h] [rbp-11h]
  unsigned int v45; // [rsp+A4h] [rbp-Dh] BYREF
  void *v46; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v35 = (unsigned __int16 *)a2;
  v34 = this;
  v7 = (*(__int64 (__fastcall **)(RepositoryUtilities *))(*(_QWORD *)this + 168LL))(this);
  if ( v7 >= 0 )
  {
    *a5 = a4;
    return 1;
  }
  if ( v7 != -2147024894 && v7 != -2147188715 )
  {
    v27 = wil::verify_hresult<long>((wil *)(unsigned int)v7, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\vm\\common\\repository\\core\\VmRepositoryUtilities.h",
      (const char *)v27,
      v29);
  }
  v10 = operator new[](0x100000u);
  v46 = v10;
  v11 = (unsigned __int64)a4;
  v12 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 7;
  LOWORD(v36) = 0;
LABEL_7:
  v13 = (wchar_t *)&`RepositoryUtilities::Details::TryGetBlockInfo<IVirtualDeviceRepository>'::`2'::blocksToTry;
  do
  {
    *(_OWORD *)Src = 0;
    v42 = 0;
    v43 = 7;
    LOWORD(Src[0]) = 0;
    v44 = *(_DWORD *)v13;
    Vml::FormatString(
      (Vml *)Src,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"c_%s/%c%u",
      v35);
    v14 = Src;
    if ( v43 > 7 )
      v14 = (unsigned __int16 **)Src[0];
    v15 = (*(__int64 (__fastcall **)(RepositoryUtilities *, unsigned __int16 **, unsigned int *))(*(_QWORD *)v34 + 288LL))(
            v34,
            v14,
            &v45);
    if ( v15 >= 0 )
    {
      v18 = (const unsigned __int16 *)Src;
      if ( v43 > 7 )
        v18 = Src[0];
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36,
        v18,
        v42);
      v39 = v44;
      v40 = v45;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
      if ( v40 > v11 || v40 > 0x100000 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1FE,
          (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
          (const char *)0x6F,
          v12);
      v33 = 0;
      v19 = &v36;
      v20 = *(__int64 (__fastcall **)(RepositoryUtilities *, __int128 *, const unsigned __int16 *))(*(_QWORD *)v34
                                                                                                  + 168LL);
      if ( v39 == 85 )
      {
        if ( v38 > 7 )
          v19 = (__int128 *)v36;
        v21 = v20(v34, v19, a3);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x205,
            (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
            (const char *)(unsigned int)v21,
            v12);
        v22 = v40;
      }
      else
      {
        if ( v38 > 7 )
          v19 = (__int128 *)v36;
        v23 = v20(v34, v19, (const unsigned __int16 *)v10);
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x20A,
            (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
            (const char *)(unsigned int)v23,
            v12);
        v24 = VmCompressUnpack((_DWORD)v10, v40, (_DWORD)a3, v11, (__int64)&v33, v31, 1, v32);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_NtStatus(retaddr, (void *)0x21C, v25, (const char *)(unsigned int)v24, v30);
        v22 = (unsigned int)v33;
      }
      a3 = (const unsigned __int16 *)((char *)a3 + v22);
      v11 -= v22;
      ++v12;
      goto LABEL_7;
    }
    if ( v15 != -2147024894 && v15 != -2147188715 )
    {
      v28 = wil::verify_hresult<long>((wil *)(unsigned int)v15, v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24,
        (unsigned int)"onecore\\vm\\common\\repository\\core\\VmRepositoryUtilities.h",
        (const char *)v28,
        v12);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    v13 += 2;
  }
  while ( v13 != L"A derivative of VmModuleBase has not been constructed!\n"
                  "   This usually occurs because a portion of the VML has been\n"
                  "   used in a component that is not built from one of the VML\n"
                  "   module classes.\n" );
  if ( v12 != 0 )
  {
    *a5 = &a4[-v11];
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36);
    operator delete(v10, v26);
    return 1;
  }
  *a5 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36);
  operator delete(v10, v17);
  return 0;
}

// ==================== 0x180010d6c: RepositoryUtilities::WriteCompressedData<IVirtualDeviceRepository>(IVirtualDeviceRepository *,RepositoryUtilities::WriteOptions,ushort const *,uchar const *,unsigned __int64) ====================
// Hidden C++ exception states: #wind=3
void __fastcall RepositoryUtilities::WriteCompressedData<IVirtualDeviceRepository>(
        RepositoryUtilities *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int8 *a5)
{
  NTSTATUS CompressionWorkSpaceSize; // eax
  unsigned int v7; // r8d
  void *v8; // r15
  int v9; // r9d
  unsigned __int16 *v10; // r14
  int v11; // r12d
  const unsigned __int8 *v12; // rbx
  ULONG v13; // edi
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // r9
  const unsigned __int16 *v17; // r13
  __int128 *v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-61h]
  ULONG CompressFragmentWorkSpaceSize; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-39h]
  RepositoryUtilities *v25; // [rsp+50h] [rbp-31h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+58h] [rbp-29h] BYREF
  __int128 v27; // [rsp+60h] [rbp-21h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  unsigned __int64 v29; // [rsp+78h] [rbp-9h]
  void *v30; // [rsp+80h] [rbp-1h]
  unsigned __int16 *v31; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v24 = a3;
  v25 = this;
  CompressBufferWorkSpaceSize = 0;
  CompressFragmentWorkSpaceSize = 0;
  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                               3u,
                               &CompressBufferWorkSpaceSize,
                               &CompressFragmentWorkSpaceSize);
  if ( CompressionWorkSpaceSize < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x173,
      v7,
      (const char *)(unsigned int)CompressionWorkSpaceSize,
      v22);
  v8 = operator new[](CompressBufferWorkSpaceSize);
  v30 = v8;
  v10 = (unsigned __int16 *)operator new[](0x100000u);
  v31 = v10;
  v11 = 0;
  v12 = a5;
  v27 = 0;
  v28 = 0;
  v29 = 7;
  for ( LOWORD(v27) = 0; v12 != nullptr; v12 -= v13 )
  {
    CompressFragmentWorkSpaceSize = 0;
    if ( (unsigned __int64)v12 >= 0x100000 )
    {
      v13 = 0x100000;
    }
    else
    {
      v13 = (unsigned int)v12;
      if ( (unsigned int)v12 < 0x10000 )
        goto LABEL_8;
    }
    v14 = VmCompressPack((int)a4, v13, (int)v10, v9, (__int64)&CompressFragmentWorkSpaceSize, v8);
    if ( v14 != -1073741789 )
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_NtStatus(retaddr, (void *)0x1A9, v15, (const char *)(unsigned int)v14, v22);
      v16 = 67;
      v17 = v10;
      goto LABEL_11;
    }
LABEL_8:
    v16 = 85;
    v17 = a4;
    CompressFragmentWorkSpaceSize = v13;
LABEL_11:
    LODWORD(v22) = v11;
    Vml::FormatString(
      (Vml *)&v27,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"c_%s/%c%u",
      v24,
      v16,
      v22);
    v18 = &v27;
    if ( v29 > 7 )
      v18 = (__int128 *)v27;
    v19 = (*(__int64 (__fastcall **)(RepositoryUtilities *, __int128 *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v25 + 232LL))(
            v25,
            v18,
            v17,
            CompressFragmentWorkSpaceSize);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B1,
        (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
        (const char *)(unsigned int)v19,
        v22);
    a4 = (const unsigned __int16 *)((char *)a4 + v13);
    ++v11;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v27);
  operator delete(v10, v20);
  operator delete(v8, v21);
}

