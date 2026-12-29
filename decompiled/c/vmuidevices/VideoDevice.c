// Binary: vmuidevices.dll
// Group:  VideoDevice.c
// Functions: 19

// ==================== 0x180003170: VideoDevice::PinchOffVideoDirt(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoDevice::PinchOffVideoDirt(VideoDevice *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  VideoDirt *v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = &Vml::VmAutoLock::`vftable';
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  v5[1] = (char *)this - 88;
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  if ( *((_QWORD *)this + 4) == 0 )
  {
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 1;
  }
  (*(void (__fastcall **)(VideoDevice *))(*(_QWORD *)this + 128LL))(this);
  v3 = VideoDirtListener::PinchOffVideoDirt(*((VideoDirtListener **)this + 4));
  *((_QWORD *)this + 5) = v3;
  if ( v3 == nullptr )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v5);
    return 1;
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180009d60: VideoDevice::GetNormalizedFramebufferData(_GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoDevice::GetNormalizedFramebufferData(
        VideoDevice *this,
        struct _GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v8[0] = &Vml::VmAutoLock::`vftable';
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  v8[1] = (char *)this - 88;
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  v5 = *((_QWORD *)this + 3);
  if ( v5 != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(char *, __int64, struct _GET_NORMALIZED_FRAMEBUFFER_DATA_PARAMETERS *))(*((_QWORD *)this - 28) + 184LL))(
           (char *)this - 224,
           v5,
           a2);
    if ( v4 != nullptr )
      LeaveCriticalSection(v4);
    return v6;
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v8);
    return 1;
  }
}

// ==================== 0x180009f80: VideoDevice::FreeVideoDirt(void) ====================
__int64 __fastcall VideoDevice::FreeVideoDirt(VideoDevice *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx
  Vml::VmSharableObject *v3; // rcx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  v3 = *((Vml::VmSharableObject **)this + 5);
  if ( v3 != nullptr )
  {
    Vml::VmSharableObject::DecrementWeakUserCount(v3);
    *((_QWORD *)this + 5) = 0;
  }
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}

// ==================== 0x18000b440: VideoDevice::GetDirtyRects(uint,uint *,tagRECT *,int *) ====================
__int64 __fastcall VideoDevice::GetDirtyRects(
        VideoDevice *this,
        unsigned int a2,
        unsigned int *a3,
        tagRECT *a4,
        int *a5)
{
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  VideoDirt *v11; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  v12[1] = (char *)this - 88;
  v12[0] = &Vml::VmAutoLock::`vftable';
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  if ( *((_QWORD *)this + 4) == 0 )
  {
    if ( v5 != nullptr )
      LeaveCriticalSection(v5);
    return 1;
  }
  v11 = *((VideoDirt **)this + 5);
  if ( v11 == nullptr )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v12);
    return 1;
  }
  VideoDirt::GetDirtyRects(v11, a2, a3, a4, a5);
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  return 0;
}

