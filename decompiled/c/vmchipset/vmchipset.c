// Binary: vmchipset.dll
// Group:  vmchipset.c
// Functions: 24

// ==================== 0x180007410: ??$FromJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@UCaseInsensitiveLess@Marshal@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@UCaseInsensitiveLess@Marshal@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@@std@@@2@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config__UCaseInsensitiveLess_Marshal__V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config__UCaseInsensitiveLess_Marshal__V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config___std___2__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Config::Devices::GuestState::NvramVariable>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char v7; // bl
  bool i; // al
  const unsigned __int16 *v9; // rax
  __int64 v10; // r15
  __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v12; // [rsp+40h] [rbp-C0h]
  __m128i v13; // [rsp+50h] [rbp-B0h]
  __int128 v14; // [rsp+60h] [rbp-A0h]
  __int128 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  char v17; // [rsp+88h] [rbp-78h]
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int128 v23; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  _QWORD v26[3]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v27; // [rsp+108h] [rbp+8h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    std::_Tree<std::_Tmap_traits<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>,0>>::clear(a2);
  v7 = 1;
  for ( i = Marshal::JsonParser::BeginObject(this); i; i = Marshal::JsonParser::NextObjectElement(this) )
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v9 = std::wstring::c_str((Marshal::JsonParser *)((char *)this + 32));
    std::wstring::_Construct<2,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
      v9,
      *((_QWORD *)this + 6));
    v12.m128i_i64[0] = (__int64)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
    v12.m128i_i64[1] = v24;
    v26[1] = *((_QWORD *)a3 + 1);
    v26[2] = a3;
    v26[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v27 = v12;
    v20 = 0;
    v21 = 0;
    v22 = 7;
    LOWORD(v20) = 0;
    v13 = v12;
    *(__m128i *)v11 = v12;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<std::wstring,>(v11, &v20, v26) != 0 )
    {
      std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>::_Try_emplace<std::wstring,>(a2);
      if ( v17 != 0 || (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) != 0 )
      {
        *(_QWORD *)&v14 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *((_QWORD *)&v14 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *(_QWORD *)&v15 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *((_QWORD *)&v15 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *(__int128 *)v11 = v14;
        *(__int128 *)v19 = v15;
        v10 = v16;
        if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)v19, (__int64)v11) != 0 )
          goto LABEL_13;
        std::_Tree<std::_Tmap_traits<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>>,0>(
          a2,
          v18,
          v10);
      }
      else
      {
        Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v26, (Marshal::UnmarshalError)16);
      }
    }
    v7 = 0;
LABEL_13:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
  }
  return v7;
}

// ==================== 0x180016dd8: VmlDebugSetDefaultTraceFilter(void) ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rdx
  volatile __int64 *v2; // rcx
  __int64 i; // r8
  __int64 v4; // rax
  int j; // ebx
  DWORD pcbData; // [rsp+48h] [rbp+7h] BYREF
  int pvData; // [rsp+4Ch] [rbp+Bh] BYREF
  HKEY hkey; // [rsp+50h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+58h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+27h] BYREF
  unsigned __int16 Value[10]; // [rsp+70h] [rbp+2Fh] BYREF

  v0 = &g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_1800C2630;
  v2 = (volatile __int64 *)&g_TraceEnabled;
  for ( i = 32; i != 0; --i )
  {
    v4 = *v1++;
    _InterlockedExchange64(v2++, v4);
  }
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    pvData = 0;
    v11 = 0;
    hkey = nullptr;
    if ( RegOpenKeyExW(hKey, L"VML", 0, 0x20019u, &hkey) == 0 )
    {
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"TraceFlags", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"StopLevel", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"DebugBreakEnabled", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"TraceLevel", 0x10u, nullptr, &pvData, &pcbData) == 0 )
        g_TraceLevel = pvData;
      phkResult = nullptr;
      if ( RegOpenKeyExW(hkey, L"TraceLevelsEnabled", 0, 0x20019u, &phkResult) == 0 )
      {
        for ( j = 0; j < 32; ++j )
        {
          swprintf_s<10>((unsigned __int16 (*)[10])Value, L"Trace%i", (unsigned int)j);
          pcbData = 8;
          if ( RegGetValueW(phkResult, nullptr, Value, 0x40u, nullptr, &v11, &pcbData) == 0 )
            *v0 = v11;
          ++v0;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&phkResult);
    }
    pcbData = 4;
    if ( RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData) == 0 )
      g_BreakOnChildAssert = pvData & 1;
    if ( hkey != nullptr )
      RegCloseKey(hkey);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x180023a60: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
void __fastcall VmlEtwTraceFilterCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  if ( FilterData != nullptr && FilterData->Ptr != 0 && FilterData->Size == 264 )
    VmlSetDebugTraceFilter(
      *(unsigned int *)FilterData->Ptr,
      *(unsigned __int16 *)(FilterData->Ptr + 4),
      FilterData->Ptr + 8,
      FilterData->Type);
  else
    VmlDebugSetDefaultTraceFilter();
}

// ==================== 0x180024244: ?OpenBiosNvramRepository@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUIBiosNvramRepository@@P6AXPEAU1@@_E$1?CloseBiosNvramRepository@Details@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIBiosNvramRepository@@HH@Z ====================
_QWORD *__fastcall OpenBiosNvramRepository(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 8LL))(a2, a3, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\vm\\common\\bios\\IBiosNvramRepository.h",
      (const char *)(unsigned int)v5,
      v7);
  *a1 = a2;
  return a1;
}

// ==================== 0x1800260b4: ??1?$unique_storage@U?$resource_policy@PEAUIBiosNvramRepository@@P6AXPEAU1@@_E$1?CloseBiosNvramRepository@Details@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(
        struct IBiosNvramRepository **a1)
{
  struct IBiosNvramRepository *v1; // rcx

  v1 = *a1;
  if ( v1 != nullptr )
    Details::CloseBiosNvramRepository(v1);
}

// ==================== 0x18002623c: VmlSetDebugTraceFilter ====================
void __fastcall VmlSetDebugTraceFilter(int a1, unsigned __int16 a2, __int64 *a3, int a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( a3 != nullptr && a1 != 0 )
  {
    do
    {
      switch ( a4 )
      {
        case 1:
          _InterlockedExchange64(&g_TraceEnabled[v4], *a3);
          break;
        case 2:
          _InterlockedOr64(&g_TraceEnabled[v4], *a3);
          break;
        case 3:
          _InterlockedAnd64(&g_TraceEnabled[v4], ~*a3);
          break;
        default:
          break;
      }
      ++v4;
      ++a3;
    }
    while ( v4 < 0x20 );
    g_TraceLevel = a2;
  }
  else
  {
    VmlDebugSetDefaultTraceFilter();
  }
}

// ==================== 0x180026638: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUIBiosNvramRepository@@P6AXPEAU1@@_E$1?CloseBiosNvramRepository@Details@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
// attributes: thunk
void __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        struct IBiosNvramRepository **a1)
{
  ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(a1);
}

// ==================== 0x180044a08: GetBootDeviceString(Schema::VirtualMachines::Resources::BootDevice) ====================
const unsigned __int16 *__fastcall GetBootDeviceString(enum Schema::VirtualMachines::Resources::BootDevice a1)
{
  const unsigned __int16 *result; // rax

  switch ( a1 )
  {
    case 0:
      return L"Floppy";
    case 1:
      return L"Optical";
    case 2:
      return L"HardDrive";
    default:
      break;
  }
  result = L"Unknown";
  if ( a1 == 3 )
    return L"Network";
  return result;
}

