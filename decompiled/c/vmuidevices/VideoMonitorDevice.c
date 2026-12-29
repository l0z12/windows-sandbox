// Binary: vmuidevices.dll
// Group:  VideoMonitorDevice.c
// Functions: 77

// ==================== 0x180003030: VideoMonitorDevice::GetDisplaySettings(uint *,uint *,uint *) ====================
__int64 __fastcall VideoMonitorDevice::GetDisplaySettings(
        VideoMonitorDevice *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  struct IVideoVdev *ActiveDeviceInterface; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 112);
  if ( this != (VideoMonitorDevice *)112 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 112));
  v11 = 0;
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  if ( ActiveDeviceInterface == nullptr
    || (*(unsigned int (__fastcall **)(struct IVideoVdev *, __int128 *))(*(_QWORD *)ActiveDeviceInterface + 40LL))(
         ActiveDeviceInterface,
         &v11) != 0 )
  {
    if ( *((_DWORD *)this + 252) != 0 )
    {
      *a2 = 0;
      *a3 = 0;
      *a4 = 0;
    }
    else
    {
      *a2 = 240;
      *a3 = 240;
      *a4 = 16;
    }
  }
  else
  {
    *a2 = DWORD1(v11);
    *a3 = DWORD2(v11);
    *a4 = v11;
  }
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}

// ==================== 0x1800032a0: VideoMonitorDevice::GetActiveDeviceType(_VIDEO_DEVICE_TYPE *) ====================
__int64 __fastcall VideoMonitorDevice::GetActiveDeviceType(VideoMonitorDevice *this, _VIDEO_DEVICE_TYPE *a2)
{
  struct IVideoVdev *ActiveDeviceInterface; // rax
  _DWORD *v3; // rdx

  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  if ( ActiveDeviceInterface != nullptr )
    (*(void (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)ActiveDeviceInterface + 192LL))(ActiveDeviceInterface);
  else
    *v3 = 3;
  return 0;
}

// ==================== 0x180003660: VideoMonitorDevice::GetThumbnailImage(IVirtualDeviceRepository *,ushort,ushort,uint,tagSAFEARRAY * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::GetThumbnailImage(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned int a5,
        tagSAFEARRAY **a6)
{
  struct IVideoVdev *ActiveDeviceInterface; // rax
  struct VideoPrimarySurfaceBase *v10; // rcx
  struct IVideoVdev *v11; // rbx
  unsigned int ThumbnailImage; // edi

  if ( (unsigned int)(*((_DWORD *)this - 18) - 5) > 3 )
    return 2147942421LL;
  *a6 = nullptr;
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  v11 = ActiveDeviceInterface;
  if ( ActiveDeviceInterface != nullptr )
    (*(void (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)ActiveDeviceInterface + 8LL))(ActiveDeviceInterface);
  ThumbnailImage = MonitorUtilities::GetThumbnailImage(v10, v11, a3, a4, a5, *((_DWORD *)this + 142), a6);
  if ( v11 != nullptr )
    (*(void (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)v11 + 16LL))(v11);
  return ThumbnailImage;
}

// ==================== 0x1800038d0: VideoMonitorDevice::RequestBitmap(tagRECT,ulong,int,uchar *,ulong,int) ====================
__int64 __fastcall VideoMonitorDevice::RequestBitmap(
        VideoMonitorDevice *this,
        tagRECT *a2,
        unsigned int a3,
        int a4,
        unsigned __int8 *a5,
        unsigned int a6,
        int a7)
{
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  struct IVideoVdev *ActiveDeviceInterface; // r13
  struct IVideoVdev *v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // esi
  unsigned int right; // ebp
  LONG left; // r14d
  unsigned int v16; // r8d
  unsigned int bottom; // ebx
  unsigned int top; // r15d
  unsigned int v19; // edx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned int v22; // esi
  __int128 v23; // xmm0
  int v24; // edi
  unsigned int i; // r9d
  unsigned __int8 *v27; // rax
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  __int16 v30; // cx
  unsigned int v33; // [rsp+3Ch] [rbp-9Ch]
  __int128 v35; // [rsp+50h] [rbp-88h] BYREF
  __int64 v36; // [rsp+60h] [rbp-78h]
  unsigned __int8 *v37; // [rsp+68h] [rbp-70h]
  unsigned int v38; // [rsp+70h] [rbp-68h]
  unsigned int v39; // [rsp+74h] [rbp-64h]
  int v40; // [rsp+78h] [rbp-60h]
  int v41; // [rsp+7Ch] [rbp-5Ch]
  __int128 v42; // [rsp+80h] [rbp-58h] BYREF

  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 112);
  v35 = 0u;
  *(_QWORD *)&v42 = &Vml::VmAutoLock::`vftable';
  v41 = 0;
  *((_QWORD *)&v42 + 1) = (char *)this - 112;
  if ( this != (VideoMonitorDevice *)112 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 112));
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  if ( ActiveDeviceInterface != nullptr )
  {
    if ( v7 != nullptr )
    {
      LeaveCriticalSection(v7);
      EnterCriticalSection(v7);
    }
    v42 = 0;
    v11 = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
    if ( v11 == nullptr
      || (*(unsigned int (__fastcall **)(struct IVideoVdev *, __int128 *))(*(_QWORD *)v11 + 40LL))(v11, &v42) != 0 )
    {
      if ( *((_DWORD *)this + 252) != 0 )
      {
        v12 = 0;
        v13 = 0;
      }
      else
      {
        v12 = 240;
        v13 = 240;
      }
    }
    else
    {
      v12 = DWORD1(v42);
      v13 = DWORD2(v42);
    }
    if ( v7 != nullptr )
      LeaveCriticalSection(v7);
    right = a2->right;
    left = a2->left;
    v16 = right - a2->left;
    bottom = a2->bottom;
    top = a2->top;
    v19 = bottom - top;
    v20 = v16 * ((unsigned __int64)a3 >> 3);
    v33 = v16;
    *(_QWORD *)&v42 = v20;
    if ( v20 > 0xFFFFFFFF )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
        VmlDebugTrace(49370, L"VideoMonitor: RequestBitmap invalid bounds received.\n");
    }
    else
    {
      v21 = v19 * (unsigned __int64)(unsigned int)v20;
      if ( v21 > 0xFFFFFFFF || a6 < (unsigned int)v21 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
          VmlDebugTrace(49370, L"VideoMonitor: RequestBitmap buffer too small.\n");
      }
      else if ( right <= v12 && bottom <= v13 && v16 != 0 && (v22 = bottom - top, v19 != 0) )
      {
        v23 = (__int128)*a2;
        v24 = v42;
        v36 = 0;
        v39 = bottom - top;
        v35 = v23;
        v37 = a5;
        v38 = v16;
        v40 = v42;
        if ( (*(int (__fastcall **)(struct IVideoVdev *, __int128 *))(*(_QWORD *)ActiveDeviceInterface + 152LL))(
               ActiveDeviceInterface,
               &v35) >= 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
            VmlDebugTrace(
              49370,
              L"VideoMonitor: RequestBitmap successful at T:%d, B:%d, L:%d, R:%d",
              top,
              bottom,
              left,
              right);
          if ( a4 != 0 )
          {
            for ( i = 0; i < v22 >> 1; ++i )
            {
              v27 = &a5[v24 * i];
              if ( v24 != 0 )
              {
                v28 = v24 * (v22 - i - 1) - (unsigned __int64)(v24 * i);
                v29 = ((unsigned int)(v24 - 1) >> 1) + 1;
                do
                {
                  *(_WORD *)v27 ^= *(_WORD *)&v27[v28];
                  v30 = *(_WORD *)&v27[v28] ^ *(_WORD *)v27;
                  *(_WORD *)&v27[v28] = v30;
                  *(_WORD *)v27 ^= v30;
                  v27 += 2;
                  --v29;
                }
                while ( v29 != 0 );
              }
            }
          }
          if ( a7 != 0 || (unsigned int)(*((_DWORD *)this - 18) - 5) <= 3 && *((_DWORD *)this + 142) != 0 )
            MonitorUtilities::DimImage(v33, v22, a3, a5);
          return 0;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
          VmlDebugTrace(49370, L"VideoMonitor: RequestBitmap error from Device.\n");
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
      {
        VmlDebugTrace(49370, L"VideoMonitor: RequestBitmap outside screen boundary.\n");
      }
    }
    return 2147500037LL;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
    VmlDebugTrace(49370, L"VideoMonitor: RequestBitmap with no surface present.\n");
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v42);
  return 2147500037LL;
}

// ==================== 0x180003ce0: VideoMonitorDevice::OnVideoDirt(_VIDEO_DEVICE_TYPE) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::OnVideoDirt(VideoMonitorDevice *this, _VIDEO_DEVICE_TYPE a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v6; // rbx
  struct IVideoVdev *ActiveDeviceInterface; // rax
  BOOL v8; // esi
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[1024]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[4096]; // [rsp+450h] [rbp+350h] BYREF

  v9 = 0;
  v10 = 3;
  v11[0] = &Vml::VmAutoLock::`vftable';
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 128);
  v11[1] = (char *)this - 128;
  if ( this != (VideoMonitorDevice *)128 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 128));
  if ( a2 != 0 )
  {
    if ( (unsigned int)(a2 - 1) > 1 )
    {
LABEL_5:
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v11);
      return 0;
    }
    v6 = *((_QWORD *)this + 78);
    if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
      VmlDebugTrace(49370, L"VideoMonitor: Synth dirt received.\n");
  }
  else
  {
    v6 = *((_QWORD *)this + 77);
    if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
      VmlDebugTrace(49370, L"VideoMonitor: S3 dirt received.\n");
  }
  if ( v6 == 0 )
    goto LABEL_5;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL))(v6) != 1
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6) != 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6) != 0 )
      goto LABEL_5;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 96LL))(v6, &v9);
    if ( v9 != 0 )
    {
      ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 288));
      if ( ActiveDeviceInterface != nullptr )
        (*(void (__fastcall **)(struct IVideoVdev *, int *))(*(_QWORD *)ActiveDeviceInterface + 192LL))(
          ActiveDeviceInterface,
          &v10);
      v8 = a2 == v10;
      (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, _BYTE *, _BYTE *))(*(_QWORD *)v6 + 112LL))(
        v6,
        0,
        &v9,
        v13,
        v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 128LL))(v6);
      if ( v4 != nullptr )
        LeaveCriticalSection(v4);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this - 5) + 104LL))(
          *((_QWORD *)this - 5),
          v9,
          v13,
          v12);
      return 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 128LL))(v6);
  }
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}

