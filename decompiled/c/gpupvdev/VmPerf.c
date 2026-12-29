// Binary: gpupvdev.dll
// Group:  VmPerf.c
// Functions: 2

// ==================== 0x1800106c0: VmPerf::StartRelatedActivity<GpupTraceProvider::GpupCreateUMED,_GUID const &,_GUID &,unsigned short const *> ====================
// Hidden C++ exception states: #wind=1
GpupTraceProvider::GpupCreateUMED *__fastcall VmPerf::StartRelatedActivity<GpupTraceProvider::GpupCreateUMED,_GUID const &,_GUID &,unsigned short const *>(
        GpupTraceProvider::GpupCreateUMED *this,
        _GUID *a2,
        _GUID *a3,
        _GUID *a4,
        const unsigned __int16 **a5)
{
  bool v9; // r8
  _GUID v11; // [rsp+30h] [rbp-18h] BYREF

  memset_0(this, 0, 0x150u);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "GpupCreateUMED",
    v9);
  *(_QWORD *)this = &GpupTraceProvider::GpupCreateUMED::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(this, a2);
  v11 = *a4;
  GpupTraceProvider::GpupCreateUMED::StartActivity(this, a3, &v11, *a5);
  return this;
}

// ==================== 0x180010764: VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]> ====================
// Hidden C++ exception states: #wind=1
GpupTraceProvider::GpupUMEDCall *__fastcall VmPerf::StartRelatedActivity<GpupTraceProvider::GpupUMEDCall,_GUID const &,unsigned short const (&)[11]>(
        GpupTraceProvider::GpupUMEDCall *this,
        _GUID *a2,
        _GUID *a3,
        unsigned __int16 *a4)
{
  bool v8; // r8

  memset_0(this, 0, 0x150u);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "GpupUMEDCall",
    v8);
  *(_QWORD *)this = &GpupTraceProvider::GpupUMEDCall::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(this, a2);
  GpupTraceProvider::GpupUMEDCall::StartActivity(this, a3, a4);
  return this;
}

