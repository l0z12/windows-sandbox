// Binary: hostnetsvc.dll
// Group:  VFPVSwitch.c
// Functions: 7

// ==================== 0x1800c1b84: VFPVSwitch::~VFPVSwitch(void) ====================
void __fastcall VFPVSwitch::~VFPVSwitch(VFPVSwitch *this)
{
  std::wstring::~wstring((VFPVSwitch *)((char *)this + 56));
  std::wstring::~wstring((VFPVSwitch *)((char *)this + 8));
}

// ==================== 0x180268130: VFPVSwitch::SetForwardingSettings(bool,bool,bool,bool,bool,bool,bool) ====================
void __fastcall VFPVSwitch::SetForwardingSettings(
        VFPVSwitch *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        bool a6,
        bool a7)
{
  _QWORD *v8; // rbx
  signed int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  __int16 v12; // [rsp+20h] [rbp-E0h]
  const char *v13; // [rsp+28h] [rbp-D8h]
  _QWORD v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v15; // [rsp+50h] [rbp-B0h]
  __int16 v16; // [rsp+60h] [rbp-A0h] BYREF
  char v17; // [rsp+62h] [rbp-9Eh]
  bool v18; // [rsp+63h] [rbp-9Dh]
  bool v19; // [rsp+64h] [rbp-9Ch]
  bool v20; // [rsp+65h] [rbp-9Bh]
  char v21; // [rsp+66h] [rbp-9Ah]
  _BYTE v22[105]; // [rsp+67h] [rbp-99h] BYREF
  int v23; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v24[284]; // [rsp+D4h] [rbp-2Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v14[2] = 0;
  v15 = 0;
  memset_0(v24, 0, sizeof(v24));
  memset_0(v22, 0, 0x61u);
  v8 = (_QWORD *)((char *)this + 56);
  v14[0] = L"\\\\.\\VfpExtWin";
  if ( v8[3] > 7u )
    v8 = (_QWORD *)*v8;
  v14[3] = v8;
  v14[1] = &VFP_FILTER_ID_GUID;
  v18 = a5;
  v19 = a6;
  v20 = a7;
  v23 = 36;
  v16 = 257;
  v17 = 1;
  v21 = 1;
  v12 = 104;
  v9 = VfcSetInformation(v14, &v23, 16385, &v16, v12);
  if ( v9 != 0 )
  {
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v11 = wil::verify_hresult<long>((wil *)(unsigned int)v9, v10);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v11,
      (int)"Unable to set VFP switch forwarding settings",
      v13);
  }
}

// ==================== 0x180268250: VFPVSwitch::SetProtocolSettings(ushort,bool,bool,bool,bool,bool) ====================
static void __fastcall VFPVSwitch::SetProtocolSettings(__int16 a1)
{
  signed int v2; // eax
  int v3; // edx
  unsigned int v4; // eax
  __int16 v5; // [rsp+20h] [rbp-E0h]
  const char *v6; // [rsp+28h] [rbp-D8h]
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+38h] [rbp-C8h]
  char v9; // [rsp+3Ah] [rbp-C6h]
  char v10; // [rsp+43h] [rbp-BDh]
  __int16 v11; // [rsp+60h] [rbp-A0h]
  __int16 v12; // [rsp+62h] [rbp-9Eh]
  _QWORD v13[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v14; // [rsp+A0h] [rbp-60h]
  __m128i v15; // [rsp+B0h] [rbp-50h]
  _BYTE v16[288]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v14 = 0;
  v15 = 0;
  memset_0(v16, 0, sizeof(v16));
  memset_0(&v7, 0, 0x58u);
  v11 = a1;
  v13[0] = L"\\\\.\\VfpExtWin";
  v8 = 1;
  v13[1] = &VFP_FILTER_ID_GUID;
  v12 = 257;
  v7 = -67107840;
  v9 = 1;
  v10 = 1;
  v5 = 88;
  v2 = VfcSetInformation(v13, v16, 20481, &v7, v5);
  if ( v2 != 0 )
  {
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    v4 = wil::verify_hresult<long>((wil *)(unsigned int)v2, v3);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1A7,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v4,
      (int)"Unable to set VFP VXLAN settings",
      v6);
  }
}