// ==================== 0x180003f7c: VideoMonitorDevice::GetActiveDeviceInterface(void) ====================
struct IVideoVdev *__fastcall VideoMonitorDevice::GetActiveDeviceInterface(VideoMonitorDevice *this)
{
  if ( *((_DWORD *)this + 320) == 0 )
    return nullptr;
  if ( *((_DWORD *)this + 207) != 0 )
    return *((struct IVideoVdev **)this + 114);
  return *((struct IVideoVdev **)this + 113);
}

// ==================== 0x180009e60: VideoMonitorDevice::GetVramBaseAddressReadOnly(uchar * *) ====================
__int64 __fastcall VideoMonitorDevice::GetVramBaseAddressReadOnly(VideoMonitorDevice *this, unsigned __int8 **a2)
{
  Vram *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (VideoMonitorDevice *)((char *)this + 576);
  try
  {
    *a2 = Vram::BaseAddressReadOnly(v2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C0,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18000adc0: VideoMonitorDevice::GetVramSize(uint *) ====================
__int64 __fastcall VideoMonitorDevice::GetVramSize(VideoMonitorDevice *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 144);
  return 0;
}

// ==================== 0x1800101c0: VideoMonitorDevice::OnPointerShapeChanged(IVideoVdev *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::OnPointerShapeChanged(VideoMonitorDevice *this, struct IVideoVdev *a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  struct IVideoVdev *ActiveDeviceInterface; // rax
  struct IVideoVdev *v6; // r8
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-20h] BYREF

  v9 = 3;
  v8 = 3;
  v10[0] = &Vml::VmAutoLock::`vftable';
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 128);
  v10[1] = (char *)this - 128;
  if ( this != (VideoMonitorDevice *)128 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 128));
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 288));
  v6 = ActiveDeviceInterface;
  if ( ActiveDeviceInterface != nullptr )
    (*(void (__fastcall **)(struct IVideoVdev *, int *))(*(_QWORD *)ActiveDeviceInterface + 192LL))(
      ActiveDeviceInterface,
      &v9);
  (*(void (__fastcall **)(struct IVideoVdev *, int *, struct IVideoVdev *))(*(_QWORD *)a2 + 192LL))(a2, &v8, v6);
  if ( v9 == v8 )
  {
    if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 144LL))(a2) == 1
      || (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 88LL))(a2) == 1 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
        VmlDebugTrace(0x80DAu, L"VideoMonitor: Ignoring pointer shape change.");
    }
    else
    {
      VideoMonitorDevice::OnPointerShapeChanged((VideoMonitorDevice *)((char *)this - 288));
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v10);
  }
  else if ( v4 != nullptr )
  {
    LeaveCriticalSection(v4);
  }
  return 0;
}

// ==================== 0x180010714: VideoMonitorDevice::OnPointerPositionChanged(void) ====================
void __fastcall VideoMonitorDevice::OnPointerPositionChanged(VideoMonitorDevice *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 80LL))(*((_QWORD *)this + 31));
}

// ==================== 0x180028c70: [thunk]:VideoMonitorDevice::Release`adjustor{256}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 256));
}

