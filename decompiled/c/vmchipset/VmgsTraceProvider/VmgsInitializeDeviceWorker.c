// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsInitializeDeviceWorker.c
// Functions: 3

// ==================== 0x180071204: VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance(void) ====================
static struct VmgsTraceProvider::VmgsInitializeDeviceWorker *__fastcall VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance()
{
  bool v0; // r8

  if ( ?$TSS0_?1??GetInstance_VmgsInitializeDeviceWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 2356LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetInstance_VmgsInitializeDeviceWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    if ( ?$TSS0_?1??GetInstance_VmgsInitializeDeviceWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA == -1 )
    {
      memset_0(
        `VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::s_instance,
        0,
        sizeof(`VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::s_instance));
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)`VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::s_instance,
        "VmgsInitializeDeviceOp",
        v0);
      `VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::s_instance[0] = &VmgsTraceProvider::VmgsInitializeDeviceOp::`vftable';
      atexit(`VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&?$TSS0_?1??GetInstance_VmgsInitializeDeviceWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    }
  }
  return (struct VmgsTraceProvider::VmgsInitializeDeviceWorker *)`VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance'::`2'::s_instance;
}

// ==================== 0x1800726b0: VmgsTraceProvider::VmgsInitializeDeviceWorker::StartingActivity(_GUID const &,ushort const *,_GUID const *) ====================
static _GUID *__fastcall VmgsTraceProvider::VmgsInitializeDeviceWorker::StartingActivity(
        _GUID *__return_ptr retstr,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  VmgsTraceProvider::VmgsInitializeDeviceOp *Instance; // rax
  bool v9; // r8
  VmgsTraceProvider::VmgsInitializeDeviceOp *v10; // rbx
  VmgsTraceProvider::VmgsInitializeDeviceOp *v11; // rax
  _GUID v13; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v14[336]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v15[42]; // [rsp+180h] [rbp-178h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance() + 34) == 1 )
  {
    Instance = VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance();
    VmgsTraceProvider::VmgsInitializeDeviceOp::Stop(Instance, L"Stop before start next activity.");
  }
  memset_0(v15, 0, sizeof(v15));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VmgsInitializeDeviceOp",
    v9);
  v15[0] = &VmgsTraceProvider::VmgsInitializeDeviceOp::`vftable';
  v13 = *a2;
  VmgsTraceProvider::VmgsInitializeDeviceOp::StartActivity(
    (VmgsTraceProvider::VmgsInitializeDeviceOp *)v15,
    &v13,
    a3,
    a4);
  v10 = (VmgsTraceProvider::VmgsInitializeDeviceOp *)VmgsTraceProvider::VmgsInitializeDeviceOp::TransferToMember(
                                                       (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
                                                       (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v11 = VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance();
  VmgsTraceProvider::VmgsInitializeDeviceOp::operator=(v11, v10);
  VmgsTraceProvider::VmgsInitializeDeviceOp::~VmgsInitializeDeviceOp((VmgsTraceProvider::VmgsInitializeDeviceOp *)v14);
  *retstr = *(_GUID *)(*((_QWORD *)VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance() + 34) + 8LL);
  VmgsTraceProvider::VmgsInitializeDeviceOp::~VmgsInitializeDeviceOp((VmgsTraceProvider::VmgsInitializeDeviceOp *)v15);
  return retstr;
}

// ==================== 0x1800758f0: VmgsTraceProvider::VmgsInitializeDeviceWorker::WorkingOnActivity(ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsInitializeDeviceWorker::WorkingOnActivity(
        ActivityOpCode a1,
        const unsigned __int16 *a2)
{
  struct VmgsTraceProvider::VmgsInitializeDeviceWorker *Instance; // rax
  wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  VmgsTraceProvider::VmgsInitializeDeviceOp *v6; // rax
  _BYTE v7[336]; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD v8[42]; // [rsp+170h] [rbp-168h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance() + 34) == 1 )
  {
    memset_0(v8, 0, sizeof(v8));
    Instance = VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance();
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
      Instance,
      **((_DWORD **)Instance + 34) == 1);
    v8[0] = &VmgsTraceProvider::VmgsInitializeDeviceOp::`vftable';
    if ( a1 != 0 )
    {
      if ( a1 != 2 )
        goto LABEL_7;
    }
    else
    {
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::SetMessage(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
        a2);
      v5 = VmgsTraceProvider::VmgsInitializeDeviceOp::TransferToMember(
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
      v6 = VmgsTraceProvider::VmgsInitializeDeviceWorker::GetInstance();
      VmgsTraceProvider::VmgsInitializeDeviceOp::operator=(v6, v5);
      VmgsTraceProvider::VmgsInitializeDeviceOp::~VmgsInitializeDeviceOp((VmgsTraceProvider::VmgsInitializeDeviceOp *)v7);
    }
    VmgsTraceProvider::VmgsInitializeDeviceOp::Stop((VmgsTraceProvider::VmgsInitializeDeviceOp *)v8, a2);
LABEL_7:
    VmgsTraceProvider::VmgsInitializeDeviceOp::~VmgsInitializeDeviceOp((VmgsTraceProvider::VmgsInitializeDeviceOp *)v8);
  }
}