// ==================== 0x180268354: VFPVSwitch::SetStackExpansion(ulong) ====================
void __fastcall VFPVSwitch::SetStackExpansion(VFPVSwitch *this, int a2)
{
  VFPVSwitch *v3; // rcx
  const struct _tlgProvider_t *v4; // rax
  signed int v5; // eax
  int v6; // edx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-E0h]
  char *v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v13; // [rsp+48h] [rbp-B8h]
  __m128i v14; // [rsp+58h] [rbp-A8h]
  _BYTE v15[4]; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+74h] [rbp-8Ch]
  int v17; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v18[284]; // [rsp+C4h] [rbp-3Ch] BYREF
  char v19[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v20; // [rsp+200h] [rbp+100h]
  int v21; // [rsp+208h] [rbp+108h]
  int v22; // [rsp+20Ch] [rbp+10Ch]
  int *v23; // [rsp+210h] [rbp+110h]
  int v24; // [rsp+218h] [rbp+118h]
  int v25; // [rsp+21Ch] [rbp+11Ch]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  HNSTraceProvider::TraceEnter("VFPVSwitch::SetStackExpansion", 0x159u);
  memset_0(v15, 0, 0x50u);
  v12[0] = L"\\\\.\\VfpExtWin";
  v12[1] = &VFP_FILTER_ID_GUID;
  v13 = 0;
  v14 = 0;
  VFPVSwitch::VfpGetDriverGlobalSettings(v3, (struct _VFC_PARAMETERS *)v12, (struct _VFX_DRIVER_GLOBAL_SETTINGS *)v15);
  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v25 = 0;
    v22 = 0;
    v10 = v16;
    v23 = &v10;
    v20 = &v11;
    v24 = 4;
    v21 = 4;
    v11 = a2;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_18038A448, 0, 0, 4, v19);
  }
  v17 = 0;
  v16 = a2;
  memset_0(v18, 0, sizeof(v18));
  LOWORD(v8) = 80;
  v5 = VfcSetInformation(v12, &v17, 20993, v15, v8);
  if ( v5 != 0 )
  {
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    v7 = wil::verify_hresult<long>((wil *)(unsigned int)v5, v6);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v7,
      (int)"VfpSetDriverGlobalSettings failed",
      v9);
  }
  HNSTraceProvider::TraceSuccess("VFPVSwitch::SetStackExpansion", 0x179u);
}

// ==================== 0x180268500: VFPVSwitch::SetStackExpansion(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VFPVSwitch::SetStackExpansion(VFPVSwitch *this)
{
  HKEY *HnsServiceKey; // rax
  const char *v2; // r9
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rax
  __int64 v6; // rax
  VFPVSwitch *v7; // rcx
  const char *v8; // r9
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  HKEY v10[2]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  char v12; // [rsp+54h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  VFPVSwitch *v14; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  v14 = this;
  HNSTraceProvider::TraceEnter("VFPVSwitch::SetStackExpansion", 0x12Du);
  LODWORD(v14) = 12288;
  HnsServiceKey = (HKEY *)HNS::GetHnsServiceKey(&hKey, 1, 131097);
  v10[0] = *HnsServiceKey;
  *HnsServiceKey = nullptr;
  v11 = 0;
  v12 = 1;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v3 = 20;
  v4 = L"VfpMinimumStackSize";
  v5 = nullptr;
  while ( v3 != 1 )
  {
    --v3;
    if ( *++v4 == 0 )
    {
      v5 = v4;
      break;
    }
  }
  if ( v5 == nullptr || (v6 = v5 - L"VfpMinimumStackSize") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v2);
  v9[0] = L"VfpMinimumStackSize";
  v9[1] = v6;
  HNS::RegKey::GetValueDw(v10, v9, &v14);
  try
  {
    VFPVSwitch::SetStackExpansion(v7, (int)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      v8);
  }
  HNSTraceProvider::TraceSuccess("VFPVSwitch::SetStackExpansion", 0x139u);
  if ( v10[0] != nullptr )
    RegCloseKey(v10[0]);
}