// ==================== 0x180044d04: VideoMonitorDevice::VideoMonitorDevice(void) ====================
// Hidden C++ exception states: #wind=3
VideoMonitorDevice *__fastcall VideoMonitorDevice::VideoMonitorDevice(VideoMonitorDevice *this)
{
  *((_QWORD *)this + 1) = &VideoMonitorDevice::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VideoMonitorDevice *)((char *)this + 1288));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((VideoMonitorDevice *)((char *)this + 24));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(
    (VideoMonitorDevice *)((char *)this + 24),
    L"Microsoft Video Monitor");
  `eh vector constructor iterator'(
    (char *)this + 248,
    8u,
    3u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *(_QWORD *)this = &VideoMonitorDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VideoMonitorDevice::`vftable'{for `VirtualDevice<ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>>'};
  *((_QWORD *)this + 34) = &VideoMonitorDevice::`vftable'{for `IMonitorDevice'};
  *((_QWORD *)this + 35) = &VideoMonitorDevice::`vftable'{for `IMonitorSwitch'};
  *((_QWORD *)this + 36) = &VideoMonitorDevice::`vftable'{for `IMonitorDeviceCallbacks'};
  *((_QWORD *)this + 37) = &VideoMonitorDevice::`vftable'{for `IVirtualDeviceMemoryInfo'};
  *((_QWORD *)this + 38) = &VideoMonitorDevice::`vftable'{for `IVmTimerHandler'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VideoMonitorDevice::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>((VideoMonitorDevice *)((char *)this + 312));
  Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>((VideoMonitorDevice *)((char *)this + 440));
  Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>((VideoMonitorDevice *)((char *)this + 568));
  Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>((VideoMonitorDevice *)((char *)this + 696));
  *((_QWORD *)this + 106) = 0;
  *((_QWORD *)this + 107) = 0;
  *((_QWORD *)this + 108) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_QWORD *)this + 110) = 0;
  *((_QWORD *)this + 111) = 0;
  qword_18008B0F8 = (__int64)this + 848;
  *((_BYTE *)this + 896) = 0;
  *((_QWORD *)this + 113) = 0;
  *((_QWORD *)this + 114) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_QWORD *)this + 116) = 0;
  *((_QWORD *)this + 117) = 0;
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((VideoMonitorDevice *)((char *)this + 944));
  *((_DWORD *)this + 316) = 0;
  qword_18008B0E8 = (__int64)this;
  Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>(
    (VideoMonitorDevice *)((char *)this + *(int *)(*((_QWORD *)this + 119) + 4LL) + 952),
    this);
  Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>((VideoMonitorDevice *)((char *)this + 312), this);
  *((_QWORD *)this + 52) = this;
  *((_QWORD *)this + 53) = VideoMonitorDevice::OnS3VideoDirtWrapper;
  *((_QWORD *)this + 54) = 0;
  Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>((VideoMonitorDevice *)((char *)this + 440), this);
  *((_QWORD *)this + 68) = this;
  *((_QWORD *)this + 69) = VideoMonitorDevice::OnSynthVideoDirtWrapper;
  *((_QWORD *)this + 70) = 0;
  Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>((VideoMonitorDevice *)((char *)this + 568), this);
  *((_QWORD *)this + 84) = this;
  *((_QWORD *)this + 85) = VideoMonitorDevice::OnDisplaySettingsChangedEvent;
  *((_QWORD *)this + 86) = 0;
  Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>((VideoMonitorDevice *)((char *)this + 696), this);
  *((_QWORD *)this + 100) = this;
  *((_QWORD *)this + 101) = RdpEncoder::OnInvalidRect;
  *((_QWORD *)this + 102) = 0;
  *((_QWORD *)this + 50) = (char *)this + 944;
  *((_QWORD *)this + 66) = (char *)this + 944;
  *((_QWORD *)this + 82) = (char *)this + 944;
  *((_QWORD *)this + 98) = (char *)this + 944;
  *((_DWORD *)this + 98) = 1;
  *((_DWORD *)this + 130) = 1;
  *((_DWORD *)this + 162) = 1;
  *((_DWORD *)this + 318) = 0;
  *((_DWORD *)this + 320) = 1;
  *(_OWORD *)((char *)this + 824) = 0;
  *((_DWORD *)this + 210) = 0;
  return this;
}

// ==================== 0x1800450b8: VideoMonitorDevice::~VideoMonitorDevice(void) ====================
void __fastcall VideoMonitorDevice::~VideoMonitorDevice(VideoMonitorDevice *this)
{
  ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *v1; // rdi

  qword_18008B0E8 = 0;
  v1 = (VideoMonitorDevice *)((char *)this + 24);
  *(_QWORD *)this = &VideoMonitorDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VideoMonitorDevice::`vftable'{for `VirtualDevice<ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>>'};
  *((_QWORD *)this + 34) = &VideoMonitorDevice::`vftable'{for `IMonitorDevice'};
  *((_QWORD *)this + 35) = &VideoMonitorDevice::`vftable'{for `IMonitorSwitch'};
  *((_QWORD *)this + 36) = &VideoMonitorDevice::`vftable'{for `IMonitorDeviceCallbacks'};
  *((_QWORD *)this + 37) = &VideoMonitorDevice::`vftable'{for `IVirtualDeviceMemoryInfo'};
  *((_QWORD *)this + 38) = &VideoMonitorDevice::`vftable'{for `IVmTimerHandler'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VideoMonitorDevice::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'((Vml::VmSharableObject **)this + 118);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMonitorDevice *)((char *)this + 936));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMonitorDevice *)((char *)this + 928));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMonitorDevice *)((char *)this + 920));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMonitorDevice *)((char *)this + 912));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoMonitorDevice *)((char *)this + 904));
  Vram::~Vram((VideoMonitorDevice *)((char *)this + 848));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 87);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 71);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 55);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 39);
  ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(v1);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v1);
}

// ==================== 0x1800455a8: VideoMonitorDevice::ActivateS3Device(void) ====================
void __fastcall VideoMonitorDevice::ActivateS3Device(VideoMonitorDevice *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 113);
  if ( v2 != 0 )
  {
    v3 = (_DWORD *)((char *)this + 1280);
    if ( *((_DWORD *)this + 207) != 0 || *v3 == 0 )
    {
      *((_DWORD *)this + 207) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
      v4 = *((_QWORD *)this + 115);
      if ( v4 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      *v3 = 1;
      Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 568));
      VideoMonitorDevice::OnPointerShapeChanged(this);
      VideoMonitorDevice::OnPointerPositionChanged(this);
    }
  }
}

// ==================== 0x180045638: VideoMonitorDevice::ActivateSynthDevice(void) ====================
void __fastcall VideoMonitorDevice::ActivateSynthDevice(VideoMonitorDevice *this)
{
  _DWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = (_DWORD *)((char *)this + 1280);
  if ( *((_DWORD *)this + 207) == 0 || *v1 == 0 )
  {
    v3 = *((_QWORD *)this + 113);
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    v4 = *((_QWORD *)this + 114);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    *((_DWORD *)this + 207) = 1;
    *v1 = 1;
    Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 568));
    VideoMonitorDevice::OnPointerShapeChanged(this);
    VideoMonitorDevice::OnPointerPositionChanged(this);
  }
}

// ==================== 0x1800456d0: [thunk]:VideoMonitorDevice::AddRef`adjustor{264}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 264));
}

// ==================== 0x1800456f0: [thunk]:VideoMonitorDevice::AddRef`adjustor{272}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 272));
}

// ==================== 0x180045710: [thunk]:VideoMonitorDevice::AddRef`adjustor{280}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 280));
}

// ==================== 0x180045730: [thunk]:VideoMonitorDevice::AddRef`adjustor{248}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 248));
}

// ==================== 0x180045744: VideoMonitorDevice::ClearDeviceSurface(IVideoVdev *) ====================
void __fastcall VideoMonitorDevice::ClearDeviceSurface(VideoMonitorDevice *this, struct IVideoVdev *a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"VideoMonitor: Clearing Device surface.\n");
  if ( a2 != nullptr )
  {
    if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 144LL))(a2) == 0 )
    {
      (*(void (__fastcall **)(struct IVideoVdev *, __int64))(*(_QWORD *)a2 + 168LL))(a2, 2);
      (*(void (__fastcall **)(struct IVideoVdev *, __int64))(*(_QWORD *)a2 + 168LL))(a2, 1);
    }
    if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 88LL))(a2) == 0 )
    {
      (*(void (__fastcall **)(struct IVideoVdev *, _QWORD, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0, 0);
      (*(void (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 80LL))(a2);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
  {
    VmlDebugTrace(0xC0DAu, L"VideoMonitor: Device is nullptr.\n");
  }
}

// ==================== 0x180045830: VideoMonitorDevice::ClearVram(void) ====================
__int64 __fastcall VideoMonitorDevice::ClearVram(VideoMonitorDevice *this)
{
  Vram::Clear((VideoMonitorDevice *)((char *)this + 576));
  return 0;
}

// ==================== 0x180045850: VideoMonitorDevice::DeactivateS3Device(void) ====================
void __fastcall VideoMonitorDevice::DeactivateS3Device(VideoMonitorDevice *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 113);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    *((_DWORD *)this + 320) = 0;
    Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 568));
    VideoMonitorDevice::OnPointerShapeChanged(this);
    VideoMonitorDevice::OnPointerPositionChanged(this);
  }
}