// ==================== 0x180053144: GetSecureBootTemplateInfo ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GetSecureBootTemplateInfo(__int64 a1, _OWORD *a2, _WORD *a3)
{
  int v6; // eax
  int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+20h] [rbp-98h]
  char *v12; // [rsp+30h] [rbp-88h]
  _BYTE v13[8]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-70h] BYREF
  char *v15; // [rsp+60h] [rbp-58h]
  __int64 v16; // [rsp+68h] [rbp-50h] BYREF
  __int128 v17; // [rsp+70h] [rbp-48h] BYREF
  __int16 v18; // [rsp+80h] [rbp-38h]
  __int128 v19; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = 0;
  LODWORD(v15) = -1;
  try
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C1,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v6,
        v10);
    LODWORD(v12) = (_DWORD)v15;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)0x8007051ALL,
      (unsigned int)v15 < 0x600,
      (bool)"Invalid device version: 0x%X",
      v12);
    v16 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, const IID *, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 40LL))(
           a1,
           &BIOS_LOADER_DEVICE_ID,
           L"SecureBootTemplate",
           &v16);
    if ( v7 >= 0 )
    {
      v17 = 0;
      v18 = 0;
      if ( *(_BYTE *)Marshal::FromJson<Config::Devices::GuestState::SecureBootTemplate,>(v13, v16, &v17) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D6,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
          (const char *)0x8007000DLL,
          v11);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v14);
      *a2 = v17;
      *a3 = v18;
      Vml::VmBstr::~VmBstr((Vml::VmBstr *)&v16);
      result = 0;
    }
    else
    {
      Vml::VmBstr::~VmBstr((Vml::VmBstr *)&v16);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DE,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x18005518c: SetSecureBootTemplateInfo ====================
// Hidden C++ exception states: #wind=1
void __fastcall SetSecureBootTemplateInfo(__int64 a1, unsigned int a2, __m128i *a3, __int16 a4)
{
  int v5; // eax
  __int64 (__fastcall *v6)(__int64, const IID *, const wchar_t *, const unsigned __int16 *); // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  const unsigned __int16 *v8; // rax
  int v9; // eax
  int v10; // [rsp+20h] [rbp-68h]
  _BYTE v11[32]; // [rsp+30h] [rbp-58h] BYREF
  __m128i v12; // [rsp+50h] [rbp-38h] BYREF
  __int16 v13; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = *a3;
  v13 = a4;
  v5 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, _QWORD))(*(_QWORD *)a1 + 32LL))(
         a1,
         &BIOS_LOADER_DEVICE_ID,
         &BIOS_LOADER_DEVICE_ID,
         a2);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20A,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)(unsigned int)v5,
      v10);
  v6 = *(__int64 (__fastcall **)(__int64, const IID *, const wchar_t *, const unsigned __int16 *))(*(_QWORD *)a1 + 48LL);
  v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<Config::Devices::GuestState::SecureBootTemplate &,>(v11, &v12);
  v8 = std::wstring::c_str(v7);
  v9 = v6(a1, &BIOS_LOADER_DEVICE_ID, L"SecureBootTemplate", v8);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)(unsigned int)v9,
      v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
}

