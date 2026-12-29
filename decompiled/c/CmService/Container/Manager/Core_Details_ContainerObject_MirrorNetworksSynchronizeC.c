// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerObject_MirrorNetworksSynchronizeC.c
// Functions: 1

// ==================== 0x18009fcd4: Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext::~MirrorNetworksSynchronizeContext(void) ====================
void __fastcall Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext::~MirrorNetworksSynchronizeContext(
        Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext *this)
{
  wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v1; // rbx

  v1 = (Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext *)((char *)this + 392);
  if ( *((_BYTE *)this + 728) != 0 )
  {
    *(_QWORD *)v1 = &CmTraceProvider::ResumeContainerStateTransition_MirrorNetworks::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext *)((char *)this + 392));
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(v1);
  }
  if ( *((_BYTE *)this + 384) != 0 )
  {
    *((_QWORD *)this + 6) = &CmTraceProvider::CreateContainerStateTransition_MirrorNetworks::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext *)((char *)this + 48));
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::ContainerObject::MirrorNetworksSynchronizeContext *)((char *)this + 48));
  }
}