// ==================== 0x18000b880: VideoDevice::GetSurfaceData(_SURFACE_DATA *) ====================
__int64 __fastcall VideoDevice::GetSurfaceData(VideoDevice *this, struct _SURFACE_DATA *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  _DWORD *v5; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  v7[1] = (char *)this - 88;
  v7[0] = &Vml::VmAutoLock::`vftable';
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  v5 = *((_DWORD **)this + 3);
  if ( v5 != nullptr )
  {
    *(_DWORD *)a2 = v5[22];
    *((_DWORD *)a2 + 1) = v5[20];
    *((_DWORD *)a2 + 2) = v5[21];
    *((_DWORD *)a2 + 3) = v5[23];
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 0;
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v7);
    return 1;
  }
}

// ==================== 0x18000c410: VideoDevice::GetType(_VIDEO_DEVICE_TYPE *) ====================
__int64 __fastcall VideoDevice::GetType(VideoDevice *this, _VIDEO_DEVICE_TYPE *a2)
{
  *a2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 28) + 176LL))((char *)this - 224);
  return 0;
}

// ==================== 0x18000c8a0: VideoDevice::GetDirtyRectangleCount(uint *) ====================
__int64 __fastcall VideoDevice::GetDirtyRectangleCount(VideoDevice *this, unsigned int *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rax

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  if ( *((_QWORD *)this + 4) != 0 && (v5 = *((_QWORD *)this + 5)) != 0 )
  {
    *a2 = *(_DWORD *)(v5 + 5200);
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 0;
  }
  else
  {
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 1;
  }
}

// ==================== 0x18000cb20: VideoDevice::IsDirtListenerValid(void) ====================
__int64 __fastcall VideoDevice::IsDirtListenerValid(VideoDevice *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 88);
  if ( this != (VideoDevice *)88 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 88));
  if ( *((_QWORD *)this + 4) != 0 )
  {
    if ( v1 != nullptr )
      LeaveCriticalSection(v1);
    return 0;
  }
  else
  {
    if ( v1 != nullptr )
      LeaveCriticalSection(v1);
    return 1;
  }
}

// ==================== 0x18000cc40: VideoDevice::IsVideoEnabled(int *) ====================
__int64 __fastcall VideoDevice::IsVideoEnabled(VideoDevice *this, int *a2)
{
  int v4; // eax
  BOOL v5; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 3;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 128LL))(*((_QWORD *)this + 2), &v7);
  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 28) + 176LL))((char *)this - 224);
  v5 = v4 == v7;
  *a2 = v5;
  return 0;
}

// ==================== 0x180048d94: VideoDevice::VideoDevice(ushort const *) ====================
// Hidden C++ exception states: #wind=4
VideoDevice *__fastcall VideoDevice::VideoDevice(VideoDevice *this, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  const unsigned __int16 *v4; // r8
  __int64 v5; // rdx
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8

  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(this, L"Microsoft Synthetic Display Controller");
  *(_QWORD *)this = &VideoDevice::`vftable'{for `VirtualDeviceBaseLegacy'};
  *((_QWORD *)this + 28) = &VideoDevice::`vftable'{for `IVideoVdev'};
  v3 = *(int *)(*((_QWORD *)this + 29) + 4LL);
  *(_QWORD *)((char *)this + v3 + 232) = &VideoDevice::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((VideoDevice *)((char *)this + 272), v3, v4);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((VideoDevice *)((char *)this + 400), v5, v6);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((VideoDevice *)((char *)this + 528), v7, v8);
  Vml::VmSharableObject::ComposeWith<VideoDevice>((VideoDevice *)((char *)this + 272), this);
  Vml::VmSharableObject::ComposeWith<VideoDevice>((VideoDevice *)((char *)this + 400), this);
  Vml::VmSharableObject::ComposeWith<VideoDevice>((VideoDevice *)((char *)this + 528), this);
  return this;
}