// ==================== 0x1800622d8: `anonymous namespace'::HResultToVmgsIoStatus ====================
__int64 __fastcall `anonymous namespace'::HResultToVmgsIoStatus(int a1)
{
  if ( a1 >= 0 )
    return 0;
  if ( a1 == -2147024809 )
    return 1;
  return 3 - (unsigned int)(a1 != -2147023659);
}

// ==================== 0x18006cdcc: GuestStateDevice::`vbase destructor'(void) ====================
void __fastcall GuestStateDevice::`vbase destructor'(GuestStateDevice *this)
{
  GuestStateDevice::~GuestStateDevice(this);
  Vml::VmSharableObject::~VmSharableObject((GuestStateDevice *)((char *)this + 448));
}

// ==================== 0x180080d78: GetVirtualDiskPrefix(ushort const *,ushort *,ushort const * *) ====================
__int64 __fastcall GetVirtualDiskPrefix(const unsigned __int16 *a1, unsigned __int16 *a2, const unsigned __int16 **a3)
{
  wchar_t *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 i; // rdi

  v6 = wcsstr(a1, L"::");
  if ( v6 == nullptr )
    return 0;
  v7 = v6 - a1;
  if ( v7 >= 0x11 )
    return 0;
  for ( i = 0; i < v7; ++i )
  {
    if ( iswascii(a1[i]) == 0 || (unsigned int)_o_isalnum((unsigned int)SLOBYTE(a1[i])) == 0 )
      return 0;
  }
  if ( a2 != nullptr )
    _o_wcsncpy_s(a2, 17, a1, v7);
  if ( a3 != nullptr )
    *a3 = &a1[v7 + 2];
  return 1;
}

// ==================== 0x18008cfc8: ??$FromJsonValue@U_GUID@@UNvramVendor@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UNvramVendor@GuestState@Devices@Config@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@U_GUID@@UNvramVendor@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UNvramVendor@GuestState@Devices@Config@@@std@@@std@@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall ??$FromJsonValue_U_GUID__UNvramVendor_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UNvramVendor_GuestState_Devices_Config___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_U_GUID__UNvramVendor_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UNvramVendor_GuestState_Devices_Config___std___std___std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, struct Config::Devices::GuestState::NvramVendor>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char v7; // bl
  bool i; // al
  __int128 v9; // xmm0
  __int64 v10; // r15
  __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h]
  __int128 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  char v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v18[5]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v19; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v20[32]; // [rsp+E8h] [rbp-18h] BYREF

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::clear(a2);
  v7 = 1;
  for ( i = Marshal::JsonParser::BeginObject(this); i; i = Marshal::JsonParser::NextObjectElement(this) )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
      (Marshal::JsonParser *)((char *)this + 32));
    memset(v18, 0, sizeof(v18));
    v9 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v20);
    v18[1] = *((_QWORD *)a3 + 1);
    v18[2] = a3;
    v18[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    *(__int128 *)&v18[3] = v9;
    v19 = 0;
    *(__m128i *)v11 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v20);
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<_GUID,>(v11, &v19, v18) != 0 )
    {
      std::map<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>::_Try_emplace<_GUID const &,>(a2);
      if ( v15 != 0 || (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) != 0 )
      {
        *(_QWORD *)&v12 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *((_QWORD *)&v12 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *(_QWORD *)&v13 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *((_QWORD *)&v13 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>,_FILETIME>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *(__int128 *)v11 = v12;
        *(__int128 *)v17 = v13;
        v10 = v14;
        if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)v17, (__int64)v11) != 0 )
          goto LABEL_13;
        std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>>,0>(
          a2,
          v16,
          v10);
      }
      else
      {
        Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v18, (Marshal::UnmarshalError)16);
      }
    }
    v7 = 0;
LABEL_13:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  }
  return v7;
}

// ==================== 0x18008d3fc: ??$ToJsonValue@U_GUID@@UNvramVendor@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UNvramVendor@GuestState@Devices@Config@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@U_GUID@@UNvramVendor@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UNvramVendor@GuestState@Devices@Config@@@std@@@std@@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=1
bool __fastcall ??$ToJsonValue_U_GUID__UNvramVendor_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UNvramVendor_GuestState_Devices_Config___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_U_GUID__UNvramVendor_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UNvramVendor_GuestState_Devices_Config___std___std___std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        __int64 **a2)
{
  __int64 v4; // rax
  __int64 v6[2]; // [rsp+30h] [rbp-41h] BYREF
  __int128 v7; // [rsp+40h] [rbp-31h]
  __int128 v8; // [rsp+50h] [rbp-21h]
  const struct Marshal::FieldData __near *const *v9; // [rsp+60h] [rbp-11h]
  const struct Marshal::FieldData __near *const **v10; // [rsp+68h] [rbp-9h]
  __int64 v11[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+2Fh] BYREF

  std::wstring::push_back(*this, 0x7Bu);
  *((_BYTE *)this + 8) = 1;
  v4 = **a2;
  v12 = v4;
  while ( *(_BYTE *)(v4 + 25) == 0 )
  {
    Marshal::JsonWriter::NextElement((Marshal::JsonWriter *)this);
    Marshal::ToSimpleValueGuid((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    *(__m128i *)v6 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v11);
    Marshal::JsonWriter::ObjectKey(this, v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    *(_QWORD *)&v7 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v7 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(_QWORD *)&v8 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v8 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<_GUID,Config::Devices::GuestState::NvramVendor,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::NvramVendor>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>,_FILETIME>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v6 = v7;
    *(__int128 *)v11 = v8;
    v9 = &Config::Devices::GuestState::NvramVendor_FieldData;
    v10 = &Config::Devices::GuestState::GuestStateDevice_ClassData;
    Marshal::Details::ObjectToJson((Marshal::JsonWriter *)this, (__int64)v11, (__int64)v6);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,GuestEmulationDevice::VpciDeviceBindingInfo>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, struct GuestEmulationDevice::VpciDeviceBindingInfo>>>, struct std::_Iterator_base0> *)&v12);
    v4 = v12;
  }
  std::wstring::push_back(*this, 0x7Du);
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x18008d568: ??$ToJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@UCaseInsensitiveLess@Marshal@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@UCaseInsensitiveLess@Marshal@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNvramVariable@GuestState@Devices@Config@@@std@@@2@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config__UCaseInsensitiveLess_Marshal__V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config__UCaseInsensitiveLess_Marshal__V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UNvramVariable_GuestState_Devices_Config___std___2__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        __int64 **a2)
{
  __int64 v4; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *v5; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-31h] BYREF
  __int128 v8; // [rsp+40h] [rbp-21h]
  __int128 v9; // [rsp+50h] [rbp-11h]
  const struct Marshal::FieldData __near *const *v10; // [rsp+60h] [rbp-1h]
  const struct Marshal::FieldData __near *const *v11; // [rsp+68h] [rbp+7h]
  __int64 v12[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+90h] [rbp+2Fh] BYREF

  std::wstring::push_back(*this, 0x7Bu);
  *((_BYTE *)this + 8) = 1;
  v4 = **a2;
  v13 = v4;
  while ( *(_BYTE *)(v4 + 25) == 0 )
  {
    v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)(v4 + 32);
    Marshal::JsonWriter::NextElement((Marshal::JsonWriter *)this);
    *(__m128i *)v7 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(v5);
    Marshal::JsonWriter::ObjectKey(this, v7);
    *(_QWORD *)&v8 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v8 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(_QWORD *)&v9 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,_FILETIME,Marshal::ModifiedType<std::vector<unsigned char>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v9 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<std::wstring,Config::Devices::GuestState::NvramVariable,Marshal::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Config::Devices::GuestState::NvramVariable>>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v10 = &Config::Devices::GuestState::NvramVariable_FieldData;
    v11 = &Schema::Version_FieldData;
    *(__int128 *)v7 = v8;
    *(__int128 *)v12 = v9;
    Marshal::Details::ObjectToJson((Marshal::JsonWriter *)this, (__int64)v12, (__int64)v7);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,GuestEmulationDevice::VpciDeviceBindingInfo>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, struct GuestEmulationDevice::VpciDeviceBindingInfo>>>, struct std::_Iterator_base0> *)&v13);
    v4 = v13;
  }
  std::wstring::push_back(*this, 0x7Du);
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x18009374c: ??$FromJsonValue@U_GUID@@UDevice@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UDevice@GuestState@Devices@Config@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@U_GUID@@UDevice@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UDevice@GuestState@Devices@Config@@@std@@@std@@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall ??$FromJsonValue_U_GUID__UDevice_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UDevice_GuestState_Devices_Config___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_U_GUID__UDevice_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UDevice_GuestState_Devices_Config___std___std___std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        std::_Tree<class std::_Tmap_traits<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>, 0>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char v7; // bl
  bool i; // al
  __int128 v9; // xmm0
  struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *> *v10; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *v11; // rcx
  __int64 v12[2]; // [rsp+30h] [rbp-B1h] BYREF
  __int128 v13; // [rsp+40h] [rbp-A1h]
  __int128 v14; // [rsp+50h] [rbp-91h]
  char v15; // [rsp+68h] [rbp-79h]
  __int64 v16[2]; // [rsp+70h] [rbp-71h] BYREF
  _QWORD v17[5]; // [rsp+A0h] [rbp-41h] BYREF
  __int128 v18; // [rsp+C8h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+D8h] [rbp-9h] BYREF

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>,0>>::clear(a2);
  v7 = 1;
  for ( i = Marshal::JsonParser::BeginObject(this); i; i = Marshal::JsonParser::NextObjectElement(this) )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
      (Marshal::JsonParser *)((char *)this + 32));
    memset(v17, 0, sizeof(v17));
    v9 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v19);
    v17[1] = *((_QWORD *)a3 + 1);
    v17[2] = a3;
    v17[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    *(__int128 *)&v17[3] = v9;
    v18 = 0;
    *(__m128i *)v12 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v19);
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<_GUID,>(v12, &v18, v17) != 0 )
    {
      std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Try_emplace<_GUID,>(a2);
      if ( v15 != 0 || (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) != 0 )
      {
        *(_QWORD *)&v13 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *((_QWORD *)&v13 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *(_QWORD *)&v14 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        *((_QWORD *)&v14 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
        *(__int128 *)v12 = v13;
        *(__int128 *)v16 = v14;
        if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)v16, (__int64)v12) != 0 )
          goto LABEL_13;
        v10 = (struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Extract(a2);
        std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
          v11,
          v10);
      }
      else
      {
        Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v17, (Marshal::UnmarshalError)16);
      }
    }
    v7 = 0;
LABEL_13:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  }
  return v7;
}

// ==================== 0x180093d9c: ??$ToJsonValue@U_GUID@@UDevice@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UDevice@GuestState@Devices@Config@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@U_GUID@@UDevice@GuestState@Devices@Config@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UDevice@GuestState@Devices@Config@@@std@@@std@@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_U_GUID__UDevice_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UDevice_GuestState_Devices_Config___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_U_GUID__UDevice_GuestState_Devices_Config__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UDevice_GuestState_Devices_Config___std___std___std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        __int64 **a2)
{
  __int64 v4; // rax
  __int64 v6[2]; // [rsp+30h] [rbp-41h] BYREF
  __int128 v7; // [rsp+40h] [rbp-31h]
  __int128 v8; // [rsp+50h] [rbp-21h]
  const struct Marshal::FieldData __near *const *v9; // [rsp+60h] [rbp-11h]
  const struct Marshal::FieldData __near *const **v10; // [rsp+68h] [rbp-9h]
  __int64 v11[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+2Fh] BYREF

  std::wstring::push_back(*this, 0x7Bu);
  *((_BYTE *)this + 8) = 1;
  v4 = **a2;
  v12 = v4;
  while ( *(_BYTE *)(v4 + 25) == 0 )
  {
    Marshal::JsonWriter::NextElement((Marshal::JsonWriter *)this);
    Marshal::ToSimpleValueGuid((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    *(__m128i *)v6 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v11);
    Marshal::JsonWriter::ObjectKey(this, v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    *(_QWORD *)&v7 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v7 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(_QWORD *)&v8 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v8 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Schema::Version,_GUID,Marshal::ModifiedType<std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v6 = v7;
    *(__int128 *)v11 = v8;
    v9 = &Config::Devices::GuestState::Device_FieldData;
    v10 = &Config::Devices::GuestState::SecureBootTemplate_ClassData;
    Marshal::Details::ObjectToJson((Marshal::JsonWriter *)this, (__int64)v11, (__int64)v6);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,GuestEmulationDevice::VpciDeviceBindingInfo>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, struct GuestEmulationDevice::VpciDeviceBindingInfo>>>, struct std::_Iterator_base0> *)&v12);
    v4 = v12;
  }
  std::wstring::push_back(*this, 0x7Du);
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x1800946f0: GuestStateAccess::`vbase destructor'(void) ====================
void __fastcall GuestStateAccess::`vbase destructor'(GuestStateAccess *this)
{
  GuestStateAccess::~GuestStateAccess(this);
  Vml::VmSharableObject::~VmSharableObject((GuestStateAccess *)((char *)this + 96));
}

// ==================== 0x1800957d0: ??$InvokeMethodWithRetry@PEBG_NPEBU_GUID@@$$ZAEAPEBGAEA_NPEBU1@@GuestStateFile@@AEAAXP80@EAAXPEBG_NPEBU_GUID@@@ZAEAPEBGAEA_N$$QEAPEBU1@@Z ====================
__int64 __fastcall ??$InvokeMethodWithRetry_PEBG_NPEBU_GUID__$$ZAEAPEBGAEA_NPEBU1__GuestStateFile__AEAAXP80_EAAXPEBG_NPEBU_GUID___ZAEAPEBGAEA_N$$QEAPEBU1__Z(
        GuestStateFile *a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  wil *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax

  try
  {
    result = (*(__int64 (**)(void))a2)();
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    if ( !GuestStateFile::CanRetryIoMethod(a1, v6) )
      throw;
    v7 = a2;
    LOBYTE(v7) = *a4;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))a2)(
             (__int64)a1 + *(int *)(*(int *)(a2 + 12) + *((_QWORD *)a1 + 1)) + *(int *)(a2 + 8) + 8,
             *a3,
             v7,
             *a5);
  }
  return result;
}

// ==================== 0x180095838: ??$InvokeMethodWithRetryAndLockHeld@PEAXKPEAK$$ZPEAEAEAKPEAK@GuestStateFile@@AEBAXP8IGuestStateData@@EAAXPEAXKPEAK@Z$$QEAPEAEAEAK$$QEAPEAK@Z ====================
__int64 __fastcall ??$InvokeMethodWithRetryAndLockHeld_PEAXKPEAK$$ZPEAEAEAKPEAK_GuestStateFile__AEBAXP8IGuestStateData__EAAXPEAXKPEAK_Z$$QEAPEAEAEAK$$QEAPEAK_Z(
        GuestStateFile *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  wil *v5; // rcx
  int v6; // eax
  __int64 result; // rax

  try
  {
    result = ((__int64 (*)(void)) IGuestStateData::`vcall'{136,{flat}})();
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    if ( !GuestStateFile::CanRetryIoMethodWithLockHeld(a1, v6) )
      throw;
    return  IGuestStateData::`vcall'{136,{flat}}(*((_QWORD *)a1 + 7), *a3, *a4, *a5);
  }
  return result;
}

// ==================== 0x180095878: ??$InvokeMethodWithRetryAndLockHeld@PEBXKK$$ZPEBGKK@GuestStateFile@@AEBAXP8IGuestStateData@@EAAXPEBXKK@Z$$QEAPEBG$$QEAK3@Z ====================
__int64 __fastcall ??$InvokeMethodWithRetryAndLockHeld_PEBXKK$$ZPEBGKK_GuestStateFile__AEBAXP8IGuestStateData__EAAXPEBXKK_Z$$QEAPEBG$$QEAK3_Z(
        GuestStateFile *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  wil *v5; // rcx
  int v6; // eax
  __int64 result; // rax

  try
  {
    result = ((__int64 (*)(void)) IGuestStateData::`vcall'{144,{flat}})();
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    if ( !GuestStateFile::CanRetryIoMethodWithLockHeld(a1, v6) )
      throw;
    return  IGuestStateData::`vcall'{144,{flat}}(*((_QWORD *)a1 + 7), *a3, *a4, *a5);
  }
  return result;
}

// ==================== 0x18009e3e8: ?PrepareForIo@GuestStateBlockStorage@@AEAA?AV?$unique_struct@U_OVERLAPPED@@$$A6AXPEAU1@@_E$1?CloseOverlapped@Details@@YAX0@Z$$T$0A@@wil@@K_KK_NAEAK2@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GuestStateBlockStorage::PrepareForIo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        char a6,
        unsigned int *a7,
        _DWORD *a8)
{
  unsigned int v9; // r11d
  unsigned int v11; // r9d
  int v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a3;
  if ( ((*(_QWORD *)(a1 + 136) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x80070037LL,
      v18);
  if ( ((*(_QWORD *)(a1 + 128) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x800710DELL,
      v18);
  v11 = *(_DWORD *)(a1 + 160);
  if ( a3 % v11 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16F,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x80070057LL,
      v18);
  v12 = a5;
  if ( v9 < a5 * v11 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x172,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x8007007ALL,
      v18);
  v13 = *(_QWORD *)(a1 + 168);
  if ( a4 >= v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x174,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x80070026LL,
      v18);
  v14 = v13 - a4;
  if ( a5 > v14 )
  {
    if ( a6 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17E,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
        (const char *)0x80070026LL,
        v18);
    v12 = v14;
  }
  *a8 = v12;
  v15 = *(_DWORD *)(a1 + 160) * v12;
  if ( v9 > v15 )
    v9 = v15;
  *a7 = v9;
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  v19 = 0;
  ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    &v19,
    1);
  v16 = v19;
  v19 = 0;
  *(_QWORD *)(a2 + 24) = v16;
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v19);
  return a2;
}

// ==================== 0x18009f4a8: `anonymous namespace'::GetTemplateMapInternal ====================
// Hidden C++ exception states: #wind=6
std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, struct GuestEmulationDevice::VpciDeviceBindingInfo>>> *__fastcall `anonymous namespace'::GetTemplateMapInternal(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, struct GuestEmulationDevice::VpciDeviceBindingInfo>>> *this)
{
  __int64 v2; // rax
  const unsigned __int16 *v3; // rax
  int v4; // eax
  const WCHAR *v5; // rax
  HMODULE Library; // rbx
  const char *v7; // r9
  unsigned int v8; // esi
  __int64 i; // rdx
  const char *v10; // r9
  HGLOBAL Resource; // r15
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  std::_Ref_count_base *v17; // rcx
  HRSRC ResourceW; // rax
  HRSRC v19; // rdi
  _BYTE v21[32]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v23[10]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR *v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  int StringW; // [rsp+D0h] [rbp-30h] BYREF
  DWORD v27; // [rsp+D4h] [rbp-2Ch] BYREF
  __m128i v28; // [rsp+D8h] [rbp-28h] BYREF
  HMODULE v29; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v30; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v31; // [rsp+100h] [rbp+0h]
  WCHAR Buffer[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v2 = Vml::AppendToSystemPath(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
         L"sbresources.dll");
  v30 = 0;
  v31 = 0;
  v30 = *(_OWORD *)v2;
  v31 = *(__m128i *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 7;
  *(_WORD *)v2 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  memset_0(v23, 0, 0x58u);
  v23[0] = 88;
  v24 = Buffer;
  v25 = 128;
  Buffer[0] = 0;
  v3 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
  v4 = WTGetSignatureInfo(v3, -1, 6147, v23);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
      (const char *)(unsigned int)v4,
      0);
  if ( (unsigned int)(v23[1] - 5) > 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
      (const char *)0x8007000DLL,
      0);
  v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
  Library = LoadLibraryExW(v5, nullptr, 0x22u);
  v29 = Library;
  if ( Library == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
      v7);
  *(_OWORD *)this = 0;
  std::map<Vml::VmGuid,std::shared_ptr<SecureBootTemplate>>::map<Vml::VmGuid,std::shared_ptr<SecureBootTemplate>>(this);
  v8 = 1;
  for ( i = 1; ; i = v8 )
  {
    ResourceW = FindResourceW(Library, (LPCWSTR)i, L"SBDB");
    v19 = ResourceW;
    if ( ResourceW == nullptr )
      break;
    Resource = LoadResource(Library, ResourceW);
    if ( Resource == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x8D,
        (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
        v10);
    v27 = SizeofResource(Library, v19);
    if ( v27 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x90,
        (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
        v12);
    v22[0] = LockResource(Resource);
    if ( v22[0] == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x93,
        (unsigned int)"onecore\\vm\\common\\sbtemplate\\secureboottemplate.cpp",
        v13);
    memset_0(Buffer, 0, 0x208u);
    StringW = LoadStringW(Library, v8 + 1000, Buffer, 260);
    v28 = 0;
    std::make_shared<SecureBootTemplate,unsigned char * &,unsigned long &,unsigned short (&)[260],int &>(
      &v28,
      v22,
      &v27,
      Buffer,
      &StringW);
    v14 = v28.m128i_i64[0];
    v15 = *(_QWORD *)std::map<Vml::VmGuid,std::shared_ptr<SecureBootTemplate>>::_Try_emplace<Vml::VmGuid const &,>(this);
    v16 = v28.m128i_i64[1];
    v28 = 0;
    *(_QWORD *)(v15 + 48) = v14;
    v17 = *(std::_Ref_count_base **)(v15 + 56);
    *(_QWORD *)(v15 + 56) = v16;
    if ( v17 != nullptr )
      std::_Ref_count_base::_Decref(v17);
    ++v8;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HINSTANCE__ *, int (*)(HINSTANCE__ *), &int FreeLibrary(HINSTANCE__ *), struct wistd::integral_constant<unsigned __int64, 0>, HINSTANCE__ *, HINSTANCE__ *, 0, std::nullptr_t>> *)&v29);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
  return this;
}