// ==================== 0x180045970: VideoMonitorDevice::FinishReservingResources(int) ====================
__int64 __fastcall VideoMonitorDevice::FinishReservingResources(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  if ( a2 != 0 )
  {
    if ( *((_QWORD *)this + 107) != 0 )
      Vram::Deallocate((VideoMonitorDevice *)((char *)this + 824));
  }
  else if ( *((_DWORD *)this + 310) != 0 && *((_QWORD *)this + 107) == 0 )
  {
    return 2147942414LL;
  }
  return 0;
}

// ==================== 0x1800459d0: VideoMonitorDevice::FreeReservedResources(void) ====================
__int64 __fastcall VideoMonitorDevice::FreeReservedResources(VideoMonitorDevice *this)
{
  VirtualDeviceBaseLegacy::FreeReservedResources(this);
  if ( *((_QWORD *)this + 107) != 0 )
    Vram::Deallocate((VideoMonitorDevice *)((char *)this + 824));
  return 0;
}

// ==================== 0x180045a10: VideoMonitorDevice::GetClientCount(uint *) ====================
__int64 __fastcall VideoMonitorDevice::GetClientCount(VideoMonitorDevice *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this - 3) + 24LL))(*((_QWORD *)this - 3), a2);
}

// ==================== 0x180045b30: VideoMonitorDevice::GetMemoryInfo(IVirtualDeviceRepository *,_DEVICE_MEMORY_INFO * *,uint *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VideoMonitorDevice::GetMemoryInfo(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        struct _DEVICE_MEMORY_INFO **a3,
        unsigned int *a4)
{
  int v6; // eax
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const _EVENT_DESCRIPTOR *v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = nullptr;
  *a4 = 0;
  if ( a2 != nullptr && *((_DWORD *)this + 242) != 0 )
  {
    v14 = 0;
    v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v14, a2, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF1,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v6,
        (int)v11);
    v13 = 0;
    v7 = VirtualDeviceBaseLegacy::VerifyVdevVersion(
           (VideoMonitorDevice *)((char *)this - 272),
           a2,
           0x200u,
           0x200u,
           v11,
           &v13);
    if ( v7 >= 0 )
    {
      v9 = Vram::PreAllocate((VideoMonitorDevice *)((char *)this + 552), a2, v8);
      AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v14);
      return v9;
    }
    if ( v7 != -2147024894 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFE,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v7,
        v12);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v14);
  }
  return 0;
}

// ==================== 0x180045c40: VideoMonitorDevice::GetPointerPosition(int *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::GetPointerPosition(VideoMonitorDevice *this, int *a2, int *a3)
{
  struct IVideoVdev *ActiveDeviceInterface; // rax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this - 112));
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  *a2 = 0;
  *a3 = 0;
  if ( ActiveDeviceInterface != nullptr )
    v7 = (*(__int64 (__fastcall **)(struct IVideoVdev *, int *, int *))(*(_QWORD *)ActiveDeviceInterface + 184LL))(
           ActiveDeviceInterface,
           a2,
           a3);
  else
    v7 = 1;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return v7;
}

// ==================== 0x180045ce0: VideoMonitorDevice::GetPointerShape(_GET_POINTER_SHAPE_DATA_PARAMETERS *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::GetPointerShape(
        VideoMonitorDevice *this,
        struct _GET_POINTER_SHAPE_DATA_PARAMETERS *a2)
{
  struct IVideoVdev *ActiveDeviceInterface; // rax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 112));
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 272));
  if ( ActiveDeviceInterface != nullptr )
    v5 = (*(__int64 (__fastcall **)(struct IVideoVdev *, struct _GET_POINTER_SHAPE_DATA_PARAMETERS *))(*(_QWORD *)ActiveDeviceInterface + 176LL))(
           ActiveDeviceInterface,
           a2);
  else
    v5 = 1;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v5;
}

// ==================== 0x180045d70: VideoMonitorDevice::GetVramBaseAddress(uchar * *) ====================
__int64 __fastcall VideoMonitorDevice::GetVramBaseAddress(VideoMonitorDevice *this, unsigned __int8 **a2)
{
  *a2 = *((unsigned __int8 **)this + 76);
  return 0;
}

// ==================== 0x180045d90: VideoMonitorDevice::GetVramMemoryBlock(IVmMemoryBlock * *) ====================
__int64 __fastcall VideoMonitorDevice::GetVramMemoryBlock(VideoMonitorDevice *this, struct IVmMemoryBlock **a2)
{
  *a2 = *((struct IVmMemoryBlock **)this + 74);
  return 0;
}

// ==================== 0x180045f50: VideoMonitorDevice::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall VideoMonitorDevice::Initialize(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v5,
        v9);
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 30) + 40LL))(
           *((_QWORD *)this + 30),
           ((unsigned __int64)this + 280) & -(__int64)(this != (VideoMonitorDevice *)24),
           (char *)this + 912);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v6,
        v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCC,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x180045fe0: VideoMonitorDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::InnerQueryInterface(VideoMonitorDevice *this, const _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
    if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
      v5 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)&a2->Data1 - 0x4AF8FF010CF78153LL;
      if ( a2->Data1 == 0xCF78153u && a2->Data2 == 0xFF01u && a2->Data3 == 0x4AF8u )
        v7 = *(_QWORD *)a2->Data4 - 0x11FC54443B1BE08ELL;
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)&a2->Data1 - 0x4E08F4AB0B72F3A4LL;
        if ( a2->Data1 == 0xB72F3A4u && a2->Data2 == 0xF4ABu && a2->Data3 == 0x4E08u )
          v8 = *(_QWORD *)a2->Data4 - 0x17CDFD8EDD40D6A9LL;
        if ( v8 != 0 )
        {
          v9 = *(_QWORD *)&a2->Data1 - 0x4D0362C42E223C59LL;
          if ( a2->Data1 == 0x2E223C59u && a2->Data2 == 0x62C4u && a2->Data3 == 0x4D03u )
            v9 = *(_QWORD *)a2->Data4 + 0x146BC4B498FA1B6DLL;
          if ( v9 != 0 )
          {
            v10 = *(_QWORD *)&a2->Data1 - 0x4C7EBB67FE96DE2ELL;
            if ( a2->Data1 == 0xFE96DE2E && a2->Data2 == 0xBB67u && a2->Data3 == 0x4C7Eu )
              v10 = *(_QWORD *)a2->Data4 + 0x540362F91C0CA07CLL;
            if ( v10 != 0 )
            {
              v11 = *(_QWORD *)&a2->Data1 - 0x194750F6B29D22ABLL;
              if ( a2->Data1 == 0xB29D22AB && a2->Data2 == 0x50F6u && a2->Data3 == 0x1947u )
                v11 = *(_QWORD *)a2->Data4 + 0x10D84E10FF06B458LL;
              if ( v11 != 0 )
              {
                *a3 = nullptr;
                return 2147500034LL;
              }
              v6 = (unsigned __int64)this + 280;
            }
            else
            {
              v6 = (unsigned __int64)this + 304;
            }
          }
          else
          {
            v6 = (unsigned __int64)this + 296;
          }
        }
        else
        {
          v6 = (unsigned __int64)this + 288;
        }
      }
      else
      {
        v6 = (unsigned __int64)this + 272;
      }
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (VideoMonitorDevice *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(VideoMonitorDevice *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180046130: VideoMonitorDevice::IsVramAllocated(void) ====================
_BOOL8 __fastcall VideoMonitorDevice::IsVramAllocated(VideoMonitorDevice *this)
{
  return *((_QWORD *)this + 76) == 0;
}

// ==================== 0x180046370: VideoMonitorDevice::NotifyMemoryConstructionComplete(long) ====================
__int64 __fastcall VideoMonitorDevice::NotifyMemoryConstructionComplete(VideoMonitorDevice *this, int a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 0 )
  {
    v2 = *((_DWORD *)this + 242);
    if ( v2 != 0 )
    {
      try
      {
        *((_BYTE *)this + 600) = Vram::Allocate(
                                   (VideoMonitorDevice *)((char *)this + 552),
                                   *((struct IVmGuestMemoryAccess **)this - 5),
                                   v2,
                                   *((_DWORD *)this + 243));
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x126,
                               (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
                               v3);
      }
    }
  }
  return 0;
}

// ==================== 0x1800463c0: VideoMonitorDevice::OnActivationRequested(_VIDEO_DEVICE_TYPE) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::OnActivationRequested(VideoMonitorDevice *this, _VIDEO_DEVICE_TYPE a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this - 128));
  if ( a2 != 0 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
      VideoMonitorDevice::ActivateSynthDevice((VideoMonitorDevice *)((char *)this - 288));
  }
  else
  {
    VideoMonitorDevice::ActivateS3Device((VideoMonitorDevice *)((char *)this - 288));
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x180046448: VideoMonitorDevice::OnAnyPrimarySurfaceChanged(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoMonitorDevice::OnAnyPrimarySurfaceChanged(VideoMonitorDevice *this)
{
  VideoMonitorDevice *v2; // rcx
  VideoMonitorDevice *v3; // rcx
  int refreshed; // esi
  int v5; // edi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)this + 4);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"VideoMonitor: Clearing surfaces.\n");
  VideoMonitorDevice::ClearDeviceSurface(v2, *((struct IVideoVdev **)this + 113));
  VideoMonitorDevice::ClearDeviceSurface(v3, *((struct IVideoVdev **)this + 114));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"VideoMonitor: PrimarySurfaceChanged event.\n");
  refreshed = VideoMonitorDevice::RefreshDeviceSurface(this, *((struct IVideoVdev **)this + 114));
  if ( refreshed != 0 )
    Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 440));
  v5 = VideoMonitorDevice::RefreshDeviceSurface(this, *((struct IVideoVdev **)this + 113));
  if ( v5 != 0 )
    Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 312));
  if ( refreshed != 0 && v5 != 0 )
  {
    Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 568));
    VideoMonitorDevice::OnPointerShapeChanged(this);
    VideoMonitorDevice::OnPointerPositionChanged(this);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
}

