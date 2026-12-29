// Binary: vmuidevices.dll
// Group:  Vml/VmComPtr.c
// Functions: 8

// ==================== 0x18000a994: Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>(void) ====================
void __fastcall Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>(
        Vml::VmComPtr<struct IVmInputController> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

// ==================== 0x18000a9b8: Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(Vml::VmComPtr<IRDP4VS> const &) ====================
struct Vml::VmComPtr<struct IRDP4VS> *__fastcall Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        Vml::VmComPtr<struct IRDP4VS> *this,
        const struct Vml::VmComPtr<struct IRDP4VS> *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}

// ==================== 0x18000ab24: Vml::VmComPtr<IVideoVdev>::Reset(IVideoVdev *) ====================
void __fastcall Vml::VmComPtr<IVideoVdev>::Reset(Vml::VmComPtr<struct IVideoVdev> *this, struct IVideoVdev *a2)
{
  __int64 v4; // rcx

  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = *(_QWORD *)this;
  *(_QWORD *)this = a2;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}

// ==================== 0x18000ab98: Vml::VmComPtr<IRDPENCNetStreamBuffer>::operator=(Vml::VmComPtr<IRDPENCNetStreamBuffer> const &) ====================
const struct Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *__fastcall Vml::VmComPtr<IRDPENCNetStreamBuffer>::operator=(
        Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *this,
        const struct Vml::VmComPtr<struct IRDPENCNetStreamBuffer> *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx

  v2 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)a2);
  v4 = *(_QWORD *)this;
  *(_QWORD *)this = v2;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return this;
}

// ==================== 0x18002d1d0: Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>(void) ====================
void __fastcall Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>(
        Vml::VmComPtr<RdpSslNetStreamConnection> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 24) + 16LL))(v1 + 24);
}

// ==================== 0x180038174: Vml::VmComPtr<IVmGpaRange>::Reset(IVmGpaRange *) ====================
void __fastcall Vml::VmComPtr<IVmGpaRange>::Reset(Vml::VmComPtr<struct IVmGpaRange> *this, struct IVmGpaRange *a2)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0;
  v3 = v2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v3);
}

// ==================== 0x18003dbe8: Vml::VmComPtr<IUnknown>::Reset(IUnknown *) ====================
void __fastcall Vml::VmComPtr<IUnknown>::Reset(Vml::VmComPtr<IUnknown> *this, IUnknown *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  v4 = *(_QWORD *)this;
  *(_QWORD *)this = a2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v4);
}

// ==================== 0x18003dc50: Vml::VmComPtr<RdpSslNetStreamConnection>::Reset(RdpSslNetStreamConnection *) ====================
void __fastcall Vml::VmComPtr<RdpSslNetStreamConnection>::Reset(
        Vml::VmComPtr<RdpSslNetStreamConnection> *this,
        RdpSslNetStreamConnection *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
    (*(void (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 8LL))((char *)a2 + 24);
  v4 = *(_QWORD *)this;
  *(_QWORD *)this = a2;
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v4);
}

