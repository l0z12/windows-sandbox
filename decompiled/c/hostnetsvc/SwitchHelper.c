// Binary: hostnetsvc.dll
// Group:  SwitchHelper.c
// Functions: 27

// ==================== 0x180251e98: SwitchHelper::AddOrRemoveSwitchExtension(_GUID const &,uchar) ====================
void __fastcall SwitchHelper::AddOrRemoveSwitchExtension(SwitchHelper *this, const _GUID *a2, unsigned __int8 a3)
{
  unsigned int v4; // esi
  char *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rax
  int v10; // edx
  unsigned int v11; // eax
  int v12[6]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = a3;
  HNSTraceProvider::TraceEnter("SwitchHelper::AddOrRemoveSwitchExtension", 0x44Au);
  v6 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v6 = *((char **)this + 7);
  v7 = NetMgmtEnableVirtualSwitchExtension(v6, a2, v4);
  v8 = v7;
  if ( v7 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v13, v7);
    v9 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v12, v9);
    EventWrite(&VMSWITCH_SET_EXTENSION_FAILED, (HNSEventType *)v13, v12, 0);
    v11 = wil::verify_hresult<long>((wil *)v8, v10);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x451,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v11,
      v12[0]);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::AddOrRemoveSwitchExtension", 0x453u);
}

// ==================== 0x180251f7c: SwitchHelper::ConnectNicPort(_GUID const &,_GUID const &,int) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SwitchHelper::ConnectNicPort(SwitchHelper *this, _GUID *a2, _GUID *a3, int a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  __int128 *v10; // r8
  __int128 *v11; // rdx
  char *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  const unsigned __int16 *v15; // rax
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rax
  int v18; // edx
  const char *v19; // r9
  __int128 v20; // [rsp+38h] [rbp-91h] BYREF
  __m128i v21; // [rsp+48h] [rbp-81h]
  __int128 v22; // [rsp+58h] [rbp-71h] BYREF
  __m128i v23; // [rsp+68h] [rbp-61h]
  _BYTE v24[32]; // [rsp+78h] [rbp-51h] BYREF
  int v25[6]; // [rsp+98h] [rbp-31h] BYREF
  _BYTE v26[24]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v27[24]; // [rsp+C8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::ConnectNicPort", 0x23Fu);
  v22 = 0;
  v23 = (__m128i)_xmm;
  LOWORD(v22) = 0;
  v20 = 0;
  v21 = (__m128i)_xmm;
  LOWORD(v20) = 0;
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24, a2);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24, a3);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  v10 = &v20;
  if ( v21.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v20;
  v11 = &v22;
  if ( v23.m128i_i64[1] > 7uLL )
    v11 = (__int128 *)v22;
  v12 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v12 = *((char **)this + 7);
  v13 = NetMgmtConnectSwitchPort(v12, v11, v10, 1, a4);
  v14 = v13;
  if ( v13 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v24, v13);
    v15 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v27, v15);
    v16 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
    HNSEventType::HNSEventType((HNSEventType *)v26, v16);
    v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
    HNSEventType::HNSEventType((HNSEventType *)v25, v17);
    EventWrite(&VMSWITCH_PORT_CONNECT_FAILED, (HNSEventType *)v24, v27, v26);
    v19 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v14, v18);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x251,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      v19,
      (int)v25);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::ConnectNicPort", 0x253u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
}

// ==================== 0x180252160: SwitchHelper::ConnectNicPort(_GUID const &,ushort const *,int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::ConnectNicPort(SwitchHelper *this, _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v6; // rdx
  char *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rax
  int v12; // edx
  unsigned int v13; // eax
  _QWORD v14[4]; // [rsp+40h] [rbp-41h] BYREF
  int v15[6]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v16[24]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v17[24]; // [rsp+90h] [rbp+Fh] BYREF
  _BYTE v18[24]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::ConnectNicPort", 0x261u);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    a2);
  v6 = v14;
  if ( v14[3] > 7u )
    v6 = (_QWORD *)v14[0];
  v7 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v7 = *((char **)this + 7);
  v8 = NetMgmtConnectSwitchPort(v7, v6, a3, 0, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v18, v8);
    v10 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v17, v10);
    v11 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    HNSEventType::HNSEventType((HNSEventType *)v16, v11);
    HNSEventType::HNSEventType((HNSEventType *)v15, a3);
    EventWrite(&VMSWITCH_PORT_CONNECT_FAILED, (HNSEventType *)v18, v17, v16);
    v13 = wil::verify_hresult<long>((wil *)v9, v12);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x26E,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v13,
      (int)v15);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::ConnectNicPort", 0x270u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}

// ==================== 0x1802522b8: SwitchHelper::DisconnectNicPort(_GUID const &,_GUID const &,int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::DisconnectNicPort(SwitchHelper *this, const _GUID *a2, _GUID *a3, int a4)
{
  __int64 v7; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-40h] BYREF

  v7 = GuidToString(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
         a3);
  if ( *(_QWORD *)(v7 + 24) > 7u )
    v7 = *(_QWORD *)v7;
  SwitchHelper::DisconnectNicPort(this, a2, (const unsigned __int16 *)v7, a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
}

// ==================== 0x180252338: SwitchHelper::DisconnectNicPort(_GUID const &,ushort const *,int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::DisconnectNicPort(
        SwitchHelper *this,
        _GUID *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  _QWORD *v8; // rdx
  char *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rax
  int v14; // edx
  unsigned int v15; // eax
  _QWORD v16[4]; // [rsp+38h] [rbp-51h] BYREF
  int v17[6]; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v18[24]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v19[24]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v20[24]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::DisconnectNicPort", 0x2A6u);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    a2);
  v8 = v16;
  if ( v16[3] > 7u )
    v8 = (_QWORD *)v16[0];
  v9 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v9 = *((char **)this + 7);
  v10 = NetMgmtDisconnectSwitchPort(v9, v8, a3, a4, 1);
  v11 = v10;
  if ( v10 < 0 && v10 != -2147024894 && v10 != -2147023728 && v10 != -2147217406 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v20, v10);
    v12 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v19, v12);
    v13 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
    HNSEventType::HNSEventType((HNSEventType *)v18, v13);
    HNSEventType::HNSEventType((HNSEventType *)v17, a3);
    EventWrite(&VMSWITCH_PORT_DISCONNECT_FAILED, (HNSEventType *)v20, v19, v18);
    v15 = wil::verify_hresult<long>((wil *)v11, v14);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B6,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v15,
      (int)v17);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::DisconnectNicPort", 0x2B9u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
}