// ==================== 0x180046570: VideoMonitorDevice::OnClientCountChanged(void) ====================
__int64 __fastcall VideoMonitorDevice::OnClientCountChanged(Vram::DoubleBuffer **this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  bool v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  if ( (int)VideoMonitorDevice::GetClientCount((VideoMonitorDevice *)this, &v6) >= 0 )
  {
    if ( v6 != 0 )
      Vram::DoubleBuffer::Activate(*(this + 77), (bool)&v5);
    v2 = (__int64)*(this + 79);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
    v3 = (__int64)*(this + 80);
    if ( v3 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  }
  return 0;
}

// ==================== 0x180046610: [thunk]:VideoMonitorDevice::OnClientCountChanged`adjustor{16}' (void) ====================
__int64 __fastcall VideoMonitorDevice::OnClientCountChanged(__int64 a1)
{
  return VideoMonitorDevice::OnClientCountChanged((Vram::DoubleBuffer **)(a1 - 16));
}

// ==================== 0x180046620: VideoMonitorDevice::OnDeactivationRequested(_VIDEO_DEVICE_TYPE) ====================
__int64 __fastcall VideoMonitorDevice::OnDeactivationRequested(VideoMonitorDevice *this, _VIDEO_DEVICE_TYPE a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this - 128));
  if ( a2 != 0 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
      VideoMonitorDevice::ActivateS3Device((VideoMonitorDevice *)((char *)this - 288));
  }
  else
  {
    VideoMonitorDevice::DeactivateS3Device((VideoMonitorDevice *)((char *)this - 288));
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800466b0: VideoMonitorDevice::OnInvalidateScreen(void) ====================
__int64 __fastcall VideoMonitorDevice::OnInvalidateScreen(VideoMonitorDevice *this)
{
  Vml::VmDelegateInterface<void,>::Dispatch((VideoMonitorDevice *)((char *)this + 296));
  return 0;
}

// ==================== 0x1800466d0: VideoMonitorDevice::OnDisplaySettingsChangedEvent(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoMonitorDevice::OnDisplaySettingsChangedEvent(struct _RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 163) = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31));
  v3 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v3, this + 4);
  v2 = *((_QWORD *)this + 116);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v3);
}

// ==================== 0x180046760: VideoMonitorDevice::OnPointerPositionChanged(IVideoVdev *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::OnPointerPositionChanged(VideoMonitorDevice *this, struct IVideoVdev *a2)
{
  int v5; // [rsp+20h] [rbp-28h] BYREF
  _VIDEO_DEVICE_TYPE v6; // [rsp+24h] [rbp-24h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 3;
  v5 = 3;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 128));
  VideoMonitorDevice::GetActiveDeviceType((VideoMonitorDevice *)((char *)this - 16), &v6);
  (*(void (__fastcall **)(struct IVideoVdev *, int *))(*(_QWORD *)a2 + 192LL))(a2, &v5);
  if ( v6 == v5 )
  {
    if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 144LL))(a2) == 1
      || (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 88LL))(a2) == 1 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
        VmlDebugTrace(0x80DAu, L"VideoMonitor: Ignoring pointer position change.");
    }
    else
    {
      VideoMonitorDevice::OnPointerPositionChanged((VideoMonitorDevice *)((char *)this - 288));
    }
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return 0;
}

// ==================== 0x180046858: VideoMonitorDevice::OnPointerShapeChanged(void) ====================
void __fastcall VideoMonitorDevice::OnPointerShapeChanged(VideoMonitorDevice *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 72LL))(*((_QWORD *)this + 31));
}

// ==================== 0x180046880: VideoMonitorDevice::OnPrimarySurfaceChanged(_VIDEO_DEVICE_TYPE) ====================
__int64 __fastcall VideoMonitorDevice::OnPrimarySurfaceChanged(VideoMonitorDevice *this, _VIDEO_DEVICE_TYPE a2)
{
  VideoMonitorDevice::OnAnyPrimarySurfaceChanged((VideoMonitorDevice *)((char *)this - 288));
  return 0;
}

// ==================== 0x1800468a0: VideoMonitorDevice::OnS3VideoDirtWrapper(void) ====================
void __fastcall VideoMonitorDevice::OnS3VideoDirtWrapper(VideoMonitorDevice *this)
{
  *((_DWORD *)this + 99) = 0;
  VideoMonitorDevice::OnVideoDirt((VideoMonitorDevice *)((char *)this + 288), (_VIDEO_DEVICE_TYPE)0);
}

// ==================== 0x1800468c0: VideoMonitorDevice::OnSynthVideoDirtWrapper(void) ====================
void __fastcall VideoMonitorDevice::OnSynthVideoDirtWrapper(VideoMonitorDevice *this)
{
  _VIDEO_DEVICE_TYPE v2; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 131) = 0;
  v2 = 0;
  VideoMonitorDevice::GetActiveDeviceType((VideoMonitorDevice *)((char *)this + 272), &v2);
  VideoMonitorDevice::OnVideoDirt((VideoMonitorDevice *)((char *)this + 288), (_VIDEO_DEVICE_TYPE)((v2 == 2) + 1));
}

// ==================== 0x180046930: VideoMonitorDevice::OnTimerExpired(IVmTimer *) ====================
__int64 __fastcall VideoMonitorDevice::OnTimerExpired(VideoMonitorDevice *this, struct IVmTimer *a2)
{
  VideoMonitorDevice::OnAnyPrimarySurfaceChanged((VideoMonitorDevice *)((char *)this - 304));
  return 0;
}