// ==================== 0x180048e80: VideoDevice::~VideoDevice(void) ====================
void __fastcall VideoDevice::~VideoDevice(VideoDevice *this)
{
  VideoDevice *v2; // rcx

  *(_QWORD *)this = &VideoDevice::`vftable'{for `VirtualDeviceBaseLegacy'};
  v2 = (VideoDevice *)((char *)this + 224);
  *(_QWORD *)v2 = &VideoDevice::`vftable'{for `IVideoVdev'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 29) + 4LL) + 232) = &VideoDevice::`vftable'{for `Vml::VmSharableObject'};
  VideoDevice::ClearDirtListener(v2);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 66);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 50);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 34);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VideoDevice *)((char *)this + 240));
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x180048f70: VideoDevice::ClearDirtListener(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoDevice::ClearDirtListener(VideoDevice *this)
{
  Vml::VmSharableObject *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v2 = *((Vml::VmSharableObject **)this + 4);
  if ( v2 != nullptr )
  {
    Vml::VmSharableObject::DecrementUserCount(v2);
    *((_QWORD *)this + 4) = 0;
  }
  if ( *((_QWORD *)this + 5) != 0 )
    (*(void (__fastcall **)(VideoDevice *))(*(_QWORD *)this + 128LL))(this);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180049000: VideoDevice::ClearDirtyRects(void) ====================
__int64 __fastcall VideoDevice::ClearDirtyRects(VideoDevice *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v2 = 0;
  if ( *((_QWORD *)this + 4) != 0 && (v3 = *((_QWORD *)this + 5)) != 0 )
    *(_DWORD *)(v3 + 5200) = 0;
  else
    v2 = 1;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return v2;
}

// ==================== 0x180049080: VideoDevice::CreateDirtListener(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoDevice::CreateDirtListener(VideoDevice *this)
{
  unsigned int v2; // ebx
  VideoPrimarySurface *v3; // rcx
  VideoDirtListener *DirtListener; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v2 = 0;
  if ( *((_QWORD *)this + 4) != 0
    || (v3 = *((VideoPrimarySurface **)this + 3)) == nullptr
    || (DirtListener = VideoPrimarySurface::CreateDirtListener(v3),
        *((_QWORD *)this + 4) = DirtListener,
        DirtListener == nullptr) )
  {
    v2 = 1;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return v2;
}

// ==================== 0x180049110: VideoDevice::GetDirtyRect(uint,tagRECT *,int *) ====================
__int64 __fastcall VideoDevice::GetDirtyRect(VideoDevice *this, unsigned int a2, tagRECT *a3, int *a4)
{
  __int64 v4; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  v11 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v11, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v8 = 0;
  if ( *((_QWORD *)this + 4) != 0 && (v9 = *((_QWORD *)this + 5)) != 0 )
  {
    *a3 = *(tagRECT *)(v9 + 16 * (v4 + 5));
    *a4 = *(_DWORD *)(v9 + 4 * v4 + 4176);
  }
  else
  {
    v8 = 1;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v11);
  return v8;
}

// ==================== 0x1800491b0: VideoDevice::GetPointerPosition(int *,int *) ====================
__int64 __fastcall VideoDevice::GetPointerPosition(VideoDevice *this, int *a2, int *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( v6 != 0 )
  {
    *a2 = *(_DWORD *)(v6 + 536);
    *a3 = *(_DWORD *)(v6 + 540);
  }
  else
  {
    v7 = 1;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return v7;
}

// ==================== 0x180049230: VideoDevice::GetPointerShapeData(_GET_POINTER_SHAPE_DATA_PARAMETERS *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VideoDevice::GetPointerShapeData(VideoDevice *this, struct _GET_POINTER_SHAPE_DATA_PARAMETERS *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    v5 = (*(__int64 (__fastcall **)(char *, __int64, struct _GET_POINTER_SHAPE_DATA_PARAMETERS *))(*((_QWORD *)this - 28)
                                                                                                 + 192LL))(
           (char *)this - 224,
           v4,
           a2);
  else
    v5 = 1;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v5;
}

// ==================== 0x1800492bc: VideoDevice::GetPrimarySurface(void) ====================
// Hidden C++ exception states: #wind=2
Vml::VmSharableObject **__fastcall VideoDevice::GetPrimarySurface(__int64 a1, Vml::VmSharableObject **a2)
{
  Vml::VmSharableObject *v4; // rcx
  Vml::VmSharableObject *v5; // rdi
  Vml::VmSharableObject *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)(a1 + 136));
  *a2 = nullptr;
  *a2 = nullptr;
  v4 = *(Vml::VmSharableObject **)(a1 + 248);
  if ( v4 != nullptr )
  {
    Vml::VmSharableObject::IncrementUserCount(v4);
    v5 = *(Vml::VmSharableObject **)(a1 + 248);
    v6 = *a2;
    *a2 = nullptr;
    if ( v6 != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v6);
    *a2 = v5;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  return a2;
}

// ==================== 0x180049370: VideoDevice::IsPrimarySurfaceValid(void) ====================
_BOOL8 __fastcall VideoDevice::IsPrimarySurfaceValid(VideoDevice *this)
{
  BOOL v2; // edi
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this - 88));
  v2 = *((_QWORD *)this + 3) == 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return v2;
}

