
// ==================== 0x14000ca80: `dynamic initializer for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms'' ====================
int `dynamic initializer for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms''()
{
  ComputeService::Management::Details *v0; // rax

  v0 = (ComputeService::Management::Details *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20u);
  *(_QWORD *)v0 = v0;
  *((_QWORD *)v0 + 1) = v0;
  ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms = v0;
  return atexit(`dynamic atexit destructor for 'ComputeService::Management::UtilityVmTemplateOrchestrator::g_TemplateVms'');
}

// ==================== 0x1400b6c08: __imp_load_VidCloneTemplateDestroyDetached ====================
__int64 load_VidCloneTemplateDestroyDetached()
{
  return _tailMerge_vid_dll();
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