// ==================== 0x1802524a4: SwitchHelper::GetSwitchPortPropertyInstanceId(ushort const *,_GUID const *,_GUID *) ====================
__int64 __fastcall SwitchHelper::GetSwitchPortPropertyInstanceId(
        SwitchHelper *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        _GUID *a4)
{
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const unsigned __int16 *v10; // rbx
  bool v11; // cc
  const unsigned __int16 *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  const struct _tlgProvider_t *v16; // rax
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  const unsigned __int16 *v19; // rcx
  const struct _tlgProvider_t *v20; // r10
  const unsigned __int16 *v21; // rcx
  __int64 v22; // rax
  int v23; // r8d
  __int64 v24; // rdx
  int v25; // edx
  __int64 v27; // [rsp+40h] [rbp-69h] BYREF
  void *v28; // [rsp+48h] [rbp-61h] BYREF
  const unsigned __int16 *v29; // [rsp+50h] [rbp-59h] BYREF
  const unsigned __int16 *v30; // [rsp+58h] [rbp-51h] BYREF
  char v31[32]; // [rsp+60h] [rbp-49h] BYREF
  const unsigned __int16 *v32; // [rsp+80h] [rbp-29h]
  int v33; // [rsp+88h] [rbp-21h]
  int v34; // [rsp+8Ch] [rbp-1Dh]
  const unsigned __int16 *v35; // [rsp+90h] [rbp-19h]
  int v36; // [rsp+98h] [rbp-11h]
  int v37; // [rsp+9Ch] [rbp-Dh]
  void *v38; // [rsp+A0h] [rbp-9h]
  __int64 v39; // [rsp+A8h] [rbp-1h]
  _GUID *v40; // [rsp+B0h] [rbp+7h]
  __int64 v41; // [rsp+B8h] [rbp+Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::GetSwitchPortPropertyInstanceId", 0x491u);
  *a4 = 0;
  v27 = 0;
  v7 = HNSTraceProvider::Provider();
  v10 = (const unsigned __int16 *)((char *)this + 56);
  if ( *(_DWORD *)v7 > 5u )
  {
    v11 = *((_QWORD *)this + 10) <= 7u;
    v12 = (const unsigned __int16 *)((char *)this + 56);
    v28 = &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID;
    v29 = a2;
    if ( !v11 )
      v12 = *(const unsigned __int16 **)v10;
    v30 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>>(
      v7,
      &unk_180389D8C,
      v8,
      v9,
      (const struct _tlgWrapSz<unsigned short> *)&v30,
      (const struct _tlgWrapSz<unsigned short> *)&v29,
      (const struct _tlgWrapperByRef<16> *)&v28);
  }
  if ( *((_QWORD *)this + 10) > 7u )
    v10 = *(const unsigned __int16 **)v10;
  v13 = NetMgmtEnumerateVirtualSwitchPortProperty(v10, a2, &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID, &v27);
  v14 = v27;
  v15 = v13;
  if ( v13 >= 0 )
  {
    if ( v27 == 0 )
    {
LABEL_34:
      HNSTraceProvider::TraceSuccess("SwitchHelper::GetSwitchPortPropertyInstanceId", 0x4CBu);
      return (unsigned int)v15;
    }
    if ( *(_DWORD *)v27 != 0 )
    {
      if ( *(_DWORD *)v27 <= 1u )
      {
        *a4 = *(_GUID *)(v27 + 8);
        v20 = HNSTraceProvider::Provider();
        if ( *(_DWORD *)v20 > 5u )
        {
          v21 = (const unsigned __int16 *)((char *)this + 56);
          if ( *((_QWORD *)this + 10) > 7u )
            v21 = *(const unsigned __int16 **)v21;
          v22 = -1;
          v40 = a4;
          v41 = 16;
          v23 = 2;
          v38 = &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID;
          v39 = 16;
          if ( a2 != nullptr )
          {
            v24 = -1;
            do
              ++v24;
            while ( a2[v24] != 0 );
            v25 = 2 * v24 + 2;
          }
          else
          {
            a2 = &word_180308C40;
            v25 = 2;
          }
          v35 = a2;
          v36 = v25;
          v37 = 0;
          if ( v21 != nullptr )
          {
            do
              ++v22;
            while ( v21[v22] != 0 );
            v23 = 2 * v22 + 2;
          }
          else
          {
            v21 = &word_180308C40;
          }
          v32 = v21;
          v33 = v23;
          v34 = 0;
          tlgWriteTransfer_EventWriteTransfer(v20, &unk_180389DDD, 0, 0, 6, v31);
        }
      }
      else
      {
        v16 = HNSTraceProvider::Provider();
        if ( *(_DWORD *)v16 > 5u )
        {
          v30 = a2;
          v19 = (const unsigned __int16 *)((char *)this + 56);
          v11 = *((_QWORD *)this + 10) <= 7u;
          LODWORD(v28) = *(_DWORD *)v27;
          if ( !v11 )
            v19 = *(const unsigned __int16 **)v19;
          v29 = v19;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v16,
            &unk_180389E44,
            v17,
            v18,
            (const struct _tlgWrapSz<unsigned short> *)&v29,
            (const struct _tlgWrapSz<unsigned short> *)&v30,
            (const struct _tlgWrapperByVal<4> *)&v28);
        }
        v15 = -2147467259;
      }
      v14 = v27;
    }
  }
  if ( v14 != 0 )
    NetMgmtPortPropertyListFree();
  if ( v15 >= 0 )
    goto LABEL_34;
  HNSTraceProvider::TraceError("SwitchHelper::GetSwitchPortPropertyInstanceId", 0x4CBu, v15);
  return (unsigned int)v15;
}

// ==================== 0x180252724: SwitchHelper::InternalLWNicCreate(_GUID const &,ushort const *,uchar (* const)[6],uint) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall SwitchHelper::InternalLWNicCreate(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        _GUID *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        NET_IF_COMPARTMENT_ID CompartmentId)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  __int128 *v12; // r9
  __int128 *v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  const unsigned __int16 *v17; // rax
  int v18; // edx
  const char *v19; // r9
  int v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v22; // [rsp+68h] [rbp-98h]
  __int128 v23; // [rsp+78h] [rbp-88h] BYREF
  __m128i v24; // [rsp+88h] [rbp-78h]
  GUID CompartmentGuid; // [rsp+98h] [rbp-68h] BYREF
  _GUID v26; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v27[32]; // [rsp+C0h] [rbp-40h] BYREF
  _GUID v28; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v29[24]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  HNSTraceProvider::TraceEnter("SwitchHelper::InternalLWNicCreate", 0xCBu);
  CompartmentGuid = 0;
  v21 = 0;
  v22 = (__m128i)_xmm;
  LOWORD(v21) = 0;
  v23 = 0;
  v24 = (__m128i)_xmm;
  LOWORD(v23) = 0;
  v26 = 0;
  if ( CompartmentId != 0 )
  {
    if ( ConvertCompartmentIdToGuid(CompartmentId, &CompartmentGuid) < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        (const char *)0x803B0019LL,
        v20);
    v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27, &CompartmentGuid);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
      v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  }
  v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27, a3);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
    v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  if ( CompartmentId != 0 )
  {
    v12 = &v23;
    if ( v24.m128i_i64[1] > 7uLL )
      v12 = (__int128 *)v23;
  }
  else
  {
    v12 = nullptr;
  }
  v13 = &v21;
  if ( v22.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v21;
  v14 = NetMgmtCreateInternalEthernetAdapterLW(v13, a4, a5, v12, 0, *(_DWORD *)(a1 + 88), &v26);
  v15 = v14;
  if ( v14 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v27, v14);
    v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    HNSEventType::HNSEventType((HNSEventType *)v29, v17);
    HNSEventType::HNSEventType((HNSEventType *)&v28, a4);
    EventWrite(&INTERNAL_NIC_CREATION_FAILED, (HNSEventType *)v27, v29, &v28);
    v19 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v15, v18);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE6,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      v19,
      0);
  }
  v28 = v26;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  Vml::VmGuid::ToString(&v28, a2, 1);
  HNSTraceProvider::TraceSuccess("SwitchHelper::InternalLWNicCreate", 0xF1u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  return a2;
}

