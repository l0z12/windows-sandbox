// vmcompute: total=19283, matched=21

// ==================== 0x14000ca80: `dynamic initializer for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms'' ====================
int `dynamic initializer for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms''()
{
  ComputeService::Management::Details *v0; // rax

  v0 = (ComputeService::Management::Details *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
  *(_QWORD *)v0 = v0;
  *((_QWORD *)v0 + 1) = v0;
  ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms = v0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms'');
}

// ==================== 0x14007fc58: ComputeService::VmCommonHelpers::VirtualGpu::SetupGpus(ushort const *,ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment &) ====================
// Hidden C++ exception states: #wind=7
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::SetupGpus(
        ComputeService::VmCommonHelpers::VirtualGpu *this,
        RTL_SRWLOCK *a2,
        ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *a3)
{
  bool v5; // r8
  CONFIGRET v6; // eax
  DWORD v7; // eax
  __int64 v8; // rdi
  CONFIGRET Device_Interface_List_SizeW; // eax
  const struct std::_Value_init_tag *v10; // r8
  DWORD v11; // eax
  ULONG v12; // r9d
  unsigned __int16 *v13; // rsi
  CONFIGRET Device_Interface_ListW; // eax
  int v15; // edx
  DWORD v16; // eax
  RTL_SRWLOCK *v17; // r15
  unsigned __int16 *v18; // rbx
  unsigned __int16 *v19; // r14
  unsigned __int16 *v20; // r12
  unsigned __int16 *v21; // r15
  bool v22; // r8
  int v23; // edx
  ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *v24; // r8
  __int64 v25; // rax
  ULONG ulFlags; // [rsp+20h] [rbp-E0h]
  ULONG ulFlagsa; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+48h] [rbp-B8h]
  _QWORD v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v33; // [rsp+78h] [rbp-88h] BYREF
  ULONG pulLen; // [rsp+80h] [rbp-80h] BYREF
  PZZWSTR Buffer[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  _QWORD v37[4]; // [rsp+A0h] [rbp-60h] BYREF
  void **v39; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v40[272]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v41[8]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v42[48]; // [rsp+1F0h] [rbp+F0h] BYREF
  void **v43; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v44[272]; // [rsp+228h] [rbp+128h] BYREF
  _BYTE v45[8]; // [rsp+338h] [rbp+238h] BYREF
  _BYTE v46[48]; // [rsp+340h] [rbp+240h] BYREF
  _DWORD v47[4]; // [rsp+370h] [rbp+270h] BYREF
  __m128i v48; // [rsp+380h] [rbp+280h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v33 = (unsigned __int16 *)this;
  memset_0(&v43, 0, 0x150u);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v43,
    "ComputeSystem_EnumerateGpu",
    v5);
  v43 = &ComputeService::Diagnostics::TraceProvider::ComputeSystem_EnumerateGpu::`vftable';
  ComputeService::Diagnostics::TraceProvider::ComputeSystem_EnumerateGpu::StartActivity<unsigned short const * &>(
    (ComputeService::Diagnostics::TraceProvider::ComputeSystem_EnumerateGpu *)&v43,
    (const unsigned __int16 **)&v33);
  if ( a2[11].Ptr == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x229,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
      (const char *)0x8000FFFFLL,
      ulFlags);
  memset_0(v47, 0, 0x1A0u);
  v47[0] = 416;
  v47[2] = 0;
  v48 = (__m128i)GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE;
  a2[10].Ptr = this;
  wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&a2[9],
    nullptr);
  v6 = CM_Register_Notification(
         v47,
         a2,
         ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::GpuPnPListener,
         &a2[9]);
  if ( v6 != 0 )
  {
    v7 = CM_MapCrToWin32Err(v6, 0x1Fu);
    if ( v7 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x237,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
        (const char *)v7,
        ulFlags);
  }
  *(__m128i *)Buffer = 0;
  v8 = 0;
  v28 = 0;
  v36 = 0;
  pulLen = 0;
  Device_Interface_List_SizeW = CM_Get_Device_Interface_List_SizeW(
                                  &pulLen,
                                  &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
                                  nullptr,
                                  0);
  if ( Device_Interface_List_SizeW != 0 )
  {
    v11 = CM_MapCrToWin32Err(Device_Interface_List_SizeW, 0x57u);
    if ( v11 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x247,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
        (const char *)v11,
        ulFlags);
  }
  v12 = pulLen;
  if ( pulLen != 0 )
  {
    std::vector<unsigned short>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<unsigned short, class std::allocator<unsigned short>> *)Buffer,
      pulLen,
      v10);
    v8 = v36;
    v28 = v36;
    v12 = pulLen;
  }
  v13 = Buffer[0];
  Device_Interface_ListW = CM_Get_Device_Interface_ListW(
                             &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
                             nullptr,
                             Buffer[0],
                             v12,
                             0);
  if ( Device_Interface_ListW != 0 )
  {
    v16 = CM_MapCrToWin32Err(Device_Interface_ListW, 0x57u);
    if ( v16 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x253,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\vmcommon\\virtualgpu.cpp",
        (const char *)v16,
        ulFlagsa);
  }
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v43,
    v15);
  v17 = a2 + 4;
  AcquireSRWLockExclusive(a2 + 4);
  v18 = v13;
  v32 = v13;
  if ( *v13 != 0 )
  {
    v19 = v13;
    v20 = v13;
    v21 = v13;
    do
    {
      memset_0(&v39, 0, 0x150u);
      wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v39,
        "ComputeSystem_ConfigureGpu",
        v22);
      v39 = &ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::`vftable';
      ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::StartActivity<unsigned short const * &,unsigned short * &,unsigned short const (&)[12]>(
        (ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu *)&v39,
        (const unsigned __int16 **)&v33,
        &v32,
        (const unsigned __int16 (*)[12])L"assign vGPU");
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37,
        v18);
      qmemcpy(v31, v37, sizeof(v31));
      v37[2] = 0;
      v37[3] = 7;
      LOWORD(v37[0]) = 0;
      ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AddGpu(&v29, v31, a2);
      if ( v30 != 0 )
      {
        ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AssignGpu(
          (ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *)(v29 + 64),
          (ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice *)a2,
          v24);
        v19 = v13;
        v20 = v21;
      }
      wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v39,
        v23);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
      v39 = &ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::`vftable';
      wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v39);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v42);
      wil::details::shared_object<wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((wil::details::shared_object<class wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class ComputeService::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType>> *)v41);
      wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class ComputeService::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType> *)v40);
      v25 = -1;
      do
        ++v25;
      while ( v19[v25] != 0 );
      v18 = &v20[v25 + 1];
      v32 = v18;
      v19 = v18;
      v13 = v18;
      v20 = v18;
      v21 = v18;
    }
    while ( *v18 != 0 );
    v8 = v28;
    v13 = Buffer[0];
    v17 = a2 + 4;
  }
  if ( v17 != nullptr )
    ReleaseSRWLockExclusive(v17);
  std::_Deallocate<16,0>(v13, 2 * ((v8 - (__int64)v13) >> 1));
  v43 = &ComputeService::Diagnostics::TraceProvider::ComputeSystem_EnumerateGpu::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v43);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v46);
  wil::details::shared_object<wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((wil::details::shared_object<class wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class ComputeService::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType>> *)v45);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class ComputeService::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType> *)v44);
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

