// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsOpenStoreWorker.c
// Functions: 3

// ==================== 0x18007133c: VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance(void) ====================
static struct VmgsTraceProvider::VmgsOpenStoreWorker *__fastcall VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance()
{
  bool v0; // r8

  if ( ?$TSS0_?1??GetInstance_VmgsOpenStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                                                                                 + 2356LL) )
  {
    Init_thread_header(&?$TSS0_?1??GetInstance_VmgsOpenStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    if ( ?$TSS0_?1??GetInstance_VmgsOpenStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA == -1 )
    {
      memset_0(
        `VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::s_instance,
        0,
        sizeof(`VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::s_instance));
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)`VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::s_instance,
        "VmgsOpenStoreOp",
        v0);
      `VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::s_instance[0] = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
      atexit(`VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&?$TSS0_?1??GetInstance_VmgsOpenStoreWorker_VmgsTraceProvider__SAAEAV23_XZ_4HA);
    }
  }
  return (struct VmgsTraceProvider::VmgsOpenStoreWorker *)`VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance'::`2'::s_instance;
}

// ==================== 0x180072910: VmgsTraceProvider::VmgsOpenStoreWorker::StartingActivity(_GUID const &,ushort const *,_GUID const *) ====================
static _GUID *__fastcall VmgsTraceProvider::VmgsOpenStoreWorker::StartingActivity(
        _GUID *__return_ptr retstr,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  VmgsTraceProvider::VmgsOpenStoreOp *Instance; // rax
  bool v9; // r8
  VmgsTraceProvider::VmgsOpenStoreOp *v10; // rbx
  VmgsTraceProvider::VmgsOpenStoreOp *v11; // rax
  _GUID v13; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v14[336]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v15[42]; // [rsp+180h] [rbp-178h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance() + 34) == 1 )
  {
    Instance = VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance();
    VmgsTraceProvider::VmgsOpenStoreOp::Stop(Instance, L"Stop before start next activity.");
  }
  memset_0(v15, 0, sizeof(v15));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "VmgsOpenStoreOp",
    v9);
  v15[0] = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
  v13 = *a2;
  VmgsTraceProvider::VmgsOpenStoreOp::StartActivity((VmgsTraceProvider::VmgsOpenStoreOp *)v15, &v13, a3, a4);
  v10 = (VmgsTraceProvider::VmgsOpenStoreOp *)VmgsTraceProvider::VmgsOpenStoreOp::TransferToMember(
                                                (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
                                                (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  v11 = VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance();
  VmgsTraceProvider::VmgsOpenStoreOp::operator=(v11, v10);
  VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp((VmgsTraceProvider::VmgsOpenStoreOp *)v14);
  *retstr = *(_GUID *)(*((_QWORD *)VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance() + 34) + 8LL);
  VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp((VmgsTraceProvider::VmgsOpenStoreOp *)v15);
  return retstr;
}

// ==================== 0x180075b10: VmgsTraceProvider::VmgsOpenStoreWorker::WorkingOnActivity(ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsOpenStoreWorker::WorkingOnActivity(
        ActivityOpCode a1,
        const unsigned __int16 *a2)
{
  struct VmgsTraceProvider::VmgsOpenStoreWorker *Instance; // rax
  wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v5; // rbx
  VmgsTraceProvider::VmgsOpenStoreOp *v6; // rax
  _BYTE v7[336]; // [rsp+20h] [rbp-2B8h] BYREF
  _QWORD v8[42]; // [rsp+170h] [rbp-168h] BYREF

  if ( **((_DWORD **)VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance() + 34) == 1 )
  {
    memset_0(v8, 0, sizeof(v8));
    Instance = VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance();
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
      Instance,
      **((_DWORD **)Instance + 34) == 1);
    v8[0] = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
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
      v5 = VmgsTraceProvider::VmgsOpenStoreOp::TransferToMember(
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
             (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
      v6 = VmgsTraceProvider::VmgsOpenStoreWorker::GetInstance();
      VmgsTraceProvider::VmgsOpenStoreOp::operator=(v6, v5);
      VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp((VmgsTraceProvider::VmgsOpenStoreOp *)v7);
    }
    VmgsTraceProvider::VmgsOpenStoreOp::Stop((VmgsTraceProvider::VmgsOpenStoreOp *)v8, a2);
LABEL_7:
    VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp((VmgsTraceProvider::VmgsOpenStoreOp *)v8);
  }
}