// ==================== 0x1802529ac: SwitchHelper::InternalLWNicDelete(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall SwitchHelper::InternalLWNicDelete(_GUID *a1, char a2)
{
  _QWORD *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // rax
  int v8; // edx
  unsigned int v9; // eax
  _QWORD v10[4]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::InternalLWNicDelete", 0x113u);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    a1);
  v4 = v10;
  if ( v10[3] > 7u )
    v4 = (_QWORD *)v10[0];
  v5 = NetMgmtDeleteInternalEthernetAdapterLW(v4);
  v6 = v5;
  if ( v5 < 0 && (a2 == 0 || v5 != -2147024894 && v5 != -2147217406) )
  {
    HNSEventType::HNSEventType((HNSEventType *)v12, v5);
    v7 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    HNSEventType::HNSEventType((HNSEventType *)v11, v7);
    EventWrite(&INTERNAL_NIC_DELETION_FAILED, (HNSEventType *)v12, v11, 0);
    v9 = wil::verify_hresult<long>((wil *)v6, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v9,
      -2);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::InternalLWNicDelete", 0x121u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
}

// ==================== 0x180252ad4: SwitchHelper::InternalNicCreate(_GUID const &,ushort const *,uchar (* const)[6],uint,bool) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall SwitchHelper::InternalNicCreate(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        _GUID *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        NET_IF_COMPARTMENT_ID CompartmentId,
        unsigned __int8 a7)
{
  unsigned int v10; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  __int128 *v13; // r9
  __int128 *v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  const unsigned __int16 *v18; // rax
  int v19; // edx
  const char *v20; // r9
  unsigned int v21; // [rsp+20h] [rbp-E0h]
  __int128 v23; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v24; // [rsp+58h] [rbp-A8h]
  __int128 v25; // [rsp+68h] [rbp-98h] BYREF
  __m128i v26; // [rsp+78h] [rbp-88h]
  GUID CompartmentGuid; // [rsp+88h] [rbp-78h] BYREF
  _GUID v28; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[32]; // [rsp+B0h] [rbp-50h] BYREF
  _GUID v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[24]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  HNSTraceProvider::TraceEnter("SwitchHelper::InternalNicCreate", 0x98u);
  CompartmentGuid = GUID_NULL;
  v28 = GUID_NULL;
  v23 = 0;
  v24 = (__m128i)_xmm;
  LOWORD(v23) = 0;
  v25 = 0;
  v26 = (__m128i)_xmm;
  LOWORD(v25) = 0;
  if ( CompartmentId != 0 )
  {
    v10 = ConvertCompartmentIdToGuid(CompartmentId, &CompartmentGuid);
    if ( v10 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA1,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        (const char *)v10,
        v21);
    v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29, &CompartmentGuid);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25,
      v11);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  }
  v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29, a3);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  if ( CompartmentId != 0 )
  {
    v13 = &v25;
    if ( v26.m128i_i64[1] > 7uLL )
      v13 = (__int128 *)v25;
  }
  else
  {
    v13 = nullptr;
  }
  v14 = &v23;
  if ( v24.m128i_i64[1] > 7uLL )
    v14 = (__int128 *)v23;
  v15 = NetMgmtCreateInternalEthernetAdapter(v14, a4, a5, v13, a7, &v28, 0, -2, a2);
  v16 = v15;
  if ( v15 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v29, v15);
    v18 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
    HNSEventType::HNSEventType((HNSEventType *)v31, v18);
    HNSEventType::HNSEventType((HNSEventType *)&v30, a4);
    EventWrite(&INTERNAL_NIC_CREATION_FAILED, (HNSEventType *)v29, v31, &v30);
    v20 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v16, v19);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      v20,
      0);
  }
  v30 = v28;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  Vml::VmGuid::ToString(&v30, a2, 1);
  HNSTraceProvider::TraceSuccess("SwitchHelper::InternalNicCreate", 0xBAu);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
  return a2;
}

// ==================== 0x180252d3c: SwitchHelper::InternalNicDelete(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall SwitchHelper::InternalNicDelete(_GUID *a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rax
  int v6; // edx
  unsigned int v7; // eax
  _QWORD v8[4]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::InternalNicDelete", 0xFCu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    a1);
  v2 = v8;
  if ( v8[3] > 7u )
    v2 = (_QWORD *)v8[0];
  v3 = NetMgmtDeleteInternalEthernetAdapter(v2);
  v4 = v3;
  if ( v3 < 0 && v3 != -2147024894 && v3 != -2147217406 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v10, v3);
    v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    HNSEventType::HNSEventType((HNSEventType *)v9, v5);
    EventWrite(&INTERNAL_NIC_DELETION_FAILED, (HNSEventType *)v10, v9, 0);
    v7 = wil::verify_hresult<long>((wil *)v4, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v7,
      -2);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::InternalNicDelete", 0x107u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
}

// ==================== 0x180252e4c: SwitchHelper::IsSafeToDelete(void) ====================
char __fastcall SwitchHelper::IsSafeToDelete(SwitchHelper *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rcx
  int VirtualSwitchInfo; // eax
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rsi
  int PortHandleRefCount; // eax
  unsigned int v11; // edi
  const unsigned __int16 *v13; // rax
  int v14; // edx
  unsigned int v15; // eax
  int v16; // edx
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rax
  int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // [rsp+28h] [rbp-E0h] BYREF
  int v22; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v23; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v24[24]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v25[24]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v26[3648]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+EC0h] [rbp+DB8h]

  HNSTraceProvider::TraceEnter("SwitchHelper::IsSafeToDelete", 0x45Au);
  memset_0(v26, 0, 0xE38u);
  v2 = (SwitchHelper *)((char *)this + 56);
  v3 = v2;
  if ( *((_QWORD *)v2 + 3) > 7u )
    v3 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2;
  VirtualSwitchInfo = NetMgmtGetVirtualSwitchInfo(v3, v26);
  v5 = VirtualSwitchInfo;
  if ( VirtualSwitchInfo < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v25, VirtualSwitchInfo);
    v18 = std::wstring::c_str(v2);
    HNSEventType::HNSEventType((HNSEventType *)v24, v18);
    EventWrite(&VMSWITCH_GET_INFO_FAILED, (HNSEventType *)v25, v24, 0);
    v20 = wil::verify_hresult<long>((wil *)v5, v19);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x463,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v20,
      v21);
  }
  v23 = 0;
  v21 = 0;
  v6 = NetMgmtEnumerateVirtualSwitchPorts(v26, &v23, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v24, v6);
    v13 = std::wstring::c_str(v2);
    HNSEventType::HNSEventType((HNSEventType *)v25, v13);
    EventWrite(&VMSWITCH_PORT_ENUMERATE_FAILED, (HNSEventType *)v24, v25, 0);
    v15 = wil::verify_hresult<long>((wil *)v7, v14);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x46E,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v15,
      v21);
  }
  v8 = 0;
  if ( v21 != 0 )
  {
    while ( 1 )
    {
      v22 = 0;
      v9 = 9548LL * v8;
      PortHandleRefCount = NetMgmtGetPortHandleRefCount(&v22, v26, v9 + v23);
      v11 = PortHandleRefCount;
      if ( PortHandleRefCount < 0 )
      {
        HNSEventType::HNSEventType((HNSEventType *)v24, PortHandleRefCount);
        HNSEventType::HNSEventType((HNSEventType *)v25, (const unsigned __int16 *)(v9 + v23));
        EventWrite(&VMSWITCH_GET_PORT_HANDLE_COUNT_FAILED, (HNSEventType *)v24, v25, 0);
        v17 = wil::verify_hresult<long>((wil *)v11, v16);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x47A,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
          (const char *)v17,
          v21);
      }
      if ( v22 != 0 )
        break;
      if ( ++v8 >= v21 )
        goto LABEL_9;
    }
    NetMgmtMemFree(v23);
    HNSTraceProvider::TraceSuccess("SwitchHelper::IsSafeToDelete", 0x47Fu);
    return 0;
  }
  else
  {
LABEL_9:
    NetMgmtMemFree(v23);
    HNSTraceProvider::TraceSuccess("SwitchHelper::IsSafeToDelete", 0x483u);
    return 1;
  }
}

