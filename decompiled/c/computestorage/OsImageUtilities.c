// Binary: computestorage.dll
// Group:  OsImageUtilities.c
// Functions: 1

// ==================== 0x18001fd34: OsImageUtilities::ProcessOsLayer(ushort const *,PartitionInfo const &,Schema::Options::OsLayerOptions const &) ====================
// Hidden C++ exception states: #wind=12
void __fastcall OsImageUtilities::ProcessOsLayer(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        const struct PartitionInfo *a3,
        const Schema::Options::OsLayerOptions *a4)
{
  __m256i *v7; // rax
  const unsigned __int16 *v8; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  const unsigned __int16 *v10; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  char *FileW; // rbx
  const char *v13; // r9
  LPCVOID *v14; // rdx
  const char *v15; // r9
  OsImageUtilities::Helpers *v16; // rcx
  const unsigned __int16 *v17; // rdx
  BOOL v18; // r15d
  struct _WC_LAYER_DESCRIPTOR *v19; // rax
  wchar_t **v20; // rcx
  unsigned __int64 v21; // xmm1_8
  struct _WC_LAYER_DESCRIPTOR *v22; // rdx
  __int128 *v23; // rsi
  __int128 *i; // rbx
  __int128 v25; // xmm1
  _QWORD *v26; // rcx
  const WCHAR *v27; // rdx
  const WCHAR *v28; // rdx
  const WCHAR *v29; // rcx
  const unsigned __int16 *v30; // rdx
  const WCHAR *v31; // rcx
  const struct PartitionInfo *v32; // r8
  const WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // r9
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // edx
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  __m256i v45; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v46[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WC_LAYER_DESCRIPTOR *v47[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _WC_LAYER_DESCRIPTOR *v48; // [rsp+80h] [rbp-80h]
  __m128i v49; // [rsp+88h] [rbp-78h]
  DWORD NumberOfBytesWritten[2]; // [rsp+98h] [rbp-68h] BYREF
  PCWSTR v51[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v52; // [rsp+B8h] [rbp-48h]
  char *v53; // [rsp+C0h] [rbp-40h]
  PCWSTR pszPathIna[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v55; // [rsp+E8h] [rbp-18h]
  __m128i v56; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v57; // [rsp+100h] [rbp+0h]
  __int128 v58; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+120h] [rbp+20h]
  void **v60; // [rsp+130h] [rbp+30h] BYREF
  int v61; // [rsp+138h] [rbp+38h] BYREF
  char v62; // [rsp+13Ch] [rbp+3Ch]
  int v63; // [rsp+160h] [rbp+60h] BYREF
  const char *v64; // [rsp+168h] [rbp+68h]
  __int64 v65; // [rsp+170h] [rbp+70h]
  char v66; // [rsp+178h] [rbp+78h]
  int v67; // [rsp+180h] [rbp+80h]
  char v68[152]; // [rsp+188h] [rbp+88h] BYREF
  __m128i v69; // [rsp+220h] [rbp+120h]
  int v70; // [rsp+230h] [rbp+130h]
  __int64 v71; // [rsp+238h] [rbp+138h]
  int *v72; // [rsp+240h] [rbp+140h]
  __int64 v73; // [rsp+248h] [rbp+148h]
  __int64 v74; // [rsp+250h] [rbp+150h]
  void ***v75; // [rsp+258h] [rbp+158h]
  __int64 v76; // [rsp+260h] [rbp+160h]
  int v77; // [rsp+268h] [rbp+168h]
  int *v78; // [rsp+270h] [rbp+170h]
  char v79; // [rsp+278h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  memset_0(&v60, 0, 0x150u);
  NumberOfBytesWritten[0] = 0;
  *(_OWORD *)v45.m256i_i8 = 0;
  *(__int128 *)&v45.m256i_u64[2] = _xmm;
  v45.m256i_i16[0] = 0;
  LODWORD(v53) = 1;
  *(_QWORD *)&v58 = &v45;
  BYTE8(v58) = 0;
  pszPathIna[0] = (PCWSTR)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Options::OsLayerType,bool,bool,bool,bool,Marshal::ModifiedType<std::vector<Schema::Common::Resources::Layer>,Marshal::ModifierList<>>,_GUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  pszPathIna[1] = (PCWSTR)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v51[0] = (PCWSTR)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Options::OsLayerType,bool,bool,bool,bool,Marshal::ModifiedType<std::vector<Schema::Common::Resources::Layer>,Marshal::ModifierList<>>,_GUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v51[1] = (PCWSTR)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v56 = *(__m128i *)v51;
  v51[0] = (PCWSTR)&Schema::Options::OsLayerOptions_FieldData;
  v51[1] = (PCWSTR)&Schema::Options::ExportLayerOptions_FieldData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v58,
    (_DWORD)a3,
    (unsigned int)NumberOfBytesWritten,
    (unsigned int)v51,
    (__int64)&v56,
    (__int64)pszPathIna);
  v7 = &v45;
  if ( v45.m256i_i64[3] > 7uLL )
    v7 = (__m256i *)v45.m256i_i64[0];
  *(_QWORD *)NumberOfBytesWritten = v7;
  v61 = 0;
  v62 = 0;
  v66 = 0;
  v63 = 0;
  v64 = "ComputeStorage_ProcessOsLayer";
  v65 = 0;
  v67 = 0;
  v69 = 0;
  memset_0(v68, 0, sizeof(v68));
  v70 = 1;
  v71 = 0;
  v72 = &v61;
  v73 = 0;
  v74 = 0;
  v75 = &v60;
  v76 = 0;
  v77 = 0;
  v78 = &v63;
  v79 = 0;
  v60 = &ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::`vftable';
  ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::StartActivity<unsigned short const *>(
    (ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *)&v60,
    (const unsigned __int16 **)NumberOfBytesWritten);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  v8 = (const unsigned __int16 *)*(unsigned int *)a3;
  if ( (unsigned int)v8 > 1 )
  {
    v41 = wil::verify_hresult<long>((wil *)0x80070057LL, (int)v8);
    LODWORD(dwFlagsAndAttributes) = v42;
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)v41,
      (int)"Invalid LayerType: %x",
      dwFlagsAndAttributes);
  }
  if ( *((_BYTE *)a3 + 4) == 0 )
  {
    v9 = Vml::CombineFilePath(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
           pszPathIn,
           L"Files");
    if ( *((_QWORD *)v9 + 3) > 7u )
      v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v9;
    OsImageUtilities::Helpers::OptimizeCiCache((const WCHAR *)v9, v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
  }
  if ( *(_DWORD *)a3 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)a3 != 1 )
    goto LABEL_50;
  if ( *((_BYTE *)a3 + 6) != 0 )
  {
LABEL_11:
    OsImageUtilities::Helpers::CreateBaseHives(pszPathIn, v8);
    v11 = Vml::CombineFilePath(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
            pszPathIn,
            L"layout");
    if ( *((_QWORD *)v11 + 3) > 7u )
      v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v11;
    FileW = (char *)CreateFileW((LPCWSTR)v11, 0x40000000u, 0, nullptr, 1u, 0, nullptr);
    v53 = FileW;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1EB,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        v13);
    NumberOfBytesWritten[0] = 0;
    v14 = &lpBuffer;
    if ( (unsigned __int64)qword_180069F48 > 0xF )
      v14 = (LPCVOID *)lpBuffer;
    if ( !WriteFile(FileW, v14, nNumberOfBytesToWrite, NumberOfBytesWritten, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1EE,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        v15);
    CloseHandle(FileW);
  }
  if ( *(_DWORD *)a3 == 1 )
  {
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51,
      pszPathIn,
      L"Files");
    if ( !OsImageUtilities::Helpers::IsHostPreReleaseImageCapable(v16)
      && OsImageUtilities::Helpers::IsPreReleaseImage(pszPathIn, v17) != 0 )
    {
      v40 = wil::verify_hresult<long>((wil *)0x80370113LL, (int)v17);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        (const char *)v40,
        dwCreationDisposition);
    }
    v18 = !OsImageUtilities::Helpers::UseLegacyFilter(pszPathIn, v17);
    *(_OWORD *)v46 = 0;
    *(__m128i *)v47 = 0;
    v19 = nullptr;
    v48 = nullptr;
    v49 = 0;
    v45.m256i_i64[2] = 0;
    *(_OWORD *)v45.m256i_i8 = UTILITY_VM_LAYER_ID;
    if ( *((_BYTE *)a3 + 7) == 0 )
    {
      if ( *((_BYTE *)a3 + 6) != 0 )
      {
        v45.m256i_i32[4] |= 4u;
        v20 = &off_180050100;
        *(_QWORD *)v46 = 2;
      }
      else
      {
        v20 = &off_180050050;
        *(_QWORD *)v46 = 11;
      }
      *(_QWORD *)&v46[4] = v20;
    }
    v45.m256i_i64[3] = (__int64)pszPathIn;
    v21 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    if ( v21 != 0 )
    {
      *(_OWORD *)v21 = UTILITY_VM_LAYER_ID;
      *(_OWORD *)(v21 + 16) = *(_OWORD *)&v45.m256i_u64[2];
      v22 = (struct _WC_LAYER_DESCRIPTOR *)(v21 + 32);
      v47[1] = (struct _WC_LAYER_DESCRIPTOR *)(v21 + 32);
    }
    else
    {
      std::vector<_WC_LAYER_DESCRIPTOR>::_Emplace_reallocate<_WC_LAYER_DESCRIPTOR>(
        (std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v47,
        nullptr,
        (struct _WC_LAYER_DESCRIPTOR *)&v45);
      v19 = v48;
      v22 = v47[1];
    }
    v23 = *((__int128 **)a3 + 2);
    for ( i = *((__int128 **)a3 + 1); i != v23; i = (__int128 *)((char *)i + 56) )
    {
      *(__m128i *)&v45.m256i_u64[1] = 0;
      v25 = *i;
      *(_OWORD *)v45.m256i_i8 = *i;
      v26 = i + 1;
      if ( *((_QWORD *)i + 5) > 7u )
        v26 = (_QWORD *)*v26;
      v45.m256i_i64[3] = (__int64)v26;
      if ( v22 == v19 )
      {
        std::vector<_WC_LAYER_DESCRIPTOR>::_Emplace_reallocate<_WC_LAYER_DESCRIPTOR>(
          (std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v47,
          v22,
          (struct _WC_LAYER_DESCRIPTOR *)&v45);
        v19 = v48;
        v22 = v47[1];
      }
      else
      {
        *(_OWORD *)v22 = v25;
        *((_OWORD *)v22 + 1) = *(_OWORD *)&v45.m256i_u64[2];
        v22 = (struct _WC_LAYER_DESCRIPTOR *)((char *)v22 + 32);
        v47[1] = v22;
      }
    }
    v49 = *((__m128i *)a3 + 2);
    v58 = 0;
    v59 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v58, 17);
    v56 = 0;
    v57 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v56, 18);
    v27 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v27 = *(const WCHAR **)a2;
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIna,
      v27,
      L"\\");
    v28 = (const WCHAR *)v51;
    if ( v52 > 7 )
      v28 = v51[0];
    v29 = (const WCHAR *)pszPathIna;
    if ( v55 > 7 )
      v29 = pszPathIna[0];
    OsImageUtilities::Helpers::InitializeAndPopulateSandbox(
      v29,
      v28,
      v46,
      (const OsImageUtilities::Helpers::SandboxOptions *)v18);
    v31 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v31 = *(const WCHAR **)a2;
    OsImageUtilities::Helpers::CreateSandboxStateDirectory(v31, v30);
    if ( *((_BYTE *)a3 + 5) == 0 )
    {
      v33 = (const WCHAR *)v51;
      if ( v52 > 7 )
        v33 = v51[0];
      OsImageUtilities::Helpers::UpdateBcdStore(v33, a2, v32);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIna);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v56, v34, v35, v36);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v58, v37, v38, v39);
    std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v47);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
  }
LABEL_50:
  wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider,1,64,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider, 1, 64, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v60,
    (int)v8);
  ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::~ComputeStorage_ProcessOsLayer((ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *)&v60);
}

