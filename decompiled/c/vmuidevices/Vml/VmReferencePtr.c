// Binary: vmuidevices.dll
// Group:  Vml/VmReferencePtr.c
// Functions: 12

// ==================== 0x180006214: Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::Reset(Vml::VmDelegate *) ====================
void __fastcall Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::Reset(
        Vml::VmSharableObject **this,
        struct Vml::VmDelegate *a2)
{
  Vml::VmSharableObject *v2; // rdi

  v2 = *this;
  if ( a2 != nullptr )
    Vml::VmSharableObject::IncrementUserCount(a2);
  *this = a2;
  if ( v2 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v2);
}

// ==================== 0x180006264: Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>(Vml::VmDelegate *) ====================
Vml::VmReferencePtr<class Vml::VmDelegate, class Vml::VmUserReferenceTraits> *__fastcall Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<class Vml::VmDelegate, class Vml::VmUserReferenceTraits> *this,
        struct Vml::VmDelegate *a2)
{
  *(_QWORD *)this = a2;
  if ( a2 != nullptr )
    Vml::VmSharableObject::IncrementUserCount(a2);
  return this;
}

// ==================== 0x180007260: Vml::VmReferencePtr<VideoSynthDevice,Vml::VmUserReferenceTraits>::Reset(VideoSynthDevice *) ====================
void __fastcall Vml::VmReferencePtr<VideoSynthDevice,Vml::VmUserReferenceTraits>::Reset(
        Vml::VmReferencePtr<VideoSynthDevice, class Vml::VmUserReferenceTraits> *this,
        VideoSynthDevice *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)this;
  if ( a2 != nullptr )
    Vml::VmSharableObject::IncrementUserCount((VideoSynthDevice *)((char *)a2
                                                                 + *(int *)(*((_QWORD *)a2 + 29) + 4LL)
                                                                 + 232));
  *(_QWORD *)this = a2;
  if ( v2 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v2
                                                                      + *(int *)(*(_QWORD *)(v2 + 232) + 4LL)
                                                                      + 232LL));
}

// ==================== 0x180009f54: Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(
        Vml::VmSharableObject **this)
{
  Vml::VmSharableObject *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    Vml::VmSharableObject::DecrementWeakUserCount(v1);
}

// ==================== 0x18000d080: Vml::VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<VideoDevice,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<VideoDevice, class Vml::VmUserReferenceTraits> *this)
{
  if ( *(_QWORD *)this != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(_QWORD *)this
                                                                      + 232LL
                                                                      + *(int *)(*(_QWORD *)(*(_QWORD *)this + 232LL)
                                                                               + 4LL)));
}

// ==================== 0x18000d320: Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<RdpSslNetStreamConnection, class Vml::VmUserReferenceTraits> *this)
{
  if ( *(_QWORD *)this != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(_QWORD *)this
                                                                      + 8LL
                                                                      + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 4LL)));
}

// ==================== 0x18000fe54: Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(
        Vml::VmSharableObject **this)
{
  Vml::VmSharableObject *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v1);
}

// ==================== 0x1800118e0: Vml::VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>::~VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>::~VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<VMBusPipeIO, class Vml::VmUserReferenceTraits> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v1 + 8));
}

// ==================== 0x1800243dc: Vml::VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>(
        Vml::VmReferencePtr<SynthMouseDevice, class Vml::VmUserReferenceTraits> *this)
{
  if ( *(_QWORD *)this != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(_QWORD *)this
                                                                      + 264LL
                                                                      + *(int *)(*(_QWORD *)(*(_QWORD *)this + 264LL)
                                                                               + 4LL)));
}

// ==================== 0x18002d21c: Vml::VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>::~VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>(void) ====================
void __fastcall Vml::VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>::~VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>(
        Vml::VmReferencePtr<RdpEncoder, class Vml::VmWeakReferenceTraits> *this)
{
  if ( *(_QWORD *)this != 0 )
    Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)(*(_QWORD *)this
                                                                          + 8LL
                                                                          + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL)
                                                                                   + 4LL)));
}

// ==================== 0x180039c70: Vml::VmReferencePtr<SynthRdpServerConnection,Vml::VmUserReferenceTraits>::Reset(SynthRdpServerConnection *) ====================
void __fastcall Vml::VmReferencePtr<SynthRdpServerConnection,Vml::VmUserReferenceTraits>::Reset(
        Vml::VmSharableObject **this,
        SynthRdpServerConnection *a2)
{
  Vml::VmSharableObject *v2; // rdi

  v2 = *this;
  if ( a2 != nullptr )
    Vml::VmSharableObject::IncrementUserCount(a2);
  *this = a2;
  if ( v2 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v2);
}

// ==================== 0x1800421c8: Vml::VmReferencePtr<VideoMemoryWriteNotifications,Vml::VmUserReferenceTraits>::Reset(VideoMemoryWriteNotifications *) ====================
void __fastcall Vml::VmReferencePtr<VideoMemoryWriteNotifications,Vml::VmUserReferenceTraits>::Reset(
        Vml::VmReferencePtr<VideoMemoryWriteNotifications, class Vml::VmUserReferenceTraits> *this,
        VideoMemoryWriteNotifications *a2)
{
  __int64 v2; // rdx

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0;
  if ( v2 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v2 + 8 + *(int *)(*(_QWORD *)(v2 + 8) + 4LL)));
}

