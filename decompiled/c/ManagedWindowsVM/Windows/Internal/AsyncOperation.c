// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/AsyncOperation.c
// Functions: 45

// ==================== 0x14000af98: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(Windows::Internal::ComTaskPoolHandler &&,ushort const * const,TrustLevel) ====================
// Hidden C++ exception states: #wind=1
Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *__fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        Windows::Internal::ComTaskPoolHandler *a2,
        const unsigned __int16 *const a3,
        TrustLevel a4)
{
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rbx

  *(_QWORD *)this = &Windows::Internal::AsyncProgress<int>::`vftable';
  v8 = (unsigned __int64)this + 8;
  *((_QWORD *)this + 1) = &Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable';
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 10) = 0;
  v9 = (_QWORD *)((char *)this + 88);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 88));
  *(_QWORD *)v8 = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *v9 = &Microsoft::WRL::FtmBase::`vftable';
  *(_QWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v8 + 128) = 0;
  *(_DWORD *)(v8 + 136) = 0;
  InitOnceExecuteOnce(
    &Windows::Internal::s_bIsEnvironmentCheckDone,
    Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::CheckExecutionEnvironment,
    nullptr,
    nullptr);
  *(_QWORD *)(v8 + 144) = 0;
  *(_QWORD *)(v8 + 152) = 0;
  *(_QWORD *)(v8 + 160) = 0;
  *(_QWORD *)(v8 + 224) = 1;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(v8 + 168) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(v8 + 176) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *(_QWORD *)(v8 + 184) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *(_QWORD *)(v8 + 192) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *(_QWORD *)(v8 + 200) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *(_QWORD *)(v8 + 208) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable';
  *(_QWORD *)v8 = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 22) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 23) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 24) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *((_QWORD *)this + 25) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 26) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *((_QWORD *)this + 27) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 30) = a3;
  *((_DWORD *)this + 62) = a4;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 2;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 2;
  *((_DWORD *)this + 71) = 1;
  *((_WORD *)this + 148) = 1;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = *(_QWORD *)a2;
  *((_DWORD *)this + 86) = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 36) = v8 & -(__int64)(this != nullptr);
  return this;
}