// ==================== 0x180046950: VideoMonitorDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::Pause(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  char v2; // di

  v2 = a2;
  if ( *((_DWORD *)this + 44) != 5 )
    VirtualDeviceBaseLegacy::Pause(this, a2);
  if ( (v2 & 4) == 0 )
    *((_DWORD *)this + 204) = 1;
  return 0;
}

// ==================== 0x1800469a0: VideoMonitorDevice::PostReset(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::PostReset(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 200) = *((_DWORD *)this + 311);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 56LL))(
    *((_QWORD *)this + 28),
    ((unsigned __int64)this + 248) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64));
  return 0;
}

// ==================== 0x180046a30: VideoMonitorDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::PowerOff(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28), 0);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 88LL))(*((_QWORD *)this + 114), 1);
  *((_DWORD *)this + 312) = 0;
  *((_DWORD *)this + 314) = 1;
  *((_OWORD *)this + 50) = 0;
  *((_DWORD *)this + 204) = 0;
  return 0;
}

// ==================== 0x180046a9c: VideoMonitorDevice::PowerOn(IVirtualDeviceRepository *,int) ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall VideoMonitorDevice::PowerOn(VideoMonitorDevice *this, struct IVirtualDeviceRepository *a2, int a3)
{
  bool v6; // r8
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  bool v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // eax
  int v14; // edx
  bool v15; // r8
  int v16; // edx
  const _EVENT_DESCRIPTOR *v18; // [rsp+20h] [rbp-2F8h]
  unsigned int v19; // [rsp+30h] [rbp-2E8h] BYREF
  VideoMonitorDevice *v20; // [rsp+38h] [rbp-2E0h]
  char v21; // [rsp+40h] [rbp-2D8h]
  __int64 v22; // [rsp+48h] [rbp-2D0h] BYREF
  _QWORD v23[42]; // [rsp+50h] [rbp-2C8h] BYREF
  _BYTE v24[336]; // [rsp+1A0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v20 = this;
  v21 = 1;
  v22 = 0;
  if ( a3 != 0 )
  {
    memset_0(v23, 0, sizeof(v23));
    Video::Diagnostics::TraceProvider::VideomonitorPoweron::Start<unsigned short const (&)[23]>(
      (Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v23,
      (unsigned __int16 (*)[13])L"restore_persistentdata",
      v6);
    v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v22, a2, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x247,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v7,
        (int)v18);
    v19 = 0;
    v8 = VirtualDeviceBaseLegacy::VerifyVdevVersion(
           (VideoMonitorDevice *)((char *)this + 24),
           a2,
           0x200u,
           0x200u,
           v18,
           &v19);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24B,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v8,
        (int)v18);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
           a2,
           L"VideoMonitor/State",
           (char *)this + 824,
           20);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x253,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v9,
        (int)v18);
    if ( *((_DWORD *)this + 206) != *((_DWORD *)this + 317) )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Monitor: wrong vram size in runtime data.\n");
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x25F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)0x8000FFFFLL,
        (int)v18);
    }
    *((_DWORD *)this + 318) = 1;
    *((_DWORD *)this + 319) = *((_DWORD *)this + 207);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
      v10);
    Video::Diagnostics::TraceProvider::VideomonitorPoweron::~VideomonitorPoweron((Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v23);
  }
  else
  {
    *((_DWORD *)this + 206) = *((_DWORD *)this + 317);
  }
  if ( *((_DWORD *)this + 316) != 0 && a3 != 0 && *((_BYTE *)this + 896) == 0 )
  {
    memset_0(v23, 0, sizeof(v23));
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
      "VideomonitorPoweron",
      v11);
    v23[0] = &Video::Diagnostics::TraceProvider::VideomonitorPoweron::`vftable';
    Video::Diagnostics::TraceProvider::VideomonitorPoweron::StartActivity<unsigned short const (&)[13]>(
      (Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v23,
      (const unsigned __int16 (*)[13])L"restore_vram");
    v13 = Vram::Restore((VideoMonitorDevice *)((char *)this + 848), a2, v12);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x26C,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v13,
        (int)v18);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
      v14);
    Video::Diagnostics::TraceProvider::VideomonitorPoweron::~VideomonitorPoweron((Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v23);
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v22);
  memset_0(v24, 0, sizeof(v24));
  Video::Diagnostics::TraceProvider::VideomonitorPoweron::Start<unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v24,
    (unsigned __int16 (*)[13])L"register_monitordevice",
    v15);
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 31) + 56LL))(
    *((_QWORD *)this + 31),
    ((unsigned __int64)this + 272) & -(__int64)(this != nullptr));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    v16);
  Video::Diagnostics::TraceProvider::VideomonitorPoweron::~VideomonitorPoweron((Video::Diagnostics::TraceProvider::VideomonitorPoweron *)v24);
  return 0;
}

// ==================== 0x180046d90: VideoMonitorDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::PowerOnCold(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  return VideoMonitorDevice::PowerOn((VideoMonitorDevice *)((char *)this - 24), nullptr, 0);
}

// ==================== 0x180046dc0: VideoMonitorDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::PowerOnRestore(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  return VideoMonitorDevice::PowerOn((VideoMonitorDevice *)((char *)this - 24), a2, 1);
}

// ==================== 0x180046e00: VideoMonitorDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(VideoMonitorDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VideoMonitorDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VideoMonitorDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VideoMonitorDevice::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180046e30: [thunk]:VideoMonitorDevice::QueryInterface`adjustor{256}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VideoMonitorDevice::QueryInterface((VideoMonitorDevice *)(a1 - 256), a2, a3);
}

// ==================== 0x180046e50: [thunk]:VideoMonitorDevice::QueryInterface`adjustor{264}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VideoMonitorDevice::QueryInterface((VideoMonitorDevice *)(a1 - 264), a2, a3);
}

// ==================== 0x180046e70: [thunk]:VideoMonitorDevice::QueryInterface`adjustor{272}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VideoMonitorDevice::QueryInterface((VideoMonitorDevice *)(a1 - 272), a2, a3);
}

// ==================== 0x180046e90: [thunk]:VideoMonitorDevice::QueryInterface`adjustor{280}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VideoMonitorDevice::QueryInterface((VideoMonitorDevice *)(a1 - 280), a2, a3);
}

// ==================== 0x180046eb0: [thunk]:VideoMonitorDevice::QueryInterface`adjustor{248}' (_GUID const &,void * *) ====================
__int64 __fastcall VideoMonitorDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VideoMonitorDevice::QueryInterface((VideoMonitorDevice *)(a1 - 248), a2, a3);
}

// ==================== 0x180046ec4: VideoMonitorDevice::RefreshDeviceSurface(IVideoVdev *) ====================
__int64 __fastcall VideoMonitorDevice::RefreshDeviceSurface(VideoMonitorDevice *this, struct IVideoVdev *a2)
{
  if ( a2 == nullptr || (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 144LL))(a2) != 0 )
    return 1;
  if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *))(*(_QWORD *)a2 + 72LL))(a2) == 0 )
  {
    (*(void (__fastcall **)(struct IVideoVdev *, _QWORD, __int64))(*(_QWORD *)a2 + 168LL))(a2, 0, 1);
    (*(void (__fastcall **)(struct IVideoVdev *, __int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, 2, 1);
    (*(void (__fastcall **)(struct IVideoVdev *, __int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, 1, 1);
    return 1;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"VideoMonitor: Attempting surface refreshing after delay.\n");
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 117) + 64LL))(
    *((_QWORD *)this + 117),
    1,
    10000000,
    0,
    1);
  return 0;
}