// ==================== 0x14009abd8: ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment::~GpuEnvironment(void) ====================
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment::~GpuEnvironment(
        ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>((ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *)((char *)this + 72));
  std::map<std::wstring,unsigned short>::~map<std::wstring,unsigned short>((ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *)((char *)this + 48));
  std::_Tree<std::_Tmap_traits<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>>>,0>>((char *)this + 16);
  std::_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>(this);
}

// ==================== 0x14010d298: ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice::~DisplayDevice(void) ====================
void __fastcall ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice::~DisplayDevice(
        ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice *this)
{
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice *)((char *)this + 32));
  std::wstring::_Tidy_deallocate(this);
}

// ==================== 0x14010d874: ComputeService::UtilityVm::VirtualSMBShare::~VirtualSMBShare(void) ====================
void __fastcall ComputeService::UtilityVm::VirtualSMBShare::~VirtualSMBShare(
        ComputeService::UtilityVm::VirtualSMBShare *this)
{
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 192));
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare(this);
}

// ==================== 0x1401141c0: ComputeService::Management::UtilityVmTemplate::~UtilityVmTemplate(void) ====================
void __fastcall ComputeService::Management::UtilityVmTemplate::~UtilityVmTemplate(
        ComputeService::Management::UtilityVmTemplate *this)
{
  std::wstring::_Tidy_deallocate((ComputeService::Management::UtilityVmTemplate *)((char *)this + 72));
  std::wstring::_Tidy_deallocate((ComputeService::Management::UtilityVmTemplate *)((char *)this + 40));
  std::wstring::_Tidy_deallocate(this);
}