// ==================== 0x14000b234: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>(Windows::Internal::ComTaskPoolHandler &&,ushort const * const,TrustLevel) ====================
Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *__fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        Windows::Internal::ComTaskPoolHandler *a2,
        const unsigned __int16 *const a3,
        TrustLevel a4)
{
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rbx

  *(_QWORD *)this = &Windows::Internal::AsyncProgress<int>::`vftable';
  v8 = (unsigned __int64)this + 8;
  *((_QWORD *)this + 1) = &Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>::`vftable';
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 10) = 0;
  v9 = (_QWORD *)((char *)this + 88);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this + 88));
  *(_QWORD *)v8 = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *v9 = &Microsoft::WRL::FtmBase::`vftable';
  *(_QWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v8 + 128) = 0;
  *(_DWORD *)(v8 + 136) = 0;
  InitOnceExecuteOnce(
    &Windows::Internal::s_bIsEnvironmentCheckDone,
    Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::CheckExecutionEnvironment,
    nullptr,
    nullptr);
  *(_QWORD *)(v8 + 144) = 0;
  *(_QWORD *)(v8 + 152) = 0;
  *(_QWORD *)(v8 + 160) = 0;
  *(_QWORD *)(v8 + 224) = 1;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(v8 + 168) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(v8 + 176) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *(_QWORD *)(v8 + 184) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *(_QWORD *)(v8 + 192) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *(_QWORD *)(v8 + 200) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *(_QWORD *)(v8 + 208) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable';
  *(_QWORD *)v8 = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 22) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 23) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 24) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *((_QWORD *)this + 25) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 26) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *((_QWORD *)this + 27) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 30) = a3;
  *((_DWORD *)this + 62) = a4;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 2;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 2;
  *((_DWORD *)this + 71) = 1;
  *((_WORD *)this + 148) = 1;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = *(_QWORD *)a2;
  *((_DWORD *)this + 80) = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 36) = v8 & -(__int64)(this != nullptr);
  return this;
}

// ==================== 0x14000b9d8: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 22) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 23) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 24) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *((_QWORD *)this + 25) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 26) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *((_QWORD *)this + 27) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 33);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *((_QWORD *)this + 33) = 0;
  v3 = *((_QWORD *)this + 41);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 41) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 39);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 39) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 38);
  if ( v5 != 0 )
  {
    *((_QWORD *)this + 38) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 8));
}

// ==================== 0x14000bafc: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::~AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::~AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 22) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 23) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 24) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Windows::Internal::IAsyncOperationLocal'};
  *((_QWORD *)this + 25) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  *((_QWORD *)this + 26) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::IComPoolTask>'};
  *((_QWORD *)this + 27) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>'};
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 33);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *((_QWORD *)this + 33) = 0;
  v3 = *((_QWORD *)this + 38);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 38) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this + 8));
}

// ==================== 0x14000f010: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Complete(long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Complete(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        signed __int32 a2)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 21, a2, 1) == 1
    && _InterlockedExchangeAdd((volatile signed __int32 *)this + 20, 0xFFFFFFFF) == 1 )
  {
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this - 200),
      (void *)*((unsigned int *)this + 21));
  }
}

// ==================== 0x14000f050: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Complete(long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Complete(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        signed __int32 a2)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 21, a2, 1) == 1
    && _InterlockedExchangeAdd((volatile signed __int32 *)this + 20, 0xFFFFFFFF) == 1 )
  {
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this - 200),
      (void *)*((unsigned int *)this + 21));
  }
}

// ==================== 0x140012100: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Dismiss(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Dismiss(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  if ( *((_BYTE *)this + 104) != 0 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 23) + 152LL))((char *)this - 184);
}

// ==================== 0x140013df0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(void) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 66) == 2 )
    return (unsigned int)Windows::Internal::ComTaskPoolHandler::FireCompletion(
                           (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 208),
                           (struct Windows::Internal::IAsyncFireCompletion *)(((unsigned __int64)this + 208)
                                                                            & ((unsigned __int128)-(__int128)((unsigned __int64)this - 8) >> 64)));
  return v1;
}

// ==================== 0x140016550: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetResults(Windows::Internal::Security::Isolation::IVMRunningReference * *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetResults(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        LPVOID *a2)
{
  signed __int32 v3; // r8d
  signed __int32 v5; // ecx
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  signed __int32 v9; // [rsp+40h] [rbp+20h] BYREF
  signed __int32 v10; // [rsp+48h] [rbp+28h] BYREF
  signed __int32 v11; // [rsp+50h] [rbp+30h] BYREF

  *a2 = nullptr;
  v3 = *((_DWORD *)this - 30);
  v10 = -2;
  _InterlockedCompareExchange(&v10, v3, -2);
  if ( v10 != 3 )
  {
    if ( v10 != 1 )
    {
      v7 = 0x8000000E;
      RoOriginateError(2147483662LL, 0);
      return v7;
    }
    return (unsigned int)Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Get(
                           (RTL_SRWLOCK *)this + 13,
                           a2);
  }
  v9 = 0;
  v5 = *((_DWORD *)this - 30);
  v11 = -2;
  _InterlockedCompareExchange(&v11, v5, -2);
  if ( v11 == 3 )
  {
    _InterlockedCompareExchange(&v9, *((_DWORD *)this - 29), v9);
    v6 = *((_QWORD *)this - 16);
    if ( v6 != 0 )
      SetRestrictedErrorInfo(v6);
  }
  v7 = v9;
  if ( v9 >= 0 )
    return (unsigned int)Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Get(
                           (RTL_SRWLOCK *)this + 13,
                           a2);
  return v7;
}

// ==================== 0x140016610: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetResults(void) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetResults(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  signed __int32 v1; // edx
  signed __int32 v3; // ecx
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  signed __int32 v6; // ecx
  __int64 v7; // rcx
  signed __int32 v9[6]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int32 v10; // [rsp+60h] [rbp+28h] BYREF
  signed __int32 v11; // [rsp+68h] [rbp+30h] BYREF
  signed __int32 v12; // [rsp+70h] [rbp+38h] BYREF
  signed __int32 v13; // [rsp+78h] [rbp+40h] BYREF

  v1 = *((_DWORD *)this - 30);
  v12 = -2;
  _InterlockedCompareExchange(&v12, v1, -2);
  if ( v12 != 3 )
  {
    if ( v12 != 1 )
    {
      v5 = 0x8000000E;
      RoOriginateError(2147483662LL, 0);
      return v5;
    }
    v10 = 0;
    goto LABEL_10;
  }
  v11 = 0;
  v3 = *((_DWORD *)this - 30);
  v13 = -2;
  _InterlockedCompareExchange(&v13, v3, -2);
  if ( v13 == 3 )
  {
    _InterlockedCompareExchange(&v11, *((_DWORD *)this - 29), v11);
    v4 = *((_QWORD *)this - 16);
    if ( v4 != 0 )
      SetRestrictedErrorInfo(v4);
  }
  v5 = v11;
  v10 = v11;
  if ( v11 >= 0 )
  {
LABEL_10:
    v6 = *((_DWORD *)this - 30);
    v9[0] = -2;
    _InterlockedCompareExchange(v9, v6, -2);
    if ( v9[0] == 3 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)&v10, *((_DWORD *)this - 29), v10);
      v7 = *((_QWORD *)this - 16);
      if ( v7 != 0 )
        SetRestrictedErrorInfo(v7);
      return v10;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}

// ==================== 0x1400167b0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetRuntimeClassName(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        HSTRING *a2)
{
  HRESULT result; // eax
  const WCHAR *v4; // rcx
  __int64 v5; // rdx

  result = 0;
  *a2 = nullptr;
  v4 = *((const WCHAR **)this + 29);
  if ( v4 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( v4[v5] != 0 );
    return WindowsCreateString(v4, v5, a2);
  }
  return result;
}

// ==================== 0x1400167f0: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetRuntimeClassName`adjustor{176}' (HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetRuntimeClassName(
           (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 176),
           a2);
}

