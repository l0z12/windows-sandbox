// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/Details.c
// Functions: 4

// ==================== 0x140059bac: ComputeService::Communication::Details::CompleteHeader(ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive &,ComputeService::Communication::Details::ReaderContext &,TransportIoContext *) ====================
char __fastcall ComputeService::Communication::Details::CompleteHeader(
        ComputeService::Communication::Details *this,
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *a2,
        struct ComputeService::Communication::Details::ReaderContext *a3,
        TransportIoContext *a4)
{
  __int64 v4; // rbx
  int v8; // ebp
  int v9; // ebp
  int v11; // edx
  int v12; // [rsp+20h] [rbp-178h]
  int v13; // [rsp+20h] [rbp-178h]
  char *v14; // [rsp+30h] [rbp-168h]
  char *v15; // [rsp+30h] [rbp-168h]
  unsigned int v16; // [rsp+38h] [rbp-160h]
  _QWORD v17[42]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v4 = *((_QWORD *)a3 + 3);
  v8 = *(_DWORD *)(v4 + 4);
  ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeaderComplete(
    this,
    (const struct ComputeService::Communication::MessageHeader *)v4);
  v16 = *((_DWORD *)a3 + 8);
  LODWORD(v14) = *(_DWORD *)(v4 + 4);
  LOBYTE(v12) = (unsigned int)v14 > v16;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x8B,
    (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
    (const char *)0xC0370111LL,
    v12,
    (bool)"msg size %u > max size %u",
    v14,
    v16);
  LODWORD(v15) = *(_DWORD *)(v4 + 4);
  LOBYTE(v13) = (unsigned int)v15 < 0x10;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x8F,
    (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
    (const char *)0xC0370111LL,
    v13,
    (bool)"msg size %u < hdr size %zu",
    v15,
    16);
  v9 = v8 - 16;
  if ( v9 != 0 )
  {
    *((_DWORD *)a3 + 10) = v9;
    *((_DWORD *)a2 + 85) = v9;
    *((_DWORD *)a2 + 84) = 2;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
      this,
      false);
    v17[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::operator=(
      a2,
      (ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v17);
    v17[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    return 0;
  }
  else
  {
    TransportIoContext::Clear(a3);
    *((_DWORD *)a3 + 10) = 16;
    *((_DWORD *)a2 + 84) = 0;
    *((_DWORD *)a2 + 85) = 16;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      this,
      v11);
    return 1;
  }
}

// ==================== 0x140059d18: ComputeService::Communication::Details::CompleteMessage(ComputeService::Communication::Details::ReaderContext &,TransportIoContext *,ComputeService::Communication::ReadonlyJsonMessageView *) ====================
void __fastcall ComputeService::Communication::Details::CompleteMessage(
        ComputeService::Communication::Details *this,
        struct ComputeService::Communication::Details::ReaderContext *a2,
        TransportIoContext *a3,
        struct ComputeService::Communication::ReadonlyJsonMessageView *a4)
{
  unsigned __int64 v4; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((unsigned int *)a2 + 9);
  TransportIoContext::Clear(a2);
  *((_DWORD *)a2 + 10) = 16;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 16;
  if ( a3 != nullptr )
  {
    v8 = *((_QWORD *)a2 + 3);
    v9 = *(unsigned int *)(v8 + 4);
    if ( v9 > v4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\MessageView.h",
        (const char *)0x8007000DLL,
        v10);
    if ( (unsigned int)v9 < 0x10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x61,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\MessageView.h",
        (const char *)0x8007000DLL,
        v10);
    *(_QWORD *)a3 = v8;
    *((_QWORD *)a3 + 2) = v8 + 16;
    *((_QWORD *)a3 + 1) = v4;
  }
}

// ==================== 0x140059ebc: ComputeService::Communication::Details::ReceiveHeader(ComputeService::Communication::Details::ReaderContext &,TransportIoContext *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall ComputeService::Communication::Details::ReceiveHeader(
        ComputeService::Communication::Details *this,
        struct ComputeService::Communication::Details::ReaderContext *a2,
        TransportIoContext *a3)
{
  bool v5; // r8
  char v6; // si
  TransportIoContext *v7; // r9
  int v8; // r8d
  int v10; // [rsp+20h] [rbp-E0h]
  char *v11; // [rsp+30h] [rbp-D0h]
  unsigned int v12; // [rsp+38h] [rbp-C8h]
  _QWORD v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[42]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  memset_0(v14, 0, sizeof(v14));
  v6 = 0;
  if ( *((_DWORD *)this + 84) != 0 )
  {
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      this,
      **((_DWORD **)this + 34) == 1);
    v14[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  }
  else
  {
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      "Bridge_ProtocolReceive",
      v5);
    v14[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::StartActivity((ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v14);
  }
  v12 = *((_DWORD *)this + 85);
  LODWORD(v11) = *((_DWORD *)a2 + 11);
  LOBYTE(v10) = (unsigned int)v11 > v12;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xBA,
    (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
    (const char *)0xC0370111LL,
    v10,
    (bool)"recv size %u > bytes expected %u",
    v11,
    v12);
  *((_DWORD *)this + 85) -= *((_DWORD *)a2 + 11);
  *((_DWORD *)a2 + 9) += *((_DWORD *)a2 + 11);
  *((_DWORD *)this + 84) = 1;
  v8 = *((_DWORD *)this + 85);
  if ( v8 != 0 )
  {
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeader(
      (ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v14,
      *((_DWORD *)a2 + 11),
      v8);
    *((_DWORD *)a2 + 10) = *((_DWORD *)this + 85);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      false);
    v13[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::operator=(
      this,
      (ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v13);
    v13[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
  }
  else
  {
    v6 = ComputeService::Communication::Details::CompleteHeader(
           (ComputeService::Communication::Details *)v14,
           this,
           a2,
           v7);
  }
  v14[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  return v6;
}

// ==================== 0x14005a08c: ComputeService::Communication::Details::ReceivePayload(ComputeService::Communication::Details::ReaderContext &,TransportIoContext *,ComputeService::Communication::ReadonlyJsonMessageView *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall ComputeService::Communication::Details::ReceivePayload(
        ComputeService::Communication::Details *this,
        struct ComputeService::Communication::Details::ReaderContext *a2,
        TransportIoContext *a3,
        struct ComputeService::Communication::ReadonlyJsonMessageView *a4)
{
  struct ComputeService::Communication::ReadonlyJsonMessageView *v7; // r9
  int v8; // edx
  int v9; // r8d
  char v10; // si
  int v11; // edx
  int v13; // [rsp+20h] [rbp-E0h]
  char *v14; // [rsp+30h] [rbp-D0h]
  unsigned int v15; // [rsp+38h] [rbp-C8h]
  _QWORD v16[42]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[42]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  memset_0(v17, 0, sizeof(v17));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    this,
    **((_DWORD **)this + 34) == 1);
  v17[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  v15 = *((_DWORD *)this + 85);
  LODWORD(v14) = *((_DWORD *)a2 + 11);
  LOBYTE(v13) = (unsigned int)v14 > v15;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xE9,
    (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
    (const char *)0xC0370111LL,
    v13,
    (bool)"recv size %u > bytes expected %u",
    v14,
    v15);
  *((_DWORD *)this + 85) -= *((_DWORD *)a2 + 11);
  v8 = *((_DWORD *)a2 + 11);
  *((_DWORD *)a2 + 9) += v8;
  v9 = *((_DWORD *)this + 85);
  v10 = 0;
  if ( v9 != 0 )
  {
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceivePayload(
      (ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v17,
      v8,
      v9);
    *((_DWORD *)a2 + 10) = *((_DWORD *)this + 85);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
      false);
    v16[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::operator=(
      this,
      (ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)v16);
    v16[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16);
  }
  else
  {
    ComputeService::Communication::Details::CompleteMessage(this, a2, a3, v7);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
      v11);
    v10 = 1;
  }
  v17[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  return v10;
}

