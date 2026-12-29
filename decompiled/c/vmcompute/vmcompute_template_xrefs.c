
// ==================== 0x14018f5f0: ComputeService::Management::Details::SaveVmWorker(std::shared_ptr<ComputeService::Management::ComputeSystem> const &,ComputeService::Management::ActiveStateOperation) ====================
// Hidden C++ exception states: #wind=14
void __fastcall ComputeService::Management::Details::SaveVmWorker(
        ComputeService::Management::ComputeSystem **a1,
        ComputeService::Management::StateOperation ***this)
{
  struct ComputeService::Management::VirtualMachineState *v4; // rdi
  struct ComputeService::Management::Details::SaveVirtualMachineContext *v5; // rax
  struct ComputeService::Management::Details::SaveVirtualMachineContext *v6; // rsi
  char *v8; // rdx
  char v9; // al
  BOOL v10; // r13d
  const unsigned __int16 (*v11)[11]; // r8
  Vml::VmComFixedMemStream *v12; // rax
  int v13; // ebx
  struct std::shared_ptr<class ComputeService::Resource::INetworkResourceAllocator> *v14; // rax
  __int64 v15; // r8
  char v16; // al
  DmWorkerProcessTracker *v17; // rax
  struct Vml::VmComPtr<class ComputeService::Management::WorkerProcessTaskEventSink> *v18; // rbx
  Vml::VmComPtr<struct IVmSimpleTask> *v19; // rax
  Vml::VmComPtr<struct IVmSimpleTask> *v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  int v26; // eax
  _QWORD *v27; // rax
  ComputeService::Vmwp::WorkerProcessContext *v28; // rbx
  int v29; // eax
  struct IVmSimpleTask *v30; // r8
  unsigned int v31; // r9d
  wil::details::in1diag3 *v32; // rcx
  int v33; // eax
  const ComputeService::Vmwp::WorkerProcessContext *v34; // rdx
  int v35; // eax
  __int64 **v36; // rbx
  Vml::VmComFixedMemStream *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  __int64 *v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  __int64 *v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  const char *v49; // r9
  int v50; // [rsp+20h] [rbp-E0h]
  bool v51[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v52[3]; // [rsp+68h] [rbp-98h] BYREF
  __m128i v53; // [rsp+80h] [rbp-80h] BYREF
  ComputeService::Management::StateOperation ***v54; // [rsp+90h] [rbp-70h]
  ComputeService::Vmwp::WorkerProcessContext *v55; // [rsp+98h] [rbp-68h] BYREF
  int v56; // [rsp+A0h] [rbp-60h]
  int v57; // [rsp+A4h] [rbp-5Ch] BYREF
  ComputeService::Vmwp::WorkerProcessContext *v58; // [rsp+A8h] [rbp-58h] BYREF
  int v59; // [rsp+B0h] [rbp-50h]
  char v60; // [rsp+B4h] [rbp-4Ch]
  __int64 v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp-38h] BYREF
  char v64; // [rsp+D0h] [rbp-30h]
  __m128i v65; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-18h]
  __m128i v67; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h]
  int v69; // [rsp+110h] [rbp+10h] BYREF
  char v70[32]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v71[32]; // [rsp+138h] [rbp+38h] BYREF
  int v72; // [rsp+158h] [rbp+58h]
  __int64 v73; // [rsp+15Ch] [rbp+5Ch]
  int v74; // [rsp+164h] [rbp+64h]
  char v75; // [rsp+168h] [rbp+68h]
  char v76; // [rsp+16Ch] [rbp+6Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v54 = this;
  v56 = 0;
  v4 = ComputeService::Management::ComputeSystem::GetStateAs<ComputeService::Management::VirtualMachineState>(*a1);
  v5 = ComputeService::Management::StateOperation::GetContextAs<ComputeService::Management::Details::SaveVirtualMachineContext>(**this);
  v6 = v5;
  if ( *((_DWORD *)v5 + 2) == 1 && (*((_QWORD *)v5 + 4) != 0 || *((_QWORD *)v5 + 8) != 0) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB66,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)0x80070057LL,
      v50);
  v55 = nullptr;
  v8 = (char *)v4 + 128;
  if ( v4 == nullptr )
    v8 = nullptr;
  wil::AcquireSRWLockExclusive(&v55, v8);
  if ( *((_QWORD *)v4 + 25) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB6C,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)0x80070032LL,
      v50);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v55,
    nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v55);
  v9 = *((_BYTE *)v6 + 100);
  v10 = v9 != 0;
  v57 = v10;
  v55 = nullptr;
  v51[0] = v9 == 0;
  v12 = Vml::VmComMultiInstanceObject<ComputeService::Vmwp::Task>::CreateInstance<bool,_GUID &,unsigned short const (&)[11]>(
          v51,
          (_GUID *)v4 + 39,
          v11);
  Vml::VmComPtr<IStream>::Attach<Vml::VmComFixedMemStream>((Vml::VmComPtr<IStream> *)&v55, v12);
  v68 = 0;
  v67 = 0;
  v13 = *(_DWORD *)(*((_QWORD *)**this + 6) + 28LL);
  Vml::VmComPtr<IVmSimpleTask>::VmComPtr<IVmSimpleTask>(
    (Vml::VmComPtr<struct IVmSimpleTask> *)&v61,
    (const Vml::VmComPtr<struct IVmSimpleTask> *)&v55);
  v14 = std::shared_ptr<ComputeService::Resource::INetworkResourceAllocator>::shared_ptr<ComputeService::Resource::INetworkResourceAllocator>(
          (std::shared_ptr<class ComputeService::Resource::INetworkResourceAllocator> *)&v53,
          (const struct std::shared_ptr<class ComputeService::Resource::INetworkResourceAllocator> *)a1);
  ComputeService::Management::Details::RegisterTaskForNotifications(v14, this, v15, &v67);
  v66 = 0;
  v65 = 0;
  v61 = 0;
  if ( (v13 & 2) == 0 || (v16 = 1, *((_QWORD *)v4 + 303) != 0) )
    v16 = 0;
  if ( v16 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB82,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)0x80070006LL,
      v50);
  if ( *((_QWORD *)v4 + 303) != 0 )
  {
    ComputeService::Management::ActiveStateOperation::MakeComputeSystemNotificationInfo(this, &v69);
    v69 = 23;
    v53.m128i_i64[0] = (__int64)this;
    v52[0] = 0;
    v56 = 1;
    v17 = (DmWorkerProcessTracker *)Vml::VmComMultiInstanceObject<ComputeService::Management::WorkerProcessTaskEventSink>::CreateInstance<std::shared_ptr<ComputeService::Management::ComputeSystem> const &,ComputeService::Management::ComputeSystemNotificationInfo,<lambda_c988bf7d8964b0e088c76cc30ff03d02> >(
                                      a1,
                                      &v69,
                                      &v53);
    Vml::VmComPtr<DmWorkerProcessTracker>::Attach<DmWorkerProcessTracker>(
      (Vml::VmComPtr<DmWorkerProcessTracker> *)v52,
      v17);
    Vml::VmComPtr<ComputeService::Management::WorkerProcessTaskEventSink>::operator=(
      (Vml::VmComPtr<class ComputeService::Management::WorkerProcessTaskEventSink> *)&v61,
      (Vml::VmComPtr<class ComputeService::Management::WorkerProcessTaskEventSink> *)v52);
    Vml::VmComPtr<Vml::VmComLocalMemStream>::~VmComPtr<Vml::VmComLocalMemStream>((Vml::VmComPtr<Vml::VmComLocalMemStream> *)v52);
    v18 = Vml::VmComPtr<ComputeService::Management::WorkerProcessTaskEventSink>::VmComPtr<ComputeService::Management::WorkerProcessTaskEventSink>(
            (Vml::VmComPtr<class ComputeService::Management::WorkerProcessTaskEventSink> *)&v53,
            (const struct Vml::VmComPtr<class ComputeService::Management::WorkerProcessTaskEventSink> *)&v61);
    v19 = Vml::VmComPtr<IVmSimpleTask>::VmComPtr<IVmSimpleTask>(
            (Vml::VmComPtr<struct IVmSimpleTask> *)v52,
            (struct ComputeService::Management::VirtualMachineState *)((char *)v4 + 2424));
    ComputeService::Vmwp::ComTaskEventRAII<IVmSimpleTask,ComputeService::Management::WorkerProcessTaskEventSink>::RegisterNotification(
      &v65,
      v19,
      v18);
    std::_Variant_base<std::monostate,Schema::Responses::Service::ResultError,Schema::Responses::System::SystemExitStatus,std::wstring>::_Destroy((std::_Variant_base<struct std::monostate, Schema::Responses::Service::ResultError, Schema::Responses::System::SystemExitStatus, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v71);
  }
  v20 = Vml::VmComPtr<IVmSimpleTask>::VmComPtr<IVmSimpleTask>(
          (Vml::VmComPtr<struct IVmSimpleTask> *)&v53,
          (const Vml::VmComPtr<struct IVmSimpleTask> *)&v55);
  ComputeService::Management::Details::AddTaskToServerOperation(&v58, this, v20);
  v58 = (ComputeService::Vmwp::WorkerProcessContext *)v52;
  std::shared_ptr<ComputeService::Resource::INetworkResourceAllocator>::shared_ptr<ComputeService::Resource::INetworkResourceAllocator>(
    (std::shared_ptr<class ComputeService::Resource::INetworkResourceAllocator> *)v52,
    (const struct std::shared_ptr<class ComputeService::Resource::INetworkResourceAllocator> *)a1);
  v53.m128i_i64[0] = (__int64)&v69;
  v69 = *((_DWORD *)v6 + 2);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v70,
    (struct ComputeService::Management::Details::SaveVirtualMachineContext *)((char *)v6 + 16));
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v71,
    (struct ComputeService::Management::Details::SaveVirtualMachineContext *)((char *)v6 + 48));
  v72 = *((_DWORD *)v6 + 20);
  v73 = *(_QWORD *)((char *)v6 + 84);
  v74 = *((_DWORD *)v6 + 23);
  v75 = *((_BYTE *)v6 + 96);
  v76 = *((_BYTE *)v6 + 100);
  v56 = ComputeService::Management::Details::ConfigureSaveFlags((ComputeService::Management::Details::SystemControlContext *)&v69);
  ComputeService::Resources::ResourceCollection<ComputeService::Resources::ServerResource>::RetrieveByType<wil::com_ptr_t<IUnknown,wil::err_exception_policy>>(
    *((_QWORD *)**this + 6) + 56LL,
    &v63);
  LOBYTE(v22) = v64;
  if ( !v10 )
    goto LABEL_24;
  if ( *((_BYTE *)v6 + 100) == 0 )
    __fastfail(5u);
  v58 = *(ComputeService::Vmwp::WorkerProcessContext **)((char *)v6 + 84);
  v59 = *((_DWORD *)v6 + 23);
  v60 = *((_BYTE *)v6 + 96);
  if ( (unsigned __int8)ComputeService::Management::Details::IsHandleBrokeringConfigured(&v58, v22) == 0
    || (v23 = 1, (_BYTE)v22 != 0) )
  {
LABEL_24:
    v23 = 0;
  }
  if ( v23 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB98,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)0x80070057LL,
      v50);
  v24 = 0;
  v62 = 0;
  if ( (_BYTE)v22 != 0 )
  {
    v25 = v63;
    wil::com_ptr_t<IVmHandleBrokerManager,wil::err_exception_policy>::reset((wil::com_ptr_t<struct IVmHandleBrokerManager, struct wil::err_exception_policy> *)&v62);
    v26 = (**v25)(v25, &GUID_3dbe3936_af72_4dbd_b314_f689784f692e, &v62);
    if ( v26 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB9E,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)(unsigned int)v26,
        v50);
    v24 = v62;
  }
  v53.m128i_i64[0] = v24;
  v27 = (_QWORD *)((char *)v6 + 16);
  if ( *((_QWORD *)v6 + 8) != 0 )
    v27 = (_QWORD *)((char *)v6 + 48);
  if ( v27[3] > 7u )
    v27 = (_QWORD *)*v27;
  v52[0] = v27;
  v28 = v55;
  v58 = v55;
  v29 = ??$InvokeWorkerProcessMethod_UIVmVirtualMachine__PEAUIVmSimpleTask__W4__MIDL___MIDL_itf_vmwrkr_0000_0006_0001__W4__MIDL___MIDL_itf_vmwrkr_0000_0006_0002__PEBGPEBGPEBGPEAU2_PEAUIVmHandleBrokerManager__$$ZPEAU2_AEAW43_AEBW44_AEAY00$$CBGAEAY00$$CBGPEBGAEAV?$VmComPtr_UIVmSimpleTask___Vml__PEAU5__Vmwp_ComputeService__YAJAEBUWorkerProcessContext_01_PEAUIUnknown__P8IVmVirtualMachine__EAAJPEAUIVmSimpleTask__W4__MIDL___MIDL_itf_vmwrkr_0000_0006_0001__W4__MIDL___MIDL_itf_vmwrkr_0000_0006_0002__PEBG552PEAUIVmHandleBrokerManager___Z$$QEAPEAU5_AEAW46_AEBW47_AEAY00$$CBGAEAY00$$CBG$$QEAPEBGAEAV?$VmComPtr_UIVmSimpleTask___Vml__$$QEAPEAU8__Z(
          (char *)v4 + 2424,
          *((_QWORD *)v4 + 80),
          v21,
          &v58);
  v32 = retaddr;
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBAD,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)(unsigned int)v29,
      (int)&v57);
  v33 = -2147023436;
  v34 = *((const ComputeService::Vmwp::WorkerProcessContext **)v4 + 303);
  if ( v34 != nullptr )
    v33 = ComputeService::Vmwp::WaitForWorkerProcessTask(
            (struct ComputeService::Management::VirtualMachineState *)((char *)v4 + 624),
            v34,
            (struct IVmSimpleTask *)0xFFFFFFFFLL,
            v31);
  if ( *((_QWORD *)v4 + 303) != 0 && v33 < 0 )
  {
    v57 = -2147467260;
    v35 = ??$InvokeWorkerProcessMethod_UIVmVirtualMachine__J$$ZJ_Vmwp_ComputeService__YAJAEBUWorkerProcessContext_01_PEAUIUnknown__P8IVmVirtualMachine__EAAJJ_Z$$QEAJ_Z(
            v32,
            *((_QWORD *)v4 + 80),
            v30,
            &v57);
    if ( v35 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBC3,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)(unsigned int)v35,
        (int)&v57);
  }
  ComputeService::Vmwp::WaitForWorkerProcessTaskThrow(
    (struct ComputeService::Management::VirtualMachineState *)((char *)v4 + 624),
    v28,
    v30,
    v31);
  if ( *((_DWORD *)v6 + 2) == 1 )
  {
    v36 = (__int64 **)((char *)v4 + 960);
    v37 = Vml::VmComMultiInstanceObject<Vml::VmComLocalMemStream>::CreateInstance<>();
    Vml::VmComPtr<IStream>::Attach<Vml::VmComFixedMemStream>(
      (struct ComputeService::Management::VirtualMachineState *)((char *)v4 + 960),
      v37);
    v51[0] = false;
    v40 = ??$InvokeWorkerProcessMethod_UIVmVirtualMachine__PEAUIStream__H$$ZAEAV?$VmComPtr_UIStream___Vml___N_Vmwp_ComputeService__YAJAEBUWorkerProcessContext_01_PEAUIUnknown__P8IVmVirtualMachine__EAAJPEAUIStream__H_ZAEAV?$VmComPtr_UIStream___Vml__$$QEA_N_Z(
            v38,
            *((_QWORD *)v4 + 80),
            v39,
            (char *)v4 + 960);
    if ( v40 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD2,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)(unsigned int)v40,
        (int)v51);
    v41 = *v36;
    v42 = **v36;
    v52[0] = 0;
    v43 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v42 + 40))(v41, 0, 2, (__int64)v4 + 968);
    if ( v43 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD3,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)(unsigned int)v43,
        (int)v51);
    v44 = *v36;
    v45 = **v36;
    v52[0] = 0;
    v46 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(v45 + 40))(v44, 0, 0, 0);
    if ( v46 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD4,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)(unsigned int)v46,
        (int)v51);
    v48 = VidOpenStatisticsHandle(retaddr, v47);
    v58 = (ComputeService::Vmwp::WorkerProcessContext *)v48;
    if ( ((v48 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD9,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        (const char *)0x8000FFFFLL,
        (int)v51);
    v53 = *((__m128i *)v4 + 39);
    if ( (unsigned int)VidCloneTemplateDetach(v48, &v53, (char *)v4 + 944) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xBDC,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
        v49);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int VidCloseStatisticsHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int VidCloseStatisticsHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int VidCloseStatisticsHandle(void *)>> *)&v58);
  }
  ComputeService::Management::ActiveStateOperation::Complete(
    (ComputeService::Management::ActiveStateOperation *)this,
    0);
  HvsComPtr<IXmlReader>::~HvsComPtr<IXmlReader>((HvsComPtr<IXmlReader> *)&v62);
  std::_Optional_destruct_base<wil::com_ptr_t<IUnknown,wil::err_exception_policy>,0>::~_Optional_destruct_base<wil::com_ptr_t<IUnknown,wil::err_exception_policy>,0>((std::_Optional_destruct_base<class wil::com_ptr_t<IUnknown, struct wil::err_exception_policy>, 0> *)&v63);
  Vml::VmComPtr<Vml::VmComLocalMemStream>::~VmComPtr<Vml::VmComLocalMemStream>((Vml::VmComPtr<Vml::VmComLocalMemStream> *)&v61);
  ComputeService::Vmwp::ComTaskEventRAII<IVmSimpleTask,ComputeService::Management::WorkerProcessTaskEventSink>::~ComTaskEventRAII<IVmSimpleTask,ComputeService::Management::WorkerProcessTaskEventSink>((ComputeService::Vmwp::ComTaskEventRAII<struct IVmSimpleTask, ComputeService::Management::WorkerProcessTaskEventSink> *)&v65);
  ComputeService::Vmwp::ComTaskEventRAII<IVmSimpleTask,ComputeService::Management::WorkerProcessTaskEventSink>::~ComTaskEventRAII<IVmSimpleTask,ComputeService::Management::WorkerProcessTaskEventSink>((ComputeService::Vmwp::ComTaskEventRAII<struct IVmSimpleTask, ComputeService::Management::WorkerProcessTaskEventSink> *)&v67);
  Vml::VmComPtr<IVmSimpleTaskEvents>::~VmComPtr<IVmSimpleTaskEvents>((Vml::VmComPtr<struct IVmSimpleTaskEvents> *)&v55);
  std::unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>::~unique_ptr<ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>((std::unique_ptr<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext, struct std::default_delete<struct ComputeService::Management::ActiveStateOperation::ActiveStateOperationContext>> *)this);
}

