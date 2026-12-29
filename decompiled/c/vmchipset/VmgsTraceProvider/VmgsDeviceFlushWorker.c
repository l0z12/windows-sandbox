// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsDeviceFlushWorker.c
// Functions: 3

// ==================== 0x180070f94: VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance(void) ====================
static struct VmgsTraceProvider::VmgsDeviceFlushWorker *__fastcall VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance()
{
  bool v0; // r8

  if ( ?$TSS0_?1??GetInstance_VmgsDeviceFlushWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 2356LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetInstance_VmgsDeviceFlushWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    if ( ?$TSS0_?1??GetInstance_VmgsDeviceFlushWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA == -1 )
    {
      memset_0(
        `VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::s_instance,
        0,
        sizeof(`VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::s_instance));
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)`VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::s_instance,
        "VmgsDeviceFlushOp",
        v0);
      `VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::s_instance[0] = &VmgsTraceProvider::VmgsDeviceFlushOp::`vftable';
      atexit(`VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&?$TSS0_?1??GetInstance_VmgsDeviceFlushWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    }
  }
  return (struct VmgsTraceProvider::VmgsDeviceFlushWorker *)`VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance'::`2'::s_instance;
}

// ==================== 0x1800721f0: VmgsTraceProvider::VmgsDeviceFlushWorker::StartingActivity(_GUID const &,ushort const *,_GUID const *) ====================
// Hidden C++ exception states: #wind=1
static _GUID *__fastcall VmgsTraceProvider::VmgsDeviceFlushWorker::StartingActivity(
        _GUID *__return_ptr retstr,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  VmgsTraceProvider::VmgsDeviceFlushOp *Instance; // rax
  bool v9; // r8
  VmgsTraceProvider::VmgsDeviceFlushOp *v10; // rbx
  VmgsTraceProvider::VmgsDeviceFlushOp *v11; // rax
  _GUID v13; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v14[336]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v15[42]; // [rsp+180h] [rbp-178h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance() + 34) == 1 )
  {
    Instance = VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance();
    VmgsTraceProvider::VmgsDeviceFlushOp::Stop(Instance, L"Stop before start next activity.");
  }
  memset_0(v15, 0, sizeof(v15));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VmgsDeviceFlushOp",
    v9);
  v15[0] = &VmgsTraceProvider::VmgsDeviceFlushOp::`vftable';
  v13 = *a2;
  VmgsTraceProvider::VmgsDeviceFlushOp::StartActivity((VmgsTraceProvider::VmgsDeviceFlushOp *)v15, &v13, a3, a4);
  v10 = (VmgsTraceProvider::VmgsDeviceFlushOp *)VmgsTraceProvider::VmgsDeviceFlushOp::TransferToMember(
                                                  (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
                                                  (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v11 = VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance();
  VmgsTraceProvider::VmgsDeviceFlushOp::operator=(v11, v10);
  VmgsTraceProvider::VmgsDeviceFlushOp::~VmgsDeviceFlushOp((VmgsTraceProvider::VmgsDeviceFlushOp *)v14);
  *retstr = *(_GUID *)(*((_QWORD *)VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance() + 34) + 8LL);
  VmgsTraceProvider::VmgsDeviceFlushOp::~VmgsDeviceFlushOp((VmgsTraceProvider::VmgsDeviceFlushOp *)v15);
  return retstr;
}

// ==================== 0x1800754b0: VmgsTraceProvider::VmgsDeviceFlushWorker::WorkingOnActivity(ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsDeviceFlushWorker::WorkingOnActivity(
        ActivityOpCode a1,
        const unsigned __int16 *a2)
{
  struct VmgsTraceProvider::VmgsDeviceFlushWorker *Instance; // rax
  wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  VmgsTraceProvider::VmgsDeviceFlushOp *v6; // rax
  _BYTE v7[336]; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD v8[42]; // [rsp+170h] [rbp-168h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance() + 34) == 1 )
  {
    memset_0(v8, 0, sizeof(v8));
    Instance = VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance();
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
      Instance,
      **((_DWORD **)Instance + 34) == 1);
    v8[0] = &VmgsTraceProvider::VmgsDeviceFlushOp::`vftable';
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
      v5 = VmgsTraceProvider::VmgsDeviceFlushOp::TransferToMember(
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
      v6 = VmgsTraceProvider::VmgsDeviceFlushWorker::GetInstance();
      VmgsTraceProvider::VmgsDeviceFlushOp::operator=(v6, v5);
      VmgsTraceProvider::VmgsDeviceFlushOp::~VmgsDeviceFlushOp((VmgsTraceProvider::VmgsDeviceFlushOp *)v7);
    }
    VmgsTraceProvider::VmgsDeviceFlushOp::Stop((VmgsTraceProvider::VmgsDeviceFlushOp *)v8, a2);
LABEL_7:
    VmgsTraceProvider::VmgsDeviceFlushOp::~VmgsDeviceFlushOp((VmgsTraceProvider::VmgsDeviceFlushOp *)v8);
  }
}

