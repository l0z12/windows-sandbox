// Binary: vmuidevices.dll
// Group:  VideoEventsManager.c
// Functions: 12

// ==================== 0x18000b400: VideoEventsManager<VideoSynthDevice,1>::OnVideoDirt(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnVideoDirt(VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // rcx

  v1 = *((_DWORD *)this + 324) == 0;
  *((_DWORD *)this + 61) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 1);
  }
}

// ==================== 0x18003ef10: VideoEventsManager<VideoSynthDevice,1>::VideoEventsManager<VideoSynthDevice,1>(void) ====================
VideoEventsManager<VideoSynthDevice,1> *__fastcall VideoEventsManager<VideoSynthDevice,1>::VideoEventsManager<VideoSynthDevice,1>(
        VideoEventsManager<VideoSynthDevice,1> *this)
{
  *(_QWORD *)this = &VideoEventsManager<VideoSynthDevice,1>::`vftable';
  *((_QWORD *)this + 2) = 0;
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 24));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 160));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 296));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 432));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 568));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 704));
  Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 840));
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((VideoEventsManager<VideoSynthDevice,1> *)((char *)this + 976));
  *((_DWORD *)this + 324) = 0;
  *((_DWORD *)this + 325) = 0;
  *((_DWORD *)this + 326) = 0;
  *((_DWORD *)this + 327) = 0;
  *((_DWORD *)this + 328) = 0;
  *((_DWORD *)this + 329) = 0;
  *((_QWORD *)this + 165) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 1328));
  return this;
}

// ==================== 0x18003f46c: VideoEventsManager<VideoSynthDevice,1>::~VideoEventsManager<VideoSynthDevice,1>(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::~VideoEventsManager<VideoSynthDevice,1>(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  *(_QWORD *)this = &VideoEventsManager<VideoSynthDevice,1>::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1328));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 1320));
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'((Vml::VmSharableObject **)this + 122);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 105);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 88);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 71);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 54);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 37);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 20);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 3);
  Vml::VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>((VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 16));
}

// ==================== 0x18003fde0: VideoEventsManager<VideoSynthDevice,1>::EnableCallback(_VIDEO_MONITOR_CALLBACK_TYPE,int) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VideoEventsManager<VideoSynthDevice,1>::EnableCallback(
        VideoEventsManager<VideoSynthDevice, 1> *this,
        enum _VIDEO_MONITOR_CALLBACK_TYPE a2,
        int a3)
{
  Vml::VmDelegate *v10; // rdx
  RTL_SRWLOCK *v11; // rcx
  Vml::VmAsyncEvent<> *v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  RTL_SRWLOCK *v14; // rcx
  RTL_SRWLOCK *v15; // rcx
  Vml::VmDelegateInterface<void, > *v16; // rdx
  Vml::VmDelegateInterface<void, > *v17; // rdx
  __int64 v18; // rcx
  Vml::VmAsyncCallback<> *v19; // rcx
  Vml::VmDelegateInterface<void, > *v20; // rdx
  RTL_SRWLOCK *v21; // [rsp+20h] [rbp-28h] BYREF
  __int128 v22; // [rsp+28h] [rbp-20h] BYREF

  v22 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v22, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1328));
  if ( *((_QWORD *)this + 165) == 0 )
    goto LABEL_34;
  switch ( a2 )
  {
    case 0:
      *((_DWORD *)this + 324) = a3;
      v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 256LL);
      if ( v18 != 0 )
      {
        v19 = (Vml::VmAsyncCallback<> *)(v18 + 80);
        if ( a3 != 0 )
          v20 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 160);
        else
          v20 = nullptr;
        Vml::VmAsyncCallback<>::SetDelegate(v19, v20);
      }
      goto LABEL_34;
    case 1:
      *((_DWORD *)this + 325) = a3;
      v21 = nullptr;
      VideoDevice::GetPrimarySurface(*((_QWORD *)this + 2), &v21);
      if ( v21 != nullptr )
      {
        v17 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 296);
        if ( a3 != 0 )
          Vml::VmAsyncEvent<>::AddDelegate((Vml::VmAsyncEvent<> *)&v21[12], v17);
        else
          Vml::VmAsyncEventBase::RemoveDelegate(v21 + 22, v17);
      }
      goto LABEL_28;
    case 2:
      *((_DWORD *)this + 326) = a3;
      v21 = nullptr;
      VideoDevice::GetPrimarySurface(*((_QWORD *)this + 2), &v21);
      if ( v21 != nullptr )
      {
        v16 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 432);
        if ( a3 != 0 )
          Vml::VmAsyncEvent<>::AddDelegate((Vml::VmAsyncEvent<> *)&v21[28], v16);
        else
          Vml::VmAsyncEventBase::RemoveDelegate(v21 + 38, v16);
      }
LABEL_28:
      Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>((Vml::VmSharableObject **)&v21);
      goto LABEL_34;
    default:
      break;
  }
  switch ( a2 )
  {
    case 3:
      *((_DWORD *)this + 327) = a3;
      v10 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 568);
      v15 = *((RTL_SRWLOCK **)this + 2);
      if ( a3 != 0 )
      {
        v12 = (Vml::VmAsyncEvent<> *)&v15[50];
        goto LABEL_10;
      }
      v13 = v15 + 60;
      goto LABEL_18;
    case 4:
      *((_DWORD *)this + 328) = a3;
      v10 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 704);
      v14 = *((RTL_SRWLOCK **)this + 2);
      if ( a3 != 0 )
      {
        v12 = (Vml::VmAsyncEvent<> *)&v14[66];
        goto LABEL_10;
      }
      v13 = v14 + 76;
LABEL_18:
      Vml::VmAsyncEventBase::RemoveDelegate(v13, v10);
      break;
    case 5:
      *((_DWORD *)this + 329) = a3;
      v10 = (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 840);
      v11 = *((RTL_SRWLOCK **)this + 2);
      if ( a3 != 0 )
      {
        v12 = (Vml::VmAsyncEvent<> *)&v11[34];
LABEL_10:
        Vml::VmAsyncEvent<>::AddDelegate(v12, v10);
        break;
      }
      v13 = v11 + 44;
      goto LABEL_18;
    default:
      break;
  }
LABEL_34:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v22);
}

// ==================== 0x1800406d8: VideoEventsManager<VideoSynthDevice,1>::Initialize(VideoSynthDevice *) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::Initialize(
        VideoEventsManager<VideoSynthDevice, 1> *this,
        VideoSynthDevice *a2)
{
  __int128 v4; // [rsp+20h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-10h]

  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 160),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnVideoDirt;
  *((_QWORD *)this + 33) = a2;
  LODWORD(v5) = 0;
  *((_OWORD *)this + 17) = v4;
  *((_QWORD *)this + 36) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 296),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnPointerShapeChanged;
  LODWORD(v5) = 0;
  *(_OWORD *)((char *)this + 408) = v4;
  *((_QWORD *)this + 50) = a2;
  *((_QWORD *)this + 53) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 432),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnPointerPositionChanged;
  LODWORD(v5) = 0;
  *((_OWORD *)this + 34) = v4;
  *((_QWORD *)this + 67) = a2;
  *((_QWORD *)this + 70) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 568),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnActivationRequested;
  LODWORD(v5) = 0;
  *(_OWORD *)((char *)this + 680) = v4;
  *((_QWORD *)this + 84) = a2;
  *((_QWORD *)this + 87) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 704),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnDeactivationRequested;
  LODWORD(v5) = 0;
  *((_OWORD *)this + 51) = v4;
  *((_QWORD *)this + 101) = a2;
  *((_QWORD *)this + 104) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 840),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = VideoEventsManager<VideoSynthDevice,1>::OnPrimarySurfaceChanged;
  LODWORD(v5) = 0;
  *(_OWORD *)((char *)this + 952) = v4;
  *((_QWORD *)this + 118) = a2;
  *((_QWORD *)this + 121) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 24),
    a2);
  *((_QWORD *)&v4 + 1) = 720;
  *(_QWORD *)&v4 = RdpEncoder::OnInvalidRect;
  LODWORD(v5) = 0;
  *((_QWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 136) = v4;
  *((_QWORD *)this + 19) = v5;
  Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + *(int *)(*((_QWORD *)this + 123) + 4LL) + 984),
    a2);
  *((_QWORD *)this + 31) = (char *)this + 976;
  *((_QWORD *)this + 48) = (char *)this + 976;
  *((_QWORD *)this + 65) = (char *)this + 976;
  *((_QWORD *)this + 82) = (char *)this + 976;
  *((_QWORD *)this + 99) = (char *)this + 976;
  *((_QWORD *)this + 116) = (char *)this + 976;
  *((_QWORD *)this + 14) = (char *)this + 976;
  *((_DWORD *)this + 60) = 1;
  *((_DWORD *)this + 94) = 1;
  *((_DWORD *)this + 128) = 1;
  *((_DWORD *)this + 162) = 1;
  *((_DWORD *)this + 196) = 1;
  *((_DWORD *)this + 230) = 1;
}

// ==================== 0x180040cec: VideoEventsManager<VideoSynthDevice,1>::InitiateCallbacks(VideoSynthDevice *,IMonitorDeviceCallbacks *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoEventsManager<VideoSynthDevice,1>::InitiateCallbacks(
        VideoEventsManager<VideoSynthDevice, 1> *this,
        VideoSynthDevice *a2,
        struct IMonitorDeviceCallbacks *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1328));
  Vml::VmReferencePtr<VideoSynthDevice,Vml::VmUserReferenceTraits>::Reset(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 16),
    a2);
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IMonitorDeviceCallbacks *))(*(_QWORD *)a3 + 8LL))(a3);
  v6 = *((_QWORD *)this + 165);
  *((_QWORD *)this + 165) = a3;
  v8 = v6;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v8);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x180041090: VideoEventsManager<VideoSynthDevice,1>::OnActivationRequested(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnActivationRequested(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // rcx

  v1 = *((_DWORD *)this + 327) == 0;
  *((_DWORD *)this + 163) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1);
  }
}

// ==================== 0x1800411d0: VideoEventsManager<VideoSynthDevice,1>::OnDeactivationRequested(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnDeactivationRequested(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // rcx

  v1 = *((_DWORD *)this + 328) == 0;
  *((_DWORD *)this + 197) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 56LL))(v2, 1);
  }
}

// ==================== 0x1800414e0: VideoEventsManager<VideoSynthDevice,1>::OnPointerPositionChanged(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnPointerPositionChanged(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // r9

  v1 = *((_DWORD *)this + 326) == 0;
  *((_DWORD *)this + 129) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 40LL))(
        *((_QWORD *)this + 165),
        (*((_QWORD *)this + 2) + 224LL) & -(__int64)(*((_QWORD *)this + 2) != 0));
  }
}

// ==================== 0x180041540: VideoEventsManager<VideoSynthDevice,1>::OnPointerShapeChanged(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnPointerShapeChanged(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // r9

  v1 = *((_DWORD *)this + 325) == 0;
  *((_DWORD *)this + 95) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL))(
        *((_QWORD *)this + 165),
        (*((_QWORD *)this + 2) + 224LL) & -(__int64)(*((_QWORD *)this + 2) != 0));
  }
}

// ==================== 0x1800415a0: VideoEventsManager<VideoSynthDevice,1>::OnPrimarySurfaceChanged(void) ====================
void __fastcall VideoEventsManager<VideoSynthDevice,1>::OnPrimarySurfaceChanged(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  bool v1; // zf
  __int64 v2; // rcx

  v1 = *((_DWORD *)this + 329) == 0;
  *((_DWORD *)this + 231) = 0;
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 165);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, 1);
  }
}

// ==================== 0x180042404: VideoEventsManager<VideoSynthDevice,1>::RundownDeviceEvents(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VideoEventsManager<VideoSynthDevice,1>::RundownDeviceEvents(
        VideoEventsManager<VideoSynthDevice, 1> *this)
{
  __int64 v2; // rax
  std::_State_manager<int> *v3; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1328));
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)0, 0);
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)1, 0);
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)2, 0);
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)3, 0);
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)4, 0);
  VideoEventsManager<VideoSynthDevice,1>::EnableCallback(this, (enum _VIDEO_MONITOR_CALLBACK_TYPE)5, 0);
  v2 = *((_QWORD *)this + 165);
  *((_QWORD *)this + 165) = 0;
  v4[0] = v2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)v4);
  Vml::VmReferencePtr<VideoSynthDevice,Vml::VmUserReferenceTraits>::Reset(
    (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 16),
    nullptr);
  v3 = Vml::VmDelegateInterface<void,>::DispatchEx<>(
         (VideoEventsManager<VideoSynthDevice, 1> *)((char *)this + 24),
         (std::future<void> *)v4);
  std::_State_manager<int>::wait(v3);
  std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v4);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
}