// ==================== 0x140016c30: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetTrustLevel(TrustLevel *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetTrustLevel(
        TrustLevel *this,
        TrustLevel *a2)
{
  *a2 = *(this + 60);
  return 0;
}

// ==================== 0x140016c50: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetTrustLevel`adjustor{176}' (TrustLevel *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::GetTrustLevel(
           (TrustLevel *)(a1 - 176),
           a2);
}

// ==================== 0x1400172b0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::InvokeFireCompletion(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::InvokeFireCompletion(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  char *v1; // rbx
  __int64 v2; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = (char *)this - 208;
  if ( *((int *)this - 12) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 40, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v2 = *((_QWORD *)v1 + 18);
    *((_QWORD *)v1 + 18) = 0;
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion((Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)v1);
}

// ==================== 0x140017310: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::InvokeFireCompletion(void) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::InvokeFireCompletion(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  char *v1; // rbx
  __int64 v2; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = (char *)this - 208;
  if ( *((int *)this - 12) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 40, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v2 = *((_QWORD *)v1 + 18);
    *((_QWORD *)v1 + 18) = 0;
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::FireCompletion((Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *)v1);
}

// ==================== 0x1400177e0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnCancel(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnCancel(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_Run(
    (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this - 8),
    (enum Windows::Internal::AsyncStage)2,
    -2147023673);
}

// ==================== 0x140017800: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnCancel(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnCancel(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_Run(
    (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this - 8),
    (Windows::Internal::AsyncStage)2,
    -2147023673);
}

// ==================== 0x140017820: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnClose(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnClose(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 67) == 1 )
    Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>::Close((RTL_SRWLOCK *)this + 35);
}