// ==================== 0x180046fc0: VideoMonitorDevice::RegisterSyntheticMouse(IVmMouseDevice *) ====================
__int64 __fastcall VideoMonitorDevice::RegisterSyntheticMouse(VideoMonitorDevice *this, struct IVmMouseDevice *a2)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this - 112));
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVmMouseDevice *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *((_QWORD *)this + 82);
  *((_QWORD *)this + 82) = a2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return 0;
}

// ==================== 0x180047054: VideoMonitorDevice::RegisterVideoSource(_VIDEO_DEVICE_TYPE,IVideoVdev *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoMonitorDevice::RegisterVideoSource(
        struct _RTL_CRITICAL_SECTION *this,
        _VIDEO_DEVICE_TYPE a2,
        struct IVideoVdev *a3)
{
  int v6; // ebp
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = 1;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, this + 4);
  (*(void (__fastcall **)(struct IVideoVdev *, unsigned __int64))(*(_QWORD *)a3 + 160LL))(
    a3,
    ((unsigned __int64)this + 288) & -(__int64)(this != nullptr));
  (*(void (__fastcall **)(struct IVideoVdev *, __int64, __int64))(*(_QWORD *)a3 + 168LL))(a3, 5, 1);
  (*(void (__fastcall **)(struct IVideoVdev *, __int64, __int64))(*(_QWORD *)a3 + 168LL))(a3, 3, 1);
  (*(void (__fastcall **)(struct IVideoVdev *, __int64, __int64))(*(_QWORD *)a3 + 168LL))(a3, 4, 1);
  if ( a2 != 0 )
  {
    v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 912);
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 912), a3);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"VideoMonitor: Registering synthetic video source.\n");
  }
  else
  {
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 904), a3);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"VideoMonitor: Registering S3 video source.\n");
    v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 912);
  }
  if ( *((_DWORD *)this + 318) != 0 )
  {
    if ( *((_DWORD *)this + 319) == 0 )
      goto LABEL_17;
    v8 = *((_QWORD *)this + 113);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    if ( *((_DWORD *)this + 319) != 0 )
    {
      if ( v7->DebugInfo == nullptr )
      {
LABEL_13:
        v6 = 0;
        goto LABEL_14;
      }
    }
    else
    {
LABEL_17:
      if ( *((_QWORD *)this + 113) == 0 )
        goto LABEL_13;
    }
    *((_DWORD *)this + 318) = 0;
  }
LABEL_14:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  if ( v6 != 0 )
    VideoMonitorDevice::OnAnyPrimarySurfaceChanged((VideoMonitorDevice *)this);
}

// ==================== 0x1800471f0: VideoMonitorDevice::RegisterVideoSource(IVideoVdev *,int) ====================
__int64 __fastcall VideoMonitorDevice::RegisterVideoSource(VideoMonitorDevice *this, struct IVideoVdev *a2, int a3)
{
  __int64 v3; // rax
  struct _RTL_CRITICAL_SECTION *v7; // rcx
  _VIDEO_DEVICE_TYPE v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)a2;
  v9 = 3;
  (*(void (__fastcall **)(struct IVideoVdev *, _VIDEO_DEVICE_TYPE *))(v3 + 192))(a2, &v9);
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 272);
  if ( a3 != 0 )
    VideoMonitorDevice::RegisterVideoSource(v7, v9, a2);
  else
    VideoMonitorDevice::UnregisterVideoSource((VideoMonitorDevice *)v7, v9, a2);
  return 0;
}

// ==================== 0x180047280: [thunk]:VideoMonitorDevice::Release`adjustor{264}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 264));
}

// ==================== 0x1800472a0: [thunk]:VideoMonitorDevice::Release`adjustor{272}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 272));
}

// ==================== 0x1800472c0: [thunk]:VideoMonitorDevice::Release`adjustor{280}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 280));
}

// ==================== 0x1800472e0: [thunk]:VideoMonitorDevice::Release`adjustor{248}' (void) ====================
unsigned int __fastcall VideoMonitorDevice::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 248));
}

// ==================== 0x180047300: VideoMonitorDevice::Reset(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::Reset(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Reset(this, a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28), 0);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 88LL))(*((_QWORD *)this + 114), 1);
  *((_DWORD *)this + 312) = 0;
  *((_DWORD *)this + 314) = 1;
  *((_OWORD *)this + 50) = 0;
  *((_DWORD *)this + 204) = 0;
  Vram::Clear((VideoMonitorDevice *)((char *)this + 824));
  return 0;
}

// ==================== 0x180047380: VideoMonitorDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall VideoMonitorDevice::Resume(VideoMonitorDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Resume(this, a2);
  if ( *((_DWORD *)this + 204) != 0 )
    *((_DWORD *)this + 204) = 0;
  return 0;
}

// ==================== 0x1800473b0: VideoMonitorDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall VideoMonitorDevice::Save(
        VideoMonitorDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  bool v6; // r8
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  bool v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // eax
  int v14; // edx
  struct IVideoVdev *ActiveDeviceInterface; // r14
  LONG *v16; // r12
  LONG *v17; // r13
  int v18; // edx
  const struct std::_Value_init_tag *v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rdi
  unsigned __int8 *v22; // r15
  size_t v23; // r14
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // edx
  int v29; // [rsp+20h] [rbp-348h]
  unsigned int v30[4]; // [rsp+40h] [rbp-328h] BYREF
  _QWORD v31[42]; // [rsp+50h] [rbp-318h] BYREF
  unsigned int v32[4]; // [rsp+1A0h] [rbp-1C8h] BYREF
  tagRECT v33; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int64 v34; // [rsp+1C0h] [rbp-1A8h] BYREF
  unsigned __int8 *v35[2]; // [rsp+1C8h] [rbp-1A0h] BYREF
  __int64 v36; // [rsp+1D8h] [rbp-190h]
  _QWORD v37[42]; // [rsp+1E0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(v37, 0, sizeof(v37));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    "VideomonitorSave",
    v6);
  v37[0] = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
  Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v37,
    (const unsigned __int16 (*)[23])L"save_vdevversion");
  v32[0] = 0;
  v34 = 0;
  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v34, a2, 1u);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C7,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
      (const char *)(unsigned int)v7,
      v29);
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned int *))(*(_QWORD *)a2 + 32LL))(a2, v32);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C9,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
      (const char *)(unsigned int)v8,
      v29);
  v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 512);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2CA,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
      (const char *)(unsigned int)v9,
      v29);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    v10);
  if ( *((_DWORD *)this + 310) != 0 )
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
      "VideomonitorSave",
      v11);
    v31[0] = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
    Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<unsigned short const (&)[23]>(
      (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31,
      (const unsigned __int16 (*)[23])L"save_vram");
    Video::Diagnostics::TraceProvider::VideomonitorSave::operator=(
      (Video::Diagnostics::TraceProvider::VideomonitorSave *)v37,
      (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
    Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave((Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
    v13 = Vram::Save(
            (VideoMonitorDevice *)((char *)this + 824),
            a2,
            v12,
            v32[0],
            (enum VramSaveOptions)((a3 & 0x40) != 0));
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D4,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)(unsigned int)v13,
        v29);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
      v14);
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
    "VideomonitorSave",
    v11);
  v31[0] = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
  Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31,
    (const unsigned __int16 (*)[23])L"obtain_displaysettings");
  Video::Diagnostics::TraceProvider::VideomonitorSave::operator=(
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v37,
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
  Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave((Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
  v33 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v33, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  ActiveDeviceInterface = VideoMonitorDevice::GetActiveDeviceInterface((VideoMonitorDevice *)((char *)this - 24));
  v16 = (LONG *)((char *)this + 808);
  v17 = (LONG *)((char *)this + 812);
  if ( ActiveDeviceInterface != nullptr )
  {
    v30[0] = 0;
    VideoMonitorDevice::GetDisplaySettings(
      (VideoMonitorDevice *)((char *)this + 248),
      (unsigned int *)this + 202,
      (unsigned int *)this + 203,
      v30);
  }
  else
  {
    *v16 = 0;
    *v17 = 0;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v33);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    v18);
  if ( ActiveDeviceInterface != nullptr && (a3 & 0x41) == 0 )
  {
    *(__m128i *)v35 = 0;
    v36 = 0;
    v20 = (unsigned int)*v17 * (unsigned __int64)(unsigned int)*v16;
    if ( v20 > 0xFFFFFFFF || (unsigned __int64)(v21 = 2LL * (unsigned int)v20) > 0xFFFFFFFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2FD,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
        (const char *)0x80070216LL,
        v29);
    if ( (_DWORD)v21 != 0 )
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v35,
        (unsigned int)v21,
        v19);
    v22 = v35[0];
    v23 = v35[1] - v35[0];
    v33.left = 0;
    v33.top = 0;
    v33.right = *v16;
    v33.bottom = *v17;
    if ( (int)VideoMonitorDevice::RequestBitmap(
                (VideoMonitorDevice *)((char *)this + 248),
                &v33,
                0x10u,
                0,
                v35[0],
                LODWORD(v35[1]) - LODWORD(v35[0]),
                1) < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
        VmlDebugTrace(0x80DAu, L"Monitor: failed to retrieve screen dump.\n");
      memset_0(v22, 0, v23);
    }
    if ( (_DWORD)v21 != 0 )
    {
      v24 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int8 *, _QWORD))(*(_QWORD *)a2 + 232LL))(
              a2,
              L"VideoMonitor/Screen",
              v22,
              (unsigned int)v23);
      if ( v24 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x320,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
          (const char *)(unsigned int)v24,
          v29);
    }
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v35);
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
    "VideomonitorSave",
    (bool)v19);
  v31[0] = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
  Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<unsigned short const (&)[23]>(
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31,
    (const unsigned __int16 (*)[23])L"save_persistentdata");
  Video::Diagnostics::TraceProvider::VideomonitorSave::operator=(
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v37,
    (Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
  Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave((Video::Diagnostics::TraceProvider::VideomonitorSave *)v31);
  v25 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
          a2,
          L"VideoMonitor/State",
          (char *)this + 800,
          20);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
      (const char *)(unsigned int)v25,
      v29);
  v26 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32C,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\videomonitor.cpp",
      (const char *)(unsigned int)v26,
      v29);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    v27);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v34);
  Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave((Video::Diagnostics::TraceProvider::VideomonitorSave *)v37);
  return 0;
}