// ==================== 0x1802530d8: SwitchHelper::SendNetMgmtNicStatus(_GUID const &,_VMS_NIC_STATUS) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SendNetMgmtNicStatus(SwitchHelper *this, _GUID *a2, _VMS_NIC_STATUS a3)
{
  __int64 v4; // rax
  SwitchHelper *v5; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-30h] BYREF

  v4 = GuidToString(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
         a2);
  if ( *(_QWORD *)(v4 + 24) > 7u )
    v4 = *(_QWORD *)v4;
  SwitchHelper::SendNetMgmtNicStatus(v5, (const unsigned __int16 *)v4, a3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
}

// ==================== 0x180253144: SwitchHelper::SendNetMgmtNicStatus(ushort const *,_VMS_NIC_STATUS) ====================
void __fastcall SwitchHelper::SendNetMgmtNicStatus(SwitchHelper *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // eax
  int v6; // edx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::SendNetMgmtNicStatus", 0x2D3u);
  v5 = NetMgmtSendNicStatus(a2, a3);
  if ( v5 < 0 && v5 != -2147024894 && v5 != -2147217406 )
  {
    v7 = wil::verify_hresult<long>((wil *)(unsigned int)v5, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2DD,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v7,
      v8);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SendNetMgmtNicStatus", 0x2E0u);
}

// ==================== 0x1802531cc: SwitchHelper::SetEthernetAdapterMacAddress(_GUID const &,uchar *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SetEthernetAdapterMacAddress(SwitchHelper *this, _GUID *a2, unsigned __int8 *a3)
{
  _QWORD *v5; // rcx
  int v6; // ebx
  unsigned int *v7; // r9
  const unsigned __int16 *v8; // rax
  int v9; // edx
  const char *v10; // r9
  _QWORD v11[4]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v13[24]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v14[24]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int16 v15[20]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::SetEthernetAdapterMacAddress", 0x5Cu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    a2);
  v5 = v11;
  if ( v11[3] > 7u )
    v5 = (_QWORD *)v11[0];
  v6 = NetMgmtSetEthernetAdapterMacAddress(v5, a3);
  IPHelper::MacToString(a3, 6u, v15, v7);
  if ( v6 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v14, v6);
    v8 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    HNSEventType::HNSEventType((HNSEventType *)v13, v8);
    HNSEventType::HNSEventType((HNSEventType *)v12, v15);
    EventWrite(&SET_MAC_ADDRESS_FAILED, (HNSEventType *)v14, v13, v12);
    v10 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)(unsigned int)v6, v9);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      v10,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SetEthernetAdapterMacAddress", 0x69u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
}

// ==================== 0x18025343c: SwitchHelper::SwitchDeletePortProperty(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchDeletePortProperty(SwitchHelper *this, _GUID *a2, __m128i *a3)
{
  _QWORD *v6; // rdx
  char *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // rax
  int v11; // edx
  unsigned int v12; // eax
  _GUID v13; // [rsp+40h] [rbp-89h] BYREF
  __m128i v14; // [rsp+50h] [rbp-79h] BYREF
  __int128 v15; // [rsp+60h] [rbp-69h]
  _QWORD v16[4]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v17; // [rsp+90h] [rbp-39h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-29h]
  int v19; // [rsp+A8h] [rbp-21h]
  _BYTE v20[24]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+C8h] [rbp-1h] BYREF
  _BYTE v22[24]; // [rsp+E0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchDeletePortProperty", 0x3EAu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    a2);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v15 = 0;
  v14 = *a3;
  LOWORD(v15) = 0;
  v6 = v16;
  if ( v16[3] > 7u )
    v6 = (_QWORD *)v16[0];
  v7 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v7 = *((char **)this + 7);
  v8 = NetMgmtDeleteVirtualSwitchPortProperty(v7, v6, &VMS_PORT_POLICY_VLAN_SETTINGS_GUID, &v14, 1, &v17, -2);
  v9 = v8;
  if ( v8 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v22, v8);
    v10 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v21, v10);
    v13 = *a2;
    HNSEventType::HNSEventType((HNSEventType *)v20, &v13);
    EventWrite(&VMSWITCH_FAILED_DELETE_PORT_PROPERTY, (HNSEventType *)v22, v21, v20);
    v12 = wil::verify_hresult<long>((wil *)v9, v11);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x400,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v12,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchDeletePortProperty", 0x402u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
}