// ==================== 0x140017850: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnClose(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnClose(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 67);
}

// ==================== 0x1400179c0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnStart(void) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnStart(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  int v2; // edi
  enum Microsoft::WRL::CancelTransitionPolicy v3; // r8d
  void *v4; // r9
  volatile signed __int32 *v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 8LL))(
         *((_QWORD *)this + 32),
         0,
         0,
         (char *)this + 280);
  if ( v2 < 0 )
    goto LABEL_11;
  v5 = (volatile signed __int32 *)((char *)this - 8);
  CurrentThreadId = GetCurrentThreadId();
  v7 = *((unsigned int *)this + 83);
  v8 = *((unsigned int *)this + 82);
  *((_DWORD *)this + 84) = CurrentThreadId;
  v2 = SHTaskPoolQueueTask(
         v8,
         v7,
         CurrentThreadId,
         0,
         ((unsigned __int64)this + 200)
       & -(__int64)(this != (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)8),
         0);
  if ( v2 < 0 )
  {
    if ( *((_DWORD *)this + 62) != 0 )
    {
      Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TryTransitionToError(
        this,
        v2,
        v3,
        v4);
      return 0;
    }
    if ( _InterlockedIncrement(v5 + 64) != 1 )
      goto LABEL_11;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)v5 + 33) + 8LL))(
           *((_QWORD *)v5 + 33),
           1,
           (unsigned int)v2,
           (char *)v5 + 288);
    if ( v9 >= 0 && *((_BYTE *)v5 + 297) != 0 )
    {
      if ( _InterlockedExchangeAdd(v5 + 70, 0xFFFFFFFF) != 1 )
      {
LABEL_11:
        Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TryTransitionToError(
          this,
          v2,
          v3,
          v4);
        return (unsigned int)v2;
      }
      v10 = *((unsigned int *)v5 + 71);
    }
    else
    {
      v10 = (unsigned int)v9;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this - 8),
      (void *)v10);
    goto LABEL_11;
  }
  return (unsigned int)v2;
}

// ==================== 0x140017af0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnStart(void) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::OnStart(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  int v2; // edi
  Microsoft::WRL::CancelTransitionPolicy v3; // r8d
  void *v4; // r9
  volatile signed __int32 *v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 8LL))(
         *((_QWORD *)this + 32),
         0,
         0,
         (char *)this + 280);
  if ( v2 < 0 )
    goto LABEL_11;
  v5 = (volatile signed __int32 *)((char *)this - 8);
  CurrentThreadId = GetCurrentThreadId();
  v7 = *((unsigned int *)this + 77);
  v8 = *((unsigned int *)this + 76);
  *((_DWORD *)this + 78) = CurrentThreadId;
  v2 = SHTaskPoolQueueTask(
         v8,
         v7,
         CurrentThreadId,
         0,
         ((unsigned __int64)this + 200)
       & -(__int64)(this != (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)8),
         0);
  if ( v2 < 0 )
  {
    if ( *((_DWORD *)this + 62) != 0 )
    {
      Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>::TryTransitionToError(
        this,
        v2,
        v3,
        v4);
      return 0;
    }
    if ( _InterlockedIncrement(v5 + 64) != 1 )
      goto LABEL_11;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)v5 + 33) + 8LL))(
           *((_QWORD *)v5 + 33),
           1,
           (unsigned int)v2,
           (char *)v5 + 288);
    if ( v9 >= 0 && *((_BYTE *)v5 + 297) != 0 )
    {
      if ( _InterlockedExchangeAdd(v5 + 70, 0xFFFFFFFF) != 1 )
      {
LABEL_11:
        Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>::TryTransitionToError(
          this,
          v2,
          v3,
          v4);
        return (unsigned int)v2;
      }
      v10 = *((unsigned int *)v5 + 71);
    }
    else
    {
      v10 = (unsigned int)v9;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this - 8),
      (void *)v10);
    goto LABEL_11;
  }
  return (unsigned int)v2;
}