// ==================== 0x14013777c: Config::Devices::Rdp::SyntheticRdp::SyntheticRdp(Config::Devices::Rdp::SyntheticRdp &&) ====================
struct Config::Devices::Rdp::SyntheticRdp *__fastcall Config::Devices::Rdp::SyntheticRdp::SyntheticRdp(
        Config::Devices::Rdp::SyntheticRdp *this,
        struct Config::Devices::Rdp::SyntheticRdp *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)a2 + 5) = 7;
  *((_WORD *)a2 + 8) = 0;
  v4 = *((_QWORD *)a2 + 8);
  *((_QWORD *)a2 + 8) = 0;
  v5 = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 7) = 0;
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)this + 6) = v6;
  *((_QWORD *)this + 7) = v5;
  *((_QWORD *)this + 8) = v4;
  *((_WORD *)this + 36) = *((_WORD *)a2 + 36);
  return this;
}

// ==================== 0x1401379c4: Config::Devices::Storage::VirtualSMB::VirtualSMB(Config::Devices::Storage::VirtualSMB &&) ====================
struct Config::Devices::Storage::VirtualSMB *__fastcall Config::Devices::Storage::VirtualSMB::VirtualSMB(
        Config::Devices::Storage::VirtualSMB *this,
        struct Config::Devices::Storage::VirtualSMB *a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  v4 = *((_QWORD *)a2 + 3);
  *((_QWORD *)a2 + 3) = 0;
  v5 = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 2) = 0;
  v6 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)this + 1) = v6;
  *((_QWORD *)this + 2) = v5;
  *((_QWORD *)this + 3) = v4;
  v7 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v8 = *((_QWORD *)a2 + 5);
  *((_QWORD *)a2 + 5) = 0;
  v9 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)this + 4) = v9;
  *((_QWORD *)this + 5) = v8;
  *((_QWORD *)this + 6) = v7;
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  return this;
}

// ==================== 0x140138284: Config::Devices::Rdp::SyntheticRdp::~SyntheticRdp(void) ====================
void __fastcall Config::Devices::Rdp::SyntheticRdp::~SyntheticRdp(Config::Devices::Rdp::SyntheticRdp *this)
{
  std::vector<std::wstring>::_Tidy((Config::Devices::Rdp::SyntheticRdp *)((char *)this + 48));
  std::wstring::_Tidy_deallocate((Config::Devices::Rdp::SyntheticRdp *)((char *)this + 16));
}

// ==================== 0x140138340: Config::Devices::Storage::VirtualSMB::~VirtualSMB(void) ====================
void __fastcall Config::Devices::Storage::VirtualSMB::~VirtualSMB(Config::Devices::Storage::VirtualSMB *this)
{
  std::vector<Schema::VirtualMachines::Resources::Storage::Plan9Share>::_Tidy((Config::Devices::Storage::VirtualSMB *)((char *)this + 32));
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((Config::Devices::Storage::VirtualSMB *)((char *)this + 8));
}

// ==================== 0x14013be3c: ComputeService::UtilityVm::VirtualSMBShare::VirtualSMBShare(ComputeService::UtilityVm::VirtualSMBShare &&) ====================
struct ComputeService::UtilityVm::VirtualSMBShare *__fastcall ComputeService::UtilityVm::VirtualSMBShare::VirtualSMBShare(
        ComputeService::UtilityVm::VirtualSMBShare *this,
        struct ComputeService::UtilityVm::VirtualSMBShare *a2)
{
  __int64 v3; // r11

  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(this, a2);
  *((_QWORD *)this + 24) = *(_QWORD *)(v3 + 192);
  *(_QWORD *)(v3 + 192) = -1;
  return this;
}

// ==================== 0x14013c018: ComputeService::UtilityVm::VirtualSMBShare::operator=(ComputeService::UtilityVm::VirtualSMBShare &&) ====================
ComputeService::UtilityVm::VirtualSMBShare *__fastcall ComputeService::UtilityVm::VirtualSMBShare::operator=(
        ComputeService::UtilityVm::VirtualSMBShare *this,
        ComputeService::UtilityVm::VirtualSMBShare *a2)
{
  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 32),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 32));
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  std::vector<std::wstring>::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 72),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 72));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 96),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 96));
  std::vector<std::wstring>::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 120),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 120));
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 144),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 144));
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)this + 192),
    (ComputeService::UtilityVm::VirtualSMBShare *)((char *)a2 + 192));
  return this;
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