// ==================== 0x1400b6c1a: __imp_load_VidCloneTemplateDetach ====================
__int64 load_VidCloneTemplateDetach()
{
  return _tailMerge_vid_dll();
}

// ==================== 0x140187610: ComputeService::Management::Details::DestroyCloneTemplate(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::Details::DestroyCloneTemplate(__m128i *this, const _GUID *a2)
{
  __int64 v3; // rax
  const char *v4; // r9
  __m128i v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = VidOpenStatisticsHandle(this, a2);
  v6 = v3;
  if ( ((v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44A,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      (const char *)0x8000FFFFLL,
      v5.m128i_i32[0]);
  v5 = *this;
  if ( (unsigned int)VidCloneTemplateDestroyDetached(v3, &v5) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x44B,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\virtualmachine\\virtualmachineorchestrator.cpp",
      v4);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int VidCloseStatisticsHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int VidCloseStatisticsHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int VidCloseStatisticsHandle(void *)>> *)&v6);
}

// ==================== 0x1400b6c08: __imp_load_VidCloneTemplateDestroyDetached ====================
__int64 load_VidCloneTemplateDestroyDetached()
{
  return _tailMerge_vid_dll();
}

// ==================== 0x14009a9f4: ComputeService::VmCommonHelpers::VirtualGpu::CleanupGpus(ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment &,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::CleanupGpus(
        RTL_SRWLOCK *this,
        ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *a2)
{
  char v2; // r14
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  const char *v8; // r9
  const char *v9; // r9
  int lpOutBuffer; // [rsp+20h] [rbp-168h]
  DWORD BytesReturned; // [rsp+40h] [rbp-148h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-140h] BYREF
  __int16 InBuffer; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v14[120]; // [rsp+68h] [rbp-120h] BYREF
  _BYTE OutBuffer[144]; // [rsp+E0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = (char)a2;
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v12[1] = v4;
  v6 = *(_QWORD *)this->Ptr;
  v12[0] = v6;
  try
  {
    while ( *(_BYTE *)(v6 + 25) == 0 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v6 + 96) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( v2 != 0 )
        {
          v7 = ??$InvokeWorkerProcessMethod_UIVmVirtualDeviceAccess__AEBU_GUID__AEBU2_$$ZAEBU2_AEBU2__Vmwp_ComputeService__YAJAEBUWorkerProcessContext_01_P8IVmVirtualDeviceAccess__EAAJAEBU_GUID__1_Z11_Z(
                 *((_QWORD *)this + 11),
                 v5,
                 v6 + 104,
                 &CLSID_GpupVdev);
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x291,
              (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
              (const char *)(unsigned int)v7,
              lpOutBuffer);
        }
        memset_0(&InBuffer, 0, 0x78u);
        memset_0(OutBuffer, 0, 0x88u);
        BytesReturned = 0;
        InBuffer = *(_WORD *)(v6 + 144);
        v14[104] = *(_BYTE *)(v6 + 146);
        v14[105] = *(_BYTE *)(v6 + 147);
        v14[106] = *(_BYTE *)(v6 + 148);
        memset_0(v14, 0, 0x68u);
        if ( !DeviceIoControl(
                *(HANDLE *)(v6 + 96),
                0x226454u,
                &InBuffer,
                0x78u,
                OutBuffer,
                0x88u,
                &BytesReturned,
                nullptr) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
            v8);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>, struct std::_Iterator_base0> *)v12);
      v6 = v12[0];
    }
    std::_Tree<std::_Tmap_traits<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>>,0>>::clear((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>, Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>>>>, 0>> *)(this + 2));
    std::_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>::clear((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice, Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>, 0>> *)this);
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B1,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      v9);
  }
}