// ==================== 0x14001ab30: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>,Windows::Foundation::IAsyncAction,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::Release(this);
}

// ==================== 0x14001ab40: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{80}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 80));
}

// ==================== 0x14001ab50: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{168}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 168));
}

// ==================== 0x14001ab70: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{176}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 176));
}

// ==================== 0x14001ab90: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{184}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 184));
}

// ==================== 0x14001abb0: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{192}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 192));
}

// ==================== 0x14001abd0: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{200}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 200));
}

// ==================== 0x14001abf0: [thunk]:Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release`adjustor{208}' (void) ====================
unsigned int __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Release(
        __int64 a1)
{
  return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Release((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)(a1 - 208));
}

// ==================== 0x14001be70: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Run(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Run(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  signed __int32 v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8
  char *v5; // rbx
  int v6; // eax
  unsigned __int64 v7; // rdx
  unsigned __int32 v8; // [rsp+40h] [rbp+10h] BYREF
  signed __int32 v9; // [rsp+48h] [rbp+18h] BYREF
  signed __int32 v10; // [rsp+50h] [rbp+20h] BYREF

  v8 = 0;
  v9 = -2;
  _InterlockedCompareExchange(&v9, *((_DWORD *)this - 36), -2);
  if ( v9 != 0 )
  {
    v2 = *((_DWORD *)this - 36);
    v10 = -2;
    _InterlockedCompareExchange(&v10, v2, -2);
    if ( v10 != 3 )
      goto LABEL_6;
    _InterlockedCompareExchange((volatile signed __int32 *)&v8, *((_DWORD *)this - 35), v8);
    v3 = *((_QWORD *)this - 19);
    if ( v3 != 0 )
      SetRestrictedErrorInfo(v3);
    v4 = v8;
    if ( (v8 & 0x80000000) == 0 )
    {
LABEL_6:
      v4 = 2147943623LL;
      v8 = 0x800704C7;
    }
  }
  else
  {
    v4 = v8;
  }
  v5 = (char *)this - 208;
  if ( _InterlockedIncrement((volatile signed __int32 *)v5 + 64) == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)v5 + 33) + 8LL))(
           *((_QWORD *)v5 + 33),
           1,
           v4,
           v5 + 288);
    if ( v6 >= 0 && v5[297] != 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 70, 0xFFFFFFFF) != 1 )
        return;
      v7 = *((unsigned int *)v5 + 71);
    }
    else
    {
      v7 = (unsigned int)v6;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)v5,
      (void *)v7);
  }
}

// ==================== 0x14001bf70: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Run(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::Run(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  signed __int32 v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8
  char *v5; // rbx
  int v6; // eax
  unsigned __int64 v7; // rdx
  unsigned __int32 v8; // [rsp+40h] [rbp+10h] BYREF
  signed __int32 v9; // [rsp+48h] [rbp+18h] BYREF
  signed __int32 v10; // [rsp+50h] [rbp+20h] BYREF

  v8 = 0;
  v9 = -2;
  _InterlockedCompareExchange(&v9, *((_DWORD *)this - 36), -2);
  if ( v9 != 0 )
  {
    v2 = *((_DWORD *)this - 36);
    v10 = -2;
    _InterlockedCompareExchange(&v10, v2, -2);
    if ( v10 != 3 )
      goto LABEL_6;
    _InterlockedCompareExchange((volatile signed __int32 *)&v8, *((_DWORD *)this - 35), v8);
    v3 = *((_QWORD *)this - 19);
    if ( v3 != 0 )
      SetRestrictedErrorInfo(v3);
    v4 = v8;
    if ( (v8 & 0x80000000) == 0 )
    {
LABEL_6:
      v4 = 2147943623LL;
      v8 = 0x800704C7;
    }
  }
  else
  {
    v4 = v8;
  }
  v5 = (char *)this - 208;
  if ( _InterlockedIncrement((volatile signed __int32 *)v5 + 64) == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)v5 + 33) + 8LL))(
           *((_QWORD *)v5 + 33),
           1,
           v4,
           v5 + 288);
    if ( v6 >= 0 && v5[297] != 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 70, 0xFFFFFFFF) != 1 )
        return;
      v7 = *((unsigned int *)v5 + 71);
    }
    else
    {
      v7 = (unsigned int)v6;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(
      (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)v5,
      (void *)v7);
  }
}

