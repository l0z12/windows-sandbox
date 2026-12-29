// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server.c
// Functions: 5

// ==================== 0x14001d48c: Sandbox::Server::DeleteAndFreeProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *) ====================
void __fastcall Sandbox::Server::DeleteAndFreeProcThreadAttributeList(
        Sandbox::Server *this,
        struct _PROC_THREAD_ATTRIBUTE_LIST *a2)
{
  DeleteProcThreadAttributeList(this);
  if ( this != nullptr )
    operator delete(this);
}

// ==================== 0x140024b78: Sandbox::Server::CloseProcess(void *) ====================
void __fastcall Sandbox::Server::CloseProcess(Sandbox::Server *this, void *a2, bool a3)
{
  int v3; // edx
  int v4; // eax
  int v5[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v6[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *(_QWORD *)v5 = this;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    "CloseProcess",
    a3);
  v6[0] = &DisposableVmProvider::CloseProcess::`vftable';
  DisposableVmProvider::CloseProcess::StartActivity((DisposableVmProvider::CloseProcess *)v6);
  if ( *(_QWORD *)v5 != 0 )
  {
    v4 = CmsCloseProcess(v5);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
        (const char *)(unsigned int)v4,
        v5[0]);
  }
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    v3);
  v6[0] = &DisposableVmProvider::CloseProcess::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
}

// ==================== 0x1400279c4: Sandbox::Server::CloseActivity(void *) ====================
void __fastcall Sandbox::Server::CloseActivity(Sandbox::Server *this, void *a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Sandbox::Server *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this != nullptr )
  {
    v5 = this;
    v2 = CmsCloseActivity(&v5, a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
}

// ==================== 0x140027a0c: Sandbox::Server::CloseContainer(void *) ====================
void __fastcall Sandbox::Server::CloseContainer(Sandbox::Server *this, void *a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Sandbox::Server *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this != nullptr )
  {
    v5 = this;
    v2 = CmsCloseContainer(&v5, a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x40,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
}

// ==================== 0x140034d78: Sandbox::Server::CloseStorage(void *) ====================
void __fastcall Sandbox::Server::CloseStorage(Sandbox::Server *this, void *a2, bool a3)
{
  int v3; // eax
  int v4; // edx
  int v5[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v6[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( this != nullptr )
  {
    *(_QWORD *)v5 = this;
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
      "CloseStorage",
      a3);
    v6[0] = &DisposableVmProvider::CloseStorage::`vftable';
    DisposableVmProvider::CloseStorage::StartActivity((DisposableVmProvider::CloseStorage *)v6);
    v3 = CmsCloseStorage(v5);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x213,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v3,
        v5[0]);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
      v4);
    v6[0] = &DisposableVmProvider::CloseStorage::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  }
}

