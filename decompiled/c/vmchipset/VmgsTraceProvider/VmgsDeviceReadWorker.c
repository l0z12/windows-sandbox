// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsDeviceReadWorker.c
// Functions: 3

// ==================== 0x180071030: VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance(void) ====================
static struct VmgsTraceProvider::VmgsDeviceReadWorker *__fastcall VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance()
{
  bool v0; // r8

  if ( ?$TSS0_?1??GetInstance_VmgsDeviceReadWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                                                                                  + 2356LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetInstance_VmgsDeviceReadWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    if ( ?$TSS0_?1??GetInstance_VmgsDeviceReadWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA == -1 )
    {
      memset_0(
        `VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::s_instance,
        0,
        sizeof(`VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::s_instance));
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)`VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::s_instance,
        "VmgsDeviceReadOp",
        v0);
      `VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::s_instance[0] = &VmgsTraceProvider::VmgsDeviceReadOp::`vftable';
      atexit(`VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&?$TSS0_?1??GetInstance_VmgsDeviceReadWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    }
  }
  return (struct VmgsTraceProvider::VmgsDeviceReadWorker *)`VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance'::`2'::s_instance;
}

// ==================== 0x180072320: VmgsTraceProvider::VmgsDeviceReadWorker::StartingActivity(_GUID const &,ushort const *,_GUID const *) ====================
static _GUID *__fastcall VmgsTraceProvider::VmgsDeviceReadWorker::StartingActivity(
        _GUID *__return_ptr retstr,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  VmgsTraceProvider::VmgsDeviceReadOp *Instance; // rax
  bool v9; // r8
  VmgsTraceProvider::VmgsDeviceReadOp *v10; // rbx
  VmgsTraceProvider::VmgsDeviceReadOp *v11; // rax
  _GUID v13; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v14[336]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v15[42]; // [rsp+180h] [rbp-178h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance() + 34) == 1 )
  {
    Instance = VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance();
    VmgsTraceProvider::VmgsDeviceReadOp::Stop(Instance, L"Stop before start next activity.");
  }
  memset_0(v15, 0, sizeof(v15));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VmgsDeviceReadOp",
    v9);
  v15[0] = &VmgsTraceProvider::VmgsDeviceReadOp::`vftable';
  v13 = *a2;
  VmgsTraceProvider::VmgsDeviceReadOp::StartActivity((VmgsTraceProvider::VmgsDeviceReadOp *)v15, &v13, a3, a4);
  v10 = (VmgsTraceProvider::VmgsDeviceReadOp *)VmgsTraceProvider::VmgsDeviceReadOp::TransferToMember(
                                                 (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
                                                 (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v11 = VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance();
  VmgsTraceProvider::VmgsDeviceReadOp::operator=(v11, v10);
  VmgsTraceProvider::VmgsDeviceReadOp::~VmgsDeviceReadOp((VmgsTraceProvider::VmgsDeviceReadOp *)v14);
  *retstr = *(_GUID *)(*((_QWORD *)VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance() + 34) + 8LL);
  VmgsTraceProvider::VmgsDeviceReadOp::~VmgsDeviceReadOp((VmgsTraceProvider::VmgsDeviceReadOp *)v15);
  return retstr;
}

// ==================== 0x1800755c0: VmgsTraceProvider::VmgsDeviceReadWorker::WorkingOnActivity(ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsDeviceReadWorker::WorkingOnActivity(
        ActivityOpCode a1,
        const unsigned __int16 *a2)
{
  struct VmgsTraceProvider::VmgsDeviceReadWorker *Instance; // rax
  wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  VmgsTraceProvider::VmgsDeviceReadOp *v6; // rax
  _BYTE v7[336]; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD v8[42]; // [rsp+170h] [rbp-168h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance() + 34) == 1 )
  {
    memset_0(v8, 0, sizeof(v8));
    Instance = VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance();
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
      Instance,
      **((_DWORD **)Instance + 34) == 1);
    v8[0] = &VmgsTraceProvider::VmgsDeviceReadOp::`vftable';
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
      v5 = VmgsTraceProvider::VmgsDeviceReadOp::TransferToMember(
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
      v6 = VmgsTraceProvider::VmgsDeviceReadWorker::GetInstance();
      VmgsTraceProvider::VmgsDeviceReadOp::operator=(v6, v5);
      VmgsTraceProvider::VmgsDeviceReadOp::~VmgsDeviceReadOp((VmgsTraceProvider::VmgsDeviceReadOp *)v7);
    }
    VmgsTraceProvider::VmgsDeviceReadOp::Stop((VmgsTraceProvider::VmgsDeviceReadOp *)v8, a2);
LABEL_7:
    VmgsTraceProvider::VmgsDeviceReadOp::~VmgsDeviceReadOp((VmgsTraceProvider::VmgsDeviceReadOp *)v8);
  }
}