// ==================== 0x14001d2e0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::SetProgress(int) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::SetProgress(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        unsigned int a2)
{
  Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireProgress(
    (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 8),
    a2);
  return 0;
}

// ==================== 0x14001d300: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::SetProgress(int) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::SetProgress(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        unsigned int a2)
{
  Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::FireProgress(
    (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this + 8),
    a2);
  return 0;
}

// ==================== 0x1400212b4: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 v3; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 33);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *((_QWORD *)this + 33) = 0;
  if ( GetCurrentThreadId() != *((_DWORD *)this + 86) )
    SHTaskPoolAllowThreadReuse();
  _InterlockedIncrement((volatile signed __int32 *)this + 68);
  if ( *((int *)this + 42) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)this + 42, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v3 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = 0;
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 8));
}

// ==================== 0x14002135c: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterComplete(void) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterComplete(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 v3; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 33);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *((_QWORD *)this + 33) = 0;
  if ( GetCurrentThreadId() != *((_DWORD *)this + 80) )
    SHTaskPoolAllowThreadReuse();
  _InterlockedIncrement((volatile signed __int32 *)this + 68);
  if ( *((int *)this + 42) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)this + 42, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v3 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = 0;
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::FireCompletion((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this + 8));
}

// ==================== 0x140021404: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        void *a2,
        enum Microsoft::WRL::CancelTransitionPolicy a3)
{
  unsigned __int64 v4; // r9
  bool v5; // di
  signed __int32 v6; // edx
  signed __int32 v7; // ecx
  signed __int32 v8; // eax
  signed __int32 v9; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = (unsigned int)a2;
  v5 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 63) == 1 )
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 1;
  if ( (int)a2 >= 0 )
  {
    v7 = *((_DWORD *)this + 16);
    v10 = -2;
    _InterlockedCompareExchange(&v10, v7, -2);
    if ( v10 != 0 || (v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 1, 0)) != v10 )
      _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 1, 2);
  }
  else
  {
    v6 = *((_DWORD *)this + 16);
    v9 = -2;
    _InterlockedCompareExchange(&v9, v6, -2);
    if ( v9 != 2 )
      Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TryTransitionToError(
        (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 8),
        v4,
        a3,
        (void *)v4);
  }
  if ( v5 )
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(this);
}

// ==================== 0x1400214c0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        void *a2,
        Microsoft::WRL::CancelTransitionPolicy a3)
{
  unsigned __int64 v4; // r9
  bool v5; // di
  signed __int32 v6; // edx
  signed __int32 v7; // ecx
  signed __int32 v8; // eax
  signed __int32 v9; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = (unsigned int)a2;
  v5 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 63) == 1 )
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 1;
  if ( (int)a2 >= 0 )
  {
    v7 = *((_DWORD *)this + 16);
    v10 = -2;
    _InterlockedCompareExchange(&v10, v7, -2);
    if ( v10 != 0 || (v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 1, 0)) != v10 )
      _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 1, 2);
  }
  else
  {
    v6 = *((_DWORD *)this + 16);
    v9 = -2;
    _InterlockedCompareExchange(&v9, v6, -2);
    if ( v9 != 2 )
      Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>::TryTransitionToError(
        (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this + 8),
        v4,
        a3,
        (void *)v4);
  }
  if ( v5 )
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterComplete(this);
}