// ==================== 0x180268628: VFPVSwitch::SetStackExpansionForHyperVFirewall(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VFPVSwitch::SetStackExpansionForHyperVFirewall(VFPVSwitch *this)
{
  HKEY *HnsServiceKey; // rax
  const char *v2; // r9
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rax
  __int64 v6; // rax
  VFPVSwitch *v7; // rcx
  const char *v8; // r9
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  HKEY v10[2]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  char v12; // [rsp+54h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  VFPVSwitch *v14; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  v14 = this;
  HNSTraceProvider::TraceEnter("VFPVSwitch::SetStackExpansionForHyperVFirewall", 0x142u);
  LODWORD(v14) = 0x4000;
  HnsServiceKey = (HKEY *)HNS::GetHnsServiceKey(&hKey, 1, 131097);
  v10[0] = *HnsServiceKey;
  *HnsServiceKey = nullptr;
  v11 = 0;
  v12 = 1;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v3 = 20;
  v4 = L"VfpMinimumStackSize";
  v5 = nullptr;
  while ( v3 != 1 )
  {
    --v3;
    if ( *++v4 == 0 )
    {
      v5 = v4;
      break;
    }
  }
  if ( v5 == nullptr || (v6 = v5 - L"VfpMinimumStackSize") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v2);
  v9[0] = L"VfpMinimumStackSize";
  v9[1] = v6;
  HNS::RegKey::GetValueDw(v10, v9, &v14);
  try
  {
    VFPVSwitch::SetStackExpansion(v7, (int)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      v8);
  }
  HNSTraceProvider::TraceSuccess("VFPVSwitch::SetStackExpansionForHyperVFirewall", 0x14Eu);
  if ( v10[0] != nullptr )
    RegCloseKey(v10[0]);
}

// ==================== 0x1802687d0: VFPVSwitch::VfpGetDriverGlobalSettings(_VFC_PARAMETERS &,_VFX_DRIVER_GLOBAL_SETTINGS &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VFPVSwitch::VfpGetDriverGlobalSettings(
        VFPVSwitch *this,
        struct _VFC_PARAMETERS *a2,
        struct _VFX_DRIVER_GLOBAL_SETTINGS *a3)
{
  int v4; // ebx
  int v5; // r8d
  signed int ItemList; // eax
  int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax
  const char *v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  char *v16; // [rsp+28h] [rbp-140h]
  int v17; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v18[284]; // [rsp+44h] [rbp-124h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  unsigned int v20; // [rsp+170h] [rbp+8h] BYREF
  int v21; // [rsp+174h] [rbp+Ch]
  __int64 v22; // [rsp+188h] [rbp+20h] BYREF

  v21 = HIDWORD(this);
  v4 = (int)a2;
  v20 = 0;
  v22 = 0;
  v17 = 0;
  memset_0(v18, 0, sizeof(v18));
  ItemList = VfcGetItemList(v4, (unsigned int)&v17, v5, 20992, (__int64)&v22, (__int64)&v20);
  if ( ItemList != 0 )
  {
    if ( ItemList > 0 )
      ItemList = (unsigned __int16)ItemList | 0x80070000;
    v14 = wil::verify_hresult<long>((wil *)(unsigned int)ItemList, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xF5,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v14,
      (int)"Failed to get VFP driver global settings",
      v16);
  }
  v8 = v22;
  if ( v20 == 0 )
  {
    v9 = 0x80070103;
    goto LABEL_21;
  }
  if ( v20 < 6 )
  {
    v9 = 0x80070057;
LABEL_21:
    v15 = wil::verify_hresult<long>((wil *)v9, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xFF,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v15,
      (int)"Failed to get VFP driver global settings(VfxVerifyItemHeader)",
      v16);
  }
  v10 = *(_DWORD *)v22;
  if ( v20 < *(_DWORD *)v22
    || ((v10 + 3) & 0xFFFFFFFC) != v10
    || v10 < 8
    || (unsigned __int8)(*(_BYTE *)(v22 + 4) - 1) > 0x22u )
  {
    v13 = wil::verify_hresult<long>((wil *)0x80070057LL, v10);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      (const char *)v13,
      (int)"Failed to get VFP driver global settings(VfxParseItemBody)",
      v16);
  }
  v11 = (*(unsigned __int16 *)(v22 + 6) + 3) & 0xFFFFFFFC;
  if ( v11 + 8 < 8 || v11 + 8 > v10 || v11 > v20 - 8 )
  {
    v12 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070057LL, v10);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\src\\vfpvswitch.cpp",
      v12,
      (int)"Failed to get VFP driver global settings(VfxParseParameter)",
      v16);
  }
  *(_OWORD *)a3 = *(_OWORD *)(v22 + 8);
  *((_OWORD *)a3 + 1) = *(_OWORD *)(v8 + 24);
  *((_OWORD *)a3 + 2) = *(_OWORD *)(v8 + 40);
  *((_OWORD *)a3 + 3) = *(_OWORD *)(v8 + 56);
  *((_OWORD *)a3 + 4) = *(_OWORD *)(v8 + 72);
  if ( v8 != 0 )
    VfcReleaseList(v8);
}

