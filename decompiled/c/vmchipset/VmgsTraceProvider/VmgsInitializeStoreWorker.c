// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsInitializeStoreWorker.c
// Functions: 3

// ==================== 0x1800712a0: VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance(void) ====================
static struct VmgsTraceProvider::VmgsInitializeStoreWorker *__fastcall VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance()
{
  bool v0; // r8

  if ( ?$TSS0_?1??GetInstance_VmgsInitializeStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 2356LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetInstance_VmgsInitializeStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    if ( ?$TSS0_?1??GetInstance_VmgsInitializeStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA == -1 )
    {
      memset_0(
        `VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::s_instance,
        0,
        sizeof(`VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::s_instance));
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)`VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::s_instance,
        "VmgsInitializeStoreOp",
        v0);
      `VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::s_instance[0] = &VmgsTraceProvider::VmgsInitializeStoreOp::`vftable';
      atexit(`VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&?$TSS0_?1??GetInstance_VmgsInitializeStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    }
  }
  return (struct VmgsTraceProvider::VmgsInitializeStoreWorker *)`VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance'::`2'::s_instance;
}

// ==================== 0x1800727e0: VmgsTraceProvider::VmgsInitializeStoreWorker::StartingActivity(_GUID const &,ushort const *,_GUID const *) ====================
static _GUID *__fastcall VmgsTraceProvider::VmgsInitializeStoreWorker::StartingActivity(
        _GUID *__return_ptr retstr,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  VmgsTraceProvider::VmgsInitializeStoreOp *Instance; // rax
  bool v9; // r8
  VmgsTraceProvider::VmgsInitializeStoreOp *v10; // rbx
  VmgsTraceProvider::VmgsInitializeStoreOp *v11; // rax
  _GUID v13; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v14[336]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v15[42]; // [rsp+180h] [rbp-178h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance() + 34) == 1 )
  {
    Instance = VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance();
    VmgsTraceProvider::VmgsInitializeStoreOp::Stop(Instance, L"Stop before start next activity.");
  }
  memset_0(v15, 0, sizeof(v15));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VmgsInitializeStoreOp",
    v9);
  v15[0] = &VmgsTraceProvider::VmgsInitializeStoreOp::`vftable';
  v13 = *a2;
  VmgsTraceProvider::VmgsInitializeStoreOp::StartActivity((VmgsTraceProvider::VmgsInitializeStoreOp *)v15, &v13, a3, a4);
  v10 = (VmgsTraceProvider::VmgsInitializeStoreOp *)VmgsTraceProvider::VmgsInitializeStoreOp::TransferToMember(
                                                      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
                                                      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v11 = VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance();
  VmgsTraceProvider::VmgsInitializeStoreOp::operator=(v11, v10);
  VmgsTraceProvider::VmgsInitializeStoreOp::~VmgsInitializeStoreOp((VmgsTraceProvider::VmgsInitializeStoreOp *)v14);
  *retstr = *(_GUID *)(*((_QWORD *)VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance() + 34) + 8LL);
  VmgsTraceProvider::VmgsInitializeStoreOp::~VmgsInitializeStoreOp((VmgsTraceProvider::VmgsInitializeStoreOp *)v15);
  return retstr;
}

// ==================== 0x180075a00: VmgsTraceProvider::VmgsInitializeStoreWorker::WorkingOnActivity(ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsInitializeStoreWorker::WorkingOnActivity(
        ActivityOpCode a1,
        const unsigned __int16 *a2)
{
  struct VmgsTraceProvider::VmgsInitializeStoreWorker *Instance; // rax
  wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  VmgsTraceProvider::VmgsInitializeStoreOp *v6; // rax
  _BYTE v7[336]; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD v8[42]; // [rsp+170h] [rbp-168h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance() + 34) == 1 )
  {
    memset_0(v8, 0, sizeof(v8));
    Instance = VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance();
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
      Instance,
      **((_DWORD **)Instance + 34) == 1);
    v8[0] = &VmgsTraceProvider::VmgsInitializeStoreOp::`vftable';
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
      v5 = VmgsTraceProvider::VmgsInitializeStoreOp::TransferToMember(
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
      v6 = VmgsTraceProvider::VmgsInitializeStoreWorker::GetInstance();
      VmgsTraceProvider::VmgsInitializeStoreOp::operator=(v6, v5);
      VmgsTraceProvider::VmgsInitializeStoreOp::~VmgsInitializeStoreOp((VmgsTraceProvider::VmgsInitializeStoreOp *)v7);
    }
    VmgsTraceProvider::VmgsInitializeStoreOp::Stop((VmgsTraceProvider::VmgsInitializeStoreOp *)v8, a2);
LABEL_7:
    VmgsTraceProvider::VmgsInitializeStoreOp::~VmgsInitializeStoreOp((VmgsTraceProvider::VmgsInitializeStoreOp *)v8);
  }
}