// ==================== 0x1401af268: ComputeService::UtilityVm::Details::VerifyVSMBShares(Config::Devices::Storage::VirtualSMB const &) ====================
void __fastcall ComputeService::UtilityVm::Details::VerifyVSMBShares(
        ComputeService::UtilityVm::Details *this,
        const Config::Devices::Storage::VirtualSMB *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rbp
  _QWORD *v5; // r14
  _QWORD *i; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rbp
  _QWORD *v11; // r14
  _QWORD *j; // rdi
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  unsigned int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD **)this + 1);
  while ( 1 )
  {
    v4 = *((_QWORD **)this + 2);
    if ( v2 == v4 )
      break;
    v5 = v2;
    v2 += 24;
    for ( i = v2; i != v4; i += 24 )
    {
      v7 = v5;
      if ( v5[3] > 7u )
        v7 = (_QWORD *)*v5;
      v8 = i;
      if ( i[3] > 7u )
        v8 = (_QWORD *)*i;
      if ( (unsigned int)_o__wcsicmp(v8, v7) == 0 )
        break;
    }
    if ( i != *((_QWORD **)this + 2) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\utilityvm\\genericutilityvmconfiguration.cpp",
        (const char *)0x1392,
        v15);
  }
  v9 = *((_QWORD **)this + 4);
  while ( 1 )
  {
    v10 = *((_QWORD **)this + 5);
    if ( v9 == v10 )
      break;
    v11 = v9;
    v9 += 16;
    for ( j = v9; j != v10; j += 16 )
    {
      v13 = v11;
      if ( v11[3] > 7u )
        v13 = (_QWORD *)*v11;
      v14 = j;
      if ( j[3] > 7u )
        v14 = (_QWORD *)*j;
      if ( (unsigned int)_o__wcsicmp(v14, v13) == 0 )
        break;
    }
    if ( j != *((_QWORD **)this + 5) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xEF,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\utilityvm\\genericutilityvmconfiguration.cpp",
        (const char *)0x1392,
        v15);
  }
}

// ==================== 0x1401b8e88: Config::Devices::Gpup::GpuPartition::GpuPartition(void) ====================
struct Config::Devices::Gpup::GpuPartition *__fastcall Config::Devices::Gpup::GpuPartition::GpuPartition(
        Config::Devices::Gpup::GpuPartition *this)
{
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 7;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_BYTE *)this + 192) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_BYTE *)this + 240) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 34) = 7;
  *((_QWORD *)this + 33) = 0;
  *((_WORD *)this + 124) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 39) = 7;
  *((_QWORD *)this + 38) = 0;
  *((_WORD *)this + 144) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = 0;
  *(_QWORD *)((char *)this + 340) = 0;
  *(_OWORD *)((char *)this + 348) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 0;
  *((_QWORD *)this + 51) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  return this;
}

