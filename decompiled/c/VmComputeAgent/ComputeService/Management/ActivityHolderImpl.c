// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ActivityHolderImpl.c
// Functions: 55

// ==================== 0x140087b30: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::ContinueOnCurrentThread(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::ContinueOnCurrentThread(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v3; // r8

  v3 = *(_DWORD **)(a1 + 280);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)a2,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_OWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = 0;
    *(_BYTE *)(a2 + 72) = 0;
  }
  return a2;
}

// ==================== 0x14008a370: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::Id(void) ====================
const _GUID *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::Id(
        ComputeService::Management::ActivityHolderImpl<class ComputeService::Diagnostics::TraceProvider::SiloContainer_Start> *this)
{
  return (const _GUID *)(*((_QWORD *)this + 35) + 8LL);
}

// ==================== 0x14008a390: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::IgnoreCurrentThread(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::IgnoreCurrentThread(
        ComputeService::Management::ActivityHolderImpl<class ComputeService::Diagnostics::TraceProvider::VmDirect_Start> *this)
{
  if ( *((_DWORD *)this + 80) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Management::ActivityHolderImpl<class ComputeService::Diagnostics::TraceProvider::VmDirect_Start> *)((char *)this + 296));
}

// ==================== 0x14008c330: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14008c3c0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14008c450: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14008c4e0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14008c570: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::Split(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14008c6b0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Start,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14008d130: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::Stop(long) ====================
void __fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::Stop(
        ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct> *this,
        int a2)
{
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct> *)((char *)this + 8),
    a2);
}

// ==================== 0x14008e900: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008e9b0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ea60: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008eb10: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ebc0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ec70: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ed20: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008edc0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ee60: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008ef00: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008efa0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14008f040: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::SiloContainer_Start>,ComputeService::Diagnostics::TraceProvider::SiloContainer_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::SiloContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009b9b0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14009baf0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x14009bb80: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14009bcc0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14009be00: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14009bf40: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x14009db20: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009dbd0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009dc80: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009dd30: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009dde0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009de90: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009df40: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009dfe0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009e080: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009e120: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_ModifySettings::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009e1c0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x14009e260: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start>,ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a5de0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Construct,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x1400a5f20: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::Split(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  _QWORD v7[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  v3 = ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::Split(
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
         (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct,0>(
                    &v8,
                    v3);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  return a2;
}

// ==================== 0x1400a5fb0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x1400a60f0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x1400a6230: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::Split(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::Split(
        __int64 a1,
        _QWORD *a2)
{
  const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  const struct wil::FailureInfo *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v11[160]; // [rsp+190h] [rbp+90h] BYREF

  v3 = (const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8);
  if ( **(_DWORD **)(a1 + 280) != 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1 + 8,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)v3 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v3);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  v4 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>,ComputeService::Diagnostics::TraceProvider::VmDirect_Start,0>(
                    &v8,
                    v9);
  v5 = *v4;
  *v4 = 0;
  *a2 = v5;
  if ( v8 != nullptr )
    (**v8)(v8, 1);
  v9[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return a2;
}

// ==================== 0x1400a7fd0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8080: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8130: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a81e0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8290: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::TransferToCurrentThread(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    **(_DWORD **)(a1 + 280) == 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>,ComputeService::Diagnostics::TraceProvider::VmDirect_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8340: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Construct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Construct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Construct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a83e0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct>,ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8480: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties>,ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_GetProperties::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a8520: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown>,ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Shutdown::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

// ==================== 0x1400a85c0: ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::TransferToMember(void) ====================
_QWORD *__fastcall ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>::TransferToMember(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  _QWORD v6[43]; // [rsp+20h] [rbp-158h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+180h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    false);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  v3 = (__int64 *)std::make_unique<ComputeService::Management::ActivityHolderImpl<ComputeService::Diagnostics::TraceProvider::VmDirect_Start>,ComputeService::Diagnostics::TraceProvider::VmDirect_Start,0>(
                    &v7,
                    v6);
  v4 = *v3;
  *v3 = 0;
  *a2 = v4;
  if ( v7 != nullptr )
    (**v7)(v7, 1);
  v6[0] = &ComputeService::Diagnostics::TraceProvider::VmDirect_Start::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return a2;
}