// ==================== 0x14018985c: ComputeService::Management::Details::HasAssignedGPUs(ComputeService::Vmwp::WorkerProcessContext &) ====================
bool __fastcall ComputeService::Management::Details::HasAssignedGPUs(
        ComputeService::Management::Details *this,
        ComputeService::Vmwp::WorkerProcessContext *a2)
{
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ComputeService::Vmwp::EnumerateWorkerDevices(&v4, this, &CLSID_GpupVdev);
  v2 = Vml::VmSafeArray::GetElementCount((Vml::VmSafeArray *)&v4) != 0;
  Vml::VmSafeArray::Clear((Vml::VmSafeArray *)&v4);
  return v2;
}

// ==================== 0x1401b91d8: ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AssignGpu(ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice &,ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment &) ====================
// Hidden C++ exception states: #wind=10
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AssignGpu(
        ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *this,
        ComputeService::Vmwp **a2,
        ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *a3)
{
  __int16 v5; // bx
  __int64 v6; // rdi
  const char *v7; // r9
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  HANDLE FileW; // rbx
  __m128i v11; // xmm6
  __m128i v12; // xmm7
  __m128i v13; // xmm8
  __m128i v14; // xmm9
  __m128i v15; // xmm10
  __m128i v16; // xmm11
  __m128i v17; // xmm12
  __int64 v18; // rcx
  int lpOutBuffer; // [rsp+28h] [rbp-E0h]
  const char *lpOutBuffera; // [rsp+28h] [rbp-E0h]
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *nOutBufferSize; // [rsp+30h] [rbp-D8h]
  struct IVmHandleBroker *lpOverlapped; // [rsp+40h] [rbp-C8h]
  HANDLE v23; // [rsp+48h] [rbp-C0h] BYREF
  __m256i v24; // [rsp+58h] [rbp-B0h]
  __int128 v25; // [rsp+78h] [rbp-90h]
  __int128 v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+98h] [rbp-70h]
  __int128 v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  ComputeService::Vmwp **v30; // [rsp+D8h] [rbp-30h]
  ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *v31; // [rsp+E0h] [rbp-28h]
  char v32; // [rsp+E8h] [rbp-20h]
  HANDLE *v33; // [rsp+F0h] [rbp-18h]
  _BYTE v34[32]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v35[18]; // [rsp+118h] [rbp+10h]
  __int128 v36; // [rsp+1A8h] [rbp+A0h]
  __int64 v37; // [rsp+1B8h] [rbp+B0h]
  __int16 InBuffer[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  DWORD BytesReturned; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v40[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v41; // [rsp+1D8h] [rbp+D0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  __m128i v43; // [rsp+1F0h] [rbp+E8h]
  unsigned __int16 v44; // [rsp+208h] [rbp+100h] BYREF
  int v45; // [rsp+20Ah] [rbp+102h]
  __int16 v46; // [rsp+20Eh] [rbp+106h]
  __m256i v47; // [rsp+210h] [rbp+108h]
  __int128 v48; // [rsp+230h] [rbp+128h]
  __int128 v49; // [rsp+240h] [rbp+138h]
  __int128 v50; // [rsp+250h] [rbp+148h]
  __int128 v51; // [rsp+260h] [rbp+158h]
  __int64 v52; // [rsp+270h] [rbp+168h]
  char v53; // [rsp+278h] [rbp+170h]
  char v54; // [rsp+279h] [rbp+171h]
  char v55; // [rsp+27Ah] [rbp+172h]
  int v56; // [rsp+27Bh] [rbp+173h]
  char v57; // [rsp+27Fh] [rbp+177h]
  int v58; // [rsp+288h] [rbp+180h] BYREF
  __m128i v59; // [rsp+290h] [rbp+188h]
  char v60[32]; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v61; // [rsp+2C0h] [rbp+1B8h]
  char v62; // [rsp+2C8h] [rbp+1C0h]
  __int64 v63; // [rsp+2D0h] [rbp+1C8h]
  char v64; // [rsp+2D8h] [rbp+1D0h]
  __int64 v65; // [rsp+2E0h] [rbp+1D8h]
  char v66; // [rsp+2E8h] [rbp+1E0h]
  __int64 v67; // [rsp+2F0h] [rbp+1E8h]
  char v68; // [rsp+2F8h] [rbp+1F0h]
  __int64 v69; // [rsp+300h] [rbp+1F8h]
  char v70; // [rsp+308h] [rbp+200h]
  __int64 v71; // [rsp+310h] [rbp+208h]
  char v72; // [rsp+318h] [rbp+210h]
  __int64 v73; // [rsp+320h] [rbp+218h]
  char v74; // [rsp+328h] [rbp+220h]
  __int64 v75; // [rsp+330h] [rbp+228h]
  char v76; // [rsp+338h] [rbp+230h]
  __int64 v77; // [rsp+340h] [rbp+238h]
  char v78; // [rsp+348h] [rbp+240h]
  __int64 v79; // [rsp+350h] [rbp+248h]
  char v80; // [rsp+358h] [rbp+250h]
  __int64 v81; // [rsp+360h] [rbp+258h]
  char v82; // [rsp+368h] [rbp+260h]
  __int64 v83; // [rsp+370h] [rbp+268h]
  char v84; // [rsp+378h] [rbp+270h]
  char v85[32]; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int64 v86; // [rsp+3C8h] [rbp+2C0h]
  __int16 v87; // [rsp+3D8h] [rbp+2D0h]
  __int64 v88; // [rsp+3DCh] [rbp+2D4h]
  __m128i v89; // [rsp+3E4h] [rbp+2DCh]
  __int64 v90; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v91; // [rsp+400h] [rbp+2F8h]
  __int64 v92; // [rsp+408h] [rbp+300h]
  unsigned __int64 v93; // [rsp+410h] [rbp+308h]
  __int64 v94; // [rsp+418h] [rbp+310h]
  unsigned __int64 v95; // [rsp+420h] [rbp+318h]
  __int64 v96; // [rsp+428h] [rbp+320h]
  unsigned __int64 v97; // [rsp+430h] [rbp+328h]
  __int64 v98; // [rsp+438h] [rbp+330h]
  unsigned __int64 v99; // [rsp+440h] [rbp+338h]
  __int64 v100; // [rsp+448h] [rbp+340h]
  unsigned __int64 v101; // [rsp+450h] [rbp+348h]
  unsigned __int16 v102[16]; // [rsp+458h] [rbp+350h] BYREF
  char v103[8]; // [rsp+478h] [rbp+370h] BYREF
  __m256i v104; // [rsp+480h] [rbp+378h]
  __m128i v105; // [rsp+4A0h] [rbp+398h]
  __m128i v106; // [rsp+4B0h] [rbp+3A8h]
  __m128i v107; // [rsp+4C0h] [rbp+3B8h]
  __m128i v108; // [rsp+4D0h] [rbp+3C8h]
  __m128i v109; // [rsp+4E0h] [rbp+3D8h]
  __m128i v110; // [rsp+4F0h] [rbp+3E8h]
  _QWORD OutBuffer[18]; // [rsp+508h] [rbp+400h] BYREF
  __int128 v112; // [rsp+598h] [rbp+490h]
  __int64 v113; // [rsp+5A8h] [rbp+4A0h]
  wil::details::in1diag3 *retaddr; // [rsp+660h] [rbp+558h]

  Config::Devices::Gpup::GpuPartition::GpuPartition((Config::Devices::Gpup::GpuPartition *)&v58);
  BytesReturned = 0;
  v30 = a2;
  v31 = this;
  v32 = 1;
  v5 = *((_WORD *)this + 34);
  v6 = *(_QWORD *)((char *)this + 60);
  memset_0(OutBuffer, 0, 0xA8u);
  InBuffer[0] = v5;
  if ( !DeviceIoControl(*((HANDLE *)this + 4), 0x226448u, InBuffer, 2u, OutBuffer, 0xA8u, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF8,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      v7);
  qmemcpy(v35, OutBuffer, sizeof(v35));
  v36 = v112;
  v37 = v113;
  v45 = 0;
  v46 = 0;
  v56 = 0;
  v57 = 0;
  memset_0(v103, 0, 0x88u);
  *(_OWORD *)&v24.m256i_u64[1] = *(_OWORD *)&OutBuffer[3];
  v24.m256i_i64[3] = OutBuffer[3];
  v25 = *(_OWORD *)&OutBuffer[8];
  *(_QWORD *)&v26 = OutBuffer[8];
  *((_QWORD *)&v26 + 1) = OutBuffer[13];
  *(_QWORD *)&v27 = OutBuffer[14];
  *((_QWORD *)&v27 + 1) = OutBuffer[13];
  v28 = v112;
  v29 = v112;
  *(_OWORD *)lpFileName = 0;
  v43 = (__m128i)_xmm;
  LOWORD(lpFileName[0]) = 0;
  v8 = (const unsigned __int16 *)this;
  if ( *((_QWORD *)this + 3) > 7u )
    v8 = *(const unsigned __int16 **)this;
  Vml::FormatString(
    (Vml *)lpFileName,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"%ws\\VGPUCreator",
    v8);
  v9 = (const WCHAR *)lpFileName;
  if ( v43.m128i_i64[1] > 7uLL )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 1u, 1u, nullptr, 3u, 0x80u, nullptr);
  v41 = (__int64)FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      (const char *)0x8000FFFFLL,
      lpOutBuffer);
  v24.m256i_i64[0] = (__int64)FileW;
  v44 = *((_WORD *)this + 40);
  v53 = *((_BYTE *)this + 82);
  v54 = *((_BYTE *)this + 83);
  v55 = *((_BYTE *)this + 84);
  v47 = v24;
  v48 = v25;
  v49 = v26;
  v50 = v27;
  v51 = v28;
  v52 = v29;
  if ( !DeviceIoControl(*((HANDLE *)this + 4), 0x226454u, &v44, 0x78u, v103, 0x88u, &BytesReturned, nullptr) )
  {
    LODWORD(lpOutBuffera) = v44;
    wil::details::in1diag3::Throw_GetLastErrorMsg(
      retaddr,
      (void *)0x135,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      "fail to set partition details with partition id %d",
      lpOutBuffera);
  }
  v11 = *(__m128i *)v104.m256i_i8;
  v24 = v104;
  v12 = v105;
  v13 = v106;
  v14 = v107;
  v15 = v108;
  v16 = v109;
  v17 = v110;
  if ( *((_WORD *)this + 40) == 0xFFFF )
    *((_WORD *)this + 40) = _mm_cvtsi128_si32(*(__m128i *)v104.m256i_i8);
  v58 = 256;
  v59 = *(__m128i *)((char *)this + 40);
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
    (const unsigned __int16 *const)&szPassword);
  v81 = *((_QWORD *)&v36 + 1);
  v82 = 1;
  v75 = v35[14];
  v76 = 1;
  v69 = v35[9];
  v70 = 1;
  v63 = v35[4];
  v64 = 1;
  v79 = v36;
  v80 = 1;
  v73 = v35[13];
  v74 = 1;
  v67 = v35[8];
  v68 = 1;
  v61 = v35[3];
  v62 = 1;
  v83 = v37;
  v84 = 1;
  v77 = v35[15];
  v78 = 1;
  v71 = v35[10];
  v72 = 1;
  v65 = v35[5];
  v66 = 1;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85,
    this);
  v86 = v6;
  v87 = _mm_cvtsi128_si32(v11);
  v88 = *(__int64 *)((char *)v24.m256i_i64 + 4);
  v89 = *(__m128i *)((char *)&v24.m256i_u64[1] + 4);
  v90 = v12.m128i_i64[0];
  v91 = _mm_srli_si128(v12, 8).m128i_u64[0];
  v92 = v13.m128i_i64[0];
  v93 = _mm_srli_si128(v13, 8).m128i_u64[0];
  v94 = v14.m128i_i64[0];
  v95 = _mm_srli_si128(v14, 8).m128i_u64[0];
  v96 = v15.m128i_i64[0];
  v97 = _mm_srli_si128(v15, 8).m128i_u64[0];
  v98 = v16.m128i_i64[0];
  v99 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v100 = v17.m128i_i64[0];
  v101 = _mm_srli_si128(v17, 8).m128i_u64[0];
  Marshal::ToConfigurationXml<Config::Devices::Gpup::GpuPartition &,>((Marshal::MarshalFlags)v102);
  *(_QWORD *)v40 = 0;
  wil::MakeOrThrow<VmHandleBroker,_GUID &,_GUID const &>(v40, (char *)this + 40, &CLSID_GpupVdev);
  v33 = &v23;
  v23 = FileW;
  v41 = -1;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
    (const unsigned __int16 *const)&szPassword);
  VmHandleBrokerUtils::PutHandle(*(_QWORD *)v40, v34, 0, &v23);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  LODWORD(nOutBufferSize) = 256;
  ComputeService::Vmwp::AddWorkerProcessDevice(
    a2[11],
    (const ComputeService::Vmwp::WorkerProcessContext *)&CLSID_GpupVdev,
    (const _GUID *)((char *)this + 40),
    &GpupDeviceName,
    v102,
    nOutBufferSize,
    v40[0],
    lpOverlapped);
  v32 = 0;
  v18 = *(_QWORD *)v40;
  if ( *(_QWORD *)v40 != 0 )
  {
    *(_QWORD *)v40 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v102);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v41);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  Config::Devices::Gpup::GpuPartition::~GpuPartition((Config::Devices::Gpup::GpuPartition *)&v58);
}

// ==================== 0x1401b9e28: ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::RemoveGpu(ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice &) ====================
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::RemoveGpu(
        ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *this,
        ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *a2,
        ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-28h]
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *((_QWORD *)this + 11);
  try
  {
    v6 = ??$InvokeWorkerProcessMethod_UIVmVirtualDeviceAccess__AEBU_GUID__AEBU2_$$ZAEBU2_AEBU2__Vmwp_ComputeService__YAJAEBUWorkerProcessContext_01_P8IVmVirtualDeviceAccess__EAAJAEBU_GUID__1_Z11_Z(
           v5,
           a2,
           (char *)a2 + 40,
           &CLSID_GpupVdev);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18F,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
        (const char *)(unsigned int)v6,
        v8);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange<std::wstring>(
      this,
      v9,
      a2);
    std::_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>::_Erase(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      v7);
  }
}