// ==================== 0x1401b910c: Config::Devices::Gpup::GpuPartition::~GpuPartition(void) ====================
void __fastcall Config::Devices::Gpup::GpuPartition::~GpuPartition(Config::Devices::Gpup::GpuPartition *this)
{
  std::wstring::_Tidy_deallocate((Config::Devices::Gpup::GpuPartition *)((char *)this + 288));
  std::wstring::_Tidy_deallocate((Config::Devices::Gpup::GpuPartition *)((char *)this + 248));
  std::wstring::_Tidy_deallocate((Config::Devices::Gpup::GpuPartition *)((char *)this + 24));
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

// ==================== 0x1401b9930: ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::GpuPnPListener(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::GpuPnPListener(
        ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *this,
        struct HCMNOTIFICATION__ *a2,
        void *a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned __int16 *v9; // rax
  int v10; // edx
  ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *v11; // r8
  unsigned __int16 **v12; // r10
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax
  ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice *v15; // r8
  ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *v16; // rdx
  unsigned __int16 *v17; // rbx
  unsigned __int16 *v18; // rax
  int v19; // edx
  _QWORD v20[4]; // [rsp+20h] [rbp-1D8h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-1B8h] BYREF
  _QWORD v22[4]; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-190h] BYREF
  __int64 v24; // [rsp+70h] [rbp-188h] BYREF
  char v25; // [rsp+78h] [rbp-180h]
  _BYTE v26[336]; // [rsp+80h] [rbp-178h] BYREF

  v5 = (int)a3;
  if ( a2 == nullptr )
    return 0;
  *(_OWORD *)v22 = 0;
  *(__int128 *)&v22[2] = _xmm;
  LOWORD(v22[0]) = 0;
  v23 = 0;
  wil::AcquireSRWLockExclusive(&v23, (char *)a2 + 32);
  if ( v5 != 0 )
  {
    if ( v5 == 2 )
    {
      v12 = *((unsigned __int16 ***)a2 + 2);
      v13 = *v12;
      v21 = *v12;
      while ( v13 != (unsigned __int16 *)v12
           && *((ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails **)v13 + 8) != this )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>, struct std::_Iterator_base0> *)&v21);
        v13 = v21;
      }
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v13 + 16));
      memset_0(v26, 0, sizeof(v26));
      v14 = (unsigned __int16 *)v22;
      if ( v22[3] > 7u )
        v14 = (unsigned __int16 *)v22[0];
      v21 = v14;
      ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::Start<unsigned short const * &,unsigned short const *,unsigned short const (&)[12]>(
        (ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu *)v26,
        (unsigned __int16 **)a2 + 10,
        &v21,
        (unsigned __int16 (*)[12])L"remove vGPU");
      v21 = nullptr;
      std::_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>::find(
        a2,
        &v21,
        v22);
      v16 = (ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *)(v21 + 32);
    }
    else
    {
      if ( v5 != 1 )
        goto LABEL_24;
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        (const unsigned __int16 *const)(a4 + 24));
      v21 = nullptr;
      std::_Tree<std::_Tmap_traits<std::wstring,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,ComputeService::VmCommonHelpers::VirtualGpu::DisplayDevice>>,0>>::find(
        a2,
        &v21,
        v22);
      v17 = v21;
      if ( v21 == *(unsigned __int16 **)a2 )
        goto LABEL_24;
      memset_0(v26, 0, sizeof(v26));
      v18 = (unsigned __int16 *)v22;
      if ( v22[3] > 7u )
        v18 = (unsigned __int16 *)v22[0];
      v21 = v18;
      ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::Start<unsigned short const * &,unsigned short const *,unsigned short const (&)[12]>(
        (ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu *)v26,
        (unsigned __int16 **)a2 + 10,
        &v21,
        (unsigned __int16 (*)[12])L"remove vGPU");
      v16 = (ComputeService::VmCommonHelpers::VirtualGpu::GpuEnvironment *)(v17 + 32);
    }
    ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::RemoveGpu(a2, v16, v15);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
      v19);
  }
  else
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      (const unsigned __int16 *const)(a4 + 24));
    memset_0(v26, 0, sizeof(v26));
    v9 = (unsigned __int16 *)v22;
    if ( v22[3] > 7u )
      v9 = (unsigned __int16 *)v22[0];
    v21 = v9;
    ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::Start<unsigned short const * &,unsigned short const *,unsigned short const (&)[12]>(
      (ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu *)v26,
      (unsigned __int16 **)a2 + 10,
      &v21,
      (unsigned __int16 (*)[12])L"assign vGPU");
    qmemcpy(v20, v22, sizeof(v20));
    *(__int128 *)&v22[2] = _xmm;
    LOWORD(v22[0]) = 0;
    ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AddGpu(&v24, v20, a2);
    if ( v25 != 0 )
      ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails::AssignGpu(
        (ComputeService::VmCommonHelpers::VirtualGpu::GpuDetails *)(v24 + 64),
        (ComputeService::Vmwp **)a2,
        v11);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,70368744185856,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeService::Diagnostics::TraceProvider, 0, 70368744185856, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
      v10);
  }
  ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu::~ComputeSystem_ConfigureGpu((ComputeService::Diagnostics::TraceProvider::ComputeSystem_ConfigureGpu *)v26);
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v23);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  return 0;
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

// ==================== 0x1402d85f0: `dynamic atexit destructor for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms'' ====================
void `dynamic atexit destructor for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms''()
{
  ComputeService::Management::Details *v0; // rcx
  struct std::_List_node<class std::shared_ptr<struct ComputeService::Management::TemplateVmState>, void *> *v1; // rdx
  struct std::_List_node<class std::shared_ptr<struct ComputeService::Management::TemplateVmState>, void *> *v2; // rbx

  v0 = ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms;
  **((_QWORD **)ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms + 1) = 0;
  v1 = *(struct std::_List_node<class std::shared_ptr<struct ComputeService::Management::TemplateVmState>, void *> **)v0;
  if ( *(_QWORD *)v0 != 0 )
  {
    do
    {
      v2 = *(struct std::_List_node<class std::shared_ptr<struct ComputeService::Management::TemplateVmState>, void *> **)v1;
      std::_List_node<std::shared_ptr<ComputeService::Management::TemplateVmState>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<ComputeService::Management::TemplateVmState>,void *>>>(
        v0,
        v1);
      v1 = v2;
    }
    while ( v2 != nullptr );
  }
  std::_Deallocate<16,0>(ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms, 0x20u);
}