// ==================== 0x140021e28: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_Run(Windows::Internal::AsyncStage,long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_Run(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        __int64 a2,
        __int64 a3)
{
  bool v4; // cl
  int v5; // eax
  enum Microsoft::WRL::CancelTransitionPolicy v6; // r8d
  unsigned __int64 v7; // rdx

  if ( (_DWORD)a2 == 2 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 63) != 1 )
      return;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
      *((_QWORD *)this + 33),
      a2,
      a3,
      (char *)this + 288);
    v4 = _InterlockedAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 0;
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 64) == 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
        *((_QWORD *)this + 33),
        1,
        2147943623LL,
        (char *)this + 288);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) != 1 )
        return;
    }
    else if ( !v4 )
    {
      return;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(this);
  }
  else if ( (_DWORD)a2 == 1 && _InterlockedIncrement((volatile signed __int32 *)this + 64) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
           *((_QWORD *)this + 33),
           1,
           a3,
           (char *)this + 288);
    if ( v5 >= 0 && *((_BYTE *)this + 297) != 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 70, 0xFFFFFFFF) != 1 )
        return;
      v7 = *((unsigned int *)this + 71);
    }
    else
    {
      v7 = (unsigned int)v5;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
      this,
      (void *)v7,
      v6);
  }
}

// ==================== 0x140021f48: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_Run(Windows::Internal::AsyncStage,long) ====================
void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_Run(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        __int64 a2,
        __int64 a3)
{
  bool v4; // cl
  int v5; // eax
  Microsoft::WRL::CancelTransitionPolicy v6; // r8d
  unsigned __int64 v7; // rdx

  if ( (_DWORD)a2 == 2 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 63) != 1 )
      return;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
      *((_QWORD *)this + 33),
      a2,
      a3,
      (char *)this + 288);
    v4 = _InterlockedAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 0;
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 64) == 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
        *((_QWORD *)this + 33),
        1,
        2147943623LL,
        (char *)this + 288);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) != 1 )
        return;
    }
    else if ( !v4 )
    {
      return;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterComplete(this);
  }
  else if ( (_DWORD)a2 == 1 && _InterlockedIncrement((volatile signed __int32 *)this + 64) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 8LL))(
           *((_QWORD *)this + 33),
           1,
           a3,
           (char *)this + 288);
    if ( v5 >= 0 && *((_BYTE *)this + 297) != 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 70, 0xFFFFFFFF) != 1 )
        return;
      v7 = *((unsigned int *)this + 71);
    }
    else
    {
      v7 = (unsigned int)v5;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::_AfterExecute(
      this,
      (void *)v7,
      v6);
  }
}

// ==================== 0x140022650: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::get_Completed(Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *> * *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::get_Completed(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *> **a2)
{
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnComplete(
           (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this - 176),
           a2);
}

// ==================== 0x140022670: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::get_Completed(Windows::Foundation::IAsyncActionCompletedHandler * *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::get_Completed(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        struct Windows::Foundation::IAsyncActionCompletedHandler **a2)
{
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::GetOnComplete(
           (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this - 176),
           a2);
}

// ==================== 0x140023be0: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::put_Completed(Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *> *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::put_Completed(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *> *a2)
{
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v3; // rbx
  unsigned int v4; // edi

  v3 = (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this - 176);
  if ( this != (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncOperation<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, class Windows::Internal::CMarshaledInterfaceResult<struct Windows::Internal::Security::Isolation::IVMRunningReference>, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)176 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))((char *)this - 176);
  v4 = Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnComplete(
         v3,
         a2);
  if ( v3 != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}

// ==================== 0x140023c40: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::put_Completed(Windows::Foundation::IAsyncActionCompletedHandler *) ====================
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::put_Completed(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this,
        struct Windows::Foundation::IAsyncActionCompletedHandler *a2)
{
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *v3; // rbx
  unsigned int v4; // edi

  v3 = (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)this - 176);
  if ( this != (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)176 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))((char *)this - 176);
  v4 = Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::PutOnComplete(
         v3,
         a2);
  if ( v3 != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}

// ==================== 0x140024640: Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::v_MustDoNoWake(void) ====================
char __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::v_MustDoNoWake(
        Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, class Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *this)
{
  return 1;
}