// ==================== 0x1802535b0: SwitchHelper::SwitchExists(_GUID) ====================
static bool __fastcall SwitchHelper::SwitchExists(__m128i *a1)
{
  __int128 *v2; // rcx
  bool v3; // bl
  __m128i v5; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v6; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v7[7]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+90h] [rbp-78h] BYREF
  __int64 v9; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v10; // [rsp+A8h] [rbp-60h]
  _BYTE v11[3648]; // [rsp+B8h] [rbp-50h] BYREF

  memset_0(v11, 0, 0xE38u);
  v5 = *a1;
  v7[0] = &SwitchHelper::`vftable';
  memset(&v7[1], 0, 24);
  v7[4] = 7;
  LOWORD(v7[1]) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 7;
  LOWORD(v8) = 0;
  v6 = 0;
  SwitchHelper::Initialize(v7, &v6, &v5);
  v2 = &v8;
  if ( v10 > 7 )
    v2 = (__int128 *)v8;
  v3 = (unsigned int)NetMgmtGetVirtualSwitchInfo(v2, v11) == 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7[1]);
  return v3;
}

// ==================== 0x1802536b8: SwitchHelper::SwitchPortConfigureIov(ushort const *,uint,uint,uint) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchPortConfigureIov(SwitchHelper *this, __m128i *a2, int a3, int a4, unsigned int a5)
{
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rax
  int SwitchPortPropertyInstanceId; // eax
  _GUID *v14; // rdx
  unsigned int v15; // r14d
  const struct _tlgProvider_t *v16; // rax
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  char *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  char *v22; // rcx
  int VirtualSwitchPortProperty; // eax
  unsigned int v24; // r14d
  _DWORD *v25; // r14
  const struct _tlgProvider_t *v26; // r8
  const _GUID *v27; // r9
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  int updated; // eax
  unsigned int v31; // ebx
  const unsigned __int16 *v32; // rax
  int v33; // edx
  const char *v34; // r9
  const unsigned __int16 *v35; // rax
  int v36; // edx
  unsigned int v37; // eax
  const unsigned __int16 *v38; // rax
  int v39; // r10d
  int v40; // edx
  unsigned int v41; // eax
  const unsigned __int16 *v42; // rax
  int v43; // r10d
  int v44; // edx
  unsigned int v45; // eax
  const struct _tlgProvider_t *v46; // rax
  const _GUID *v47; // r8
  const _GUID *v48; // r9
  const unsigned __int16 *v49; // rcx
  const unsigned __int16 *v50; // rax
  int v51; // edx
  unsigned int v52; // eax
  int v53; // [rsp+20h] [rbp-E0h]
  int v54; // [rsp+20h] [rbp-E0h]
  __int32 v55; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v56; // [rsp+74h] [rbp-8Ch] BYREF
  int v57; // [rsp+78h] [rbp-88h] BYREF
  const unsigned __int16 *v58; // [rsp+80h] [rbp-80h] BYREF
  __m128i *v59; // [rsp+88h] [rbp-78h] BYREF
  __m128i *v60; // [rsp+90h] [rbp-70h] BYREF
  int v61; // [rsp+98h] [rbp-68h] BYREF
  const unsigned __int16 *v62; // [rsp+A0h] [rbp-60h] BYREF
  __m128i *v63; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v64[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v65; // [rsp+C8h] [rbp-38h]
  __m128i v66; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-20h]
  __int128 v68; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v69; // [rsp+100h] [rbp+0h]
  _QWORD v70[3]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v71[24]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v72[24]; // [rsp+138h] [rbp+38h] BYREF
  _GUID v73; // [rsp+150h] [rbp+50h] BYREF
  __int128 v74; // [rsp+160h] [rbp+60h] BYREF
  __int64 v75; // [rsp+170h] [rbp+70h]
  int v76; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v78; // 0:r15d.4,4:r12d.4

  v64[1] = -2;
  HIDWORD(v78) = a4;
  LODWORD(v78) = a3;
  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchPortConfigureIov", 0x4FFu);
  v73 = GUID_NULL;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v60 = nullptr;
  v8 = HNSTraceProvider::Provider();
  v11 = (const unsigned __int16 *)((char *)this + 56);
  if ( *(_DWORD *)v8 > 5u )
  {
    v56 = a5;
    v57 = HIDWORD(v78);
    v55 = v78;
    v59 = a2;
    v12 = (const unsigned __int16 *)((char *)this + 56);
    if ( *((_QWORD *)this + 10) > 7u )
      v12 = *(const unsigned __int16 **)v11;
    v58 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_180389C10,
      v9,
      v10,
      (const struct _tlgWrapSz<unsigned short> *)&v58,
      (const struct _tlgWrapSz<unsigned short> *)&v59,
      (const struct _tlgWrapperByVal<4> *)&v55,
      (const struct _tlgWrapperByVal<4> *)&v57,
      (const struct _tlgWrapperByVal<4> *)&v56);
  }
  v64[2] = &v60;
  v65 = 1;
  SwitchPortPropertyInstanceId = SwitchHelper::GetSwitchPortPropertyInstanceId(
                                   this,
                                   (const unsigned __int16 *)a2,
                                   v9,
                                   &v73);
  v15 = SwitchPortPropertyInstanceId;
  if ( SwitchPortPropertyInstanceId < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v72, SwitchPortPropertyInstanceId);
    v38 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v71, v38);
    HNSEventType::HNSEventType((HNSEventType *)v70, (const unsigned __int16 *)a2);
    v53 = v39;
    EventWrite(&VMSWITCH_PORT_CONFIGURE_IOV_FAILED, (HNSEventType *)v72, v71, v70);
    v41 = wil::verify_hresult<long>((wil *)v15, v40);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x526,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v41,
      v53);
  }
  if ( v73.Data1 != 0u || v73.Data2 != 0u || v73.Data3 != 0u || *(_QWORD *)v73.Data4 != 0 )
  {
    v22 = (char *)this + 56;
    if ( *((_QWORD *)this + 10) > 7u )
      v22 = *(char **)v11;
    VirtualSwitchPortProperty = NetMgmtGetVirtualSwitchPortProperty(
                                  v22,
                                  a2,
                                  &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID,
                                  &v73,
                                  &v60);
    v24 = VirtualSwitchPortProperty;
    if ( VirtualSwitchPortProperty < 0 )
    {
      HNSEventType::HNSEventType((HNSEventType *)v70, VirtualSwitchPortProperty);
      v42 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
      HNSEventType::HNSEventType((HNSEventType *)v71, v42);
      HNSEventType::HNSEventType((HNSEventType *)v72, (const unsigned __int16 *)a2);
      v54 = v43;
      EventWrite(&VMSWITCH_PORT_CONFIGURE_IOV_FAILED, (HNSEventType *)v70, v71, v72);
      v45 = wil::verify_hresult<long>((wil *)v24, v44);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x535,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        (const char *)v45,
        v54);
    }
    if ( v60[1].m128i_i32[1] < 0x14u )
    {
      v46 = HNSTraceProvider::Provider();
      if ( *(_DWORD *)v46 > 5u )
      {
        v55 = v60[1].m128i_i32[1];
        v59 = a2;
        v49 = (const unsigned __int16 *)((char *)this + 56);
        if ( *((_QWORD *)this + 10) > 7u )
          v49 = *(const unsigned __int16 **)v49;
        v58 = v49;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v46,
          &unk_180389D41,
          v47,
          v48,
          (const struct _tlgWrapSz<unsigned short> *)&v58,
          (const struct _tlgWrapSz<unsigned short> *)&v59,
          (const struct _tlgWrapperByVal<4> *)&v55);
      }
      HNSEventType::HNSEventType((HNSEventType *)v70, -2147467259);
      v50 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
      HNSEventType::HNSEventType((HNSEventType *)v71, v50);
      HNSEventType::HNSEventType((HNSEventType *)v72, (const unsigned __int16 *)a2);
      EventWrite(&VMSWITCH_PORT_CONFIGURE_IOV_FAILED, (HNSEventType *)v70, v71, v72);
      v52 = wil::verify_hresult<long>((wil *)0x80004005LL, v51);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x540,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        (const char *)v52,
        0);
    }
    v25 = (_DWORD *)v60[1].m128i_i64[1];
    v26 = HNSTraceProvider::Provider();
    if ( *(_DWORD *)v26 > 5u )
    {
      v55 = v25[4];
      v57 = v25[3];
      v61 = v25[2];
      LODWORD(v62) = v25[1];
      LODWORD(v58) = *v25;
      LOWORD(v56) = v60[1].m128i_i16[0];
      LODWORD(v59) = v60[1].m128i_i32[1];
      v63 = v60;
      v64[0] = a2;
      v28 = (_QWORD *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) > 7u )
        v28 = (_QWORD *)*v28;
      v70[0] = v28;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v26,
        &unk_180389C86,
        (const _GUID *)v26,
        v27,
        (const struct _tlgWrapSz<unsigned short> *)v70,
        (const struct _tlgWrapSz<unsigned short> *)v64,
        (const struct _tlgWrapperByRef<16> *)&v63,
        (const struct _tlgWrapperByVal<4> *)&v59,
        (const struct _tlgWrapperByVal<2> *)&v56,
        (const struct _tlgWrapperByVal<4> *)&v58,
        (const struct _tlgWrapperByVal<4> *)&v62,
        (const struct _tlgWrapperByVal<4> *)&v61,
        (const struct _tlgWrapperByVal<4> *)&v57,
        (const struct _tlgWrapperByVal<4> *)&v55);
    }
    v66 = *v60;
    DWORD1(v67) = v60[1].m128i_i32[1];
    LOWORD(v67) = v60[1].m128i_i16[0];
    memcpy_0(&v68, v25, v60[1].m128i_u32[1]);
    *((_QWORD *)&v68 + 1) = v78;
    v69 = a5;
    *((_QWORD *)&v67 + 1) = &v68;
    v29 = (_QWORD *)((char *)this + 56);
    if ( *((_QWORD *)this + 10) > 7u )
      v29 = (_QWORD *)*v29;
    updated = NetMgmtUpdateVirtualSwitchPortProperty(
                v29,
                a2,
                &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID,
                &v66,
                *((_DWORD *)this + 22),
                &v74);
    v31 = updated;
    if ( updated < 0 )
    {
      HNSEventType::HNSEventType((HNSEventType *)v70, updated);
      v32 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
      HNSEventType::HNSEventType((HNSEventType *)v71, v32);
      HNSEventType::HNSEventType((HNSEventType *)v72, (const unsigned __int16 *)a2);
      EventWrite(&VMSWITCH_PORT_CONFIGURE_IOV_FAILED, (HNSEventType *)v70, v71, v72);
      v34 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v31, v33);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x578,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        v34,
        0);
    }
  }
  else
  {
    v66 = (__m128i)*HNS::Service::Common::CreateGuid((HNS::Service::Common *)v70, v14);
    v16 = HNSTraceProvider::Provider();
    if ( *(_DWORD *)v16 > 5u )
    {
      v59 = &v66;
      v58 = (const unsigned __int16 *)a2;
      if ( *((_QWORD *)this + 10) > 7u )
        v11 = *(const unsigned __int16 **)v11;
      v62 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>>(
        v16,
        &unk_180389BCA,
        v17,
        v18,
        (const struct _tlgWrapSz<unsigned short> *)&v62,
        (const struct _tlgWrapSz<unsigned short> *)&v58,
        (const struct _tlgWrapperByRef<16> *)&v59);
    }
    LOWORD(v67) = 0;
    DWORD1(v67) = 20;
    HNSTraceProvider::TraceEnter("SwitchHelper::ConfigureDefaultOffloadValues", 0x4D5u);
    *(_QWORD *)&v68 = 0x6400000200LL;
    HNSTraceProvider::TraceSuccess("SwitchHelper::ConfigureDefaultOffloadValues", 0x4EEu);
    *((_QWORD *)&v68 + 1) = v78;
    v69 = a5;
    *((_QWORD *)&v67 + 1) = &v68;
    v19 = (char *)this + 56;
    if ( *((_QWORD *)this + 10) > 7u )
      v19 = *((char **)this + 7);
    v20 = NetMgmtAddVirtualSwitchPortProperty(
            v19,
            a2,
            &VMS_PORT_POLICY_OFFLOAD_SETTINGS_GUID,
            &v66,
            *((_DWORD *)this + 22),
            &v74);
    v21 = v20;
    if ( v20 < 0 )
    {
      HNSEventType::HNSEventType((HNSEventType *)v70, v20);
      v35 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
      HNSEventType::HNSEventType((HNSEventType *)v71, v35);
      HNSEventType::HNSEventType((HNSEventType *)v72, (const unsigned __int16 *)a2);
      EventWrite(&VMSWITCH_PORT_CONFIGURE_IOV_FAILED, (HNSEventType *)v70, v71, v72);
      v37 = wil::verify_hresult<long>((wil *)v21, v36);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5A4,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
        (const char *)v37,
        0);
    }
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchPortConfigureIov", 0x5A8u);
  if ( v60 != nullptr )
    NetMgmtPortPropertyFree();
}

// ==================== 0x180253d64: SwitchHelper::SwitchPortCreate(_GUID const &,ushort const *,int,int,int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchPortCreate(
        SwitchHelper *this,
        _GUID *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  __int128 *v12; // rdx
  char *v13; // rdi
  char *v14; // rcx
  int VirtualSwitchPort; // eax
  unsigned int v16; // r14d
  __int128 *v17; // rdx
  int v18; // ebx
  int v19; // edx
  unsigned int v20; // eax
  int v21; // edx
  unsigned int v22; // eax
  _GUID v23; // [rsp+30h] [rbp-99h] BYREF
  __int64 v24; // [rsp+40h] [rbp-89h]
  __int128 v25; // [rsp+48h] [rbp-81h] BYREF
  __m128i v26; // [rsp+58h] [rbp-71h]
  _BYTE v27[32]; // [rsp+68h] [rbp-61h] BYREF
  int v28[6]; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v29[24]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v30[24]; // [rsp+B8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v24 = -2;
  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchPortCreate", 0x134u);
  v25 = 0;
  v26 = (__m128i)_xmm;
  LOWORD(v25) = 0;
  if ( a5 != 0 )
  {
    v10 = 1;
  }
  else if ( a4 != 0 )
  {
    v10 = 3;
  }
  else
  {
    v10 = a6 != 0 ? 2 : 131074;
  }
  v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27, a2);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25,
    v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  v12 = &v25;
  if ( v26.m128i_i64[1] > 7uLL )
    v12 = (__int128 *)v25;
  v13 = (char *)this + 56;
  v14 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v14 = *(char **)v13;
  VirtualSwitchPort = NetMgmtCreateVirtualSwitchPort(v14, v12, a3, v10);
  v16 = VirtualSwitchPort;
  if ( VirtualSwitchPort < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v27, VirtualSwitchPort);
    v23 = *(_GUID *)((char *)this + 40);
    HNSEventType::HNSEventType((HNSEventType *)v30, &v23);
    v23 = *a2;
    HNSEventType::HNSEventType((HNSEventType *)v29, &v23);
    HNSEventType::HNSEventType((HNSEventType *)v28, (unsigned __int16)v10);
    EventWrite(&VMSWITCH_PORT_CREATION_FAILED, (HNSEventType *)v27, v30, v29);
    v22 = wil::verify_hresult<long>((wil *)v16, v21);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v22,
      (int)v28);
  }
  v17 = &v25;
  if ( v26.m128i_i64[1] > 7uLL )
    v17 = (__int128 *)v25;
  if ( *((_QWORD *)this + 10) > 7u )
    v13 = *(char **)v13;
  v18 = NetMgmtSetSecurityInfoOnVirtualSwitchPort(v13, v17, 0);
  if ( v18 < 0 )
  {
    SwitchHelper::SwitchPortDelete(this, a2);
    v20 = wil::verify_hresult<long>((wil *)(unsigned int)v18, v19);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v20,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchPortCreate", 0x167u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
}

// ==================== 0x180253f94: SwitchHelper::SwitchPortCreateWithHandle(void * *,_GUID const &,ushort const *,int,int,int) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchPortCreateWithHandle(
        SwitchHelper *this,
        void **a2,
        _GUID *a3,
        const unsigned __int16 *a4,
        int a5,
        int a6,
        int a7)
{
  int v11; // ebx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  __int128 *v13; // r8
  char *v14; // rdi
  char *v15; // rdx
  int VirtualSwitchPortWithHandle; // eax
  unsigned int v17; // r14d
  __int128 *v18; // rdx
  int v19; // ebx
  int v20; // edx
  const char *v21; // r9
  int v22; // edx
  unsigned int v23; // eax
  int v24; // [rsp+20h] [rbp-D1h]
  _GUID v25; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v26; // [rsp+50h] [rbp-A1h]
  __int128 v27; // [rsp+58h] [rbp-99h] BYREF
  __m128i v28; // [rsp+68h] [rbp-89h]
  _BYTE v29[32]; // [rsp+78h] [rbp-79h] BYREF
  int v30[6]; // [rsp+98h] [rbp-59h] BYREF
  _BYTE v31[24]; // [rsp+B0h] [rbp-41h] BYREF
  _BYTE v32[24]; // [rsp+C8h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v26 = -2;
  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchPortCreateWithHandle", 0x17Cu);
  v27 = 0;
  v28 = (__m128i)_xmm;
  LOWORD(v27) = 0;
  if ( a5 != 0 )
    v11 = 3;
  else
    v11 = a7 != 0 ? 2 : 131074;
  v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29, a3);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v27,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  v13 = &v27;
  if ( v28.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v27;
  v14 = (char *)this + 56;
  v15 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v15 = *(char **)v14;
  v24 = v11;
  VirtualSwitchPortWithHandle = NetMgmtCreateVirtualSwitchPortWithHandle(a2, v15, v13, a4);
  v17 = VirtualSwitchPortWithHandle;
  if ( VirtualSwitchPortWithHandle < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v29, VirtualSwitchPortWithHandle);
    v25 = *(_GUID *)((char *)this + 40);
    HNSEventType::HNSEventType((HNSEventType *)v32, &v25);
    v25 = *a3;
    HNSEventType::HNSEventType((HNSEventType *)v31, &v25);
    HNSEventType::HNSEventType((HNSEventType *)v30, (unsigned __int16)v11);
    EventWrite(&VMSWITCH_PORT_CREATION_FAILED, (HNSEventType *)v29, v32, v31);
    v23 = wil::verify_hresult<long>((wil *)v17, v22);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A1,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v23,
      (int)v30);
  }
  v18 = &v27;
  if ( v28.m128i_i64[1] > 7uLL )
    v18 = (__int128 *)v27;
  if ( *((_QWORD *)this + 10) > 7u )
    v14 = *(char **)v14;
  v19 = NetMgmtSetSecurityInfoOnVirtualSwitchPort(v14, v18, 0);
  if ( v19 < 0 )
  {
    CloseHandle(*a2);
    *a2 = (void *)-1LL;
    v21 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)(unsigned int)v19, v20);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AD,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      v21,
      v24);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchPortCreateWithHandle", 0x1B0u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v27);
}

// ==================== 0x1802541d4: SwitchHelper::SwitchPortDelete(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchPortDelete(SwitchHelper *this, _GUID *a2)
{
  _QWORD *v4; // rdx
  char *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rax
  int v10; // edx
  unsigned int v11; // eax
  _QWORD v12[4]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v14[24]; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v15[24]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchPortDelete", 0x1D0u);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    a2);
  v4 = v12;
  if ( v12[3] > 7u )
    v4 = (_QWORD *)v12[0];
  v5 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v5 = *((char **)this + 7);
  v6 = NetMgmtDeleteVirtualSwitchPort(v5, v4, 1, *((unsigned int *)this + 22));
  v7 = v6;
  if ( v6 <= -2147024895 || (unsigned int)(v6 + 2147024892) <= 0x7FF8FFFB )
  {
    HNSEventType::HNSEventType((HNSEventType *)v15, v6);
    v8 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v14, v8);
    v9 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    HNSEventType::HNSEventType((HNSEventType *)v13, v9);
    EventWrite(&VMSWITCH_PORT_DELETION_FAILED, (HNSEventType *)v15, v14, v13);
    v11 = wil::verify_hresult<long>((wil *)v7, v10);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1DB,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v11,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchPortDelete", 0x1DEu);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
}

// ==================== 0x180254328: SwitchHelper::SwitchPortExists(_GUID) ====================
bool __fastcall SwitchHelper::SwitchPortExists(SwitchHelper *this, _GUID *a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  bool v6; // bl
  _QWORD v8[5]; // [rsp+28h] [rbp-2590h] BYREF
  _BYTE v9[9552]; // [rsp+50h] [rbp-2568h] BYREF

  memset_0(v9, 0, 0x254Cu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    a2);
  v4 = v8;
  if ( v8[3] > 7u )
    v4 = (_QWORD *)v8[0];
  v5 = (_QWORD *)((char *)this + 56);
  if ( *((_QWORD *)this + 10) > 7u )
    v5 = (_QWORD *)*v5;
  v6 = (unsigned int)NetMgmtGetVirtualSwitchPort(v5, v4, v9) == 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  return v6;
}

// ==================== 0x1802543ec: SwitchHelper::SwitchPortOpenHandle(void * *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchPortOpenHandle(SwitchHelper *this, void **a2, _GUID *a3)
{
  _QWORD *v6; // r8
  _QWORD *v7; // rdx
  int v8; // eax
  int v9; // edx
  unsigned int v10; // eax
  _QWORD v11[4]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchPortOpenHandle", 0x1BBu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    a3);
  v6 = v11;
  if ( v11[3] > 7u )
    v6 = (_QWORD *)v11[0];
  v7 = (_QWORD *)((char *)this + 56);
  if ( *((_QWORD *)this + 10) > 7u )
    v7 = (_QWORD *)*v7;
  v8 = NetMgmtOpenVirtualSwitchPortHandle(a2, v7, v6);
  if ( v8 < 0 )
  {
    v10 = wil::verify_hresult<long>((wil *)(unsigned int)v8, v9);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v10,
      -2);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchPortOpenHandle", 0x1C6u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
}

// ==================== 0x1802544c4: SwitchHelper::SwitchSetMacSpoofing(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchSetMacSpoofing(SwitchHelper *this, _GUID *a2)
{
  _GUID *v4; // rdx
  _QWORD *v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  char *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // rax
  int v11; // edx
  unsigned int v12; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v14[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v15; // [rsp+60h] [rbp-A8h]
  __int16 v16; // [rsp+62h] [rbp-A6h]
  int v17; // [rsp+64h] [rbp-A4h]
  char *v18; // [rsp+68h] [rbp-A0h]
  _QWORD v19[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v20; // [rsp+90h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-68h]
  int v22; // [rsp+A8h] [rbp-60h]
  _BYTE v23[24]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v24[24]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[24]; // [rsp+E0h] [rbp-28h] BYREF
  char v26; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v27[287]; // [rsp+F9h] [rbp-Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  *(_OWORD *)v14 = 0xFFFFFFFFFFFFFFFEuLL;
  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchSetMacSpoofing", 0x349u);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
    a2);
  memset_0(v27, 0, sizeof(v27));
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v14[2] = 0;
  v16 = 0;
  *(__m128i *)&v14[1] = (__m128i)*HNS::Service::Common::CreateGuid((HNS::Service::Common *)&v13[1], v4);
  v15 = 0;
  v17 = 288;
  v18 = &v26;
  v26 = 1;
  v5 = v19;
  if ( v19[3] > 7u )
    v5 = (_QWORD *)v19[0];
  v6 = (SwitchHelper *)((char *)this + 56);
  v7 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v7 = *(char **)v6;
  v8 = NetMgmtAddVirtualSwitchPortProperty(
         v7,
         v5,
         &VMS_PORT_POLICY_SECURITY_SETTINGS_GUID,
         &v14[1],
         *((_DWORD *)this + 22),
         &v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v25, v8);
    v10 = std::wstring::c_str(v6);
    HNSEventType::HNSEventType((HNSEventType *)v24, v10);
    *(__m128i *)&v13[1] = (__m128i)*a2;
    HNSEventType::HNSEventType((HNSEventType *)v23, (_GUID *)&v13[1]);
    EventWrite(&VMSWITCH_FAILED_SET_MAC_SPOOFING, (HNSEventType *)v25, v24, v23);
    v12 = wil::verify_hresult<long>((wil *)v9, v11);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x366,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v12,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchSetMacSpoofing", 0x368u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
}

// ==================== 0x180254694: SwitchHelper::SwitchSetPortIsolation(_GUID const &,uint,_VMS_PORT_ISOLATION_MODE,bool,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SwitchHelper::SwitchSetPortIsolation(
        SwitchHelper *this,
        _GUID *a2,
        unsigned int a3,
        enum _VMS_PORT_ISOLATION_MODE a4,
        bool a5,
        bool a6)
{
  unsigned __int64 v7; // rsi
  _GUID *v10; // rdx
  _QWORD *v11; // rdx
  char *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  const unsigned __int16 *v15; // rax
  int v16; // edx
  unsigned int v17; // eax
  _GUID v18; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+60h] [rbp-A8h]
  __int16 v21; // [rsp+62h] [rbp-A6h]
  int v22; // [rsp+64h] [rbp-A4h]
  __int128 *v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp-50h]
  int v29[6]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v30[24]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v31[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v32[24]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  *(_OWORD *)v19 = 0xFFFFFFFFFFFFFFFEuLL;
  v7 = a3;
  HNSTraceProvider::TraceEnter("SwitchHelper::SwitchSetPortIsolation", 0x31Cu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    a2);
  v24 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v19[2] = 0;
  v21 = 0;
  *(__m128i *)&v19[1] = (__m128i)*HNS::Service::Common::CreateGuid((HNS::Service::Common *)&v18, v10);
  v20 = 0;
  v22 = 16;
  v23 = &v24;
  BYTE4(v24) = a6;
  BYTE12(v24) = a5;
  DWORD2(v24) = v7;
  LODWORD(v24) = a4;
  v11 = v25;
  if ( v25[3] > 7u )
    v11 = (_QWORD *)v25[0];
  v12 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v12 = *((char **)this + 7);
  v13 = NetMgmtAddVirtualSwitchPortProperty(
          v12,
          v11,
          &VMS_PORT_POLICY_ISOLATION_SETTINGS_GUID,
          &v19[1],
          *((_DWORD *)this + 22),
          &v26);
  v14 = v13;
  if ( v13 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v32, v13);
    v15 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v31, v15);
    v18 = *a2;
    HNSEventType::HNSEventType((HNSEventType *)v30, &v18);
    HNSEventType::HNSEventType((HNSEventType *)v29, v7);
    EventWrite(&VMSWITCH_FAILED_SET_PORT_ISOLATION, (HNSEventType *)v32, v31, v30);
    v17 = wil::verify_hresult<long>((wil *)v14, v16);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v17,
      (int)v29);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::SwitchSetPortIsolation", 0x33Fu);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
}

// ==================== 0x180254d1c: SwitchHelper::VSwitchDelete(void) ====================
void __fastcall SwitchHelper::VSwitchDelete(SwitchHelper *this)
{
  char *v2; // rcx
  int VirtualSwitchInfo; // ebx
  const unsigned __int16 *v4; // rax
  int v5; // edx
  unsigned int v6; // eax
  _BYTE v7[24]; // [rsp+30h] [rbp-EA8h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-E90h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp-E78h] BYREF
  _BYTE v10[256]; // [rsp+80h] [rbp-E58h] BYREF
  unsigned __int16 v11[1696]; // [rsp+180h] [rbp-D58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+ED8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::VSwitchDelete", 0x3Eu);
  memset_0(v10, 0, 0xE38u);
  v2 = (char *)this + 56;
  if ( *((_QWORD *)this + 10) > 7u )
    v2 = *((char **)this + 7);
  VirtualSwitchInfo = NetMgmtGetVirtualSwitchInfo(v2, v10);
  if ( (VirtualSwitchInfo < 0
     || (VirtualSwitchInfo = NetMgmtDeleteVirtualSwitch(v10, 3640, *((unsigned int *)this + 22))) < 0)
    && VirtualSwitchInfo != -2147024894 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v9, VirtualSwitchInfo);
    v4 = std::wstring::c_str((SwitchHelper *)((char *)this + 56));
    HNSEventType::HNSEventType((HNSEventType *)v8, v4);
    HNSEventType::HNSEventType((HNSEventType *)v7, v11);
    EventWrite(&VMSWITCH_DELETION_FAILED, (HNSEventType *)v9, v8, v7);
    v6 = wil::verify_hresult<long>((wil *)(unsigned int)VirtualSwitchInfo, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v6,
      0);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::VSwitchDelete", 0x50u);
}

// ==================== 0x180254e78: SwitchHelper::VmSwitchBindExternalAdapter(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall SwitchHelper::VmSwitchBindExternalAdapter(_GUID *a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rax
  int v6; // edx
  unsigned int v7; // eax
  _QWORD v8[4]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::VmSwitchBindExternalAdapter", 0x2EBu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    a1);
  v2 = v8;
  if ( v8[3] > 7u )
    v2 = (_QWORD *)v8[0];
  v3 = NetMgmtBindExternalAdapter(v2, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v10, v3);
    v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    HNSEventType::HNSEventType((HNSEventType *)v9, v5);
    EventWrite(&FAILED_TO_BIND_EXTERNAL_ADAPTER, (HNSEventType *)v10, v9, 0);
    v7 = wil::verify_hresult<long>((wil *)v4, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2F3,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v7,
      -2);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::VmSwitchBindExternalAdapter", 0x2F5u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
}

// ==================== 0x180254f7c: SwitchHelper::VmSwitchUnbindExternalAdapter(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall SwitchHelper::VmSwitchUnbindExternalAdapter(_GUID *a1)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rax
  int v5; // edx
  unsigned int v6; // eax
  _QWORD v7[4]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v9[24]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  HNSTraceProvider::TraceEnter("SwitchHelper::VmSwitchUnbindExternalAdapter", 0x2FFu);
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    a1);
  v2 = v7;
  if ( v7[3] > 7u )
    v2 = (_QWORD *)v7[0];
  v3 = NetMgmtUnbindExternalAdapter(v2);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
  {
    HNSEventType::HNSEventType((HNSEventType *)v9, v3);
    v4 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    HNSEventType::HNSEventType((HNSEventType *)v8, v4);
    EventWrite(&FAILED_TO_UNBIND_EXTERNAL_ADAPTER, (HNSEventType *)v9, v8, 0);
    v6 = wil::verify_hresult<long>((wil *)v3, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x307,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\switchhelper.cpp",
      (const char *)v6,
      -2);
  }
  HNSTraceProvider::TraceSuccess("SwitchHelper::VmSwitchUnbindExternalAdapter", 0x30Au);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
}

