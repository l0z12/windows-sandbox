// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/Diagnostics.c
// Functions: 1

// ==================== 0x14005d870: ComputeService::Communication::Diagnostics::StartMessageActivity(ComputeService::Communication::MessageHeader const &,Compute::Containers::BridgeMessage::MessageBase const &) ====================
// Hidden C++ exception states: #wind=3
wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *__fastcall ComputeService::Communication::Diagnostics::StartMessageActivity(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        ComputeService::Communication::MessageIdentifier *a2,
        unsigned __int16 *a3)
{
  enum ComputeService::Communication::MessageIdentifier v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // ecx
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-E0h] BYREF
  void **v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  char v15; // [rsp+4Ch] [rbp-B4h]
  int v16; // [rsp+70h] [rbp-90h] BYREF
  const char *v17; // [rsp+78h] [rbp-88h]
  __int64 v18; // [rsp+80h] [rbp-80h]
  char v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[152]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v22; // [rsp+130h] [rbp+30h]
  int v23; // [rsp+140h] [rbp+40h]
  __int64 v24; // [rsp+148h] [rbp+48h]
  int *v25; // [rsp+150h] [rbp+50h]
  __int64 v26; // [rsp+158h] [rbp+58h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  void ***v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  int v30; // [rsp+178h] [rbp+78h]
  int *v31; // [rsp+180h] [rbp+80h]
  char v32; // [rsp+188h] [rbp+88h]
  _BYTE v33[32]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int16 *v34; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v35; // [rsp+1B8h] [rbp+B8h] BYREF
  __m128i v36; // [rsp+1C8h] [rbp+C8h]

  v12 = (unsigned __int16 *)this;
  v34 = L"activity disabled";
  v35 = 0;
  v36 = (__m128i)_xmm;
  LOWORD(v35) = 0;
  v7 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && (*(_BYTE *)(v7 + 16) & 4) != 0 && (*(_QWORD *)(v7 + 24) & 4LL) == *(_QWORD *)(v7 + 24) )
  {
    v34 = (unsigned __int16 *)ComputeService::Communication::MessageIdentifierToString(
                                (ComputeService::Communication *)*(unsigned int *)a2,
                                v6);
    if ( v34 == nullptr )
    {
      v9 = Vml::FormatString((Vml *)v33, L"Unknown %x", v8);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
        v9);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      v10 = (unsigned __int16 *)&v35;
      if ( v36.m128i_i64[1] > 7uLL )
        v10 = (unsigned __int16 *)v35;
      v34 = v10;
    }
  }
  if ( *((_QWORD *)a3 + 3) > 7u )
    a3 = *(unsigned __int16 **)a3;
  v12 = a3;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "Bridge_ProcessMessage";
  v18 = 0;
  v20 = 0;
  v22 = 0;
  memset_0(v21, 0, sizeof(v21));
  v23 = 1;
  v24 = 0;
  v25 = &v14;
  v26 = 0;
  v27 = 0;
  v28 = &v13;
  v29 = 0;
  v30 = 0;
  v31 = &v16;
  v32 = 0;
  v13 = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::StartActivity<unsigned short const * &,enum ComputeService::Communication::MessageIdentifier const &,unsigned short const *>(
    (ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)&v13,
    (const unsigned __int16 **)&v34,
    a2,
    (const unsigned __int16 **)&v12);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v13,
    false);
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::~Bridge_ProcessMessage((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)&v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
  return this;
}