// ==================== 0x180047900: VideoMonitorDevice::Set3dMonitorRef(IMonitorConsumer *) ====================
__int64 __fastcall VideoMonitorDevice::Set3dMonitorRef(VideoMonitorDevice *this, IUnknown *a2)
{
  Vml::VmComPtr<IUnknown>::Reset((VideoMonitorDevice *)((char *)this + 640), a2);
  return 0;
}

// ==================== 0x180047920: VideoMonitorDevice::SetMemoryForSave(uint) ====================
__int64 __fastcall VideoMonitorDevice::SetMemoryForSave(VideoMonitorDevice *this, int a2)
{
  *((_DWORD *)this + 249) = a2;
  return 0;
}

// ==================== 0x180047930: VideoMonitorDevice::SetMemoryRequired(uint) ====================
__int64 __fastcall VideoMonitorDevice::SetMemoryRequired(VideoMonitorDevice *this, unsigned int a2)
{
  if ( *((_QWORD *)this + 76) != 0 )
    return 1;
  if ( a2 > *((_DWORD *)this + 248) )
    *((_DWORD *)this + 248) = a2;
  *((_DWORD *)this + 249) = a2;
  return 0;
}

// ==================== 0x180047960: VideoMonitorDevice::SetMonitorVideoActive(int,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoMonitorDevice::SetMonitorVideoActive(VideoMonitorDevice *this, int a2, int a3)
{
  char *v6; // rbx
  _DWORD *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this - 112));
  if ( a2 != 0 )
  {
    if ( a3 != 0 )
    {
      if ( (unsigned int)(a3 - 1) < 2 )
      {
        VideoMonitorDevice::ActivateSynthDevice((VideoMonitorDevice *)((char *)this - 272));
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(0x40DAu, L"VideoMonitor: SetMonitorVideoActive - wrong monitor type.\n");
      }
    }
    else
    {
      VideoMonitorDevice::ActivateS3Device((VideoMonitorDevice *)((char *)this - 272));
    }
  }
  else
  {
    v6 = (char *)this - 272;
    VideoMonitorDevice::DeactivateS3Device((VideoMonitorDevice *)((char *)this - 272));
    v7 = (_DWORD *)((char *)this + 1008);
    if ( *((_DWORD *)this + 139) != 0 || *v7 != 0 )
    {
      *((_DWORD *)v6 + 207) = 0;
      *v7 = 0;
      Vml::VmDelegateInterface<void,>::Dispatch((Vml::VmDelegateInterface<void, > *)(v6 + 568));
      VideoMonitorDevice::OnPointerShapeChanged((VideoMonitorDevice *)((char *)this - 272));
      VideoMonitorDevice::OnPointerPositionChanged((VideoMonitorDevice *)((char *)this - 272));
    }
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x180047a70: [thunk]:VideoMonitorDevice::SetMonitorVideoActive`adjustor{8}' (int,uint) ====================
__int64 __fastcall VideoMonitorDevice::SetMonitorVideoActive(__int64 a1, int a2, int a3)
{
  return VideoMonitorDevice::SetMonitorVideoActive((VideoMonitorDevice *)(a1 - 8), a2, a3);
}

// ==================== 0x180048070: VideoMonitorDevice::Teardown(void) ====================
__int64 __fastcall VideoMonitorDevice::Teardown(VideoMonitorDevice *this)
{
  std::_State_manager<int> *v2; // rax
  struct IVmGpaRange *v3; // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = Vml::VmDelegateInterface<void,>::DispatchEx<>(
         (VideoMonitorDevice *)((char *)this + 672),
         (std::future<void> *)v5);
  std::_State_manager<int>::wait(v2);
  std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v5);
  Vml::VmComPtr<IVmGpaRange>::Reset((VideoMonitorDevice *)((char *)this + 912), v3);
  Vml::VmComPtr<IUnknown>::Reset((VideoMonitorDevice *)((char *)this + 896), nullptr);
  return ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Teardown(this);
}

// ==================== 0x1800480cc: VideoMonitorDevice::UnregisterVideoSource(_VIDEO_DEVICE_TYPE,IVideoVdev *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoMonitorDevice::UnregisterVideoSource(
        struct _RTL_CRITICAL_SECTION *this,
        _VIDEO_DEVICE_TYPE a2,
        struct IVideoVdev *a3)
{
  VideoMonitorDevice *v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, this + 4);
  VideoMonitorDevice::ClearDeviceSurface(v6, a3);
  (*(void (__fastcall **)(struct IVideoVdev *, __int64))(*(_QWORD *)a3 + 168LL))(a3, 3);
  (*(void (__fastcall **)(struct IVideoVdev *, __int64))(*(_QWORD *)a3 + 168LL))(a3, 4);
  (*(void (__fastcall **)(struct IVideoVdev *, __int64))(*(_QWORD *)a3 + 168LL))(a3, 5);
  if ( a2 != 0 )
  {
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 912), nullptr);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"VideoMonitor: Unregistering synthetic video source\n");
  }
  else
  {
    Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)((char *)this + 904), nullptr);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"VideoMonitor: Unregistering S3 video source\n");
  }
  VideoMonitorDevice::OnAnyPrimarySurfaceChanged((VideoMonitorDevice *)this);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
}

